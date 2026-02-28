// Nombre: Alejandro Sandoval
// ID: 00625910
// Carrera: Ing. En tecnologias de la informacion

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double Num;
    cout << "Ingrese numero: ";
    cin >> Num;
    cout << "Cuadrado del numero: " << pow(Num,2) << endl;
    cout << "Cubo del numero: " << pow(Num,3) << endl;
    cout << "Raiz cuadrada del numero: " << sqrt(Num) << endl;
    cout << "Raiz cubica del numero: " << cbrt(Num) << endl;
    return 0;
}