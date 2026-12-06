📊 Comparativa de Comportamientos

| Propiedad                                      | ¿Se ponen uno al lado del otro?                              | ¿Respetan `width`, `height`, `margin` y `padding`?      |
| ---------------------------------------------- | ------------------------------------------------------------ | ------------------------------------------------------- |
| `display: block;` _(por defecto en `<div>`)_   | ❌ No. Saltan de línea y ocupan todo el ancho disponible.     | Sí, los respetan por completo.                          |
| `display: inline;` _(por defecto en `<span>`)_ | Sí. Se acomodan en la misma línea como palabras de un texto. | ❌ No. Ignoran el ancho, alto y los márgenes verticales. |
| **`display: inline-block;`**                   | **Sí. Se alinean horizontalmente.**                          | **Sí. Respetan perfectamente tus medidas.**             |