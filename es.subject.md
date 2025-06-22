# Módulo C++ 00

## Información General

**Nombre del proyecto:** Módulo C++ 00
**Archivos a entregar:** Depende del ejercicio
**Makefile:** No, excepto cuando se especifique
**Argumentos:** Depende del ejercicio
**Funciones externas autorizadas:** Cualquier función de la biblioteca estándar
**Uso de libft:** No
**Descripción:** Este documento contiene ejercicios de C++ diseñados para introducirte a la programación orientada a objetos.

## Preámbulo

C++ es un lenguaje de programación de propósito general. Desde los años 80, es uno de los lenguajes de programación más utilizados. C++ es conocido por ser tanto un lenguaje de "bajo nivel" (cerca del hardware) como de "alto nivel" (con abstracciones convenientes), lo que le otorga una flexibilidad única. Pero con un gran poder viene una gran responsabilidad: C++ es complejo, con una sintaxis que a veces puede parecer sorprendente, y muchas características que usarás muy pocas veces.

Anyway, C++ te permite escribir código que se ejecuta muy rápido, mientras que sigue siendo expresivo: ¡úsalo!

## Reglas Generales

### Reglas de Compilación
- Compila tu código con `c++` y las flags `-Wall -Wextra -Werror`
- Tu código debe compilar si usas la flag `-std=c++98`

### Reglas de Formato y Convenciones de Nombres
- Los directorios de ejercicios se nombrarán de la siguiente manera: ex00, ex01, ... , exn
- Nombra tus archivos, clases, funciones, funciones miembro y atributos como se requiera en las directrices.
- Escribe nombres de clases en formato UpperCamelCase. Los archivos que contengan código de clase siempre se nombrarán según el nombre de la clase. Por ejemplo:
  Nombre de clase: `BrickWall`
  Archivo de cabecera: `BrickWall.hpp`
  Archivo de implementación: `BrickWall.cpp`
- A menos que se especifique lo contrario, todos los mensajes de salida deben terminar con una nueva línea y mostrarse en la salida estándar.
- ¡Adiós Norminette! No hay restricciones de estilo de codificación en C++. Puedes seguir tu estilo favorito. Pero ten en cuenta que un código que tus compañeros evaluadores no pueden entender es un código que no pueden calificar. Haz tu mejor esfuerzo para escribir código limpio y legible.

### Cosas Permitidas/Prohibidas
- No tienes más restricciones: puedes usar casi todo del estándar.
- Sin embargo, si estás buscando una nueva característica, úsala de manera inteligente.
- NO se permiten las siguientes cosas:
  - `*alloc()` y `free()`. Usa `new` y `delete` en su lugar.
  - `printf()` y su familia. Usa streams en su lugar.
  - Los archivos de cabecera externos/CUALQUIER COSA que no esté permitida. Puedes usar bibliotecas C++ estándar.

### Algunas Notas de Diseño
- La gestión de memoria en C++ es compleja: evita las fugas de memoria.
- Desde el módulo 02 hasta el módulo 09, tus clases deben diseñarse en la forma canónica ortodoxa, excepto cuando se indique explícitamente lo contrario.
- Cualquier implementación de función puesta en un archivo de cabecera (excepto para plantillas) significa 0 a este ejercicio.
- Deberías poder usar cada uno de tus archivos de cabecera de forma independiente de otros. Por lo tanto, deben incluir todas las dependencias que requieren. Sin embargo, debes evitar el problema de la doble inclusión agregando guardias de inclusión. De lo contrario, tu calificación será 0.

### Nota de Lectura
- Puedes agregar algunos archivos adicionales si necesitas dividir tu código. Como estas asignaciones no se verifican por un programa, siéntete libre de hacerlo siempre y cuando entregues los archivos obligatorios.
- A veces, las directrices de un ejercicio parecen cortas, pero los ejemplos pueden mostrar requisitos que no están explícitamente escritos en las instrucciones.
- ¡Lee cada módulo completamente antes de comenzar! Realmente.
- Por Odin, ¡usa tu cerebro!

