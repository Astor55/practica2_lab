/*

Escriba un programa que compare 2 cadenas de caracteres y retorne verdadero
si son iguales y falso en caso contrario. Utilice arreglos de char. Tenga en cuenta
la longitud del arreglo y el caracter que indica la finalizacion de una cadena de caracteres

*/

#include <iostream>

using namespace std;

int main(){

    char primera[40];

    char segunda[40];

    bool iguales = true;


    cout << "Ingrese la primera cadena:  ";
    cin >> primera;

    cout << "Ingrese la segunda cadena :  ";
    cin >> segunda;

    for (int letra = 1; primera[letra] != '\0'; letra++){

         for (int letra2 = 1; segunda[letra2] != '\0'; letra2++){

            if(primera[letra] != segunda[letra]){

                iguales = false;

            }

         }
    }

    if (iguales == true){

        cout << "true";
    }

    else{

        cout << "false";
    }

    return 0;

}