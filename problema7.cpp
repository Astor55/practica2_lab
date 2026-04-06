/*
Escriba un programa que reciba una cadena de caracteres y elimine los
caracteres repetidos.
*/

#include <iostream>

using namespace std;

int main(){

    char cadena[70];
    char cadena_auxiliar[70];
    char letra_repetida;
    int indice = 0;
    

    cout << "Ingrese una cadena :  ";
    cin >> cadena;

    

    while(cadena[indice] != '\0'){

        cadena_auxiliar[indice] = cadena[indice];
        indice++;
    }

    cadena_auxiliar[indice] = '\0';

    
    for(int letra = 0; cadena_auxiliar[letra] != '\0'; letra++){

        letra_repetida =  cadena_auxiliar[letra];

        for(int letra2 = letra + 1; cadena_auxiliar[letra2] != '\0'; letra2++ ){

            if(cadena_auxiliar[letra2] == letra_repetida){

                for(int k = letra2; cadena_auxiliar[k] != '\0'; k++){

                    cadena_auxiliar[k] = cadena_auxiliar[k + 1];
                }
                letra2--;
            }
            
        }
    }

    cout << "Original : " << cadena << " . Sin repetidos :  " << cadena_auxiliar;

        
    return 0;
    }
