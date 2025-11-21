#ifndef SNAKE_H
#define SNAKE_H

#include <deque>
#include "Point.h"

// Enumeración para las direcciones de movimiento
enum Direction {
    UP,
    DOWN,
    LEFT,
    RIGHT
};

// Clase que representa la serpiente
class Snake {
private:
    std::deque<Point> body;     // Cuerpo de la serpiente (cabeza en front())
    Direction currentDirection; // Dirección actual de movimiento
    bool growing;               // Flag para saber si debe crecer en el próximo movimiento

public:
    // Constructor: inicializa la serpiente en una posición
    Snake(int startX, int startY);

    // Cambia la dirección de la serpiente (con validación para evitar ir en sentido contrario)
    void setDirection(Direction newDirection);

    // Mueve la serpiente un paso en la dirección actual
    void move();

    // Marca que la serpiente debe crecer en el próximo movimiento
    void grow();

    // Obtiene la posición de la cabeza
    Point getHead() const;

    // Obtiene todo el cuerpo
    const std::deque<Point>& getBody() const;

    // Verifica si la serpiente colisiona consigo misma
    bool checkSelfCollision() const;

    // Obtiene la dirección actual
    Direction getDirection() const;
};

#endif // SNAKE_H
