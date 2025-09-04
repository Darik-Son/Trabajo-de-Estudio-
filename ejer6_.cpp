#include <iostream>
#include <string>
using namespace std;

class Producto {
private:
 string nombre;
    double precio;
    int cantidad;

public:
    Producto(std::string n, double p, int q) : nombre(n), precio(p), cantidad(q) {}
 string obtenerNombre() const { return nombre; }
    double obtenerPrecio() const { return precio; }
    int obtenerCantidad() const { return cantidad; }
    void establecerNombre(std::string n) { nombre = n; }
    void establecerPrecio(double p) { precio = p; }
    void establecerCantidad(int q) { cantidad = q; }
    double calcularPrecioTotal() const { return precio * cantidad; }
};

int main() {
    Producto producto("Manzanas", 1.5, 10);
 cout << "Producto: " << producto.obtenerNombre() << ", Precio unitario: $" << producto.obtenerPrecio()
              << ", Cantidad: " << producto.obtenerCantidad() << ", Total: $" << producto.calcularPrecioTotal() << std::endl;
    producto.establecerCantidad(15);
 cout << "Nuevo total: $" << producto.calcularPrecioTotal() << std::endl;
    return 0;
}
