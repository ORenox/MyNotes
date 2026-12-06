
# En java tenemos

| Característica               | **Apache Maven**                                                                  | **Gradle**                                                    |
| ---------------------------- | --------------------------------------------------------------------------------- | ------------------------------------------------------------- |
| **Archivo de configuración** | `pom.xml` (Formato XML basado en etiquetas)                                       | `build.gradle` o `build.gradle.kts` (Código Groovy o Kotlin)  |
| **Enfoque**                  | Rígido, basado en una estructura de proyecto estándar y ciclos de vida estrictos. | Flexible, basado en tareas programables y rendimiento óptimo. |
| **Velocidad**                | Estándar (analiza todo el proyecto en cada compilación).                          | **Muy rápido** (usa caché avanzada e incrementales).          |
| **Curva de aprendizaje**     | Baja/Media (copiar y pegar dependencias es muy sencillo).                         | Media/Alta (requiere entender scripts de automatización).     |
| **Uso común**                | Aplicaciones empresariales tradicionales, proyectos web con Spring Boot.          | Aplicaciones Android, proyectos muy grandes o modulares.      |

## **Ejemplo Maven**

Para usar **Apache Maven**, el corazón de tu proyecto será un archivo llamado **`pom.xml`** (Project Object Model). Este archivo se coloca en la raíz de tu carpeta y le dice a Maven qué librerías descargar y cómo compilar tu código.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<project xmlns="http://apache.org"
         xmlns:xsi="http://w3.org"
         xsi:schemaLocation="http://apache.org http://apache.org">
    <modelVersion>4.0.0</modelVersion>

    <!-- Datos de identificación de tu propio proyecto -->
    <groupId>com.ejemplo</groupId>
    <artifactId>mi-primer-proyecto</artifactId>
    <version>1.0-SNAPSHOT</version>

    <properties>
        <maven.compiler.source>17</maven.compiler.source>
        <maven.compiler.target>17</maven.compiler.target>
        <project.build.sourceEncoding>UTF-8</project.build.sourceEncoding>
    </properties>

    <!-- Aquí es donde se declaran las dependencias externas -->
    <dependencies>
        <dependency>
            <groupId>org.apache.commons</groupId>
            <artifactId>commons-lang3</artifactId>
            <version>3.17.0</version>
        </dependency>
    </dependencies>
    
</project>
```

Debes guardar tu archivo de código en la siguiente ruta: `src/main/java/com/ejemplo/App.java`

**¿Cómo se ejecuta?**

Cuando abres esta carpeta en tu editor de código o ejecutas el comando mvn package en la terminal, ocurren estos pasos automáticamente:
1. Maven lee el pom.xml y detecta que te falta la librería commons-lang3.
2. Se conecta a internet, va al repositorio de Maven Central, la descarga y la guarda en una carpeta oculta de tu computadora para que no tengas que descargarla otra vez.
3. Compila tu archivo App.java incluyendo la librería descargada sin que tú hayas tenido que configurar manualmente ninguna ruta de archivos (Classpath).

## Ejemplo Gradle

la lógica es la misma que con Maven, pero la configuración es mucho más limpia. En lugar de un archivo XML, Gradle utiliza un lenguaje de programación moderno (**Kotlin** o **Groovy**) para configurar el proyecto en un archivo llamado **`build.gradle.kts`** (o `build.gradle`).

```kotlin
plugins {
    // Le dice a Gradle que es un proyecto de aplicación Java ejecutable
    application
}

repositories {
    // Configura a Maven Central como la tienda en línea de donde bajará las librerías
    mavenCentral()
}

dependencies {
    // Declaramos la librería externa en una sola línea limpia
    implementation("org.apache.commons:commons-lang3:3.17.0")
}

application {
    // Define cuál es la clase principal que se debe ejecutar
    mainClass.set("com.ejemplo.App")
}

