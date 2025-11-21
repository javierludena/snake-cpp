# Ejercicio 1: Implementar Point.h

## 🎯 Objetivo
Aprender a implementar operadores en estructuras de C++.

## 📚 Conceptos que aprenderás
- Estructuras (`struct`)
- Sobrecarga de operadores (`operator==`, `operator!=`)
- Parámetros constantes por referencia (`const Point&`)
- Métodos constantes (el `const` al final del método)
- El puntero `this`

## ✏️ Tu tarea

Abre el archivo `Point.h` y completa las dos funciones marcadas con `TODO`:

### 1. Operador de igualdad (`operator==`)
Debe devolver `true` si ambos puntos tienen las mismas coordenadas x e y.

**Ejemplo de uso esperado:**
```cpp
Point p1(5, 10);
Point p2(5, 10);
Point p3(3, 7);

if (p1 == p2) {  // true
    std::cout << "Son iguales";
}

if (p1 == p3) {  // false
    std::cout << "Son diferentes";
}
```

**Pistas:**
- Necesitas comparar `x` con `other.x` Y `y` con `other.y`
- Usa el operador lógico `&&` (AND)
- La sintaxis es: `return condicion1 && condicion2;`

### 2. Operador de desigualdad (`operator!=`)
Debe devolver `true` si los puntos NO son iguales.

**Ejemplo de uso esperado:**
```cpp
Point p1(5, 10);
Point p2(3, 7);

if (p1 != p2) {  // true
    std::cout << "Son diferentes";
}
```

**Pistas:**
- Puedes reutilizar el código del `operator==`
- Simplemente niega el resultado con `!`
- Recuerda que `*this` representa el objeto actual
- La sintaxis es: `return !(*this == other);`

## ✅ Cómo verificar que está correcto

### Opción 1: Crear un programa de prueba
Crea un archivo `test_point.cpp`:
```cpp
#include <iostream>
#include "Point.h"

int main() {
    Point p1(5, 10);
    Point p2(5, 10);
    Point p3(3, 7);

    // Prueba operator==
    std::cout << "p1 == p2: " << (p1 == p2 ? "true" : "false") << std::endl;  // Esperado: true
    std::cout << "p1 == p3: " << (p1 == p3 ? "true" : "false") << std::endl;  // Esperado: false

    // Prueba operator!=
    std::cout << "p1 != p2: " << (p1 != p2 ? "true" : "false") << std::endl;  // Esperado: false
    std::cout << "p1 != p3: " << (p1 != p3 ? "true" : "false") << std::endl;  // Esperado: true

    return 0;
}
```

Compila y ejecuta:
```bash
g++ test_point.cpp -o test_point
./test_point
```

### Opción 2: Compilar el juego completo
Si implementaste correctamente los operadores, el juego completo debería compilar sin errores.

## 🎓 Preguntas para reflexionar

1. ¿Por qué el parámetro es `const Point& other` en lugar de solo `Point other`?
2. ¿Qué significa el `const` al final de la declaración del método?
3. ¿Por qué `operator!=` puede reutilizar `operator==`?
4. ¿Qué es `*this` y por qué lo usamos?

## 📖 Recursos adicionales

- **Sobrecarga de operadores**: https://en.cppreference.com/w/cpp/language/operators
- **Referencias en C++**: https://en.cppreference.com/w/cpp/language/reference
- **Const correctness**: https://isocpp.org/wiki/faq/const-correctness

## ➡️ Siguiente ejercicio

Una vez completado, pasa a la branch `exercise-2-snake` para implementar la lógica de la serpiente.

```bash
git checkout exercise-2-snake
```

¡Buena suerte! 🚀
