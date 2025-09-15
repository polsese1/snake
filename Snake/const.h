#pragma once

// INCLUDE
#include <iostream>
#include <thread>
#include <chrono>

// DEFINEs
#define FRAME_RATE 100 // Define la "resolucion de pantalla" // Que tanto se reinicia la pantalla en tiempo real
#define NumFil 10 // height fa referencia a la altura, numero de filas, eix X
#define NumColum 20 // width fa referencia a la anchura, numero de columnes, eix Y
#define cabezaSerp 'X' // para evitar magic numbers usamos este define, es buena praxis;
#define cuerpoSerp 'x' // para evitar mas magic numbers definimos el cuerpo de la serpiente
#define MANZANA 'O' // para evitar magic numbers y no escribir O
#define LIM_HOR '-' // para evitar magic numbers a la hora de definir limites del tablero definimos el limite horizontal
#define LIM_VERT '|' // para evitar magic numbers a la hora de definir limites del tablero definimos el limite vertical