java {
    // Configura la versión de Java que vas a usar
    toolchain {
        languageVersion.set(JavaLanguageVersion.of(17))
    }
}
```

A diferencia de Maven, Gradle se distribuye comúnmente con un pequeño script en tu proyecto llamado **Gradle Wrapper** (`gradlew`). Esto te permite compilar y correr la aplicación desde la terminal sin necesidad de tener Gradle instalado en tu sistema operativo:

- **En Windows:** `.\gradlew run`

- **En Linux/Mac:** `./gradlew run`

Al ejecutarlo, Gradle leerá el script, descargará la librería desde el repositorio de Maven Central , compilará tu archivo y ejecutará el método principal mostrando el texto formateado.

# En JS tenemos

En **JavaScript**, el ecosistema de gestión de dependencias está completamente dominado por **Node.js**. A diferencia de Java, aquí el archivo central de configuración siempre es el mismo: un archivo en formato JSON llamado **`package.json`**.

puedes elegir entre tres herramientas principales (gestores de paquetes) para leer ese archivo e instalar tus librerías: **npm**, **Yarn** o **pnpm**.

El archivo central: `package.json`

Cuando inicias un proyecto en JavaScript, se genera un archivo `package.json` en la raíz de tu carpeta. Si quisieras agregar la famosa librería **Axios** (para hacer peticiones HTTP), tu archivo se vería así de simple:



```json
{
  "name": "mi-proyecto-js",
  "version": "1.0.0",
  "type": "module",
  "dependencies": {
    "axios": "^1.7.0"
  }
}
```

Al instalar una librería, automáticamente se crea una carpeta llamada **`node_modules`** en tu proyecto, que es donde se descarga físicamente el código de la librería y todas sus dependencias internas.

Una vez instalada la dependencia, puedes importarla directamente en tu archivo de código (`app.js`):



```javascript
// Importamos la librería que el gestor descargó por nosotros
import axios from 'axios';

// Usamos Axios para consultar datos reales de una API pública
axios.get('https://github.com')
  .then(response => {
    console.log(`Nombre de usuario: ${response.data.name}`);
    console.log(`Biografía: ${response.data.bio}`);
  })
  .catch(error => {
    console.error('Error al consultar la API:', error.message);
  });
```

| Característica            | **npm**                                                                               | **Yarn**                                                          | **pnpm**                                                                            |
| ------------------------- | ------------------------------------------------------------------------------------- | ----------------------------------------------------------------- | ----------------------------------------------------------------------------------- |
| **¿Qué es?**              | El gestor oficial que viene instalado por defecto con [Node.js](https://nodejs.org/). | Creado por Facebook para mejorar la velocidad y seguridad de npm. | Un gestor ultra moderno enfocado en ahorrar espacio en disco.                       |
| **Instalar una librería** | `npm install axios`                                                                   | `yarn add axios`                                                  | `pnpm add axios`                                                                    |
| **Velocidad**             | Estándar.                                                                             | Rápida (usa caché local).                                         | **Extremadamente rápido**.                                                          |
| **Espacio en disco**      | Descarga una copia física de la librería en cada proyecto.                            | Descarga una copia física en cada proyecto.                       | **Ahorra hasta un 70%** (guarda una copia global en tu PC y crea enlaces internos). |

# En python
En Python, el gestor de dependencias oficial y preinstalado es PIP. El comando pip freeze se utiliza específicamente para guardar el listado exacto de librerías instaladas en tu entorno (incluyendo sus versiones precisas) dentro de un archivo de texto, convencionalmente llamado requirements.txt.

Este archivo equivale al `pom.xml` de Maven o al `package.json` de JavaScript, permitiendo que cualquier otra persona pueda clonar tu proyecto e instalar exactamente las mismas versiones sin errores de compatibilidad.



Una buena práctica obligatoria: Entornos Virtuales (`venv`)

Si ejecutas `pip freeze` directamente en tu computadora global, el archivo `requirements.txt` se llenará con **todas las librerías que has instalado en toda tu vida** para cualquier proyecto escolar o de trabajo.

Para evitar esto, en Python siempre se crean "entornos virtuales", que son como burbujas aisladas para cada proyecto. El flujo ideal es:


```bash

# 1. Crear el entorno virtual (burbuja) para este proyecto
python -m venv mi_entorno

# 2. Activar el entorno virtual
# En Windows:
.\mi_entorno\Scripts\activate
# En Mac/Linux:
source mi_entorno/bin/activate

# 3. Instalar solo lo que este proyecto necesita
pip install requests

# 4. Congelar (ahora solo guardará 'requests' y sus dependencias)
pip freeze > requirements.txt
```