cmake_minimum_required(VERSION 3.29)
project(othelo)

set(CMAKE_CXX_STANDARD 20)

add_executable(othelo main.cpp
        tablero.cpp
        tablero.h
        jugador.cpp
        jugador.h
        ficha.cpp
        ficha.h
        juego.cpp
        juego.h)
