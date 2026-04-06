/*
Escriba un programa que permita manejar las reservas de asientos en una sala de cine. Los asientos
de la sala de cine est´an organizados en 15 filas con 20 asientos cada una. El programa debe mostrar
una representaci´on de la sala que indique qu´e asientos est´an disponibles y cu´ales se encuentran
reservados. Adem´as, debe permitir realizar reservas o cancelaciones al ingresar a la fila (letras
A-O) y el n´umero del asiento (n´umeros 1-20).
*/

#include <iostream>

using namespace std;

void menu();
int validacion_menu();
void mostrartablero(char tab[15][20]);
char validacion_filas(char f);
int validacion_asientos(int a);
void reservar_asiento(char tab[15][20], int fila, int asiento);
void cancelar_asiento(char tab[15][20], int fila, int asiento);

int main(){

    int opcion;
    char _fila;
    int _asiento;
    char tab[15][20];

    for(int i = 0; i < 15 ; i++){

            for(int j = 0; j < 20; j++){

                tab[i][j] = '-';
            }
        }

    while(true){

        menu();
        opcion = validacion_menu();
        mostrartablero(tab);

        if(opcion == 1){

            cout << "Ingrese la fila (de la A hasta la O)" << endl;
            cin >> _fila;

            _fila = toupper(_fila);

            _fila = validacion_filas(_fila);

            cout << "Ingrese el asiento (numero del 1 al 20)" << endl;
         cin >> _asiento;

            _asiento = validacion_asientos(_asiento);

            int fil = _fila - 'A';
            int col = _asiento - 1;

            reservar_asiento(tab, fil, col);
            mostrartablero(tab);
        }

        else if(opcion == 2){

            cout << "Ingrese la fila (de la A hasta la O)" << endl;
            cin >> _fila;

            _fila = toupper(_fila);

            validacion_filas(_fila);

            cout << "Ingrese el asiento (numero del 1 al 20)" << endl;
            cin >> _asiento;

            validacion_asientos(_asiento);

            int fil = _fila - 'A';
            int col = _asiento - 1;

            cancelar_asiento(tab, fil, col);
            mostrartablero(tab);
            }

    }

    return 0;
}


void menu(){

    cout << "Bienvenido , que accion desea realizar?" << endl;
    cout << "1. Reservar asiento" << endl;
    cout << "2. Cancelar asiento" << endl;

}


int validacion_menu(){

    while(true){

        int accion;

        cin >> accion;

        if(accion > 2 || accion <= 0){

            cout << "Opcion no valida, por favor ingrese una opcion valida (1 o 2)";
        }

        else{

            return accion;
        }


    } 

}

char validacion_filas(char f){

    while(true){

        char validos[15] = {'A', 'B','C','D','E','F','G','H','I','J','K','L','M','N','O'};

        for(int letra = 0; letra < 15; letra++){

            if (validos[letra] == f){

            return f;
            }
        }

        cout << "Fila invalida, por favor ingrese una opcion valida (De la A hasta la O)";
        cin >> f;
        f = toupper(f);
    }
}


int validacion_asientos(int a){

    while(true){

        int n_validos[20] = {1, 2 ,3 ,4 ,5 ,6 , 7, 8 ,9 ,10 ,11 ,12 ,13 ,14 ,15 ,16 ,17 ,18 ,19 ,20};

        for(int indice = 0; indice < 20; indice++){

            if(n_validos[indice] == a){

            return a;
            }
        }
        cout << "Opcion invalida, por favor ingrese una opcion valida (del 1 hasta el 20)";
        cin >> a;
    
    }

}



void mostrartablero(char tab[15][20]){

    for(int a = 0; a < 15 ; a++){

        for(int b = 0; b < 20; b++){

            if(b == 19){

                cout << tab[a][b] << endl;
            }

            else{

                cout << tab[a][b];
            }
        }
    }
}

void reservar_asiento(char tab[15][20], int fila, int asiento){

    if(tab[fila][asiento] != '-'){

        cout << "No se puede reservar en este asiento, alguien mas ya lo reservo, elige otro." << endl;
    }

    else{

        tab[fila][asiento] = '+';

        cout << "Se ha reservado el asiento :  " << char(fila + 'A') << asiento + 1<< " exitosamente!!" << endl;
    }
    
}


void cancelar_asiento(char tab[15][20], int fila, int asiento){

    if(tab[fila][asiento] == '+'){

        tab[fila][asiento] = '-';

        cout << "Se ha cancelado el asiento:  " << char(fila + 'A') << asiento + 1<< " exitosamente!!" << endl;
    }

    else{

        cout << "No se puede cancelar un asiento libre!!" << endl;
    }
}