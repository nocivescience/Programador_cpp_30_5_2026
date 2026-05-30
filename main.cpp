#include <iostream>
#include <string>

class Empleado {
    protected:
        std::string nombre;
        double salario_base;

    public:
    Empleado(std::string nom, double salario) : nombre(nom), salario_base(salario){}

    virtual ~Empleado() = default;
    std::string get_nombre() const { return nombre; }
    virtual double calcular_pago() const {
        return salario_base;
    }
};