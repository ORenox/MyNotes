**Vite** es una **herramienta de construcción y entorno de desarrollo (build tool)** moderna y ultra rápida para el desarrollo frontend

Un servidor de desarrollo que vuela (Dev Server) 🚀
Cuando estás programando y guardas un archivo, Vite utiliza una tecnología del navegador llamada **ES Modules nativos** junto con **HMR (Hot Module Replacement)**

- **Antes:** Si tu proyecto era muy grande, al guardar un cambio la pantalla tardaba varios segundos en actualizarse porque el sistema tenía que reconstruir toda la app.
- **Con Vite:** El cambio se refleja en el navegador de manera **instantánea**, sin importar si tienes 10 o 10,000 archivos.

Un empaquetador para producción (Bundler) 📦

Cuando tu aplicación está lista para subirse a internet, ejecutas `npm run build`. Vite toma todo tu laberinto de archivos JSX, TypeScript, imágenes y CSS, lo limpia (remueve código muerto), lo comprime y lo convierte en unos pocos archivos HTML, JS y CSS ultra optimizados. Internamente utiliza herramientas de alto rendimiento como **Rolldown** y esbuild para que este proceso tome segundos en lugar de minutos.

````bash
npm create vite@latest
```