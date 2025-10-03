#include <iostream>
#include <string>
using namespace std;

int main() {
    string usuario, clave;
    string userValido = "admin";   // usuario válido
    string passValida = "1234";    // contraseña válida
    int intentos = 0;
    bool login = false;

    // --- LOGIN con 3 intentos ---
    while (intentos < 3 && !login) {
        cout << "Usuario: ";
        cin >> usuario;
        cout << "Clave: ";
        cin >> clave;

        if (usuario == userValido && clave == passValida) {
            login = true;
            cout << "\n*** Bienvenido " << usuario << " ***\n\n";
        } else {
            intentos++;
            cout << "Credenciales incorrectas. Intento " << intentos << " de 3.\n";
        }
    }

    if (!login) {
        cout << "Acceso denegado. Se acabaron los intentos.\n";
        return 0; // Termina el programa
    }

    // --- MENÚ DE CALCULADORA ---
    int opcion;
    do {
        cout << "\n--- MENU CALCULADORA ---\n";
        cout << "1. Sumar\n";
        cout << "2. Restar\n";
        cout << "3. Multiplicar\n";
        cout << "4. Dividir\n";
        cout << "5. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion >= 1 && opcion <= 4) {
            double a, b, resultado;
            cout << "Ingrese el primer numero: ";
            cin >> a;
            cout << "Ingrese el segundo numero: ";
            cin >> b;

            if (opcion == 1) {
                resultado = a + b;
                cout << "Resultado: " << resultado << endl;
            } else if (opcion == 2) {
                resultado = a - b;
                cout << "Resultado: " << resultado << endl;
            } else if (opcion == 3) {
                resultado = a * b;
                cout << "Resultado: " << resultado << endl;
            } else if (opcion == 4) {
                if (b == 0) {
                    cout << "Error: no se puede dividir entre cero.\n";
                } else {
                    resultado = a / b;
                    cout << "Resultado: " << resultado << endl;
                }
            }
        } else if (opcion != 5) {
            cout << "Opcion invalida. Intente de nuevo.\n";
        }

    } while (opcion != 5);

    cout << "\nGracias por usar la calculadora. Adios!\n";
    return 0;
}

