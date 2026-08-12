#include <iostream>
using namespace std;

int main() {
    float n1, n2, n3, n4, n5, n6;
    float suma;
    float promedio;

    cin >> n1 >> n2 >> n3 >> n4 >> n5 >> n6;

    suma = n1 + n2 + n3 + n4 + n5 + n6;
    promedio = suma / 6.0;

    cout << "Promedio = " << promedio << endl;

    return 0;
}