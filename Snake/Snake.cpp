#include "Snake.h"

// Constructor: inicializa la serpiente con 3 segmentos en horizontal
Snake::Snake(int startX, int startY) : currentDirection(RIGHT), growing(false) {
    // Creamos la serpiente inicial con 3 segmentos
    // La cabeza está al frente del deque
    body.push_back(Point(startX, startY));         // Cabeza
    body.push_back(Point(startX - 1, startY));     // Cuerpo
    body.push_back(Point(startX - 2, startY));     // Cola
}

// Cambia la dirección, evitando movimientos en sentido contrario
void Snake::setDirection(Direction newDirection) {
    // No permitir ir en sentido contrario (evita muerte instantánea)
    if ((currentDirection == UP && newDirection == DOWN) ||
        (currentDirection == DOWN && newDirection == UP) ||
        (currentDirection == LEFT && newDirection == RIGHT) ||
        (currentDirection == RIGHT && newDirection == LEFT)) {
        return; // Ignorar el cambio de dirección
    }

    currentDirection = newDirection;
}

// TODO: Mueve la serpiente un paso en la dirección actual
void Snake::move() {
    // TODO: Paso 1 - Obtén la posición actual de la cabeza
    // Pista: usa body.front() para obtener el primer elemento del deque
    Point newHead = body.front();

    // TODO: Paso 2 - Modifica newHead según la dirección actual
    // Pista: Usa un switch con currentDirection
    // - Si va UP (arriba): disminuye y (newHead.y--)
    // - Si va DOWN (abajo): aumenta y (newHead.y++)
    // - Si va LEFT (izquierda): disminuye x (newHead.x--)
    // - Si va RIGHT (derecha): aumenta x (newHead.x++)
    switch (currentDirection) {
        case UP:
            // TODO: Escribe aquí
            break;
        case DOWN:
            // TODO: Escribe aquí
            break;
        case LEFT:
            // TODO: Escribe aquí
            break;
        case RIGHT:
            // TODO: Escribe aquí
            break;
    }

    // TODO: Paso 3 - Añade la nueva cabeza al frente del deque
    // Pista: usa body.push_front(newHead)
    // TODO: Escribe aquí

    // TODO: Paso 4 - Si no está creciendo, elimina la cola
    // Si está creciendo, resetea el flag a false
    // Pista: usa body.pop_back() para eliminar el último elemento
    if (!growing) {
        // TODO: Eliminar la cola
    } else {
        // TODO: Resetear growing a false
    }
}

// Marca que la serpiente debe crecer
void Snake::grow() {
    growing = true;
}

// Obtiene la posición de la cabeza
Point Snake::getHead() const {
    return body.front();
}

// Obtiene todo el cuerpo
const std::deque<Point>& Snake::getBody() const {
    return body;
}

// TODO: Verifica si la cabeza colisiona con el cuerpo
bool Snake::checkSelfCollision() const {
    // TODO: Paso 1 - Obtén la posición de la cabeza
    // Pista: usa body.front()
    Point head = body.front();

    // TODO: Paso 2 - Recorre el cuerpo (sin incluir la cabeza) y compara con head
    // Pista: Empieza el bucle en i = 1 (índice 1) para saltarte la cabeza
    // Pista: Recorre hasta body.size()
    // Pista: Si body[i] == head, hay colisión, devuelve true
    for (size_t i = 1; i < body.size(); i++) {
        // TODO: Compara body[i] con head
        // Si son iguales, return true
    }

    // TODO: Paso 3 - Si llegaste aquí, no hay colisión
    return false;
}

// Obtiene la dirección actual
Direction Snake::getDirection() const {
    return currentDirection;
}
