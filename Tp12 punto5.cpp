#include <iostream>
using namespace std;
class Persona {
protected:
    string nombre;
    int edad;
public:
    void cargar() {
        cout << "Nombre:";
        cin >> nombre;
        cout << "Edad:";
        cin >> edad;
    }
    void imprimir() {
        cout << "Nombre:" << nombre << " - Edad:" << edad << endl;
    }
};
class Empleado : public Persona {
private:
    float sueldo;
public:
    void cargarSueldo() {
        cout << "Sueldo:";
        cin >> sueldo;
    }
    void imprimirSueldo() {
        cout << "Sueldo:$" << sueldo << endl;
    }
};
int main() {
    Persona p;
    p.cargar();
    p.imprimir();
    Empleado e;
    e.cargar();
    e.cargarSueldo();
    e.imprimir();
    e.imprimirSueldo();
    return 0;
}