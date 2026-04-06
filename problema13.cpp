/*
Se tiene una fotografıa digitalizada de una porci´on de la galaxia NGC 1300 que est´a ubicada a
61.000.000 de a˜nos luz del planeta Tierra. La representaci´on digital de la imagen est´a constituida
por una matriz de n´umeros enteros; en la cual, cada uno representa la cantidad de luz en ese punto
de la imagen.

0 3 4 0 0 0 6 8
5 13 6 0 0 0 2 3
2 6 2 7 3 0 10 0
0 0 4 15 4 1 6 0
0 0 7 12 6 9 10 4
5 0 6 10 6 4 8 0

Elabore y pruebe una funcion que reciba un puntero a la matriz de enteros como argumento y que
retorne el n´umero de estrellas encontradas en la imagen. Ignore las estrellas que puedan existir en
los bordes de la matriz.
*/

#include <iostream>

using namespace std;

void num_estrellas(int (*matriz)[8]);

int main(){

    int matriz_estrellas[6][8] = {

        {0,3,4,0,0,0,6,8},
        {5,13,6,0,0,0,2,3},
        {2,6,2,7,3,0,10,0},
        {0,0,4,15,4,1,6,0},
        {0,0,7,12,6,9,10,4},
        {5,0,6,10,6,4,8,0}
    };
  
    num_estrellas(matriz_estrellas);

    return 0;
}



void num_estrellas(int (*matriz)[8]){

    int suma;
    int resultado;
    int contador = 0;

    for(int i = 1; i < 5; i++){

        for(int j = 1; j < 7; j++){

            suma = matriz[i][j] + matriz[i][j-1] + matriz[i][j + 1] + matriz[i - 1][j] + matriz[i + 1][j];

            resultado = suma / 5;

            if(resultado > 6){

                contador++;
            }

        }
    }

    cout << "La cantidad de estrellas en la matriz es de :  " << contador;
}
