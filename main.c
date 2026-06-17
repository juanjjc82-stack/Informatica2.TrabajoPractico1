/*Consigna:
1.Una Empresa Registra mensualmente la siguiente información:
Sucursal-entera(1 a 3 ) Articulo-entero(1 a 60) Cantidad-entero Descripción del Artículo-Cadena de caracteres.
Usar un menú para:
A. Cargar las fichas (no se saben cuantas son) teniendo en cuenta cargar las descripciones una sola vez,
mostrando en pantalla la misma si ya fue ingresada.
B. Al finalizar el punto 1 emitir un listado ordenado por totales de artiíulo de la siguiente forma:
 Articulo       Sucursal 1      Sucursal 2     Sucursal 3     Total
 Martillo          xxx             xxx            xxx          xxx
 Pala              xxx             xxx            xxx          xxx
2.Como seria una estructura para el punto anterior
*/

#include <stdio.h>
#include <string.h>
#include "funciones.h"

int main(int argc, char const *argv[])
{
    struct datosFichas matrizF;

    inicioMat(&matrizF);
    cargar(&matrizF);
    suma_matDat(&matrizF);
    ordenar_matF(&matrizF);
    screen_cls();
    imprimirMat(matrizF);

    printf("\n\nOprima enter para finalizar el programa...");
    int c;
    while((c = getchar()) != '\n' && c != EOF);
    getchar();
    return 0;
}
