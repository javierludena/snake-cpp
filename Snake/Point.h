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

    // TODO: Implementar operador de igualdad para comparar dos puntos
    // Este operador debe devolver true si ambos puntos tienen las mismas coordenadas x e y
    // Pista: Compara this->x con other.x y this->y con other.y
    bool operator==(const Point& other) const {
        // TODO: Escribe aquí tu código
        return false;  // Reemplaza esto
    }

    // TODO: Implementar operador de desigualdad
    // Pista: Puedes usar el operador == que acabas de implementar
    // y simplemente negar el resultado con !
    bool operator!=(const Point& other) const {
        // TODO: Escribe aquí tu código
        return true;  // Reemplaza esto
    }
};

#endif // POINT_H
