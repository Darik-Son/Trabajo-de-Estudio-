 #include <iostream>
#include <string>
using namespace std;

class Persona {
private:
    string nombre;
    int edad;

public:
    Persona(string nombre, int edad) : nombre(nombre), edad(edad) {}
    string get_nombre() const { return nombre; }
    int get_edad() const { return edad; }

    void set_nombre(string nombre) { this->nombre = nombre; }
    void set_edad(int edad) { this->edad = edad; }
};
int main() {
    Persona persona1("Juan", 30);
    cout << "Nombre: " << persona1.get_nombre() << endl;
    cout << "Edad: " << persona1.get_edad() << endl;
    persona1.set_nombre("Pedro");
    persona1.set_edad(34);
    cout << "Nuevo nombre: " << persona1.get_nombre() << endl;
    cout<< "Nueva edad: " <<persona1.get_edad() << endl;
    return 0;
}