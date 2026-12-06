
CachyOS utiliza una capa de reglas que a veces no permite que la tarjeta de red de la máquina virtual (`virbr0`) hable con tu red real. Ejecuta estos tres comandos en tu terminal principal para abrirle paso:

```bash
sudo ufw route allow in on virbr0 
sudo ufw route allow out on virbr0 
sudo ufw allow in on virbr0
```

Si lo anterior no funciona debido a las políticas estrictas de red de CachyOS, los usuarios de su comunidad descubrieron una alternativa genial que **nunca falla y no requiere tocar configuraciones de red complejas**: **Mudar la máquina a una Sesión de Usuario (QEMU/KVM User Session)**.

• Abre tu Virt-Manager (Gestor de máquinas virtuales) en CachyOS.
• En la ventana principal, ve al menú superior: Archivo ➡️ Añadir conexión.
• En el desplegable "Hipervisor", selecciona QEMU/KVM de usuario (User session) y haz clic en Conectar.
• Verás que ahora tienes dos secciones en la lista: una llamada QEMU/KVM (la que usamos antes) y otra nueva llamada QEMU/KVM - Sesión de usuario.
• Apaga tu máquina virtual de Kali si está encendida.
• Haz clic derecho sobre tu máquina de Kali Linux, selecciona Clonar (o simplemente arrástrala/reconfigúrala) para pasarla a la Sesión de usuario.
• Al iniciarla desde la sesión de usuario, el sistema utiliza un modo de red aislado (llamado SLIRP/User Networking) que salta por completo el firewall de tu sistema operativo principal y le da internet directo a Kali de forma mágica.


$$\sum_{i=0}^{n} {\sum_{j=i+1}^{n} 1}$$