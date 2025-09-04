#include <iostream>
using namespace std;

class Hora {
private:
    int hora;
    int minuto;
    int segundo;

public:
    Hora(int h, int m, int s) : hora(h), minuto(m), segundo(s) {}
    int obtenerHora() const { return hora; }
    int obtenerMinuto() const { return minuto; }
    int obtenerSegundo() const { return segundo; }
    void establecerHora(int h) { hora = h; }
    void establecerMinuto(int m) { minuto = m; }
    void establecerSegundo(int s) { segundo = s; }
    void mostrarHora() const { cout << hora << ":" << minuto << ":" << segundo << endl; }
};

int main() {
    Hora hora(10, 30, 45);
    cout << "Hora inicial: ";
    hora.mostrarHora();
    hora.establecerHora(15);
    hora.establecerMinuto(45);
    cout << "Hora actualizada: ";
    hora.mostrarHora();
    return 0;
}
