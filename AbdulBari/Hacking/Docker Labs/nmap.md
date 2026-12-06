```bash
nmap -p- -sS -sC -sV --min-rate 5000 -n -vvv -Pn {ip}
```

- **Ruido en la red:** Al utilizar `--min-rate 5000`, el escaneo es muy agresivo. Esto puede alertar fácilmente a los sistemas de detección de intrusos (IDS/IPS) o incluso saturar conexiones de red débiles.

| Parámetro       | Función                                                                                                                                                                                               |
| --------------- | ----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| -p-             | Escanea **los 65,535 puertos** TCP existentes, en lugar de limitarse solo a los 1,000 puertos más comunes por defecto.                                                                                |
| -sS             | Realiza un TCP SYN scan (escaneo sigiloso o de conexión a medias). No completa la conexión de tres vías de TCP, lo que lo hace más rápido y menos propenso a ser registrado por algunas aplicaciones. |
| -sC             | Activa el escaneo con los scripts por defecto del Nmap Scripting Engine (NSE) para detectar vulnerabilidades básicas o información común en los puertos abiertos.                                     |
| -sV             | Sonda los puertos abiertos para determinar el servicio y la versión exacta del software que se está ejecutando en ellos.                                                                              |
| --min-rate 5000 | Fuerza a Nmap a enviar paquetes a una velocidad mínima de 5,000 paquetes por segundo. Esto acelera drásticamente el análisis de los 65,535 puertos.                                                   |
| -n              | Desactiva la resolución DNS inversa. Evita perder tiempo buscando el nombre de host de la IP, acelerando aún más el proceso.                                                                          |
| -vvv            | Establece el nivel de verbosity (detalle en pantalla) al máximo. Muestra los puertos abiertos en tiempo real a medida que los va descubriendo.                                                        |
| -Pn             | Omite la fase de descubrimiento de hosts (ping). Asume que el objetivo está encendido y activo, evitando que Nmap aborte el escaneo si el host bloquea las peticiones ICMP.                           |