#include <iostream>
using namespace std;
class Vector {
private:
    int vec[5];
public:
    Vector() {
        for(int i = 0; i < 5; i++) {
            cout << "Ingrese un valor: ";
            cin >> vec[i];
        }
        cout << endl;
    }
    void imprimir() {
        for(int i = 0; i < 5; i++)
            cout << vec[i] << " ";
        cout << endl;
    }
    void imprimir(int hasta) {
        for(int i = 0; i < hasta; i++)
            cout << vec[i] << " ";
        cout << endl;
    }
    void imprimir(int desde, int hasta) {
        for(int i = desde; i < hasta; i++)
            cout << vec[i] << " ";
        cout << endl;
    }
};
int main() {
    Vector v;
    v.imprimir();
    v.imprimir(3);
    v.imprimir(1, 4);
    return 0;
}