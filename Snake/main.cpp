#include "keyboard.h"
#include "const.h"
#include "utils.h"
#include "tablero.h"
#include "movimiento.h"
#include "fruta.h"
#include "colisiones.h"
#include <vector>
#include <iostream>
#include <chrono>
#include <thread>

using namespace std;

int main() {
    // Inicialitzacio
    char tablero[NumFil][NumColum];
    Position cabezaPos;
    vector<Position> cuerpoSerpiente;
    Position fruta;
    int puntuacion = 0;
    bool gameOver = false;

    // Variables de direccio
    bool pressW = false, pressA = false, pressS = false, pressD = true;

    // Inicialitzar joc
    inicializarTablero(tablero, cabezaPos, cuerpoSerpiente);
    generarFruta(fruta, cuerpoSerpiente, tablero);

    // Bucle principal del joc
    while (!gameOver) {
        // Procesar entrada
        procesarInput(pressW, pressA, pressS, pressD);
                
        // Moure serp
        moverSerpiente(cabezaPos, cuerpoSerpiente, pressW, pressA, pressS, pressD);

        // Comprobar colisions
        if (colisionBordes(cabezaPos) || colisionCuerpo(cabezaPos, cuerpoSerpiente)) {
            gameOver = true;
            break;
        }

        // Comprobar si ha menjat fruita
        if (cabezaPos.x == fruta.x && cabezaPos.y == fruta.y) {
            puntuacion += 15;
            generarFruta(fruta, cuerpoSerpiente, tablero);
        }
        else {
            actualizarCuerpo(cuerpoSerpiente);
        }

        // Actualitzar puntuacio
        puntuacion += (cuerpoSerpiente.size() - 1);

        // Actualitzar tablero
        actualizarTablero(tablero, cabezaPos, cuerpoSerpiente, fruta);

        // Netejar pantalla y mostrar
        system("cls");
        cout << "Puntuacion: " << puntuacion << endl;
        dibujarTablero(tablero);

        // Control de velocitat
        this_thread::sleep_for(chrono::milliseconds(FRAME_RATE));
    }

    // Game over
    cout << "Game Over! Puntuacion final: " << puntuacion << endl;
    system("pause");
    return 0;
}