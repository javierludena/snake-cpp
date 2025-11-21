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

// Mueve la serpiente un paso en la dirección actual
void Snake::move() {
    // Calculamos la nueva posición de la cabeza según la dirección
    Point newHead = body.front();

    switch (currentDirection) {
        case UP:
            newHead.y--;
            break;
        case DOWN:
            newHead.y++;
            break;
        case LEFT:
            newHead.x--;
            break;
        case RIGHT:
            newHead.x++;
            break;
    }

    // Añadimos la nueva cabeza al frente
    body.push_front(newHead);

    // Si no está creciendo, eliminamos la cola
    if (!growing) {
        body.pop_back();
    } else {
        // Reseteamos el flag de crecimiento
        growing = false;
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

// Verifica si la cabeza colisiona con el cuerpo
bool Snake::checkSelfCollision() const {
    Point head = body.front();

    // Comprobamos si la cabeza está en la misma posición que algún segmento del cuerpo
    // Empezamos desde el índice 1 para saltarnos la cabeza
    for (size_t i = 1; i < body.size(); i++) {
        if (body[i] == head) {
            return true; // Colisión detectada
        }
    }

    return false; // No hay colisión
}

// Obtiene la dirección actual
Direction Snake::getDirection() const {
    return currentDirection;
}
