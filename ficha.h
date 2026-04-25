//
// Created by lorel on 18/01/2025.
//

#ifndef FICHA_H
#define FICHA_H

class Ficha {
public:
    Ficha(char colorInicial);
    char getColor() const;
    void voltear();
private:
    char color;
};

#endif // FICHA_H
