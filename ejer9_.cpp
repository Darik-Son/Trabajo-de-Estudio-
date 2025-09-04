#include <iostream>
#include <string>
using namespace std;

class Libro {
private:
    string titulo;
    string autor;
    string isbn;
    double precio;

public:
    Libro(string t, string a, string i, double p) : titulo(t), autor(a), isbn(i), precio(p) {}
    string obtenerTitulo() const { return titulo; }
    string obtenerAutor() const { return autor; }
    string obtenerIsbn() const { return isbn; }
    double obtenerPrecio() const { return precio; }
    void establecerTitulo(string t) { titulo = t; }
    void establecerAutor(string a) { autor = a; }
    void establecerIsbn(string i) { isbn = i; }
    void establecerPrecio(double p) { precio = p; }
};

int main() {
    Libro libro("C++ Programming", "Bjarne Stroustrup", "1234567890", 45.99);
    cout << "Título: " << libro.obtenerTitulo() << ", Autor: " << libro.obtenerAutor()
              << ", ISBN: " << libro.obtenerIsbn() << ", Precio: $" << libro.obtenerPrecio() << endl;
    libro.establecerPrecio(49.99);
    cout << "Nuevo precio: $" << libro.obtenerPrecio() << endl;
    return 0;
}
