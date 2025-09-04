#include <iostream>
using namespace std;

class Fecha {
private:
    int dia;
    int mes;
    int año;

public:
    Fecha(int d, int m, int y) : dia(d), mes(m), año(y) {}
    int obtenerDia() const { return dia; }
    int obtenerMes() const { return mes; }
    int obtenerAño() const { return año; }
    void establecerDia(int d) { dia = d; }
    void establecerMes(int m) { mes = m; }
    void establecerAño(int y) { año = y; }
    void mostrarFecha() const {cout << dia << "/" << mes << "/" << año <<endl; }
};

int main() {
    Fecha fecha(18, 11, 2024);
   cout << "Fecha inicial: ";
    fecha.mostrarFecha();
    fecha.establecerDia(19);
    fecha.establecerMes(12);
   cout << "Fecha actualizada: ";
    fecha.mostrarFecha();
    return 0;
}
