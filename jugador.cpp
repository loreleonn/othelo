//
// Created by lorel on 18/01/2025.
//

#include "jugador.h"

Jugador::Jugador(const std::string& nombre, char ficha) : nombre(nombre), ficha(ficha) {}

std::string Jugador::getNombre() const {
    return nombre;
}

char Jugador::getFicha() const {
    return ficha;
}
