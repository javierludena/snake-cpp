#ifndef GAME_H
#define GAME_H

#include "Snake.h"
#include "Point.h"

// Clase principal que gestiona el juego
class Game {
private:
    static const int WIDTH = 40;   // Ancho del tablero
    static const int HEIGHT = 20;  // Alto del tablero

    Snake snake;                   // La serpiente
    Point food;                    // Posición de la comida
    int score;                     // Puntuación actual
    bool gameOver;                 // Flag para saber si el juego ha terminado
    int speed;                     // Velocidad del juego (delay en ms)

    // Métodos privados auxiliares
    void generateFood();           // Genera comida en una posición aleatoria
    bool checkWallCollision();     // Verifica colisión con paredes
    void processInput();           // Procesa la entrada del teclado
    void update();                 // Actualiza la lógica del juego
    void render();                 // Dibuja el tablero en la consola
    void clearScreen();            // Limpia la pantalla
    void setCursorPosition(int x, int y); // Posiciona el cursor en la consola

public:
    // Constructor
    Game();

    // Inicia el bucle principal del juego
    void run();

    // Obtiene la puntuación final
    int getScore() const;
};

#endif // GAME_H
