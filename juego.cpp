//
// Created by lorel on 18/01/2025.
//

#include "juego.h"
#include <iostream>

Juego::Juego() : jugador1("jugador 1", 'X'), jugador2("jugador 2", 'O'), fichaActual('X'), jugando(false) {}

void Juego::iniciar() {
    while (true) {
        mostrarMenu();
        int opcion;
        std::cin >> opcion;

        switch (opcion) {
            case 1:
                iniciarPartida();
                break;
            case 2:
                mostrarInstrucciones();
                break;
            case 3:
                std::cout << "gracias por jugar" << std::endl;
                return;
            default:
                std::cout << "opcion invalida, intente otra vez" << std::endl;
        }
    }
}

void Juego::mostrarMenu() {
    std::cout << "\nmenu" << std::endl;
    std::cout << "1. jugar" << std::endl;
    std::cout << "2. instrucciones" << std::endl;
    std::cout << "3. salir" << std::endl;
    std::cout << "seleccione una opcion: ";
}

void Juego::mostrarInstrucciones() {
    std::cout << "\ninstrucciones del juego " << std::endl;
    std::cout << "1. el juego se juega en un tablero de 8x8." << std::endl;
    std::cout << "2. los jugadores alternan turnos para colocar sus fichas ('X' o 'O')." << std::endl;
    std::cout << "3. un movimiento es válido si se rodean fichas del oponente en cualquier dirección." << std::endl;
    std::cout << "4. el objetivo es tener más fichas que el oponente cuando el tablero esté lleno." << std::endl;

}

void Juego::iniciarPartida() {
    tablero.inicializarTablero();
    fichaActual = 'X';
    jugando = true;

    while (jugando) {
        tablero.mostrarTablero();
        std::cout << "turno de " << (fichaActual == 'X' ? jugador1.getNombre() : jugador2.getNombre())
                  << " ('" << fichaActual << "')." << std::endl;
        // es tipo (y,x) en lugar de (x,y) no lo pude voltear :(( pero funciona
        std::cout << "ingrese fila y columna (o -1 para salir): ";

        int fila, columna;
        std::cin >> fila;

        if (fila == -1) {
            std::cout << "saliendo de la partida actual" << std::endl;
            return;
        }

        std::cin >> columna;


        fila--;
        columna--;

        if (tablero.esMovimientoValido(fila, columna, fichaActual)) {
            tablero.realizarMovimiento(fila, columna, fichaActual);
            if (!hayMovimientosDisponibles()) {
                mostrarGanador();
                return;
            }
            alternarTurno();
        } else {
            std::cout << "movimiento invalido, intente otra vez" << std::endl;
        }
    }
}

void Juego::mostrarGanador() {
    int contadorX = 0, contadorO = 0;

    for (int i = 0; i < 8; ++i) {
        for (int j = 0; j < 8; ++j) {
            if (tablero.getCelda(i, j) == 'X') contadorX++;
            if (tablero.getCelda(i, j) == 'O') contadorO++;
        }
    }

    std::cout << "\nresultado" << std::endl;
    if (contadorX > contadorO) {
        std::cout  << jugador1.getNombre() << " gana con " << contadorX << " fichas" << std::endl;
    } else if (contadorO > contadorX) {
        std::cout << jugador2.getNombre() << " gana con " << contadorO << " fichas" << std::endl;
    } else {
        std::cout << "empate" << std::endl;
    }
}

bool Juego::hayMovimientosDisponibles() {
    for (int i = 0; i < 8; ++i) {
        for (int j = 0; j < 8; ++j) {
            if (tablero.getCelda(i, j) == '-') return true;
        }
    }
    return false;
}

void Juego::alternarTurno() {
    fichaActual = (fichaActual == 'X') ? 'O' : 'X';
}
