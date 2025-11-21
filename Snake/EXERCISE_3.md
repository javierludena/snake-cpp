# Ejercicio 3: Implementar Game (Motor del Juego)

## 🎯 Objetivo
Implementar la lógica principal del bucle de juego: procesar entrada, actualizar estado y detectar eventos.

## 📚 Conceptos que aprenderás
- **Bucle de juego** (Game Loop): Input → Update → Render
- Gestión de estado del juego
- Lógica de colisiones
- Sistema de puntuación
- Interacción entre objetos (Snake, Food, Game)

## ✏️ Tu tarea

Completa la función `Game::update()` en `Game.cpp`.

---

## 🎮 El Bucle de Juego

Antes de empezar, entiende cómo funciona el bucle principal (ya implementado en `Game::run()`):

```cpp
while (!gameOver) {
    processInput();   // 1. Lee el teclado (ya implementado)
    update();         // 2. Actualiza el juego (TU TAREA)
    render();         // 3. Dibuja en pantalla (ya implementado)
    Sleep(speed);     // 4. Espera un frame
}
```

**Tu trabajo es completar `update()`**, que es el corazón de la lógica del juego.

---

## 🔧 Función: `Game::update()`

Esta función se llama cada frame y debe:

### **Paso 1: Mover la serpiente**
```cpp
snake.move();
```
Simple: llama al método `move()` que implementaste en el ejercicio 2.

---

### **Paso 2: Verificar colisión con paredes**

Ya existe la función `checkWallCollision()` que devuelve `true` si la serpiente tocó una pared.

**Tu tarea:**
```cpp
if (checkWallCollision()) {
    // Establece gameOver = true
    // Haz return para salir
}
```

**¿Por qué `return`?**
Si hay colisión, el juego termina. No tiene sentido seguir verificando comida u otras cosas.

---

### **Paso 3: Verificar auto-colisión**

Similar al paso 2, pero usando `snake.checkSelfCollision()`:

```cpp
if (snake.checkSelfCollision()) {
    // Establece gameOver = true
    // Haz return para salir
}
```

---

### **Paso 4: Verificar si comió la comida**

Este es el más interesante. Debes:

1. **Obtener la cabeza**: `Point head = snake.getHead();`
2. **Comparar con food**: `if (head == food)`
3. Si comió:
   - **Hacer crecer**: `snake.grow()`
   - **Sumar puntos**: `score += 10`
   - **Nueva comida**: `generateFood()`
   - **(Opcional) Acelerar**: Si `speed > 30`, disminuye `speed` en 2

**Código esperado:**
```cpp
Point head = snake.getHead();
if (head == food) {
    snake.grow();
    score += 10;
    generateFood();

    // Opcional: hacer el juego más difícil
    if (speed > 30) {
        speed -= 2;
    }
}
```

---

## 📊 Diagrama de flujo de `update()`

```
┌─────────────────┐
│ Mover serpiente │
└────────┬────────┘
         │
         ▼
┌─────────────────┐    SI    ┌────────────┐
│ ¿Colisión pared?├──────────►│ Game Over  │
└────────┬────────┘           └────────────┘
         │ NO
         ▼
┌─────────────────┐    SI    ┌────────────┐
│ ¿Auto-colisión? ├──────────►│ Game Over  │
└────────┬────────┘           └────────────┘
         │ NO
         ▼
┌─────────────────┐    SI    ┌─────────────────┐
│ ¿Comió comida?  ├──────────►│ Crecer + Puntos │
└────────┬────────┘           └─────────────────┘
         │ NO
         ▼
    [Fin update]
```

---

## ✅ Cómo verificar que está correcto

### Opción 1: Compilar y jugar
```bash
g++ main.cpp Snake.cpp Game.cpp -o Snake.exe
./Snake.exe
```

**Pruebas a realizar:**
1. ✅ La serpiente se mueve correctamente
2. ✅ Al tocar una pared → Game Over
3. ✅ Al chocar consigo misma → Game Over
4. ✅ Al comer comida (*) → Crece y suma 10 puntos
5. ✅ Aparece nueva comida después de comer
6. ✅ (Opcional) El juego se acelera gradualmente

### Opción 2: Añadir prints de debug
Temporalmente, puedes añadir:
```cpp
void Game::update() {
    snake.move();
    std::cout << "Head: " << snake.getHead().x << "," << snake.getHead().y << std::endl;

    if (checkWallCollision()) {
        std::cout << "Wall collision!" << std::endl;
        gameOver = true;
        return;
    }
    // ... etc
}
```

---

## 🎓 Preguntas para reflexionar

1. **¿Por qué verificamos colisiones DESPUÉS de mover?**
   - Pista: ¿Cuándo puede ocurrir una colisión?

2. **¿Por qué usamos `return` después de detectar una colisión?**
   - Pista: ¿Qué pasaría si seguimos ejecutando el resto del código?

3. **¿Por qué `score` se incrementa en 10 y no en 1?**
   - Esto es arbitrario, podrías cambiarlo

4. **¿Qué pasa si `generateFood()` pone comida justo donde está la serpiente?**
   - Pista: Revisa el código de `generateFood()` (Game.cpp:25)

5. **¿Por qué disminuir `speed` hace el juego más rápido?**
   - Pista: `speed` se usa en `Sleep(speed)` → menos tiempo = más frames por segundo

---

## 🐛 Errores comunes

1. **Olvidar `return` después de `gameOver = true`**
   - Resultado: El código sigue ejecutándose y puede generar comportamientos extraños

2. **No llamar a `snake.move()`**
   - Resultado: La serpiente no se mueve

3. **No llamar a `generateFood()` después de comer**
   - Resultado: No aparece más comida

4. **Olvidar incrementar `score`**
   - Resultado: La puntuación siempre es 0

5. **Comparar mal head con food** (ej: `head = food` en vez de `head == food`)
   - Resultado: Asignación en vez de comparación, comportamiento indefinido

---

## 📖 Recursos adicionales

- **Game Loop pattern**: https://gameprogrammingpatterns.com/game-loop.html
- **Collision detection**: https://developer.mozilla.org/en-US/docs/Games/Techniques/2D_collision_detection

---

## 🎉 Bonus: Extensiones opcionales

Si terminas y quieres más desafíos:

1. **Puntuación variable**: Más puntos si la serpiente es más larga
2. **Obstáculos**: Añadir paredes internas en el tablero
3. **Power-ups**: Comida especial que da efectos temporales
4. **Niveles de velocidad**: Aceleración más dramática cada N puntos

---

## ➡️ Siguiente ejercicio

Una vez completado, pasa a `exercise-4-integration` para conectar todo:

```bash
git checkout exercise-4-integration
```

¡Casi terminamos! Este es el último ejercicio 🚀
