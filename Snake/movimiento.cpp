#include "const.h"
#include "utils.h"
#include "keyboard.h"
#include "movimiento.h"

using namespace std;

void procesarInput(bool& pressW, bool& pressA, bool& pressS, bool& pressD) {
    if (IsWPressed() && !pressS) {
        pressW = true; pressA = false; pressS = false; pressD = false;
    }
    if (IsAPressed() && !pressD) {
        pressW = false; pressA = true; pressS = false; pressD = false;
    }
    if (IsSPressed() && !pressW) {
        pressW = false; pressA = false; pressS = true; pressD = false;
    }
    if (IsDPressed() && !pressA) {
        pressW = false; pressA = false; pressS = false; pressD = true;
    }
}

void moverSerpiente(Position& cabezaPos, vector<Position>& cuerpoSerpiente, bool pressW, bool pressA, bool pressS, bool pressD) { 

    if (pressW) cabezaPos.x--;
    if (pressA) cabezaPos.y--;
    if (pressS) cabezaPos.x++;
    if (pressD) cabezaPos.y++;

    cuerpoSerpiente.insert(cuerpoSerpiente.begin(), cabezaPos);
}

void actualizarCuerpo(vector<Position>& cuerpoSerpiente) {
    if (!cuerpoSerpiente.empty()) {
        cuerpoSerpiente.pop_back();
    }
}