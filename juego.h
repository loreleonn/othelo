//
// Created by lorel on 18/01/2025.
//

#ifndef JUEGO_H
#define JUEGO_H

#include "tablero.h"
#include "jugador.h"

class Juego {
public:
    Juego();
    void iniciar();

private:
    Tablero tablero;
    Jugador jugador1;
    Jugador jugador2;
    char fichaActual;
    bool jugando;

    void mostrarMenu();
    void mostrarInstrucciones();
    void iniciarPartida();
    void mostrarGanador();
    bool hayMovimientosDisponibles();
    void alternarTurno();
};

#endif // JUEGO_H
