#include <iostream>
using namespace std;

class Rectangulo {
private:
    double longitud;
    double ancho;

public:
    Rectangulo(double l, double w) : longitud(l), ancho(w) {}
    double obtenerLongitud() const { return longitud; }
    double obtenerAncho() const { return ancho; }
    void establecerLongitud(double l) { longitud = l; }
    void establecerAncho(double w) { ancho = w; }
    double calcularArea() const { return longitud * ancho; }
    double calcularPerimetro() const { return 2 * (longitud + ancho); }
};

int main() {
    Rectangulo rectangulo(10.0, 5.0);
    cout << "Área: " << rectangulo.calcularArea() << ", Perímetro: " << rectangulo.calcularPerimetro() << endl;
    rectangulo.establecerLongitud(15.0);
    cout << "Nueva área: " << rectangulo.calcularArea() << ", Nuevo perímetro: " << rectangulo.calcularPerimetro() << endl;
    return 0;
}
