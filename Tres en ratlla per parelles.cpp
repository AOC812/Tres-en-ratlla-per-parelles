#include <iostream>
#include "alumne1.h"
#include "alumne2.h"

using namespace std;

struct Marcador {
    int victoriesX;
    int victoriesO;
    int empats;
};

void mostrarMarcador(Marcador marcador) {
    cout << "\n======= MARCADOR =======\n";
    cout << "Jugador X: " << marcador.victoriesX << endl;
    cout << "Jugador O: " << marcador.victoriesO << endl;
    cout << "Empats: " << marcador.empats << endl;
}

void jugarPartida(char tauler[3][3], Marcador& marcador) {

    inicialitzarTauler(tauler);

    char jugador = 'X';
    bool finalPartida = false;

    while (!finalPartida) {

        dibuixarTauler(tauler);

        cout << "\nTorn del jugador " << jugador << endl;

        int fila, columna;

        if (!demanarJugada(tauler, fila, columna)) {
            cout << "Posicio incorrecta! Torna-ho a provar.\n";
            continue;
        }

        posarFitxa(tauler, fila, columna, jugador);

        if (comprovarGuanyador(tauler, jugador)) {

            dibuixarTauler(tauler);

            cout << "\nHa guanyat el jugador " << jugador << "!\n";

            if (jugador == 'X') {
                marcador.victoriesX++;
            }
            else {
                marcador.victoriesO++;
            }

            finalPartida = true;
        }

        else if (comprovarEmpat(tauler)) {

            dibuixarTauler(tauler);

            cout << "\nLa partida ha acabat en empat!\n";

            marcador.empats++;
            finalPartida = true;
        }

        else {
            jugador = canviarTorn(jugador);
        }
    }
}

int main() {

    char tauler[3][3];

    Marcador marcador = { 0, 0, 0 };

    int opcio;

    do {

        cout << "\n===== JOC 3 EN RATLLA =====\n";
        cout << "1. Nova partida\n";
        cout << "2. Mostrar marcador\n";
        cout << "0. Sortir\n";
        cout << "Selecciona una opcio: ";

        cin >> opcio;

        switch (opcio) {

        case 1:
            jugarPartida(tauler, marcador);
            break;

        case 2:
            mostrarMarcador(marcador);
            break;

        case 0:
            cout << "Gracies per jugar!\n";
            break;

        default:
            cout << "Opcio incorrecta!\n";
        }

    } while (opcio != 0);

    return 0;
}
