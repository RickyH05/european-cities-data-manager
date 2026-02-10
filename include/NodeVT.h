//Ricardo Salido Navarro 626473
#include "Node.h"

template <class T>
class LinkedListT;

template <class T>
class NodeVT {
    friend class LinkedListT<T>;
private:
    T dato;
    NodeVT<T> *next;
    Node<T> *adj;

public:
    NodeVT(T datoP) {
        dato = datoP;
        next = nullptr;
        adj = nullptr;
    }
};