#include <iostream>
#include <string>
#include <vector>
using namespace std;

class CuentaBancaria {
private:
    int numeroCuenta;
    double saldo;

public:
    CuentaBancaria(int numCuenta, double saldoInicial) : numeroCuenta(numCuenta), saldo(saldoInicial) {}
    int obtenerNumeroCuenta() const { return numeroCuenta; }
    double obtenerSaldo() const { return saldo; }
    void depositar(double cantidad) {
        if (cantidad > 0) {
            saldo += cantidad;
            cout << "Depósito realizado. Nuevo saldo: " << saldo << endl;
        } else {
            cout << "La cantidad debe ser positiva." << endl;
        }
    }
    void retirar(double cantidad) {
        if (cantidad > 0) {
            if (saldo >= cantidad) {
                saldo -= cantidad;
                cout << "Retiro realizado. Nuevo saldo: " << saldo << endl;
            } else {
                cout << "Saldo insuficiente!" << endl;
            }
        } else {
            cout << "La cantidad debe ser positiva." << endl;
        }
    }
    void mostrarInformacion() const {
        cout << "Número de cuenta: " << numeroCuenta << ", Saldo: " << saldo << endl;
    }
};

class Banco {
private:
    vector<CuentaBancaria> cuentas;

public:
    void agregarCuenta(int numCuenta, double saldoInicial) {
        cuentas.emplace_back(numCuenta, saldoInicial);
        cout << "Cuenta agregada con éxito." << endl;
    }
    void mostrarCuentas() const {
        cout << "Cuentas en el banco:" << endl;
        for (const auto& cuenta : cuentas) {
            cuenta.mostrarInformacion();
        }
    }
    CuentaBancaria* buscarCuenta(int numCuenta) {
        for (auto& cuenta : cuentas) {
            if (cuenta.obtenerNumeroCuenta() == numCuenta) {
                return &cuenta;
            }
        }
        cout << "Cuenta no encontrada." << endl;
        return nullptr;
    }
};

int main() {
    Banco banco;
    banco.agregarCuenta(1001, 500.0);
    banco.agregarCuenta(1002, 1000.0);
    banco.mostrarCuentas();
    CuentaBancaria* cuenta = banco.buscarCuenta(1001);
    if (cuenta) {
        cuenta->depositar(200.0);
        cuenta->retirar(150.0);
        cuenta->mostrarInformacion();
    }
    if (cuenta) {
        cuenta->retirar(1000.0);
    }
    return 0;
}
