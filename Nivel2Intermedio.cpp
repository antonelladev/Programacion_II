/* ejercicio 20 - copiar un vector */
#include <iostream>
using namespace std;

int main() {
    int v[6];
    int copia[6];

    cout << "ingresa 6 numeros enteros: " << endl;
    for (int i = 0; i < 6; i++) {
        cin >> v[i];
    }

    for (int i = 0; i < 6; i++) {
        copia[i] = v[i];
    }

    cout << "Copia: ";
    for (int i = 0; i < 6; i++) {
        cout << copia[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 21 - intercambiar primero y ultimo */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N (2 a 50): ";
    cin >> n;

    int v[50];
    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int temp = v[0];
    v[0] = v[n - 1];
    v[n - 1] = temp;

    cout << "vector con primero y ultimo intercambiados: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 22 - rotar una posicion a la derecha */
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

    int ultimo = v[n - 1];
    for (int i = n - 1; i > 0; i--) {
        v[i] = v[i - 1];
    }
    v[0] = ultimo;

    cout << "vector rotado a la derecha: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 23 - rotar una posicion a la izquierda */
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

    int primero = v[0];
    for (int i = 0; i < n - 1; i++) {
        v[i] = v[i + 1];
    }
    v[n - 1] = primero;

    cout << "vector rotado a la izquierda: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 24 - separar pares e impares */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int v[50];
    int pares[50], impares[50];
    int cp = 0, ci = 0;

    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    for (int i = 0; i < n; i++) {
        if (v[i] % 2 == 0) {
            pares[cp] = v[i];
            cp++;
        } else {
            impares[ci] = v[i];
            ci++;
        }
    }

    cout << "Pares: ";
    for (int i = 0; i < cp; i++) {
        cout << pares[i] << " ";
    }

    cout << "\nImpares: ";
    for (int i = 0; i < ci; i++) {
        cout << impares[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 25 - sumar dos vectores */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int a[50], b[50], c[50];

    cout << "ingresa los " << n << " valores de A: " << endl;
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "ingresa los " << n << " valores de B: " << endl;
    for (int i = 0; i < n; i++) cin >> b[i];

    for (int i = 0; i < n; i++) {
        c[i] = a[i] + b[i];
    }

    cout << "C: ";
    for (int i = 0; i < n; i++) {
        cout << c[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 26 - restar dos vectores */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int a[50], b[50], c[50];

    cout << "ingresa los " << n << " valores de A: " << endl;
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "ingresa los " << n << " valores de B: " << endl;
    for (int i = 0; i < n; i++) cin >> b[i];

    for (int i = 0; i < n; i++) {
        c[i] = a[i] - b[i];
    }

    cout << "C: ";
    for (int i = 0; i < n; i++) {
        cout << c[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 27 - producto escalar */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int a[50], b[50];

    cout << "ingresa los " << n << " valores de A: " << endl;
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "ingresa los " << n << " valores de B: " << endl;
    for (int i = 0; i < n; i++) cin >> b[i];

    int producto = 0;
    for (int i = 0; i < n; i++) {
        producto += a[i] * b[i];
    }

    cout << "Producto escalar = " << producto << endl;

    return 0;
}

/* ejercicio 28 - diferencia entre maximo y minimo */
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

    int mayor = v[0];
    int menor = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] > mayor) mayor = v[i];
        if (v[i] < menor) menor = v[i];
    }

    cout << "Diferencia = " << (mayor - menor) << endl;

    return 0;
}

/* ejercicio 29 - segundo mayor distinto */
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

    int mayor = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] > mayor) mayor = v[i];
    }

    bool existe = false;
    int segundoMayor = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] != mayor) {
            if (!existe || v[i] > segundoMayor) {
                segundoMayor = v[i];
                existe = true;
            }
        }
    }

    if (existe) {
        cout << "Segundo mayor = " << segundoMayor << endl;
    } else {
        cout << "No existe un segundo mayor distinto" << endl;
    }

    return 0;
}

/* ejercicio 30 - segundo menor distinto */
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

    int menor = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] < menor) menor = v[i];
    }

    bool existe = false;
    int segundoMenor = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] != menor) {
            if (!existe || v[i] < segundoMenor) {
                segundoMenor = v[i];
                existe = true;
            }
        }
    }

    if (existe) {
        cout << "Segundo menor = " << segundoMenor << endl;
    } else {
        cout << "No existe un segundo menor distinto" << endl;
    }

    return 0;
}

