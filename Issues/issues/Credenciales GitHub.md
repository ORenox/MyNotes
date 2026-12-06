Dejar de escribir las credenciales (Recomendado)

Para que tu computadora recuerde esto y no te lo vuelva a pedir en el próximo `git push`, ejecuta este comando en tu terminal según tu sistema operativo:

- **Si usas Windows (con Git para Windows):**
```
git config --global credential.helper manager
```

_La próxima vez que hagas push, se abrirá una ventana visual para que inicies sesión con un clic._

- **Si usas Mac:**

```
 git config --global credential.helper osxkeychain
```

- **Si usas Linux:**

```
git config --global credential.helper store
```


Cambiar a SSH (Olvídate de contraseñas para siempre)

Si no quieres lidiar con tokens que vencen, la mejor práctica a largo plazo es vincular tu computadora mediante una clave SSH.

**Generar una nueva clave SSH**

Abre tu terminal y ejecuta el siguiente comando (reemplaza el correo por el que usas en GitHub):

```
ssh-keygen -t ed25519 -C "tu_correo@example.com"`
```

- **¿Qué hacer ahora?**
    - Te dirá: _“Enter file in which to save the key...”_. Solo presiona **Enter** para dejar la ruta por defecto.
    - Te pedirá una frase de contraseña (_Enter passphrase_). Puedes presionar **Enter** dos veces para dejarla en blanco (así no te pedirá nada al hacer push) o escribir una clave de seguridad.

---

**Copiar la clave generada al portapapeles**

Debes copiar el contenido de la clave **pública** que se acaba de crear. Usa el comando correspondiente a tu sistema operativo:

- **En Mac:**
```
pbcopy < ~/.ssh/id_ed25519.pub
```
- **En Windows (Git Bash):**
```
clip < ~/.ssh/id_ed25519.pub
```
- **En linux**
```
cat ~/.ssh/id_ed25519.pub
```

Agregar la clave a tu cuenta de GitHub

1. Entra a [GitHub.com](https://github.com/) e inicia sesión.
2. Haz clic en tu foto de perfil (esquina superior derecha) y ve a **Settings** (Configuración).
3. En el menú izquierdo, haz clic en **SSH and GPG keys**.
4. Haz clic en el botón verde **New SSH key**.
5. En **Title**, ponle un nombre para identificar tu computadora (ej. _Mi Laptop_).
6. En **Key**, pega el código que copiaste en el Paso 2.
7. Haz clic en **Add SSH key**. (Es posible que GitHub te pida confirmar tu contraseña web).

---

Cambiar tu repositorio de HTTPS a SSH

Como tu proyecto actual (`marketpulse`) está configurado para pedir contraseña por HTTPS, debes decirle a Git que use SSH a partir de ahora.

Ejecuta estos dos comandos dentro de la carpeta de tu proyecto (`~/Projects/marketpulse`):

```bash
# 1. Cambiar la URL del repositorio remoto a SSH 
git remote set-url origin git@github.com:TU_USUARIO/marketpulse.git 
# 2. Intentar subir tu código de nuevo 
git push -u origin main
```

Mi contraseña es 123456789