## Ejercicio 00: Megáfono

**Archivos a entregar:** megaphone.cpp
**Funciones autorizadas:** Ninguna

Este programa debería comportarse de la siguiente manera:
- Si no se pasan argumentos, debería mostrar: `* LOUD AND UNBEARABLE FEEDBACK NOISE *`
- De lo contrario, debería mostrar los argumentos pasados en MAYÚSCULAS.

Ejemplo:
```bash
$> ./megaphone "shhhhh... I think the students are asleep..."
SHHHHH... I THINK THE STUDENTS ARE ASLEEP...
$> ./megaphone Damnit " ! " "Sorry students, I thought this thing was off."
DAMNIT ! SORRY STUDENTS, I THOUGHT THIS THING WAS OFF.
$> ./megaphone
* LOUD AND UNBEARABLE FEEDBACK NOISE *
```

## Ejercicio 01: Mi Increíble Lista de Contactos

**Archivos a entregar:** Makefile, *.cpp, *.{h,hpp}
**Funciones autorizadas:** Ninguna

¡Bienvenido a los años 80 y su increíble tecnología! Escribe un programa que se comporte como una agenda telefónica antigua pero increíble.

### Requisitos:
- El programa puede almacenar hasta 8 contactos
- Un contacto tiene los siguientes campos: primer nombre, apellido, apodo, número de teléfono y secreto más oscuro
- Los contactos se almacenan en una instancia de la clase `PhoneBook`
- Un contacto debe representarse como una instancia de la clase `Contact`

### Comandos:
- `ADD`: guarda un nuevo contacto
  - Si el usuario ingresa información vacía, no se guardará el contacto
  - Si ya hay 8 contactos, el más antiguo es reemplazado por el nuevo
- `SEARCH`: muestra los contactos guardados y luego muestra un contacto específico
- `EXIT`: el programa sale y los contactos se pierden para siempre

### Formato de visualización:
Al ejecutar el comando `SEARCH`, los contactos se muestran como una lista de 4 columnas: índice, primer nombre, apellido y apodo.

Cada columna debe tener exactamente 10 caracteres de ancho. Deben estar alineadas a la derecha y separadas por un pipe ('|'). Si el texto es más largo que el ancho de la columna, debe truncarse y el último carácter visible debe reemplazarse con un punto ('.').

Luego el programa pregunta al usuario por el índice del contacto a mostrar. Si el índice es correcto, muestra la información del contacto, una línea por campo. Si no, el comportamiento no está definido.

## Ejercicio 02: El Trabajo de Tus Sueños

**Archivos a entregar:** Makefile, Account.cpp, Account.hpp, tests.cpp, 19920104_091532.log
**Funciones autorizadas:** Ninguna

Hoy es tu primer día en GlobalBanksters United. ¡Tu nuevo trabajo de ensueño! Como desarrollador junior recién contratado, no tendrás acceso completo a todas las herramientas de desarrollador hasta que pruebes tu valía.

### Tarea:
Recrear un archivo faltante: `Account.cpp`. Examina los archivos `Account.hpp` y `tests.cpp` para entender qué funcionalidad se espera.

El archivo de log `19920104_091532.log` te muestra el resultado esperado. Obviamente, dado que es imposible predecir la hora exacta de ejecución, los timestamps en tu salida diferirán de los del archivo de log.

### Formato de timestamp:
`[19920104_091532]` significa año=1992, mes=01, día=04, hora=09, minuto=15, segundo=32.

### Nota importante:
El código de las funciones miembro debe añadirse al archivo `Account.cpp` que vas a crear. Sin embargo, esto no impide que modifiques el archivo de cabecera `Account.hpp`, por ejemplo para añadir funciones miembro privadas auxiliares.

¡Por favor, respeta el formato de salida mostrado en el archivo de log!
