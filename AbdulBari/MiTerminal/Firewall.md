para ver el firewall

```bash
sudo ufw status verbose
```

para agregar reglas 

```bash
sudo ufw allow 1714:1764/udp 
sudo ufw allow 1714:1764/tcp 
sudo ufw reload

#para ver las reglas enumeradas
sudo ufw status numbered
```

--- 

Tomemos como ejemplo la regla de KDE Connect: **`1714:1764/udp`**

1. Los dos puntos (`:`) = Un rango de puertos

- Si pones un solo número (ej. `22`), estás abriendo **únicamente ese puerto**.
- Si pones dos números separados por dos puntos (ej. `1714:1764`), estás abriendo un **rango continuo**. En este caso, se abren todos los puertos desde el 1714 hasta el 1764 (en total 51 puertos).

La barra diagonal (`/`) = Separador de protocolo

- Separa físicamente el número de puerto del tipo de protocolo de red que va a usar.


- **`tcp` (Transmission Control Protocol):** Es un protocolo seguro y verificado. Se asegura de que todos los datos lleguen completos y en orden (se usa para navegación web, SSH, transferencias de archivos críticas).
    
- **`udp` (User Datagram Protocol):** Es un protocolo ultra rápido pero no verifica si los datos se pierden en el camino. Se usa para streaming, juegos en línea y descubrimiento de dispositivos (como cuando KDE Connect busca tu móvil en la red local).


> ⚠️ **Regla de oro de UFW:** Si escribes un rango de puertos (con los dos puntos `:`), **estás obligado a especificar el protocolo** (`/tcp` o `/udp`). Si no lo haces, la consola te dará un error. Si abres un puerto único (ej. `sudo ufw allow 80`), puedes omitir el protocolo y UFW asumirá de forma automática que deseas abrir tanto TCP como UDP.



---

📁 Estructura completa del comando

Cuando ejecutas el comando completo, la estructura que lee Linux es esta:

$$\(\texttt{sudo\ ufw\ [acción] [puerto(s)/protocolo] comment [etiqueta]}\)$$

- **`sudo`**: Permisos de administrador (raíz).
- **`ufw`**: Llama al programa del cortafuegos.
- **`allow`** _(acción)_: Le dice al firewall que **permita** el tráfico (también existe `deny` para bloquear).
- **`1714:1764/udp`** _(destino)_: Define el rango de puertos y el protocolo.
- **`comment '...'`** _(metadato)_: Añade la nota de texto que tú elijas para recordar qué hace.

---


Para agregar cualquier regla con nombre, el formato siempre es el siguiente:


```bash
sudo ufw allow [PUERTO o SERVICIO] comment 'Tu comentario o nombre aquí'
```


Ejemplos prácticos

| Acción / Caso de uso        | Comando en consola                                         |
| --------------------------- | ---------------------------------------------------------- |
| **KDE Connect** (UDP)       | `sudo ufw allow 1714:1764/udp comment 'KDE Connect Movil'` |
| **KDE Connect** (TCP)       | `sudo ufw allow 1714:1764/tcp comment 'KDE Connect Movil'` |
| **Puerto SSH** (Ejemplo)    | `sudo ufw allow 22/tcp comment 'Acceso SSH Seguro'`        |
| **Servidor Plex** (Ejemplo) | `sudo ufw allow 32400 comment 'Servidor Multimedia Plex'`  |
|                             |                                                            |
|                             |                                                            |
🛑 1. `deny` (Denegar / Bloquear en silencio)

Bloquea el tráfico entrante. El firewall **descarta los paquetes de datos y no responde nada** al emisor. La otra computadora se quedará esperando hasta que la conexión expire por tiempo límite (_Timeout_). Es la opción más segura para internet porque oculta tu existencia.

- **Ejemplo:** Bloquear por completo el puerto de un servidor de bases de datos que no quieres exponer:
```bash
   sudo ufw deny 5432 comment 'Bloquear PostgreSQL'    
```

🚫 2. `reject` (Rechazar con aviso)

Bloquea el tráfico, pero a diferencia de `deny`, **le avisa a la otra computadora que el puerto está cerrado** (envía un paquete de rechazo "ICMP port unreachable"). Es útil en redes locales internas para que tus propios dispositivos no pierdan tiempo esperando una respuesta.

- **Ejemplo:** Rechazar conexiones en un puerto específico de tu red local:

```bash
 sudo ufw reject 8080 comment 'Rechazar proxy local'
```

🗑️ 3. `delete` (Eliminar una regla)

Sirve para borrar una regla que creaste previamente. Solo tienes que escribir exactamente la misma regla que pusiste antes, pero anteponiendo la palabra `delete`.

- **Ejemplo:** Si ya no usas KDE Connect y quieres quitar su regla:
```bash
sudo ufw delete allow 1714:1764/udp
```



📐 4. `limit` (Limitar / Protección Anti-Brute Force)

Es una versión inteligente de `allow`. Permite las conexiones, pero **bloquea automáticamente una dirección IP si intenta conectarse más de 6 veces en menos de 30 segundos**. Es la acción imprescindible si alguna vez abres el puerto SSH para controlar tu PC desde fuera de casa.

- **Ejemplo:** Proteger el puerto de acceso remoto contra ataques de contraseñas:
```bash
sudo ufw limit 22/tcp comment 'SSH seguro anti-fuerza bruta'
```

---