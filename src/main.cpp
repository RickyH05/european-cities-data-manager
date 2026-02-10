//Ricardo Salido Navarro 626473
#include <iostream>
#include <fstream>
#include <string>
#include "LinkedList.h" 

using namespace std;

int stringToInt(string s) {
    return stoi(s);
}

int main() {
    LinkedListT<string> redPuertos;
    string nombreArchivo;

    cout << "Ingrese el nombre del archivo (ej. EuropeCities.csv): ";
    cin >> nombreArchivo;

    ifstream archivo(nombreArchivo);
    if (!archivo.is_open()) {
        cerr << "Error al abrir archivo." << endl;
        return 1;
    }

    string linea;
    getline(archivo, linea); 


    while (getline(archivo, linea)) {
        if (linea.empty()) continue;

        int posC1 = linea.find(',');
        string ciudadA = linea.substr(0, posC1);

        int posC2 = linea.find(',', posC1 + 1);
        string ciudadB = linea.substr(posC1 + 1, posC2 - (posC1 + 1));

        int posC3 = linea.find(',', posC2 + 1);
        int posC4 = linea.find(',', posC3 + 1);
        
        string distStr = linea.substr(posC3 + 1, posC4 - (posC3 + 1));
        int distancia = stringToInt(distStr);

        if (!redPuertos.exists(ciudadA)) redPuertos.insertLast(ciudadA);
        if (!redPuertos.exists(ciudadB)) redPuertos.insertLast(ciudadB);

        redPuertos.insertAdj(ciudadA, ciudadB, distancia);
    }

    archivo.close();
    cout << "Datos cargados.\n";

    int opcion = 0;
    while (opcion != 2) {
        cout << "\n1. Calcular Ruta\n2. Salir\nOpcion: ";
        cin >> opcion;

        if (opcion == 1) {
            string origen, destino;
            cout << "Origen: "; cin >> origen;
            cout << "Destino: "; cin >> destino;

            if (redPuertos.exists(origen) && redPuertos.exists(destino)) {
                redPuertos.dijkstra(origen, destino);
            } else {
                cout << "Error: Ciudad inexistente." << endl;
            }
        }
    }

    return 0;
}