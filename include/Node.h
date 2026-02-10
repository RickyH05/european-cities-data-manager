//Ricardo Salido Navarro 626473
#include <iostream>
using namespace std;

template <class T>
class LinkedListT;

template <class T>
class Node {
    friend class LinkedListT<T>;
private:
    T data;
    int weight; 
    Node *next;

public:
    Node(T dato, int w = 0) {
        data = dato;
        weight = w;
        next = nullptr;
    }
};