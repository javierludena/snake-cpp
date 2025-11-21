#include <iostream>
#include "Game.h"

/*
 * SNAKE GAME - Punto de entrada del programa
 *
 * Este es un juego clásico de Snake implementado en C++ para Windows.
 * El jugador controla una serpiente que crece al comer comida.
 * El objetivo es conseguir la mayor puntuación posible sin chocar.
 */

int main() {
    try {
        // Creamos una instancia del juego
        Game game;

        // Ejecutamos el bucle principal
        game.run();

        // Mostramos mensaje de despedida
        std::cout << "\nGracias por jugar!" << std::endl;

        return 0;
    }
    catch (const std::exception& e) {
        // Capturamos cualquier excepción y mostramos el error
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }
}
