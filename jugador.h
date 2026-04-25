//
// Created by lorel on 18/01/2025.
//


#ifndef JUGADOR_H
#define JUGADOR_H

#include <string>

class Jugador {
public:
    Jugador(const std::string& nombre, char ficha);
    std::string getNombre() const;
    char getFicha() const;
private:
    std::string nombre;
    char ficha;
};

#endif // JUGADOR_H