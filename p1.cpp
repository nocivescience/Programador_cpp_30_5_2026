#include <iostream>
#include <string>
class Empleado {
    std::string nombre;
    double salario_base;
    public:
    Empleado(std::string nom, double salario): nombre(nom), salario_base(salario) {};
    void imprimir() {
        std::cout << nombre << salario_base<< std::endl;
    }
};
int main() {
    std::cout << "--------- Registro de Personal -----------\n";
    Empleado emp1("Carlitos Ganga", 1000.0);
    emp1.imprimir();
    return 0;
};