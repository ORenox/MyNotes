Windows monta automáticamente una interfaz ip cuando se conecta un cable, esto no lo hace linux y hay que realizarlo manualmente.
Es por eso que al yo conectar directamente con un cable mi pc windows y llinux, desde linux no puedo reconocer o hacer ping a la ip de mi pc windows


Cuando conectas dos equipos directamente por cable Ethernet, Windows se autoasigna una IP de enlace local (rango `169.254.x.x`), mientras que en Linux (basado en Arch como [Omarchy](https://omarchy.org/manual/networking/)) debes levantar la interfaz y asignarle una IP manualmente en la misma subred.

 #  1. Verifica el estado físico de `enp3s0`

Ejecuta este comando en tu terminal de Omarchy:

```bash
ip link show enp3s0
```

Usa el código con precaución.

- **Si dice `NO-CARRIER`:** El puerto de red en Linux está apagado o no detecta señal física. Enciéndelo con:

    ```
    sudo ip link set enp3s0 up
    ```
    
    Usa el código con precaución.
    
- **Si sigue en `NO-CARRIER` tras encenderlo:** Revisa que el cable RJ45 esté bien encajado o prueba otro cable (algunas tarjetas de red antiguas sin Auto-MDIX requieren cable cruzado para conexión directa PC a PC).


# 2. Configura una IP estática en ambos equipos

Para que se vean entre sí y `tcpdump` capture tráfico, ambos deben estar en la misma red privada:

- **En Omarchy (Linux):** Asigna una IP manual temporal en `enp3s0`:
    
    
    ```bash
    sudo ip addr add 192.168.10.2/24 dev enp3s0
    ```

# Cambia la IP de Omarchy a `192.168.0.9`

Ejecuta estos comandos en la terminal de Omarchy:

1. **Borra la IP anterior (`192.168.10.2`) y asigna `192.168.0.9`:**
    
    
    ```
    sudo ip addr flush dev enp3s0
    sudo ip addr add 192.168.0.9/24 dev enp3s0
    sudo ip link set enp3s0 up
    ```

**Haz ping desde Omarchy a tu Windows (`192.168.0.8`):**


```bash

ping -I enp3s0 192.168.0.8
```

==**El error ocurría porque ambos equipos estaban en subredes diferentes (**==**`192.168.10.x` en Omarchy frente a `192.168.0.x` en Windows), lo que impedía que se comunicaran directamente sin un router de por medio.**

Al alinear ambas direcciones IP dentro de la misma red (`192.168.0.0/24`), los paquetes pudieron viajar directamente por el cable Ethernet.

# Qué hace realmente `sudo ip addr add ... dev enp3s0`

El comando **no crea una interfaz nueva**; la interfaz física ya existía desde que arrancó el sistema.

- **`enp3s0`:** Es el nombre que el kernel de Linux le da a tu tarjeta de red física Ethernet conectada al bus PCI (`en` = Ethernet, `p3` = bus PCI 3, `s0` = slot 0).
- **`dev enp3s0`:** La palabra `dev` es abreviatura de _device_ (dispositivo). Le indica al comando `ip` sobre qué tarjeta física debe aplicar el cambio.
- **`ip addr add 192.168.0.9/24`:** Le asigna esa dirección IPv4 y máscara de subred a tu tarjeta Ethernet para que el sistema sepa qué identidad usar en ese cable.

_(Nota importante: Los cambios hechos con `ip addr add` son **temporales en memoria** y se borrarán si reinicias Omarchy o desconectas el cable)._

---
**Ver su IP y estado físico:**

```
ip -br a show enp3s0
```

![[Pasted image 20261108152232.png]]

**Ver la ruta hacia tu red local:**


```bash
ip route show dev enp3s0
```


Debe aparecer `192.168.0.0/24 proto kernel scope link src 192.168.0.9`, confirmando que Linux sabe enviar tráfico de esa red por el cable.
![[Pasted image 20261108152318.png]]

**Ver la tabla de vecinos (ARP):**

```bash
ip neigh show dev enp3s0
```

Usa el código con precaución.

Aquí aparecerá `192.168.0.8` junto a la dirección MAC de tu PC Windows y el estado `REACHABLE` o `STALE`, confirmando el enlace físico y lógico.
![[Pasted image 20261108152429.png]]