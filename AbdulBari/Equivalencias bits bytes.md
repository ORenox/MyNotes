**equivalencias fundamentales entre potencias de 2, sus valores aproximados y las unidades de memoria informática** (KB, MB, GB, TB) utilizadas frecuentemente en arquitectura de sistemas.

**La solución formal (Prefijos Binarios):** Para corregir esta confusión, la Comisión Electrotécnica Internacional (IEC) introdujo unidades específicas. Se añadieron los términos **Kibibyte (KiB)**, **Mebibyte (MiB)** y **Gibibyte (GiB)** para referirse estrictamente a las potencias de 2. A pesar de ser el estándar formal, en el día a día casi todo el mundo sigue llamando "Megabytes" o "Gigabytes" a los valores binarios

| Potencia de 2 | Valor Exacto (\(X\)) | Valor Aproximado                    | Equivalencia en Bytes (\(X\) Bytes a KB, MB, etc.) |
| ------------- | -------------------- | ----------------------------------- | -------------------------------------------------- |
| **7**         | 128                  | 128                                 | **128 Bytes**                                      |
| **8**         | 256                  | 256                                 | **256 Bytes**                                      |
| **10**        | 1,024                | 1 mil (_1 thousand_)                | **1 KB** (Kilobyte)                                |
| **16**        | 65,536               | **64 mil**                          | **64 KB**                                          |
| **20**        | 1,048,576            | 1 millón (_1 million_)              | **1 MB** (Megabyte)                                |
| **30**        | 1,073,741,824        | 1 billón anglosajón (_1 billion_)   | **1 GB** (Gigabyte)                                |
| **32**        | 4,294,967,296        | **4 mil millones** (_4 billion_)    | **4 GB**                                           |
| **40**        | 1,099,511,627,776    | 1 trillón anglosajón (_1 trillion_) | **1 TB** (Terabyte)                                |


- **ara \(2^{16}\) (64 KB):** Se descompone algebraicamente como \(2^6 \times 2^{10}\). Como \(2^6 = 64\) y \(2^{10} \approx 1\text{ mil}\) (1 KB), el resultado aproximado es **64 mil** o **64 KB**.
- **Para \(2^{32}\) (4 GB):** Se descompone como \(2^2 \times 2^{30}\). Como \(2^2 = 4\) y \(2^{30} \approx 1\text{ billón anglosajón}\) (1 GB), el resultado aproximado es **4 mil millones** o **4 GB**.
- **Para potencias menores a 10 (\(2^{7}\) y \(2^{8}\)):** Al ser valores menores a 1,024, no llegan a convertirse en un Kilobyte completo, por lo que su equivalencia directa se mide simplemente en **128 Bytes** y **256 Bytes**.