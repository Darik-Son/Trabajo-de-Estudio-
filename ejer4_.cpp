#include <iostream>
using namespace std;

class Circulo {
private:
    double radio;

public:
    Circulo(double r) : radio(r) {}
    double obtenerRadio() const { return radio; }
    void establecerRadio(double r) { radio = r; }
    double calcularArea() const { return 3.14159 * radio * radio; }
    double calcularCircunferencia() const { return 2 * 3.14159 * radio; }
};

int main() {
    Circulo circulo(5.0);
   cout << "Área: " << circulo.calcularArea() << ", Circunferencia: " << circulo.calcularCircunferencia() <<endl;
    circulo.establecerRadio(7.0);
   cout << "Nueva área: " << circulo.calcularArea() << ", Nueva circunferencia: " << circulo.calcularCircunferencia() <<endl;
    return 0;
}
