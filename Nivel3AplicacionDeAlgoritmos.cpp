/* ejercicio 41 - ordenamiento burbuja ascendente */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int v[50];
    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (v[j] > v[j + 1]) {
                int temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }

    cout << "vector ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 42 - ordenamiento burbuja descendente */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int v[50];
    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (v[j] < v[j + 1]) {
                int temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }

    cout << "vector ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 43 - ordenamiento por seleccion */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int v[50];
    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    for (int i = 0; i < n - 1; i++) {
        int indiceMenor = i;
        for (int j = i + 1; j < n; j++) {
            if (v[j] < v[indiceMenor]) {
                indiceMenor = j;
            }
        }
        int temp = v[i];
        v[i] = v[indiceMenor];
        v[indiceMenor] = temp;
    }

    cout << "vector ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 44 - ordenamiento por insercion */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int v[50];
    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    for (int i = 1; i < n; i++) {
        int actual = v[i];
        int j = i - 1;
        while (j >= 0 && v[j] > actual) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = actual;
    }

    cout << "vector ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 45 - busqueda binaria */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N (arreglo ya ordenado): ";
    cin >> n;

    int v[50];
    cout << "ingresa " << n << " numeros enteros ordenados: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int x;
    cout << "ingresa el valor X a buscar: ";
    cin >> x;

    int izq = 0, der = n - 1;
    int posicion = -1;

    while (izq <= der) {
        int medio = (izq + der) / 2;
        if (v[medio] == x) {
            posicion = medio;
            break;
        } else if (v[medio] < x) {
            izq = medio + 1;
        } else {
            der = medio - 1;
        }
    }

    if (posicion != -1) {
        cout << "Posicion = " << posicion << endl;
    } else {
        cout << "No encontrado" << endl;
    }

    return 0;
}

/* ejercicio 46 - mediana de un conjunto */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int v[50];
    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    // se ordena con burbuja, sin std::sort
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (v[j] > v[j + 1]) {
                int temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }

    double mediana;
    if (n % 2 == 0) {
        mediana = (v[n / 2 - 1] + v[n / 2]) / 2.0;
    } else {
        mediana = v[n / 2];
    }

    cout << "Mediana = " << mediana << endl;

    return 0;
}

/* ejercicio 47 - moda */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int v[50];
    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int moda = v[0];
    int mejorFrecuencia = 0;

    for (int i = 0; i < n; i++) {
        int frecuencia = 0;
        for (int j = 0; j < n; j++) {
            if (v[j] == v[i]) frecuencia++;
        }

        // en caso de empate se conserva el menor valor
        if (frecuencia > mejorFrecuencia ||
            (frecuencia == mejorFrecuencia && v[i] < moda)) {
            mejorFrecuencia = frecuencia;
            moda = v[i];
        }
    }

    cout << "Moda = " << moda << "; Frecuencia = " << mejorFrecuencia << endl;

    return 0;
}

/* ejercicio 48 - rango y amplitud */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int v[50];
    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int minimo = v[0];
    int maximo = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] < minimo) minimo = v[i];
        if (v[i] > maximo) maximo = v[i];
    }

    cout << "Minimo = " << minimo
         << "; Maximo = " << maximo
         << "; Amplitud = " << (maximo - minimo) << endl;

    return 0;
}

/* ejercicio 49 - valores mayores que el promedio */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int v[50];
    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    double suma = 0;
    for (int i = 0; i < n; i++) {
        suma += v[i];
    }
    double promedio = suma / n;

    cout << "Promedio = " << promedio << "; Mayores: ";
    for (int i = 0; i < n; i++) {
        if (v[i] > promedio) {
            cout << v[i] << " ";
        }
    }
    cout << endl;

    return 0;
}

/* ejercicio 50 - elemento mas cercano al promedio */
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int v[50];
    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    double suma = 0;
    for (int i = 0; i < n; i++) {
        suma += v[i];
    }
    double promedio = suma / n;

    int masCercano = v[0];
    double menorDistancia = fabs(v[0] - promedio);

    for (int i = 1; i < n; i++) {
        double distancia = fabs(v[i] - promedio);
        if (distancia < menorDistancia) {
            menorDistancia = distancia;
            masCercano = v[i];
        }
    }

    cout << "Promedio = " << promedio << "; Mas cercano = " << masCercano << endl;

    return 0;
}