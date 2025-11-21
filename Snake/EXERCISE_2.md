# Ejercicio 2: Implementar Snake (Lógica de la Serpiente)

## 🎯 Objetivo
Implementar los métodos críticos de la clase Snake para manejar el movimiento y las colisiones.

## 📚 Conceptos que aprenderás
- Uso de `std::deque` (double-ended queue)
- Métodos de clase en C++
- Estructuras de control (`switch`, `for`)
- Lógica de juego (movimiento, colisiones)
- Operaciones con contenedores STL (`push_front`, `pop_back`, `front`, `size`)

## ✏️ Tu tarea

Completa las dos funciones en `Snake.cpp`:

---

### 1. `Snake::move()` - Movimiento de la serpiente

Esta función es el corazón de la serpiente. Se llama cada frame del juego.

**¿Qué debe hacer?**
1. Obtener la posición actual de la cabeza
2. Calcular la nueva posición según la dirección
3. Añadir la nueva cabeza al frente del deque
4. Eliminar la cola (si no está creciendo)

**Visualización:**

```
Antes:  [Cabeza][●][●][Cola]

Movimiento a la derecha (sin crecer):
1. Nueva cabeza →  [Nueva][Cabeza][●][●][Cola]
2. Pop cola     →  [Nueva][Cabeza][●][●]

Movimiento a la derecha (creciendo):
1. Nueva cabeza →  [Nueva][Cabeza][●][●][Cola]
2. NO pop cola  →  [Nueva][Cabeza][●][●][Cola] (más larga!)
```

**Sistema de coordenadas:**
```
        y--
         ↑
x-- ←----+----→ x++
         ↓
        y++
```

**Pistas clave:**
- `body.front()` → Obtiene el primer elemento (cabeza)
- `body.push_front(punto)` → Añade al inicio
- `body.pop_back()` → Elimina del final
- Para mover arriba (UP): `y--` (disminuye)
- Para mover abajo (DOWN): `y++` (aumenta)
- Para mover izquierda (LEFT): `x--`
- Para mover derecha (RIGHT): `x++`

**Código de ejemplo del switch:**
```cpp
switch (currentDirection) {
    case UP:
        newHead.y--;  // Mover arriba
        break;
    // ... completa el resto
}
```

---

### 2. `Snake::checkSelfCollision()` - Detectar auto-colisión

Esta función verifica si la serpiente se chocó consigo misma.

**¿Qué debe hacer?**
1. Obtener la posición de la cabeza
2. Recorrer todos los segmentos del cuerpo (excepto la cabeza)
3. Si algún segmento está en la misma posición que la cabeza → colisión

**Visualización:**
```
Colisión:
    [●][●][●]
    [●]   [●]
    [O]←--[●]  ← La cabeza (O) choca con el cuerpo

No colisión:
    [O][●][●]
    [●]   [●]
    [●]   [●]  ← La cabeza no toca ningún segmento
```

**Pistas clave:**
- `body.front()` → Cabeza
- `body.size()` → Número total de segmentos
- `body[i]` → Acceso al segmento en la posición i
- **Importante**: Empieza el bucle en `i = 1` para NO comparar la cabeza consigo misma
- Usa el operador `==` de Point (que implementaste en el ejercicio 1)

**Estructura del bucle:**
```cpp
for (size_t i = 1; i < body.size(); i++) {
    if (body[i] == head) {
        // ¡Colisión! La cabeza tocó el cuerpo
        return true;
    }
}
// Si llegamos aquí, no hubo colisión
return false;
```

---

## ✅ Cómo verificar que está correcto

### Opción 1: Compilar el juego
Si implementaste correctamente, el juego debería compilar y ejecutarse:
```bash
g++ main.cpp Snake.cpp Game.cpp -o Snake.exe
./Snake.exe
```

### Opción 2: Crear tests específicos
Crea `test_snake.cpp`:
```cpp
#include <iostream>
#include "Snake.h"

int main() {
    Snake snake(10, 10);

    // Test 1: Movimiento básico
    std::cout << "Cabeza inicial: " << snake.getHead().x << "," << snake.getHead().y << std::endl;
    snake.setDirection(RIGHT);
    snake.move();
    std::cout << "Después de mover: " << snake.getHead().x << "," << snake.getHead().y << std::endl;
    // Debería ser (11, 10)

    // Test 2: Auto-colisión (inicialmente no debe haber)
    std::cout << "Colisión: " << (snake.checkSelfCollision() ? "SI" : "NO") << std::endl;
    // Debería ser NO

    return 0;
}
```

---

## 🎓 Preguntas para reflexionar

1. **¿Por qué usamos `deque` en lugar de `vector`?**
   - Pista: Piensa en qué operaciones hacemos constantemente (añadir al frente, quitar del final)

2. **¿Por qué el bucle en `checkSelfCollision` empieza en 1 y no en 0?**
   - Pista: ¿Qué pasaría si comparamos `body[0] == head`?

3. **¿Qué pasa si no hacemos `body.pop_back()` cuando no está creciendo?**
   - Pista: La serpiente seguiría...

4. **¿Por qué `growing` se resetea a `false` después de un movimiento?**
   - Pista: ¿Cuántos frames debe durar el crecimiento?

---

## 🐛 Errores comunes

1. **Olvidar el `break` en el switch**: La serpiente se movería en múltiples direcciones
2. **Empezar el bucle en `i = 0`**: Siempre detectaría colisión (cabeza == cabeza)
3. **No resetear `growing`**: La serpiente crecería infinitamente
4. **Confundir x/y con arriba/abajo**: Recuerda que y=0 está arriba, y++ va hacia abajo

---

## 📖 Recursos adicionales

- **std::deque**: https://en.cppreference.com/w/cpp/container/deque
- **Switch statement**: https://en.cppreference.com/w/cpp/language/switch
- **Range-based for loop**: https://en.cppreference.com/w/cpp/language/range-for

---

## ➡️ Siguiente ejercicio

Una vez completado, pasa a `exercise-3-game` para implementar el motor del juego:

```bash
git checkout exercise-3-game
```

¡Ánimo! Esta es la parte más divertida 🐍
