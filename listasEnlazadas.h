#ifndef LISTASENLAZADAS_H
#define LISTASENLAZADAS_H
#include <iostream>
using namespace std;

struct MyNodoLL {
    int datos;
    MyNodoLL* next;

    MyNodoLL(int datos, MyNodoLL* next) {
        this->datos = datos;
        this->next = next;
    }
    MyNodoLL(int datos) : MyNodoLL(datos, nullptr) {}
};

class MyLinkedList {
    public:
        int size;
        MyNodoLL* head;
        MyNodoLL* tail;
        MyLinkedList();
        ~MyLinkedList();
        int length();
        bool isEmpty();
        int first();
        int last();
        int getAt(int pos);
        void setAt(int pos, int datos);
        void insertFirst(int datos);
        void insertLast(int datos);
        void insertAt(int pos, int datos);
        void removeFirst();
        void removeLast();
        void removeAt(int pos);
        friend ostream& operator<<(ostream& os, const MyLinkedList& II);
};
#endif