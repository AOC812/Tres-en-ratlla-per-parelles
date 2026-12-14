#include <iostream>
#include "alumne1.h"

using namespace std;

// Deixa totes les caselles buides.
void inicialitzarTauler(char tauler[3][3]) {
    for (int fila = 0; fila < 3; fila++) {
        for (int columna = 0; columna < 3; columna++) {
            tauler[fila][columna] = ' ';
        }
    }
}

// Mostra el tauler amb els numeros de fila i columna.
void dibuixarTauler(char tauler[3][3]) {
    cout << "\n      1   2   3\n";

    for (int fila = 0; fila < 3; fila++) {
        cout << "  " << fila + 1 << "   ";

        for (int columna = 0; columna < 3; columna++) {
            cout << tauler[fila][columna];

            if (columna < 2) {
                cout << " | ";
            }
        }

        cout << "\n";

        if (fila < 2) {
            cout << "     ---+---+---\n";
        }
    }
}

// Retorna true si la casella indicada encara esta buida.
bool posicioLliure(char tauler[3][3], int fila, int columna) {
    return tauler[fila][columna] == ' ';
}

// Col·loca la fitxa del jugador a la posicio indicada.
void posarFitxa(char tauler[3][3], int fila, int columna, char jugador) {
    tauler[fila][columna] = jugador;
}
