#include "funciones.h"
#include <stdio.h>
#include <string.h>

void screen_cls()
{
    printf("\033[2J\033[H");
}

void inicioMat(struct datosFichas *matF)
{
    

    for (int f = 0; f < 60; f++)
    {
        for (int c = 0; c < 4; c++)
        {
            matF->matrizDatos[f][c] = 0;
        }
    }
    for (int f = 0; f < 60; f++)
    {
        for (int c = 0; c < 41; c++)
        {
            matF->matDescripcion[f][c] = '\0';
        }
    }
    
}

void suma_matDat(struct datosFichas *matF)
{
    int total = 0;
    for (int f = 0; f < 60; f++)
    {
        for (int c = 0; c < 3; c++)
        {
            total += matF->matrizDatos[f][c];
        }
        matF->matrizDatos[f][3] = total;
        total = 0;
    }
}

void ordenar_matF(struct datosFichas *matF)
{
    for (int f = 0; f < 60; f++)
    {
        for (int i = 0 ; i < 60 - f ; i++)
        {
            if (matF->matrizDatos[i][3] < matF->matrizDatos[i+1][3])
            {
                for(int c = 0; c<4 ; c++)
                {
                int auxtotal;
                auxtotal = matF->matrizDatos[i][c];
                matF->matrizDatos[i][c] = matF->matrizDatos[i+1][c];
                matF->matrizDatos[i+1][c] = auxtotal;
                }
                char aux_desc[41];
                strcpy(aux_desc,matF->matDescripcion[i]);
                strcpy(matF->matDescripcion[i],matF->matDescripcion[i+1]);
                strcpy(matF->matDescripcion[i+1],aux_desc);
            }
            
        }
        
    }
}

void imprimirMat(struct datosFichas matF)
{
    printf("\n\nArticulo       Sucursal 1      Sucursal 2     Sucursal 3    Total\n\n");
    
    for (int f = 0; f < 60; f++)
    {
        printf("%s\t\t", matF.matDescripcion[f]);
        for (int c = 0; c < 4; c++)
        {
            printf("%d\t\t", matF.matrizDatos[f][c]);
        }
        printf("\n");
    }
}

void cargar(struct datosFichas *matF)
{

    char comparadorDes[41] = "", descripcion[41] = "";
    int guardar = 0, cont = 0, cantidad = 0 ;
    char validacion;

    do{
    printf("Ingrese la descripcion: ");
    fgets(descripcion, 41, stdin);
    descripcion[strcspn(descripcion, "\n")] = '\0';

    if (cont != 0)
        {
            strcpy(comparadorDes,descripcion);
            for (int f = 0; f < 60; f++)
            {
                if (strcmp(matF->matDescripcion[f],comparadorDes) == 0)
                {
                    printf(" Descripcion ya ingresada.\n");
                    guardar = 1;
                }
                else if (strcmp(matF->matDescripcion[f],comparadorDes) != 0)
                {
                    guardar = 0;
                }
            
            }
        }
        if (cont == 0)
        {
            printf("Ingrese la sucursal: "); scanf("%d", &matF->columna);
            printf("Ingrese el articulo: "); scanf("%d", &matF->fila);
            fflush(stdin);
            strcpy(matF->matDescripcion[(matF->fila)-1],descripcion);
            printf("Ingrese la cantidad: "); scanf("%d", &cantidad);
            fflush(stdin);
            matF->matrizDatos[(matF->fila)-1][(matF->columna)-1] += cantidad; 
        }

        if (guardar == 0 && cont > 0)
        {
            printf("Ingrese la sucursal: "); scanf("%d", &matF->columna);
            printf("Ingrese el articulo: "); scanf("%d", &matF->fila);
            fflush(stdin);
            strcpy(matF->matDescripcion[(matF->fila)-1],descripcion);
            printf("Ingrese la cantidad: "); scanf("%d", &cantidad);
            fflush(stdin);
            matF->matrizDatos[(matF->fila)-1][(matF->columna)-1] += cantidad;
        } else if (guardar == 1 && cont > 0)
        {
            printf("Ingrese la sucursal: "); scanf("%d", &matF->columna);
            printf("Ingrese el articulo: "); scanf("%d", &matF->fila);
            fflush(stdin);
            
            printf("Ingrese la cantidad: "); scanf("%d", &cantidad);
            fflush(stdin);
            matF->matrizDatos[(matF->fila)-1][(matF->columna)-1] += cantidad;
        }

    printf("Usted desea realizar la carga de un articulo [s/n]:\t");
    scanf(" %c", &validacion);
    fflush(stdin);
    cont++;
    }while(validacion == 's');
    
    
};