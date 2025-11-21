#include "Game.h"
#include <iostream>
#include <conio.h>      // Para _kbhit() y _getch() en Windows
#include <windows.h>    // Para Sleep() y manejo de consola en Windows
#include <cstdlib>      // Para rand() y srand()
#include <ctime>        // Para time()

// Constructor: inicializa el juego
Game::Game() : snake(WIDTH / 2, HEIGHT / 2), score(0), gameOver(false), speed(100) {
    // Inicializamos el generador de números aleatorios
    srand(static_cast<unsigned int>(time(nullptr)));

    // Generamos la primera comida
    generateFood();

    // Ocultamos el cursor de la consola para mejor visualización
    HANDLE consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO info;
    info.dwSize = 100;
    info.bVisible = FALSE;
    SetConsoleCursorInfo(consoleHandle, &info);
}

// Genera comida en una posición aleatoria (no sobre la serpiente)
void Game::generateFood() {
    bool validPosition = false;

    while (!validPosition) {
        // Generamos coordenadas aleatorias dentro del tablero
        food.x = rand() % (WIDTH - 2) + 1;  // Evitamos los bordes
        food.y = rand() % (HEIGHT - 2) + 1;

        // Verificamos que no esté sobre la serpiente
        validPosition = true;
        const std::deque<Point>& body = snake.getBody();
        for (const Point& segment : body) {
            if (segment == food) {
                validPosition = false;
                break;
            }
        }
    }
}

// Verifica si la serpiente choca con las paredes
bool Game::checkWallCollision() {
    Point head = snake.getHead();

    // Verificamos si la cabeza está fuera de los límites
    if (head.x <= 0 || head.x >= WIDTH - 1 || head.y <= 0 || head.y >= HEIGHT - 1) {
        return true;
    }

    return false;
}

// Procesa la entrada del teclado
void Game::processInput() {
    // _kbhit() verifica si hay una tecla presionada sin bloquear la ejecución
    if (_kbhit()) {
        int key = _getch();

        // Las flechas en Windows generan dos códigos: 224 (o 0) seguido del código de la tecla
        if (key == 224 || key == 0) {
            key = _getch(); // Obtenemos el código real de la flecha

            switch (key) {
                case 72: // Flecha arriba
                    snake.setDirection(UP);
                    break;
                case 80: // Flecha abajo
                    snake.setDirection(DOWN);
                    break;
                case 75: // Flecha izquierda
                    snake.setDirection(LEFT);
                    break;
                case 77: // Flecha derecha
                    snake.setDirection(RIGHT);
                    break;
            }
        }
        // También permitimos WASD como alternativa
        else if (key == 'w' || key == 'W') {
            snake.setDirection(UP);
        }
        else if (key == 's' || key == 'S') {
            snake.setDirection(DOWN);
        }
        else if (key == 'a' || key == 'A') {
            snake.setDirection(LEFT);
        }
        else if (key == 'd' || key == 'D') {
            snake.setDirection(RIGHT);
        }
        // ESC para salir
        else if (key == 27) {
            gameOver = true;
        }
    }
}

// TODO: Actualiza la lógica del juego
void Game::update() {
    // TODO: Paso 1 - Mover la serpiente
    // Pista: llama al método move() del objeto snake
    // TODO: Escribe aquí

    // TODO: Paso 2 - Verificar colisión con paredes
    // Si hay colisión, establecer gameOver = true y return
    // Pista: usa checkWallCollision()
    if (checkWallCollision()) {
        // TODO: Establecer gameOver a true
        // TODO: return para salir de la función
    }

    // TODO: Paso 3 - Verificar colisión consigo misma
    // Si hay colisión, establecer gameOver = true y return
    // Pista: usa snake.checkSelfCollision()
    if (snake.checkSelfCollision()) {
        // TODO: Establecer gameOver a true
        // TODO: return para salir de la función
    }

    // TODO: Paso 4 - Verificar si la serpiente come la comida
    // Pista: Obtén la cabeza con snake.getHead() y compárala con food
    Point head = snake.getHead();
    if (head == food) {
        // TODO: Hacer crecer la serpiente (usa snake.grow())

        // TODO: Aumentar la puntuación en 10

        // TODO: Generar nueva comida (usa generateFood())

        // TODO: (Opcional) Aumentar velocidad si speed > 30
        // Disminuir speed en 2 para hacer el juego más rápido
    }
}

// Limpia la pantalla moviendo el cursor al inicio
void Game::clearScreen() {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD coordScreen = { 0, 0 };
    SetConsoleCursorPosition(hConsole, coordScreen);
}

// Posiciona el cursor en coordenadas específicas
void Game::setCursorPosition(int x, int y) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(hConsole, coord);
}

// Renderiza el juego en la consola
void Game::render() {
    clearScreen();

    // Dibujamos el tablero
    for (int y = 0; y < HEIGHT; y++) {
        for (int x = 0; x < WIDTH; x++) {
            // Dibujamos los bordes
            if (x == 0 || x == WIDTH - 1 || y == 0 || y == HEIGHT - 1) {
                std::cout << "#";
            }
            // Dibujamos la cabeza de la serpiente
            else if (x == snake.getHead().x && y == snake.getHead().y) {
                std::cout << "O";
            }
            // Dibujamos el cuerpo de la serpiente
            else {
                bool isBody = false;
                const std::deque<Point>& body = snake.getBody();

                // Empezamos desde 1 para saltarnos la cabeza (ya dibujada)
                for (size_t i = 1; i < body.size(); i++) {
                    if (body[i].x == x && body[i].y == y) {
                        std::cout << "o";
                        isBody = true;
                        break;
                    }
                }

                // Si no es parte de la serpiente, verificamos si es comida
                if (!isBody) {
                    if (x == food.x && y == food.y) {
                        std::cout << "*";
                    } else {
                        std::cout << " ";
                    }
                }
            }
        }
        std::cout << std::endl;
    }

    // Mostramos la puntuación y controles
    std::cout << "\nPuntuacion: " << score << std::endl;
    std::cout << "Controles: Flechas o WASD | ESC para salir" << std::endl;
}

// Bucle principal del juego
void Game::run() {
    std::cout << "=== SNAKE GAME ===" << std::endl;
    std::cout << "Presiona cualquier tecla para comenzar..." << std::endl;
    _getch();

    // Bucle principal del juego
    while (!gameOver) {
        processInput();  // Procesamos entrada del usuario
        update();        // Actualizamos la lógica
        render();        // Dibujamos el juego
        Sleep(speed);    // Esperamos según la velocidad actual
    }

    // Pantalla de game over
    clearScreen();
    std::cout << "\n\n";
    std::cout << "  ===========================\n";
    std::cout << "       GAME OVER!\n";
    std::cout << "  ===========================\n\n";
    std::cout << "  Puntuacion final: " << score << "\n\n";
    std::cout << "  Presiona cualquier tecla para salir...\n";
    _getch();
}

// Obtiene la puntuación final
int Game::getScore() const {
    return score;
}
