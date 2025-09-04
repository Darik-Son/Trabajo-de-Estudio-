#include <iostream>
#include <string>
using namespace std;

class Estudiante {
private:
    string nombre;
    int numeroMatricula;
    double calificaciones;

public:
    Estudiante(string n, int r, double m) : nombre(n), numeroMatricula(r), calificaciones(m) {}
    string obtenerNombre() const { return nombre; }
    int obtenerNumeroMatricula() const { return numeroMatricula; }
    double obtenerCalificaciones() const { return calificaciones; }
    void establecerNombre(string n) { nombre = n; }
    void establecerNumeroMatricula(int r) { numeroMatricula = r; }
    void establecerCalificaciones(double m) { calificaciones = m; }
};

int main() {
    Estudiante estudiante("Juan", 202301, 90.0);
    cout << "Nombre: " << estudiante.obtenerNombre() << ", Matrícula: " << estudiante.obtenerNumeroMatricula() 
              << ", Calificaciones: " << estudiante.obtenerCalificaciones() << endl;
    estudiante.establecerNombre("Carlos");
    estudiante.establecerCalificaciones(95.0);
    cout << "Nombre actualizado: " << estudiante.obtenerNombre() << ", Calificaciones actualizadas: " 
              << estudiante.obtenerCalificaciones() << endl;
    return 0;
}
