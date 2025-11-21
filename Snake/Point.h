#ifndef POINT_H
#define POINT_H

// Estructura simple para representar coordenadas (x, y)
struct Point {
    int x;  // Coordenada horizontal
    int y;  // Coordenada vertical

    // Constructor por defecto
    Point() : x(0), y(0) {}

    // Constructor con parámetros
    Point(int x, int y) : x(x), y(y) {}

    // Operador de igualdad para comparar dos puntos
    bool operator==(const Point& other) const {
        return x == other.x && y == other.y;
    }

    // Operador de desigualdad
    bool operator!=(const Point& other) const {
        return !(*this == other);
    }
};

#endif // POINT_H
