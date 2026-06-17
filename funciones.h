#ifndef _FUNCIONES_H
#define _FUNCIONES_H 1

struct datosFichas
{
    int fila,columna,cantidad;
    int matrizDatos[60][4];
    char matDescripcion[60][41];
};

void inicioMat(struct datosFichas *matF);

void suma_matDat(struct datosFichas *matF);

void ordenar_matF(struct datosFichas *matF);

void imprimirMat(struct datosFichas matF);

void cargar(struct datosFichas *matF);

void screen_cls();

#endif