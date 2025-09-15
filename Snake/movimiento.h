#pragma once
#include "const.h"
#include "utils.h"
#include "keyboard.h"
#include <vector>

using namespace std;

void procesarInput(bool& pressW, bool& pressA, bool& pressS, bool& pressD);
void moverSerpiente(Position& cabezaPos, vector<Position>& cuerpoSerpiente, bool pressW, bool pressA, bool pressS, bool pressD);
void actualizarCuerpo(vector<Position>& cuerpoSerpiente);