```bash
sudo ss -tulpn | grep :53

[sudo] password for reno:
udp   UNCONN 0      0                                0.0.0.0:5353       0.0.0.0:*    users:(("avahi-daemon",pid=665,fd=12))
udp   UNCONN 0      0                                0.0.0.0:5355       0.0.0.0:*    users:(("systemd-resolve",pid=484,fd=13))
udp   UNCONN 0      0                             172.17.0.1:53         0.0.0.0:*    users:(("systemd-resolve",pid=484,fd=24))
udp   UNCONN 0      0                             127.0.0.54:53         0.0.0.0:*    users:(("systemd-resolve",pid=484,fd=22))
udp   UNCONN 0      0                          127.0.0.53%lo:53         0.0.0.0:*    users:(("systemd-resolve",pid=484,fd=20))
udp   UNCONN 0      0                                   [::]:5353          [::]:*    users:(("avahi-daemon",pid=665,fd=13))
udp   UNCONN 0      0                                   [::]:5355          [::]:*    users:(("systemd-resolve",pid=484,fd=15))
tcp   LISTEN 0      4096                             0.0.0.0:5355       0.0.0.0:*    users:(("systemd-resolve",pid=484,fd=14))
tcp   LISTEN 0      4096                          172.17.0.1:53         0.0.0.0:*    users:(("systemd-resolve",pid=484,fd=25))
tcp   LISTEN 0      4096                          127.0.0.54:53         0.0.0.0:*    users:(("systemd-resolve",pid=484,fd=23))
tcp   LISTEN 0      4096                       127.0.0.53%lo:53         0.0.0.0:*    users:(("systemd-resolve",pid=484,fd=21))
tcp   LISTEN 0      4096                                [::]:5355          [::]:*    users:(("systemd-resolve",pid=484,fd=16))
```


¡Perfecto! El misterio está completamente resuelto. El culpable absoluto es **`systemd-resolved`** (identificado en tu salida como `systemd-resolve` con el PID 484).

Está escuchando en el puerto 53 de múltiples interfaces (incluyendo la IP interna de Docker `172.17.0.1`), lo que bloquea por completo el arranque de Pi-hole.

Para liberar el puerto en CachyOS de forma definitiva y limpia sin romper el internet de tu computadora, ejecuta esta secuencia de comandos en tu terminal:

Paso 1: Desactivar el resolvedor intruso

Vamos a detener el servicio y a decirle al sistema que no vuelva a encenderlo automáticamente cuando reinicies la PC:

zsh

```
sudo systemctl stop systemd-resolved
sudo systemctl disable systemd-resolved
```

Usa el código con precaución.

---

Paso 2: Ajustar el archivo de configuración DNS del sistema

Cuando apagas `systemd-resolved`, el enlace simbólico del archivo que gestiona tu internet (`/etc/resolv.conf`) puede quedar roto o apuntando a la nada. Vamos a asegurarnos de que tu computadora siga teniendo internet temporalmente usando los DNS de Cloudflare antes de prender Pi-hole.

1. Borra el enlace viejo:
    
    zsh
    
    ```
    sudo rm /etc/resolv.conf
    ```
    
    Usa el código con precaución.
    
2. Crea un archivo nuevo y limpio:
    
    zsh
    
    ```
    sudo nano /etc/resolv.conf
    ```
    
    Usa el código con precaución.
    
3. Pega estas dos líneas adentro:
    
    text
    
    ```
    nameserver 1.1.1.1
    nameserver 8.8.8.8
    ```
    
    Usa el código con precaución.
    
4. Guarda y sal (`Ctrl + O`, `Enter`, `Ctrl + X`).

---

Paso 3: Lanzar Pi-hole en Docker

Ahora que el puerto 53 está 100% libre, ejecuta los comandos para limpiar el viejo intento de Docker y levantar el servicio con éxito:

zsh

```
docker compose down
docker compose up -d
```

Usa el código con precaución.

---

Paso 4: Comprobación final

Para confirmar que todo funcionó de maravilla, revisa el estado del contenedor:

zsh

```
docker ps
```

Usa el código con precaución.

Si todo salió bien, verás que la columna `STATUS` dice **`Up (healthy)`**. A partir de ese momento, abre tu navegador web e ingresa a la interfaz usando el puerto alternativo que configuramos en el paso anterior:

