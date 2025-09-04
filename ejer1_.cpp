#include <iostream>
using namespace std;

class CuentaBancaria {
private:
    int numeroCuenta;
    double saldo;

public:
    CuentaBancaria(int numCuenta, double saldoInicial) : numeroCuenta(numCuenta), saldo(saldoInicial) {}
    int obtenerNumeroCuenta() const { return numeroCuenta; }
    double obtenerSaldo() const { return saldo; }
    void depositar(double cantidad) { saldo += cantidad; }
    void retirar(double cantidad) {
        if (saldo >= cantidad) {
            saldo -= cantidad;
        } else {
           cout << "Saldo insuficiente!" <<endl;
        }
    }
};

int main() {
    CuentaBancaria cuenta(12345, 1000.0);
   cout << "Cuenta: " << cuenta.obtenerNumeroCuenta() << ", Saldo inicial: " << cuenta.obtenerSaldo() <<endl;
    cuenta.depositar(500.0);
   cout << "Saldo tras depósito: " << cuenta.obtenerSaldo() <<endl;
    cuenta.retirar(300.0);
   cout << "Saldo tras retiro: " << cuenta.obtenerSaldo() <<endl;
    return 0;
}

