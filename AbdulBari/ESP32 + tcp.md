Cómo hacer que lleguen los datos del potenciómetro ahora mismo

Abre **una segunda terminal** en tu Linux (deja `tcpdump` corriendo en la primera) y levanta un servidor TCP rápido en el puerto 5000 usando cualquiera de estas dos opciones:

**Opción 1: Con Netcat (1 solo comando en terminal)**

bash

```
nc -lvp 5000
```

Usa el código con precaución.

_(Si usas OpenBSD netcat en Ubuntu/Debian, usa `nc -l -p 5000`)._

**Opción 2: Con tu script de Python**

bash

```
python3 servidor.py
```

Usa el código con precaución.

En cuanto ejecutes uno de esos dos comandos, verás que en `tcpdump` cambian las banderas a **`Flags [S.]` (SYN-ACK)** y **`Flags [P.]` (Push)**, y empezará a aparecer el texto en claro **`Valor: 2048 | Voltaje: 1.65V`** tanto en tu servidor como dentro de `tcpdump`.

# Consideraciones de seguridad

¿Por qué es tan vulnerable esta conexión?

- **Va en texto plano (sin cifrado):** Como comprobaste con `tcpdump -A`, cualquier persona que capture el tráfico de la red (por ejemplo, haciendo un ataque _Man-in-the-Middle_ / _ARP Spoofing_ desde otra PC o celular rooteado) puede leer exactamente el mensaje `"Valor: 2048 | Voltaje: 1.65V"`.
- **No hay autenticación:** Tu servidor en Linux (`nc` o Python) acepta paquetes de cualquiera que sepa tu IP y puerto `5000`. Alguien desde su celular podría conectarse al puerto `5000` y enviarte datos falsos para engañar a tu programa.

- **Sin verificación de integridad:** Un atacante en la red podría modificar el valor del paquete en tránsito sin que tu PC se entere.

¿Cómo se asegura en proyectos reales con ESP32?

1. **Usar TLS / SSL (Cifrado):**
    - En lugar de `WiFiClient`, la ESP32 incluye **`WiFiClientSecure`**. Esto cifra todo el túnel TCP (igual que el candado `HTTPS` de las páginas web). Si alguien captura los paquetes con `tcpdump`, solo verá basura ilegible.
        
2. **Usar MQTTS o HTTPS con usuario/contraseña o Tokens:**
    - En entornos IoT profesionales se usa **MQTT sobre TLS (puerto 8883)** exigiendo **usuario y contraseña** (o certificados digitales) para que solo tu ESP32 autorizada pueda publicar datos y nadie más pueda leerlos ni falsificarlos.
3. **Segmentación de red (VLAN / Red de invitados):**
    - En hogares o empresas, los dispositivos IoT (como la ESP32) se conectan a una red Wi-Fi separada (red de invitados o VLAN IoT) aislada de las computadoras y celulares principales.