/*
Haga una funcion que reciba un numero entero (int) y lo convierta
a cadena de caracteres. Use parametros por referencia para retornar la cadena.
Escriba un programa de pruena que utilice dicha funcion.
*/

#include <iostream>

using namespace std;

void conversion(int num, char cadena[]);

int main(){

    int n;

    char cad[10];

    cout << "Ingrese un numero :  ";
    cin >> n;

    conversion(n,cad);

    cout << "'" << cad << "'";

    return 0;
}


void conversion(int num, char cadena[]){

    int temporal = num;
    int longitud = 0;

    while(temporal > 0){

        temporal = temporal / 10;
        longitud++;
    }

    cadena[longitud] = '\0';

    while(num > 0){

        cadena[--longitud] = (num % 10) + '0';
        num = num /10;
    }
}