#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct Contacto {
    string nombre;
    string telefono;
    string correo;
    string categoria;
    int edad;
    bool favorito;
};

vector<Contacto> agenda;

void registrar() {
    Contacto c;

    cout << "\n=== REGISTRAR CONTACTO ===\n";

    cout << "Nombre: ";
    getline(cin, c.nombre);

    cout << "Telefono: ";
    getline(cin, c.telefono);

    cout << "Correo: ";
    getline(cin, c.correo);

    cout << "Edad: ";
    cin >> c.edad;
    cin.ignore();

    cout << "Categoria (Familia/Trabajo/Otro): ";
    getline(cin, c.categoria);

    int op;
    cout << "Es favorito? 1.Si  2.No: ";
    cin >> op;
    cin.ignore();

    c.favorito = (op == 1);

    agenda.push_back(c);

    cout << "\nContacto registrado correctamente.\n";
}

void mostrar() {
    cout << "\n=== LISTA DE CONTACTOS ===\n";

    if (agenda.empty()) {
        cout << "No hay contactos registrados.\n";
        return;
    }

    for (const auto& c : agenda) {
        cout << "\nNombre: " << c.nombre;
        cout << "\nTelefono: " << c.telefono;
        cout << "\nCorreo: " << c.correo;
        cout << "\nEdad: " << c.edad;
        cout << "\nCategoria: " << c.categoria;
        cout << "\nFavorito: "
             << (c.favorito ? "Si" : "No");
        cout << "\n-------------------------\n";
    }
}

void buscar() {
    string nombre;
    cout << "\nNombre a buscar: ";
    getline(cin, nombre);

    bool encontrado = false;

    for (const auto& c : agenda) {
        if (c.nombre == nombre) {
            cout << "\nContacto encontrado: "
                 << c.nombre << endl;
            cout << "Telefono: " << c.telefono << endl;
            cout << "Correo: " << c.correo << endl;
            encontrado = true;
        }
    }

    if (!encontrado)
        cout << "Contacto no encontrado.\n";
}

void reporte() {
    int familia = 0, trabajo = 0, otro = 0;
    int favoritos = 0;

    for (const auto& c : agenda) {
        if (c.categoria == "Familia") familia++;
        else if (c.categoria == "Trabajo") trabajo++;
        else otro++;

        if (c.favorito) favoritos++;
    }

    cout << "\n=== REPORTE ESTADISTICO ===\n";
    cout << "Familia: " << familia << endl;
    cout << "Trabajo: " << trabajo << endl;
    cout << "Otros: " << otro << endl;
    cout << "Favoritos: " << favoritos << endl;
    cout << "Total de contactos: "
         << agenda.size() << endl;
}

int main() {
    int opcion;

    do {
        cout << "\n============================\n";
        cout << "      AGENDA TELEFONICA\n";
        cout << "============================\n";
        cout << "1. Registrar contacto\n";
        cout << "2. Mostrar contactos\n";
        cout << "3. Buscar contacto\n";
        cout << "4. Reporte estadistico\n";
        cout << "5. Salir\n";
        cout << "Seleccione una opcion: ";

        if (!(cin >> opcion)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Ingrese una opcion numerica.\n";
            continue;
        }

        cin.ignore();

        switch (opcion) {
            case 1: registrar(); break;
            case 2: mostrar(); break;
            case 3: buscar(); break;
            case 4: reporte(); break;
            case 5:
                cout << "Gracias por utilizar la agenda.\n";
                break;
            default:
                cout << "Opcion incorrecta.\n";
        }

    } while (opcion != 5);

    return 0;
}