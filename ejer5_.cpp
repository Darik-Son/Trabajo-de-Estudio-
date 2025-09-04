#include <iostream>
#include <string>
using namespace std;

class Vehiculo {
private:
    string marca;
    string modelo;
    int año;
    double kilometraje;

public:
    Vehiculo(string m, string mo, int y, double km) : marca(m), modelo(mo), año(y), kilometraje(km) {}
    string obtenerMarca() const { return marca; }
    string obtenerModelo() const { return modelo; }
    int obtenerAño() const { return año; }
    double obtenerKilometraje() const { return kilometraje; }
    void establecerMarca(string m) { marca = m; }
    void establecerModelo(string mo) { modelo = mo; }
    void establecerAño(int y) { año = y; }
    void establecerKilometraje(double km) { kilometraje = km; }
};

int main() {
    Vehiculo vehiculo("Toyota", "Corolla", 2020, 15000.0);
    cout << "Marca: " << vehiculo.obtenerMarca() << ", Modelo: " << vehiculo.obtenerModelo() 
              << ", Año: " << vehiculo.obtenerAño() << ", Kilometraje: " << vehiculo.obtenerKilometraje() << endl;
    vehiculo.establecerKilometraje(20000.0);
    cout << "Kilometraje actualizado: " << vehiculo.obtenerKilometraje() << endl;
    return 0;
}
