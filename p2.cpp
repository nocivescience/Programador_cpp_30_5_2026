#include <iostream>
#include <string>
class Empleado {
    std::string nombre;
    double salario_base;

    public:
    Empleado(std::string nom, double salario): nombre(nom), salario_base(salario) {};
    void impresion() {
        std::cout <<"nombre: "<< nombre << ", y su salario: " << salario_base<< std::endl;
    };
};

int main() {
    std::cout <<"--------REGISTRO DE PERSONAL--------\n" ;
    Empleado emp1("Ricardo", 10000.0);
    emp1.impresion();
    return 0;
};