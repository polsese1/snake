#include "const.h"
#include "utils.h"
#include "tablero.h"
#include <iostream>

using namespace std;

void inicializarTablero(char tablero[NumFil][NumColum], Position& cabezaPos, vector<Position>& cuerpoSerpiente) {
    for (int i = 0; i < NumFil; i++) {
        for (int j = 0; j < NumColum; j++) {
            tablero[i][j] = ' ';
        }
    }

    cabezaPos.x = NumFil / 2;
    cabezaPos.y = NumColum / 2;
    cuerpoSerpiente.push_back(cabezaPos);
    tablero[cabezaPos.x][cabezaPos.y] = cabezaSerp;
}

void dibujarTablero(char tablero[NumFil][NumColum]) {
    for (int i = 0; i < NumColum + 2; i++) {
        cout << LIM_HOR;
    }
    cout << endl;

    for (int i = 0; i < NumFil; i++) {
        cout << LIM_VERT;
        for (int j = 0; j < NumColum; j++) {
            cout << tablero[i][j];
        }
        cout << LIM_VERT << endl;
    }

    for (int i = 0; i < NumColum + 2; i++) {
        cout << LIM_HOR;
    }
    cout << endl;
}

void actualizarTablero(char tablero[NumFil][NumColum], Position& cabezaPos, vector<Position>& cuerpoSerpiente, Position& fruta) {

    // Netejar tablero
    for (int i = 0; i < NumFil; i++) {
        for (int j = 0; j < NumColum; j++) {
            tablero[i][j] = ' ';
        }
    }

    // Dibuixar fruita
    tablero[fruta.x][fruta.y] = MANZANA;

    // Dibuixar cuerpo
    for (int i = 0; i < cuerpoSerpiente.size(); i++) {
        Position segmento = cuerpoSerpiente[i];
        if (segmento.x >= 0 && segmento.x < NumFil && segmento.y >= 0 && segmento.y < NumColum) {
            if (i == 0) {
                tablero[segmento.x][segmento.y] = cabezaSerp;
            }
            else
            {
                tablero[segmento.x][segmento.y] = cuerpoSerp;
            }
        }
    }
}