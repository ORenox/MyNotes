# Absolute Units

Absolute length units are of fixed length and are not relative to anything else.

The most common absolute unit is the pixel (`px`).
This means that 1px is always equal to 1/96th of an inch.

It is important to note that while 1px is standardized as 1/96th of an inch for the purposes of CSS layout, the actual physical size of a pixel may differ depending on the display.

![[Pasted image 20261014110933.png]]

So, if you are on a device with a small screen, the box will still be `100px` wide. If you are on a large desktop screen, the box will still be `100px` wide.

La razón por la que tu cuadrado de 100px se ve más grande en tu PC que en tu celular se debe a dos factores clave: la **densidad de píxeles (DPI/PPI)** y la falta de una etiqueta de control llamada **Viewport**.

Las pantallas de los celulares tienen "píxeles microscópicos"

- **En tu PC:** Las pantallas suelen ser grandes pero tienen menos píxeles por cada pulgada de pantalla (baja densidad). Un píxel físico de tu monitor es relativamente grande.
- **En tu celular:** Las pantallas son pequeñas pero empaquetan millones de píxeles para que todo se vea súper nítido (alta densidad, como las pantallas Retina o Super AMOLED). Los píxeles físicos del celular son microscópicos.

Te falta la etiqueta mágica: El Viewport Meta Tag

Si estás haciendo tu página web y no has configurado el "Viewport", el navegador de tu celular **engaña a la web** haciéndole creer que el teléfono es una pantalla de PC gigante (normalmente de 980px de ancho). Luego, el celular "aleja el zoom" para que toda la página quepa en la pantalla pequeña. Esto hace que tu cuadrado de 100px se encoja drásticamente.

```html
<meta name="viewport" content="width=device-width, initial-scale=1.0">
```


==🟠generally you will use pixels where you need precise control over element dimensions, spacing, and layout. Sometimes you might use pixels for margins, padding, and borders.==

Other types of absolute units include the following:

- The `in` (inches) unit, which is equal to 96px
- The `cm` (centimeters) unit, which is equal to 25.2/64 of an inch
- The `mm` (millimeters) unit, which is equal to 1/10th of a centimeter
- The `q` (quarter-millimeters) unit, which is equal to 1/40th of a centimeter
- The `pc` (picas) unit, which is equal to 1/6th of an inch
- The `pt` (points) unit, which is equal to 1/72th of an inch

Most of these units will be used for print and not for screens.

# Relative Units

Percentages in CSS are relative units that allow you to define sizes, dimensions, and other properties as a proportion of their parent element.
"Make this X% of its container."

Using percentages for flexible images is another common practice. By applying `max-width: 100%` to images, you allow them to scale down on smaller screens while maintaining their aspect ratio.
![[Pasted image 20261014111815.png]]
While less common, percentages can also be used for font sizes to create scalable typography. For example, `font-size: 120%` would make the text 20% larger than its parent's font size.


![[Pasted image 20261014111913.png]]

# How Do `em` Units Work?

`em` units are relative to the font size of the element.

If you are using ems for the `font-size` property, the size of the text will be relative to the font size of the parent element.

![[Pasted image 20261014112158.png]]

Good use cases for `em`s would be when you are working with modular components like buttons or cards. By using `em` units, you can ensure that all aspects of the component (such as padding, margin, and borders) scale proportionally with the font size, keeping consistent proportions.

# ## Why Use `rem` Units for Typography?

 A `rem` unit is relative to the font size of the root element, which is the `html` element.
By default, the font size of the `html` element is `16px`. If the user increases the font size in their browser settings, the font size of the `html` element will increase, and all rem units will scale proportionally.

By setting the font size to `1.2rem`, the font size of the paragraph element will be 1.2 times the font size of the root element.
![[Pasted image 20261014112520.png]]

# VH, VW

In CSS, `vh` and `vw` are viewport-relative units that allow you to size elements based on the dimensions of the browser window. These units are particularly useful for creating responsive designs that adapt to different screen sizes.

`vh` stands for "viewport height," and `1vh` is equal to 1% of the viewport's height.
Similarly, `vw` stands for "viewport width," and `1vw` is equal to 1% of the viewport's width.