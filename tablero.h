//
// Created by lorel on 18/01/2025.
//

#ifndef TABLERO_H
#define TABLERO_H

class Tablero {
public:
    Tablero();
    void mostrarTablero();
    void inicializarTablero();
    bool esMovimientoValido(int fila, int columna, char ficha);
    void realizarMovimiento(int fila, int columna, char ficha);
    char getCelda(int fila, int columna) const;
private:
    char tablero[8][8];
    void voltearFichas(int fila, int columna, char ficha);
};

#endif // TABLERO_H


