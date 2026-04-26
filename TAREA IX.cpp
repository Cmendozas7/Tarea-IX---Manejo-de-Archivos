#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Prototipos de funciones
void mostrarMenu();
void guardarUsuario();
void mostrarUsuarios();

int main() {
    int opcion;

    do {
        mostrarMenu();
        cin >> opcion;
        cin.ignore(); // Limpia el buffer del teclado

        switch (opcion) {
            case 1:
                guardarUsuario();
                break;

            case 2:
                mostrarUsuarios();
                break;

            case 3:
                cout << "\nSaliendo del programa...\n";
                break;

            default:
                cout << "\nOpcion invalida. Intente nuevamente.\n";
        }

    } while (opcion != 3);

    return 0;
}

// Función para mostrar el menú
void mostrarMenu() {
    cout << "\n========= MENU =========\n";
    cout << "1. Guardar usuario\n";
    cout << "2. Mostrar usuarios\n";
    cout << "3. Salir\n";
    cout << "Seleccione una opcion:\n\n";

    cout << "CREADO POR CARLOS MENDOZA";
}   

// Función para guardar un usuario en el archivo
void guardarUsuario() {
    string nombreCompleto, posicion;
    int edad;

    ofstream archivo("usuarios.txt", ios::app); // Abre el archivo en modo agregar

    if (archivo.fail()) {
        cout << "\nError al abrir el archivo.\n";
        return;
    }

    cout << "\n--- REGISTRO DE USUARIO ---\n";
    cout << "Ingrese el nombre completo: ";
    getline(cin, nombreCompleto);

    cout << "Ingrese la posicion en la empresa: ";
    getline(cin, posicion);

    cout << "Ingrese la edad: ";
    cin >> edad;
    cin.ignore();

    // Guardar en el archivo en formato CSV
    archivo << nombreCompleto << "," << posicion << "," << edad << endl;

    archivo.close();

    cout << "\nUsuario guardado correctamente.\n";
}

// Función para mostrar todos los usuarios guardados
void mostrarUsuarios() {
    ifstream archivo("usuarios.txt");
    string linea;

    if (archivo.fail()) {
        cout << "\nNo se pudo abrir el archivo o no existe.\n";
        return;
    }

    cout << "\n--- LISTA DE USUARIOS ---\n";

    bool hayDatos = false;

    while (getline(archivo, linea)) {
        cout << linea << endl;
        hayDatos = true;
    }

    if (!hayDatos) {
        cout << "No hay usuarios registrados.\n";
    }

    archivo.close();
}