#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

int fechaANumero(string fecha) {
    int d, m, a;
    char s;
    stringstream ss(fecha);
    ss >> d >> s >> m >> s >> a;
    return a*10000 + m*100 + d;
}

void comprasCliente(string codigoBuscado) {
    ifstream arch("compras.txt");
    string cod, fecha;
    float monto;

    int contador = 0;
    float suma = 0;

    while (arch >> cod >> fecha >> monto) {
        if (cod == codigoBuscado) {
            contador++;
            suma += monto;
        }
    }

    arch.close();  

    cout << "\n--- COMPRAS DEL CLIENTE " << codigoBuscado << " ---\n";
    cout << "Cantidad: " << contador << endl;
    if (contador > 0)
        cout << "Promedio: " << suma / contador << endl;
}

void comprasEnRango(string f1, string f2) {
    ifstream arch("compras.txt");

    string cod, fecha;
    float monto;

    int ini = fechaANumero(f1);
    int fin = fechaANumero(f2);

    cout << "\n--- COMPRAS ENTRE " << f1 << " Y " << f2 << " ---\n";

    while (arch >> cod >> fecha >> monto) {
        int f = fechaANumero(fecha);

        if (f >= ini && f <= fin) {
            cout << cod << "  " << fecha << "  " << monto << endl;
        }
    }

    arch.close(); 
}

void comprasClienteRango(string f1, string f2, string codigoBuscado) {
    ifstream arch("compras.txt");

    string cod, fecha;
    float monto;

    int ini = fechaANumero(f1);
    int fin = fechaANumero(f2);

    cout << "\n--- COMPRAS DE " << codigoBuscado 
         << " ENTRE " << f1 << " Y " << f2 << " ---\n";

    while (arch >> cod >> fecha >> monto) {
        int f = fechaANumero(fecha);

        if (cod == codigoBuscado && f >= ini && f <= fin) {
            cout << cod << "  " << fecha << "  " << monto << endl;
        }
    }

    arch.close(); 
}

int main() {
    comprasCliente("A01");

    comprasEnRango("10/05/2024", "15/05/2024");

    comprasClienteRango("01/06/2024", "30/06/2024", "A01");

    return 0;
}
