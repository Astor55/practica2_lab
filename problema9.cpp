/*
Escribir un programa que reciba un numero n y una cadena de caracteres
numericos; el programa debe separar la cadena de caracteres en grupos de
n cifras, sumarlos e imprimir el resultado. En caso de no poder dividirse
exactamente en grupos de n cifras, se debe rellenar con ceros a la
izquierda del primer numero.
*/

#include <iostream>

using namespace std;

int main(){

    int numero;
    char cadena[50];
    int suma = 0;
    int longitud = 0;
    int ceros_faltantes = 0;

    cout << "Ingrese un numero:  ";
    cin >> numero;

    cout << "Ingrese la cadena de numeros :  ";
    cin >> cadena;

    while(cadena[longitud] != '\0'){

        longitud++;
    }


    if(longitud % numero != 0){

        ceros_faltantes = numero - (longitud % numero);
    }


    for(int correr_numeros = longitud - 1; correr_numeros >= 0; correr_numeros--){

        cadena[correr_numeros + ceros_faltantes] = cadena[correr_numeros];
    }


    for(int llenar_ceros = 0; llenar_ceros < ceros_faltantes; llenar_ceros++){

        cadena[llenar_ceros] = '0';
    }
    

    longitud+= ceros_faltantes;
    cadena[longitud] = '\0';


    for(int j= 0; j< longitud; j+= numero){

        int unir = 0;
        
        for(int k = 0; k < numero; k++){

            unir = unir * 10 + (cadena[j + k] - '0');
        }

        suma+= unir;
    }

    cout << "Original :  " << cadena << endl;
    cout << "Suma:  " << suma << endl;

    return 0;

}