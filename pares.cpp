#include <iostream>
#include <fstream>
using namespace std;

void mostrar_archivo(string nombre) {
    ifstream archivo(nombre);

    if (!archivo) {
        cout << "No se pudo abrir el archivo: " << nombre << endl;
        return;
    }

    string texto;
    while (getline(archivo, texto)) {
        cout << texto << endl;
    }
}

void clasificar(string nombre_entrada) {
    ifstream entrada(nombre_entrada);
    ofstream pares("pares.txt");
    ofstream impares("impares.txt");

    if (!entrada) {
        cout << "No existe el archivo de entrada." << endl;
        return;
    }

    int numero;

    while (entrada >> numero) {
        if (numero % 2 == 0)
            pares << numero << endl;
        else
            impares << numero << endl;
    }
}

int main() {
    clasificar("numeros.txt");

    cout << "Contenido de pares.txt:" << endl;
    mostrar_archivo("pares.txt");

    cout << endl << "Contenido de impares.txt:" << endl;
    mostrar_archivo("impares.txt");

    return 0;
}
