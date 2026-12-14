#include <iostream>
#include <limits>
#include "alumne1.h"
#include "alumne2.h"

using namespace std;

// Demana una fila i una columna i comprova que siguin correctes.
bool demanarJugada(char tauler[3][3], int &fila, int &columna) {
    cout << "Introdueix la fila (1-3): ";

    if (!(cin >> fila)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return false;
    }

    cout << "Introdueix la columna (1-3): ";

    if (!(cin >> columna)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return false;
    }

    // El tauler utilitza indexs del 0 al 2.
    fila--;
    columna--;

    if (fila < 0 || fila > 2 || columna < 0 || columna > 2) {
        return false;
    }

    if (!posicioLliure(tauler, fila, columna)) {
        cout << "Aquesta casella ja esta ocupada.\n";
        return false;
    }

    return true;
}

// Comprova les tres files, les tres columnes i les dues diagonals.
bool comprovarGuanyador(char tauler[3][3], char jugador) {
    // Files
    for (int fila = 0; fila < 3; fila++) {
        if (tauler[fila][0] == jugador &&
            tauler[fila][1] == jugador &&
            tauler[fila][2] == jugador) {
            return true;
        }
    }

    // Columnes
    for (int columna = 0; columna < 3; columna++) {
        if (tauler[0][columna] == jugador &&
            tauler[1][columna] == jugador &&
            tauler[2][columna] == jugador) {
            return true;
        }
    }

    // Diagonal principal
    if (tauler[0][0] == jugador &&
        tauler[1][1] == jugador &&
        tauler[2][2] == jugador) {
        return true;
    }

    // Diagonal secundaria
    if (tauler[0][2] == jugador &&
        tauler[1][1] == jugador &&
        tauler[2][0] == jugador) {
        return true;
    }

    return false;
}

// Hi ha empat quan no queden caselles buides i ningu ha guanyat.
bool comprovarEmpat(char tauler[3][3]) {
    for (int fila = 0; fila < 3; fila++) {
        for (int columna = 0; columna < 3; columna++) {
            if (tauler[fila][columna] == ' ') {
                return false;
            }
        }
    }

    return true;
}

// Alterna el torn entre els jugadors X i O.
char canviarTorn(char jugador) {
    if (jugador == 'X') {
        return 'O';
    }

    return 'X';
}