text

```
http://192.168.100.6:8080
```


#Importante

sudo nano /etc/systemd/resolved.conf
comentar
DNSStubListener=no



2. Cambiar el enlace del resolvedor de DNS

Por defecto, Linux crea un enlace simbólico que apunta a su propio resolvedor interno. Debes redirigirlo para que no pierdas conexión a internet en la máquina mientras levantas Docker: [[1](https://blog.steveyi.net/en/posts/ubuntu-53-port-already-in-use/)]

bash

```
sudo ln -sf /run/systemd/resolve/resolv.conf /etc/resolv.conf
```

Usa el código con precaución.

3. Reiniciar el servicio del sistema

Aplica la nueva configuración reiniciando el servicio encargado de la red: [[1](https://discourse.pi-hole.net/t/update-what-to-do-if-port-53-is-already-in-use/52033), [2](https://discourse.pi-hole.net/t/docker-unable-to-bind-to-port-53/45082)]

bash

```
sudo systemctl restart systemd-resolved
```


---

# 📘 Resumen y guía clara (añadido por Claude)

> [!info] Nota
> Todo lo de arriba es tu contenido original y no se modificó. Esta sección solo lo explica y lo ordena. Si no te sirve, bórrala desde la línea `---` anterior.

#redes #docker #pihole #dns #linux

## 1. ¿Qué problema se resuelve?

Quieres correr **Pi-hole en Docker**, pero el contenedor no arranca porque necesita el **puerto 53** (el puerto del DNS) y **ya está ocupado** por `systemd-resolved`, el servicio que trae Linux para resolver nombres de dominio.

Un puerto solo puede ser usado por **un programa a la vez** en una misma dirección IP. Si dos intentan usarlo, el segundo falla con el error "port already in use".

## 2. Cómo se diagnosticó

```bash
sudo ss -tulpn | grep :53
```

| Opción | Significado |
|---|---|
| `-t` | muestra conexiones TCP |
| `-u` | muestra conexiones UDP |
| `-l` | solo puertos en escucha (`LISTEN`) |
| `-p` | muestra el proceso dueño del puerto |
| `-n` | muestra números en vez de nombres |

> [!warning] Ojo con el `grep :53`
> Ese filtro también atrapa `:5353` y `:5355`. No son el problema:
> - **5353** = mDNS (lo usa `avahi-daemon` para descubrir dispositivos en la red local)
> - **5355** = LLMNR (resolución de nombres locales, de `systemd-resolved`)
>
> Los que **sí** bloquean a Pi-hole son los que terminan en exactamente `:53`:
> `127.0.0.53`, `127.0.0.54` y `172.17.0.1` (la IP del puente de Docker). Todos son de `systemd-resolve`.

## 3. Dos soluciones (son alternativas, no se combinan)

Tu nota mezcla dos métodos distintos. Conviene elegir **uno**.

```mermaid
flowchart TD
    A[Puerto 53 ocupado por systemd-resolved] --> B{¿Qué método usar?}
    B -->|Método A: más limpio| C[Desactivar solo el stub DNS]
    B -->|Método B: más drástico| D[Apagar systemd-resolved por completo]
    C --> E[Editar resolved.conf: DNSStubListener=no]
    E --> F[Enlazar resolv.conf a /run/systemd/resolve/resolv.conf]
    F --> G[Reiniciar systemd-resolved]
    D --> H[systemctl stop y disable]
    H --> I[Crear resolv.conf a mano con 1.1.1.1 y 8.8.8.8]
    G --> J[docker compose up -d]
    I --> J
    J --> K[docker ps: Up healthy]
```


### Método A (recomendado): desactivar solo el "stub listener"

`systemd-resolved` sigue funcionando, pero deja de escuchar en el puerto 53.

```bash
# 1. Editar la configuración
sudo nano /etc/systemd/resolved.conf
```

Dentro, bajo `[Resolve]`, deja la línea así (**sin** el `#` del principio):

```ini
[Resolve]
DNSStubListener=no
```

> [!bug] Aclaración sobre tu nota
> Tu nota dice "comentar `DNSStubListener=no`". Lo correcto es lo contrario: **descomentar** esa línea (quitar el `#`) y dejarla en `no`. Si la comentas, el valor vuelve al predeterminado (`yes`) y el puerto sigue ocupado.

```bash
# 2. Apuntar resolv.conf al archivo que no usa el stub
sudo ln -sf /run/systemd/resolve/resolv.conf /etc/resolv.conf

# 3. Aplicar los cambios
sudo systemctl restart systemd-resolved
```

**Ventaja:** conservas toda la gestión de DNS del sistema (útil con NetworkManager, VPN, etc.).

### Método B: apagar `systemd-resolved` del todo

```bash
sudo systemctl stop systemd-resolved
sudo systemctl disable systemd-resolved

sudo rm /etc/resolv.conf
sudo nano /etc/resolv.conf     # escribir:
# nameserver 1.1.1.1
# nameserver 8.8.8.8
```

**Desventaja:** el archivo `resolv.conf` queda fijo a mano, y NetworkManager o una VPN pueden sobrescribirlo o dejarlo inconsistente.

> [!danger] No mezclar
> Si haces el Método B y luego ejecutas `systemctl restart systemd-resolved` (paso final de tu nota), estás volviendo a encender el servicio que acabas de deshabilitar. Eso es del Método A.

## 4. Levantar Pi-hole y comprobar

```bash
docker compose down
docker compose up -d
docker ps                      # STATUS debe decir: Up (healthy)
sudo ss -tulpn | grep ':53 '   # ahora debe aparecer docker-proxy / pihole
```

Interfaz web: `http://192.168.100.6:8080` (puerto 8080 elegido para no chocar con otros servicios).

## 5. Cómo revertir

```bash
sudo systemctl enable --now systemd-resolved
sudo ln -sf /run/systemd/resolve/stub-resolv.conf /etc/resolv.conf
```

Y vuelve a poner `#DNSStubListener=no` en `/etc/systemd/resolved.conf` si usaste el Método A.

## 6. Si pierdes internet

1. Revisa `cat /etc/resolv.conf` (¿tiene un `nameserver` válido?).
2. Prueba con una IP directa: `ping 1.1.1.1`. Si responde, el problema es solo DNS.
3. Prueba resolver un nombre: `dig google.com @1.1.1.1`.
4. Si Pi-hole está caído, apunta temporalmente `resolv.conf` a `1.1.1.1`.

## 7. Glosario

- **DNS**: sistema que traduce nombres (`google.com`) a direcciones IP.
- **Puerto 53**: puerto estándar del DNS, tanto en UDP como en TCP.
- **systemd-resolved**: servicio de Linux que gestiona y cachea las consultas DNS.
- **Stub listener**: pequeño servidor DNS local (`127.0.0.53`) que `systemd-resolved` abre para que los programas le consulten.
- **Pi-hole**: servidor DNS que bloquea publicidad y rastreadores en toda tu red.
- **`ss`**: comando que muestra los sockets abiertos (reemplazo moderno de `netstat`).
- **Enlace simbólico (symlink)**: archivo que apunta a otro; `/etc/resolv.conf` suele ser uno.

## 8. Preguntas de repaso

> [!question]- ¿Por qué falla Pi-hole al arrancar en Docker?
> Porque `systemd-resolved` ya está escuchando en el puerto 53 y dos programas no pueden usar el mismo puerto en la misma IP.

> [!question]- ¿Qué hace `ss -tulpn`?
> Lista los puertos TCP y UDP en escucha, con el proceso que los usa y sin resolver nombres.

> [!question]- ¿Los puertos 5353 y 5355 impiden que Pi-hole arranque?
> No. Son mDNS (avahi) y LLMNR, puertos distintos al 53.

> [!question]- ¿Cuál es la diferencia entre el Método A y el B?
> A solo apaga el stub DNS y mantiene `systemd-resolved`. B apaga el servicio completo y obliga a gestionar `resolv.conf` a mano.

> [!question]- ¿Qué hay que hacer con `DNSStubListener=no`: comentarla o descomentarla?
> Descomentarla (quitar el `#`) y dejarla en `no`.

> [!question]- ¿Cómo sabes que Pi-hole quedó bien?
> `docker ps` muestra `Up (healthy)` y puedes abrir la interfaz web en el puerto configurado.
