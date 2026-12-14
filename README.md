# Tres en ratlla per parelles

## Nom del joc

**Tres en ratlla per parelles**

## Noms dels autors

- Àlex Ocaña
- Pol Delgado

## Breu descripció del funcionament

És un joc de tres en ratlla per a dos jugadors. El tauler té una mida de 3 × 3: un jugador utilitza la fitxa **X** i l'altre la fitxa **O**. Els jugadors es van alternant els torns i indiquen la fila i la columna on volen col·locar la seva fitxa.

El programa comprova que la posició sigui vàlida i que la casella estigui lliure. Després de cada jugada, comprova si hi ha tres fitxes iguals en una fila, una columna o una diagonal. Si s'omple el tauler sense que cap jugador guanyi, la partida acaba en empat.

## Esquema del disseny descendent

```text
NIVELL 1
main()
│
├── NIVELL 2: jugarPartida(tauler, marcador)
│   ├── NIVELL 3: inicialitzarTauler(tauler)
│   ├── NIVELL 3: dibuixarTauler(tauler)
│   ├── NIVELL 3: demanarJugada(tauler, fila, columna)
│   ├── NIVELL 3: posarFitxa(tauler, fila, columna, jugador)
│   ├── NIVELL 3: comprovarGuanyador(tauler, jugador)
│   ├── NIVELL 3: comprovarEmpat(tauler)
│   └── NIVELL 3: canviarTorn(jugador)
│
└── NIVELL 2: mostrarMarcador(marcador)
```

## Repartiment de tasques

- **Àlex Ocaña:** gestió del tauler: inicialitzar-lo, mostrar-lo, comprovar les caselles lliures i col·locar les fitxes. Treballa principalment amb els fitxers `alumne1.h` i `alumne1.cpp`.
- **Pol Delgado:** control de les jugades i dels torns: validar les posicions, comprovar si hi ha un guanyador o un empat i canviar el torn. Treballa principalment amb els fitxers `alumne2.h` i `alumne2.cpp`.
- **Treball conjunt:** disseny del programa, integració dels cinc fitxers, proves del joc i revisió final.