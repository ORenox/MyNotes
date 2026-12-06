![[Pasted image 20261010200129.png]]


Si tu algoritmo solo aceptará caracteres ASCII Estándar (Teclado en inglés)

El límite actual de **128** es correcto.Si tu algoritmo solo aceptará caracteres ASCII Estándar (Teclado en inglés)

Si quieres que soporte Español (Tildes y la "ñ")

Para que tu código no rompa con caracteres en español, debes ampliar el tamaño del alfabeto a **ASCII Extendido (256 caracteres)**.


Si quieres que soporte CUALQUIER carácter del mundo (Unicode / UTF-16)

Como vimos que Unicode tiene miles de caracteres (incluyendo caracteres chinos o emojis), no es eficiente crear un array gigante de `boolean[]`. La mejor práctica en Java es usar un **`HashSet`**.



[****ASCII****](https://www.geeksforgeeks.org/computer-organization-architecture/what-is-ascii-a-complete-guide-to-generating-ascii-code/) ****:****

- It is a character encoding standard for electronic communication. American Standard Code for Information Interchange(ASCII) and was first launched in 1963. ASCII codes are used to represent text in computers and telecom devices.
- ASCII is used for representing 128 English characters in the form of numbers, with each letter being assigned to a specific number in the range 0 to 127. For e.g., the ASCII code for uppercase A is 65, uppercase B is 66, and so on. Check out the following table for some more examples.
- Most computers are using ASCII encoding for text representation, which makes transferring data from one device to another a lot easier.

![[Pasted image 20261010200302.png]]


[****Unicode****](https://www.geeksforgeeks.org/python/unicodedata-unicode-database-python/) ****:****

- Unicode provides a unique way to define every character in every spoken language of the world by assigning it a unique number. The Unicode standard is maintained by the Unicode Consortium and defines more than 1,40,000 characters from more than 150 modern and historic scripts along with emoji.
- Unicode can be defined with different character encoding like UTF-8, UTF-16, UTF-32, etc. Among these UTF-8 is the most popular as it used in over 90% of websites on the World Wide Web as well as on most modern Operating systems like Windows.

****ASCII == UNICODE?****

1. For backward compatibility, the first 128 Unicode characters point to ASCII characters. And since UTF-8 encodes each of those characters using 1-byte.
2. ASCII is essentially just UTF-8, or we can say that ASCII is a subset of Unicode. Vice versa isn't true.