#include <iostream>
#include <fstream>
using namespace std;

void mostrarArchivo(const char* nombreArchivo) {
    ifstream arch(nombreArchivo);
    int num;

    if (!arch) {
        cout << "No se pudo abrir el archivo " << nombreArchivo << endl;
        return;
    }

    cout << "\nContenido de " << nombreArchivo << ":\n";
    while (arch >> num) {
        cout << num << endl;
    }

    arch.close();
}

void burbuja(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                // intercambio
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}


int main() {
    ifstream entrada("numeros.txt");

    if (!entrada) {
        cout << "No se pudo abrir numeros.txt" << endl;
        return 1;
    }

    int arr[100];    
    int n = 0;

    // Leer números del archivo
    while (entrada >> arr[n]) {
        n++;
    }
    entrada.close();

    // Mostrar archivo original
    mostrarArchivo("numeros.txt");

    // Ordenar usando burbuja
    burbuja(arr, n);

    // Grabar archivo ordenado
    ofstream salida("ordenados.txt");
    for (int i = 0; i < n; i++) {
        salida << arr[i] << endl;
    }
    salida.close();

    // Mostrar archivo ordenado
    mostrarArchivo("ordenados.txt");

    return 0;
}
