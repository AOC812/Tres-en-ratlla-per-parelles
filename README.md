# Tres en ratlla per parelles

## Nom del joc

**Tres en ratlla per parelles**

## Autors

- Àlex Ocaña
- Pol Delgado

## Descripció del funcionament

És un joc de tres en ratlla per a dos jugadors. El tauler és una matriu de 3 × 3: un jugador utilitza la fitxa **X** i l'altre la fitxa **O**. Els jugadors es van alternant els torns i indiquen la fila i la columna on volen col·locar la seva fitxa.

Abans de col·locar-la, el programa comprova que la posició sigui vàlida i que la casella estigui lliure. Després de cada jugada, revisa si el jugador ha aconseguit tres fitxes en una mateixa fila, columna o diagonal. Si no hi ha guanyador i totes les caselles estan ocupades, la partida acaba en empat.

El menú principal permet iniciar una nova partida, consultar el marcador (victòries de X, victòries de O i empats) o sortir del joc.

## Disseny descendent (3 nivells)

L'estructura del programa es divideix en tres nivells:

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

### Paràmetres i dades compartides

- `tauler`: matriu de caràcters `char tauler[3][3]` que guarda les fitxes X i O i les caselles buides.
- `jugador`: caràcter que indica de qui és el torn (`'X'` o `'O'`).
- `fila` i `columna`: nombres enters que indiquen la casella escollida.
- `marcador`: estructura amb les victòries de X, les victòries de O i els empats.

Les funcions del tauler reben la matriu com a paràmetre. Les funcions de jugada també reben la fila, la columna i el jugador quan ho necessiten. El marcador es passa per referència a `jugarPartida()` perquè les victòries i els empats quedin guardats.

### Organització dels fitxers

- **`main.cpp`**: conté el menú principal, l'estructura `Marcador`, la funció `jugarPartida()` i la funció `mostrarMarcador()`.
- **`alumne1.h` i `alumne1.cpp`**: declaren i implementen les funcions del tauler: inicialitzar-lo, dibuixar-lo, comprovar si una casella està lliure i col·locar-hi una fitxa.
- **`alumne2.h` i `alumne2.cpp`**: declaren i implementen les funcions de control de la partida: demanar i validar les jugades, comprovar el guanyador o l'empat i canviar el torn.

## Repartiment de tasques

- **Àlex Ocaña:** gestió del tauler i les seves funcions: inicialització, visualització, comprovació de caselles lliures i col·locació de fitxes (`alumne1.h` i `alumne1.cpp`).
- **Pol Delgado:** control de les jugades, dels torns i del final de la partida: validació de posicions, comprovació de victòria o empat i canvi de torn (`alumne2.h` i `alumne2.cpp`).
- **Treball conjunt:** disseny descendent, integració dels cinc fitxers, menú principal i marcador (`main.cpp`), proves del joc i revisió final.

## Reflexió conjunta

La part que més ens ha costat ha estat comprovar les victòries, sobretot les diagonals, perquè cal tenir en compte totes les combinacions possibles. El disseny descendent ens ha ajudat a dividir el programa en funcions més petites i a repartir millor la feina entre nosaltres. També ens ha permès treballar de manera més ordenada i entendre millor com es relacionen els diferents fitxers. Durant el desenvolupament hem après a utilitzar matrius, funcions i condicions. Si poguéssim millorar el joc, hi afegiríem una interfície gràfica més atractiva i l'opció de jugar contra la màquina.
