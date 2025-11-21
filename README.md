# Snake Game - Juego de la Serpiente en C++

Proyecto educativo para aprender C++ mediante la implementación del clásico juego Snake en la terminal de Windows.

## 📋 Descripción

Este proyecto implementa el juego Snake con las siguientes características:
- Movimiento de la serpiente con teclas de dirección
- Sistema de puntuación
- Crecimiento al comer comida
- Detección de colisiones con paredes y consigo misma
- Velocidad progresiva (el juego se acelera al conseguir puntos)

## 🗂️ Estructura del Proyecto

```
Snake/
├── Point.h          # Estructura para coordenadas (x, y)
├── Snake.h          # Declaración de la clase Snake
├── Snake.cpp        # Implementación de la lógica de la serpiente
├── Game.h           # Declaración de la clase Game
├── Game.cpp         # Implementación del motor del juego
├── main.cpp         # Punto de entrada del programa
└── README.md        # Este archivo
```

### Descripción de cada archivo:

- **Point.h**: Define una estructura simple para representar coordenadas (x, y) en el tablero.

- **Snake.h / Snake.cpp**: Contiene la clase `Snake` que gestiona:
  - El cuerpo de la serpiente (usando `std::deque`)
  - El movimiento en las 4 direcciones
  - El crecimiento al comer
  - La detección de auto-colisión

- **Game.h / Game.cpp**: Contiene la clase `Game` que gestiona:
  - El bucle principal del juego
  - El renderizado del tablero
  - La generación de comida
  - La detección de colisiones con paredes
  - El procesamiento de entrada del teclado
  - El sistema de puntuación

- **main.cpp**: Punto de entrada que crea e inicia el juego.

## 🔧 Compilación

### Opción 1: Visual Studio (Recomendado para Windows)

1. Abre Visual Studio
2. Crea un nuevo proyecto: "Aplicación de consola C++"
3. Añade todos los archivos al proyecto
4. Compila y ejecuta (F5 o Ctrl+F5)

### Opción 2: Línea de comandos con g++

```bash
g++ -o Snake.exe main.cpp Snake.cpp Game.cpp -std=c++11
```

### Opción 3: Visual Studio Code con MinGW

```bash
g++ main.cpp Snake.cpp Game.cpp -o Snake.exe -std=c++11
./Snake.exe
```

## 🎮 Controles

- **Flechas direccionales** ↑ ↓ ← →: Mover la serpiente
- **W A S D**: Controles alternativos
- **ESC**: Salir del juego

## 🎯 Reglas del Juego

1. La serpiente comienza con 3 segmentos
2. Usa las flechas o WASD para cambiar de dirección
3. Come la comida (*) para crecer y sumar puntos
4. Cada comida vale 10 puntos
5. La velocidad aumenta progresivamente
6. El juego termina si chocas con:
   - Las paredes (#)
   - Tu propio cuerpo

## 📚 Conceptos de C++ utilizados

Este proyecto es ideal para aprender:

- **Clases y POO**: Separación de responsabilidades en clases
- **Estructuras**: Uso de `struct Point` para coordenadas
- **STL**: `std::deque` para el cuerpo de la serpiente
- **Enumeraciones**: `enum Direction` para las direcciones
- **Manejo de consola**: API de Windows para control de terminal
- **Entrada de usuario**: Uso de `_kbhit()` y `_getch()`
- **Bucles de juego**: Patrón Input-Update-Render

## 🚀 Posibles Extensiones

Ideas para mejorar y extender el proyecto:

1. **Sistema de niveles**: Añadir diferentes niveles de dificultad
2. **Comida especial**: Diferentes tipos de comida con efectos (puntos extra, velocidad, etc.)
3. **Obstáculos**: Añadir paredes internas en el tablero
4. **High scores**: Sistema para guardar las mejores puntuaciones
5. **Colores**: Usar colores en la consola con la API de Windows
6. **Menú**: Añadir un menú principal con opciones
7. **Sonidos**: Integrar reproducción de sonidos
8. **Multijugador**: Modo para dos serpientes
9. **Power-ups**: Items especiales que dan habilidades temporales
10. **Pausa**: Añadir funcionalidad de pausar el juego

## 🛠️ Debugging y Aprendizaje

Para entender mejor el código:

1. Añade breakpoints en `Game::update()` para ver la lógica del juego
2. Inspecciona el `std::deque` de la serpiente para ver cómo crece
3. Modifica la velocidad inicial en `Game.cpp` para hacer el juego más fácil/difícil
4. Cambia el tamaño del tablero (WIDTH/HEIGHT) en `Game.h`

## ⚠️ Requisitos

- Windows (usa APIs específicas de Windows)
- Compilador C++ con soporte para C++11 o superior
- Consola/Terminal de Windows

## 📝 Notas

- El juego utiliza `<conio.h>` y `<windows.h>` que son específicos de Windows
- Para portabilidad a Linux/Mac, se necesitaría usar ncurses u otra librería multiplataforma
- El código está ampliamente comentado para facilitar el aprendizaje

## 👤 Autor

Proyecto educativo para aprender C++

---

¡Disfruta programando y jugando! 🐍
