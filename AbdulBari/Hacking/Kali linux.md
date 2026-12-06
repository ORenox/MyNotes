Ejecuta este comando para instalar todos los paquetes necesarios:

```bash
sudo pacman -S qemu-full virt-manager virt-viewer dnsmasq vde2 openbsd-netcat libvirt iptables-nft
```

en caso de salirme un error 404:

![[Pasted image 20260929170950.png]]

Ese error **404** significa que los servidores (espejos) desde donde tu sistema intenta descargar los paquetes están un poco desactualizados con respecto a los archivos más nuevos que salieron para Arch. 

En Arch Linux y CachyOS, esto se soluciona obligando a pacman a sincronizar y actualizar las bases de datos de los repositorios antes de descargar cualquier cosa.

```bash
sudo pacman -Syu qemu-full virt-manager virt-viewer dnsmasq vde2 openbsd-netcat libvirt iptables-nft
``` 
![[Pasted image 20260929171210.png]]

Te explico rápidamente qué está pasando de forma sencilla: tu sistema quiere actualizar la librería principal `pcre2` a la versión `10.48`, pero la versión de 32 bits (`lib32-pcre2`) en tu computadora aún exige exactamente la versión `10.47`. Como `pacman` protege tu sistema para que nada deje de funcionar, prefiere detenerse antes de romper esa dependencia.

Dado que `lib32-pcre2`
suele ser requerida temporalmente por aplicaciones de 32 bits (como Steam o Wine), podemos forzar a `pacman` a remover esa restricción, actualizar todo el sistema y completar nuestra instalación de golpe.

1. Remueve el paquete conflictivo de 32 bits (sin romper sus dependencias asociadas):

```bash
	sudo pacman -Rdd lib32-pcre2
	(El comando -Rdd le dice a pacman: "Sé lo que hago, elimina este paquete específico e ignora temporalmente qué otros programas lo necesitan").
```
2. **Lanza la actualización completa e instala las herramientas de virtualización:**  

Ahora que la traba no existe, refrescaremos todo el sistema e instalaremos el entorno para tu máquina virtual ejecutando:

```bash
sudo pacman -Syu qemu-full virt-manager virt-viewer dnsmasq vde2 openbsd-netcat libvirt iptables-nft
```

3. (Opcional) Regresa el paquete a su lugar:

Una vez que termine la instalación del paso anterior, el sistema ya tendrá la versión de `pcre2` al día. Puedes volver a instalar la versión correcta de 32 bits sin ningún error corriendo:

```bash
sudo pacman -S lib32-pcre2
```
--- 

# configuración

```bash
Ahora, activa y arranca los servicios del sistema para que se ejecuten automáticamente:

sudo systemctl enable --now libvirtd

Para poder gestionar tus máquinas virtuales sin que te pida contraseña de administrador (`sudo`) a cada rato, añade tu usuario al grupo de virtualización:

sudo usermod -aG libvirt $(whoami)
```
---

# Configurar la red

Configurar la red en Virt-Manager

Al volver a iniciar sesión, busquemos el programa.

1. Abre el lanzador de aplicaciones de CachyOS y busca **"Gestor de máquinas virtuales"** (o ejecuta `virt-manager` en la terminal).
2. Al abrirse, verás una ventana que dice `QEMU/KVM`. Si te dice "Desconectado", haz clic derecho sobre `QEMU/KVM` y selecciona **Conectar**.
3. Necesitamos encender la red virtual para que Kali tenga internet. Ve al menú superior: **Editar** -> **Detalles de la conexión**.
4. Ve a la pestaña **Redes virtuales**. Verás una red llamada `default`.
5. Si tiene un icono de "Play" (activada), vas bien. Si no, haz clic en el botón de **Play** abajo a la izquierda para encenderla, y asegúrate de marcar la casilla **"Iniciar al arrancar"** para que no tengas que hacer esto nunca más. Cierra esa ventana.

---

# Crear la máquina virtual

Crear la Máquina Virtual de Kali

1. En la ventana principal de Virt-Manager, haz clic en el monitor con una luz brillante arriba a la izquierda (**Crear nueva máquina virtual**).
2. **Paso 1:** Selecciona _Medio de instalación local (imagen ISO)_ y dale a _Adelante_.
3. **Paso 2:** Haz clic en _Explorar..._, luego en _Explorar localmente_ y busca el archivo `.iso` de Kali Linux que descargamos en la Fase 1. Abajo, desmarca la casilla "Detectar automáticamente..." y en el buscador escribe `kali` o selecciona `Generic Linux 2022` (o la versión más reciente que te aparezca). Dale a _Adelante_.

4. **Paso 3 (RAM y CPU):** Asígnale recursos. Kali funciona bien con **4096 MB (4 GB) de RAM** y **2 o 4 núcleos de CPU**. Dale a _Adelante_.
5. **Paso 4 (Almacenamiento):** Asígnale el tamaño del disco duro virtual. Con **25 GB o 30 GB** tendrás espacio de sobra para instalar muchas herramientas. Dale a _Adelante_.
6. **Paso 5 (Finalizar):** Ponle un nombre (por ejemplo, `Kali-Linux`). Asegúrate de que en _Selección de red_ diga `Virtual network 'default' : NAT`. Haz clic en **Finalizar**.

Se abrirá una pantalla negra que es la "pantalla" de tu nueva computadora virtual y arrancará el instalador de Kali.

---
