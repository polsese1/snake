#include "const.h"
#include "utils.h"
#include "fruta.h"
#include <cstdlib>
#include <time.h>

using namespace std;

void generarFruta(Position& fruta, vector<Position>& cuerpoSerpiente, char tablero[NumFil][NumColum]) {
    srand(time(0));
    bool posicionValida;

    do {
        posicionValida = true;
        fruta.x = rand() % NumFil;
        fruta.y = rand() % NumColum;

        for (int i = 0; i < cuerpoSerpiente.size(); i++) {
            if (cuerpoSerpiente[i].x == fruta.x && cuerpoSerpiente[i].y == fruta.y) {
                posicionValida = false;
                break;
            }
        }
    } while (!posicionValida);

    tablero[fruta.x][fruta.y] = MANZANA;
}