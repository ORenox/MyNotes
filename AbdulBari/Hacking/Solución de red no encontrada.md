![[Pasted image 20260929183713.png]]

1. Reinicia el motor de virtualización:
```bash
sudo systemctl restart libvirtd
```

2. Fuerza el encendido de la red por defecto:
```bash
sudo virsh net-start default
```


3. Asegúrate de que esté configurada para arrancar siempre sola:
```bash
sudo virsh net-autostart default
```




Si el comando net-start te llega a tirar un error de "iptables" o "firewall", avísame de inmediato. CachyOS a veces usa nftables o firewalld por defecto, y solo tendríamos que ajustar una regla rápida en tu sistema.
