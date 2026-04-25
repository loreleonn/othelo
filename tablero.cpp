//
// Created by lorel on 18/01/2025.
//

#include "tablero.h"
#include <iostream>

Tablero::Tablero() {
    inicializarTablero();
}

void Tablero::inicializarTablero() {
    for (int i = 0; i < 8; ++i) {
        for (int j = 0; j < 8; ++j) {
            tablero[i][j] = '-';
        }
    }
    tablero[3][3] = tablero[4][4] = 'O';
    tablero[3][4] = tablero[4][3] = 'X';
}

void Tablero::mostrarTablero() {
    std::cout << "  1 2 3 4 5 6 7 8" << std::endl;
    for (int i = 0; i < 8; ++i) {
        std::cout << i + 1 << " ";
        for (int j = 0; j < 8; ++j) {
            std::cout << tablero[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

bool Tablero::esMovimientoValido(int fila, int columna, char ) {
    if (tablero[fila][columna] != '-') return false;
    return true;
}

void Tablero::realizarMovimiento(int fila, int columna, char ficha) {
    tablero[fila][columna] = ficha;
    voltearFichas(fila, columna, ficha);
}

void Tablero::voltearFichas(int fila, int columna, char ficha) {
    char opuesto = (ficha == 'X') ? 'O' : 'X';


    int direcciones[8][2] = {
        {-1, 0}, {1, 0}, {0, -1}, {0, 1},
        {-1, -1}, {-1, 1}, {1, -1}, {1, 1}
    };

    for (int d = 0; d < 8; ++d) {
        int dirFila = direcciones[d][0];
        int dirColumna = direcciones[d][1];
        int i = fila + dirFila;
        int j = columna + dirColumna;
        bool tieneOpuesto = false;

        while (i >= 0 && i < 8 && j >= 0 && j < 8) {
            if (tablero[i][j] == opuesto) {
                tieneOpuesto = true;
            } else if (tablero[i][j] == ficha) {
                if (tieneOpuesto) {
                    int k = fila + dirFila;
                    int l = columna + dirColumna;
                    while (k != i || l != j) {
                        tablero[k][l] = ficha;
                        k += dirFila;
                        l += dirColumna;
                    }
                }
                break;
            } else {
                break;
            }
            i += dirFila;
            j += dirColumna;
        }
    }
}


char Tablero::getCelda(int fila, int columna) const {
    return tablero[fila][columna];
}
