//Ricardo Salido Navarro 626473
#include <string>
#include "NodeVT.h"

using namespace std;

template <class T>
class LinkedListT {
private:
    NodeVT<T> *head;
    int size;

    int getIndexFromData(T val, T* mapArr) {
        for(int i=0; i<size; i++) {
            if(mapArr[i] == val) return i;
        }
        return -1;
    }

    void printPathRecursive(int currentIdx, int* parents, T* mapArr) {
        if (currentIdx == -1) return;
        printPathRecursive(parents[currentIdx], parents, mapArr);
        if (parents[currentIdx] != -1) cout << " -> ";
        cout << mapArr[currentIdx];
    }

public:
    LinkedListT() {
        size = 0;
        head = nullptr;
    }

    bool exists(T val) {
        NodeVT<T> *aux = head;
        while (aux != nullptr) {
            if (aux->dato == val) return true;
            aux = aux->next;
        }
        return false;
    }

    void insertLast(T valor) {
        NodeVT<T> *ptrNuevo = new NodeVT<T>(valor);
        if (head == nullptr) {
            head = ptrNuevo;
        } else {
            NodeVT<T> *aux = head;
            while (aux->next != nullptr) {
                aux = aux->next;
            }
            aux->next = ptrNuevo;
        }
        size++;
    }

    void insertAdj(T from, T to, int weight) {
        NodeVT<T> *aux = head;
        while (aux != nullptr && aux->dato != from) {
            aux = aux->next;
        }
        
        if (aux != nullptr) {
            Node<T> *newAdj = new Node<T>(to, weight);
            if (aux->adj == nullptr) {
                aux->adj = newAdj;
            } else {
                Node<T> *temp = aux->adj;
                while (temp->next != nullptr) {
                    temp = temp->next;
                }
                temp->next = newAdj;
            }
        }
    }

    void dijkstra(T startNode, T endNode) {
        if (size == 0) return;

        T* mapData = new T[size];
        NodeVT<T>* aux = head;
        int startIdx = -1, endIdx = -1;

        for (int i = 0; i < size; i++) {
            mapData[i] = aux->dato;
            if (aux->dato == startNode) startIdx = i;
            if (aux->dato == endNode) endIdx = i;
            aux = aux->next;
        }

        if (startIdx == -1 || endIdx == -1) {
            cout << "Error: Ciudad no encontrada." << endl;
            delete[] mapData;
            return;
        }

        const int INF = 999999999;
        int* dist = new int[size];
        bool* visited = new bool[size];
        int* parent = new int[size];

        for (int i = 0; i < size; i++) {
            dist[i] = INF;
            visited[i] = false;
            parent[i] = -1;
        }
        dist[startIdx] = 0;

        for (int i = 0; i < size - 1; i++) {
            int min = INF, u = -1;
            for (int j = 0; j < size; j++) {
                if (!visited[j] && dist[j] <= min) {
                    min = dist[j];
                    u = j;
                }
            }

            if (u == -1 || dist[u] == INF) break;
            visited[u] = true;

            NodeVT<T>* runner = head;
            for (int k = 0; k < u; k++) runner = runner->next;

            Node<T>* neighbor = runner->adj;
            while (neighbor != nullptr) {
                int v = getIndexFromData(neighbor->data, mapData);
                if (v != -1 && !visited[v] && dist[u] != INF && 
                    dist[u] + neighbor->weight < dist[v]) {
                    dist[v] = dist[u] + neighbor->weight;
                    parent[v] = u;
                }
                neighbor = neighbor->next;
            }
        }

        if (dist[endIdx] == INF) {
            cout << "\nNo hay ruta entre " << startNode << " y " << endNode << "." << endl;
        } else {
            cout << "\n--- Ruta Optima ---" << endl;
            cout << "Distancia: " << dist[endIdx] << " millas." << endl;
            cout << "Camino: ";
            printPathRecursive(endIdx, parent, mapData);
            cout << endl;
        }

        delete[] mapData;
        delete[] dist;
        delete[] visited;
        delete[] parent;
    }
};