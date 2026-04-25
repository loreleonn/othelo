//
// Created by lorel on 18/01/2025.
//

#include "ficha.h"

Ficha::Ficha(char colorInicial) : color(colorInicial) {}

char Ficha::getColor() const {
    return color;
}

void Ficha::voltear() {
    color = (color == 'X') ? 'O' : 'X';
}

