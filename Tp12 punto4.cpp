#include <iostream>
using namespace std;
class Socio {
private:
    string nombre;
    int antiguedad;
public:
    Socio() {
        cout << "Nombre del socio:";
        cin >> nombre;
        cout << "Antiguedad(anios):";
        cin >> antiguedad;
    }
    int getAntiguedad() { return antiguedad; }
    string getNombre() { return nombre; }
};
class Club {
private:
    Socio socio1, socio2, socio3;
public:
    void mayorAntiguedad() {
        Socio mayor = socio1;
        if(socio2.getAntiguedad() > mayor.getAntiguedad()) mayor = socio2;
        if(socio3.getAntiguedad() > mayor.getAntiguedad()) mayor = socio3;
        cout << "Socio con mayor antiguedad:" << mayor.getNombre() << endl;
    }
};
int main() {
    Club c;
    c.mayorAntiguedad();
    return 0;
}