/*
 Dos n´umeros a y b (con a ̸= b) son amigables si la suma de los divisores de a (excluy´endose a s´ı
mismo) es igual a b, y al sumar los divisores de b el resultado es a. Ej.: los divisores de 220 son
1, 2, 4, 5, 10, 11, 20, 22, 44, 55 y 110; y suman 284. Los divisores de 284 son 1, 2, 4, 71 y 142, y
suman 220. Entonces, 220 y 284 son amigables. Escriba un programa que reciba un n´umero y halle
la suma de todos los n´umeros amigables menores al n´umero ingresado. La salida del programa
cuando se ingresa el n´umero 300 debe ser:

El resultado de la suma es: 504.

*/

#include <iostream>

using namespace std;

int main(){

    int n;
    int suma_divisores(int numero);
    int amigos = 0;

    cout << "Ingrese un numero:  ";
    cin >> n;

    for(int i = 1; i < n; i++){

        int candidato;

        candidato = suma_divisores(i);

        if(suma_divisores(candidato) == i &&  i < candidato &&  i != candidato){

            amigos+= candidato + i;


        }
    }

    cout << "La suma es : " << amigos;
    return 0;
}


int suma_divisores(int numero){

    int suma = 0;

    for(int a = 1; a < numero ; a++){

      

        if(numero % a == 0){

            suma+= a;
        }
    }

    return suma;
}