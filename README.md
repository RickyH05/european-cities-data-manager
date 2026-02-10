# European Cities Data Manager 🌍

A C++ application that implements a custom **Linked List** structure to process, store, and manage information about European cities. The system reads data from a CSV file and allows for efficient data manipulation through a templated Node system.

## 🚀 Key Features
- **Custom Data Structures:** Implementation of `LinkedList`, `Node`, and `NodeVT` from scratch.
- **CSV Data Parsing:** Automated loading of city datasets (Name, Country, Population, etc.).
- **Template-based Design:** Flexible node structure (`NodeVT.h`) to handle different data types.
- **Memory Management:** Efficient use of pointers and dynamic memory for list operations.

## 🛠️ Technical Stack
- **Language:** C++11 or higher.
- **Data Structure:** Singly Linked List.
- **Concepts:** Templates, File Streams (fstream), and OOP.

## 📂 Project Structure
* `src/`: Main application logic.
* `include/`: Header files for the Linked List implementation.
* `data/`: Source CSV files.

## ⚙️ Installation & Usage

1. **Clone the repo:**
   ```bash
   git clone [https://github.com/TuUsuario/european-cities-data-manager.git](https://github.com/TuUsuario/european-cities-data-manager.git)
## ⚠️ Importante: Ubicación del Dataset
Para que el programa funcione correctamente, el archivo `EuropeCities.csv` **debe estar en la misma carpeta que el ejecutable** generado después de compilar. 

Si decides mover el archivo `.csv` a otra carpeta (como `/data`), deberás proporcionar la ruta completa cuando el programa te lo solicite, o modificar la ruta en el código fuente.

**Estructura recomendada para ejecución:**
.
├── main.cpp
├── EuropeCities.csv
├── LinkedList.h
├── Node.h
└── NodeVT.h

## 🛠️ Compilation and Execution

Since the project is organized into folders, use the following command to compile from the root directory:

```bash
g++ -I include src/main.cpp -o city_manager

