#include "const.h"
#include "utils.h"
#include "colisiones.h"

using namespace std;

bool colisionBordes(Position& cabezaPos) {
    return (cabezaPos.x < 0 || cabezaPos.x >= NumFil || cabezaPos.y < 0 || cabezaPos.y >= NumColum);
}

bool colisionCuerpo(Position& cabezaPos, vector<Position>& cuerpoSerpiente) {
    // Començar des de 1 per saltar la cabeza (indice 0)
    for (int i = 1; i < cuerpoSerpiente.size(); i++) {
        if (cabezaPos.x == cuerpoSerpiente[i].x && cabezaPos.y == cuerpoSerpiente[i].y) {
            return true;
        }
    }
    return false;
}