/* ejercicio 31 - frecuencia de cada elemento */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int v[50];
    bool contado[50] = {false};

    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    for (int i = 0; i < n; i++) {
        if (contado[i]) continue;

        int frecuencia = 1;
        for (int j = i + 1; j < n; j++) {
            if (v[j] == v[i]) {
                frecuencia++;
                contado[j] = true;
            }
        }

        cout << v[i] << " -> " << frecuencia;
        if (i < n - 1) cout << "; ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 32 - eliminar logicamente un elemento por posicion */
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

    int p;
    cout << "ingresa la posicion P a eliminar: ";
    cin >> p;

    for (int i = p; i < n - 1; i++) {
        v[i] = v[i + 1];
    }
    n--; // se reduce el tamano logico

    cout << "vector resultante: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 33 - insertar un elemento en una posicion */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int v[51]; // se deja capacidad extra para la insercion
    cout << "ingresa " << n << " numeros enteros: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int x, p;
    cout << "ingresa el valor X a insertar: ";
    cin >> x;
    cout << "ingresa la posicion P donde insertar: ";
    cin >> p;

    for (int i = n; i > p; i--) {
        v[i] = v[i - 1];
    }
    v[p] = x;
    n++; // el tamano logico crece en uno

    cout << "vector resultante: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 34 - eliminar todas las apariciones de X */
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

    int x;
    cout << "ingresa el valor X a eliminar: ";
    cin >> x;

    int nuevoTamano = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] != x) {
            v[nuevoTamano] = v[i]; // se compacta en el mismo arreglo
            nuevoTamano++;
        }
    }
    n = nuevoTamano;

    cout << "vector resultante: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 35 - compactar ceros al final */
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

    int pos = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] != 0) {
            v[pos] = v[i];
            pos++;
        }
    }
    for (int i = pos; i < n; i++) {
        v[i] = 0;
    }

    cout << "vector resultante: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 36 - eliminar duplicados conservando primera aparicion */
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

    int resultado[50];
    int total = 0;

    for (int i = 0; i < n; i++) {
        bool yaExiste = false;
        for (int j = 0; j < total; j++) {
            if (resultado[j] == v[i]) {
                yaExiste = true;
                break;
            }
        }
        if (!yaExiste) {
            resultado[total] = v[i];
            total++;
        }
    }

    cout << "vector sin duplicados: ";
    for (int i = 0; i < total; i++) {
        cout << resultado[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 37 - comprobar si esta ordenado ascendentemente */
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

    bool ordenado = true;
    for (int i = 0; i < n - 1; i++) {
        if (v[i] > v[i + 1]) {
            ordenado = false;
            break;
        }
    }

    cout << "Ordenado ascendentemente: " << (ordenado ? "SI" : "NO") << endl;

    return 0;
}

/* ejercicio 38 - comprobar si esta ordenado descendentemente */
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

    bool ordenado = true;
    for (int i = 0; i < n - 1; i++) {
        if (v[i] < v[i + 1]) {
            ordenado = false;
            break;
        }
    }

    cout << "Ordenado descendentemente: " << (ordenado ? "SI" : "NO") << endl;

    return 0;
}

/* ejercicio 39 - invertir el vector in situ */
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

    int izq = 0, der = n - 1;
    while (izq < der) {
        int temp = v[izq];
        v[izq] = v[der];
        v[der] = temp;
        izq++;
        der--;
    }

    cout << "vector invertido: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/* ejercicio 40 - comparar dos vectores */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ingresa el tamano N: ";
    cin >> n;

    int a[50], b[50];

    cout << "ingresa los " << n << " valores de A: " << endl;
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "ingresa los " << n << " valores de B: " << endl;
    for (int i = 0; i < n; i++) cin >> b[i];

    bool iguales = true;
    for (int i = 0; i < n; i++) {
        if (a[i] != b[i]) {
            iguales = false;
            break;
        }
    }

    cout << "Iguales: " << (iguales ? "SI" : "NO") << endl;

    return 0;
}