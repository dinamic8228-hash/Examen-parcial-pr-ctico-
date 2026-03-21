#include <iostream>
#include <string>
using namespace std;

const int MAX = 20;

// Función para registrar estudiantes  //
void registrar(string nombres[], float notas[], int& n) {
    cout << "Cantidad de estudiantes (max 20): ";
    cin >> n;

    if (n > MAX) {
        cout << "Excede el maximo. Se tomaran 20.\n";
        n = MAX;
    }

    cin.ignore(); // limpiar buffer //

    for (int i = 0; i < n; i++) {
        cout << "\nEstudiante #" << i + 1 << endl;

        cout << "Nombre: ";
        getline(cin, nombres[i]);

        do {
            cout << "Calificacion (0-100): ";
            cin >> notas[i];
        } while (notas[i] < 0 || notas[i] > 100);

        cin.ignore();
    }
}

// Función promedio  //
float calcularPromedio(float notas[], int n) {
    float suma = 0;
    for (int i = 0; i < n; i++) {
        suma += notas[i];
    }
    return (n > 0) ? suma / n : 0;
}

// Nota más alta  //
float notaAlta(float notas[], int n) {
    float max = notas[0];
    for (int i = 1; i < n; i++) {
        if (notas[i] > max) {
            max = notas[i];
        }
    }
    return max;
}

// Nota más baja  //
float notaBaja(float notas[], int n) {
    float min = notas[0];
    for (int i = 1; i < n; i++) {
        if (notas[i] < min) {
            min = notas[i];
        }
    }
    return min;
}

// Mostrar aprobados  //
void mostrarAprobados(string nombres[], float notas[], int n) {
    cout << "\nEstudiantes aprobados (>=70):\n";
    for (int i = 0; i < n; i++) {
        if (notas[i] >= 70) {
            cout << nombres[i] << " - " << notas[i] << endl;
        }
    }
}

// Menú  //
int main() {
    string nombres[MAX];
    float notas[MAX];
    int n = 0;
    int opcion;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Registrar estudiantes\n";
        cout << "2. Mostrar promedio\n";
        cout << "3. Mostrar nota mas alta\n";
        cout << "4. Mostrar nota mas baja\n";
        cout << "5. Mostrar aprobados\n";
        cout << "6. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            registrar(nombres, notas, n);
            break;

        case 2:
            cout << "Promedio: " << calcularPromedio(notas, n) << endl;
            break;

        case 3:
            if (n > 0)
                cout << "Nota mas alta: " << notaAlta(notas, n) << endl;
            else
                cout << "No hay datos.\n";
            break;

        case 4:
            if (n > 0)
                cout << "Nota mas baja: " << notaBaja(notas, n) << endl;
            else
                cout << "No hay datos.\n";
            break;

        case 5:
            mostrarAprobados(nombres, notas, n);
            break;

        case 6:
            cout << "Saliendo...\n";
            break;

        default:
            cout << "Opcion invalida.\n";
        }

    } while (opcion != 6);

    return 0;
}