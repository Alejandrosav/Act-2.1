// Nombre: Alejandro Sandoval
// ID: 00625910
// Carrera: Ing. En tecnologias de la informacion

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double Num1, Num2;
    cout << "Digite Numero 1: ";
    cin >> Num1;
    cout << "Digite Numero 2: ";
    cin >> Num2;
    double Raiz_Cuad = pow((Num1 * Num2 / 2), 1.0/2.0);
    double Raiz_Cub = pow(((pow(Num1, 2) + pow(Num2, 3)) / 4 * 3), 1.0/3.0);
    cout << "La raiz cuadrada es: " << Raiz_Cuad << endl;
    cout << "La raiz cubica es: " << Raiz_Cub << endl;
    return 0;
}