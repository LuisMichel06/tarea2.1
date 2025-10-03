#include "listasenlazadas.h"
MyLinkedList::MyLinkedList(){
this->size=0;
this->head=nullptr;
this->tail=nullptr;
}
MyLinkedList::~MyLinkedList(){
    MyNodoLL* current = head;
    MyNodoLL* nextNode;

    while (current != nullptr) {
        nextNode = current->next;
        delete current;
        current = nextNode;
    }
}

int MyLinkedList::length(){
    return this->size;
}
bool MyLinkedList::isEmpty(){
    return this->size==0;
}
int MyLinkedList::first(){
    if(this->size==0){
        throw("la lista esta vacia");
    }
    return this->head->datos;
}
int MyLinkedList::last(){
    if(this->size==0){
        throw("la lista esta vacia");
    }
    return this->tail->datos;
}
int MyLinkedList::getAt(int pos){
    if(pos>size){
        throw("posicion invalida");
    }
    int contador=0;
    MyNodoLL* current=this->head;
    while(contador<pos){
        current=current->next;
        contador++;
    }
    return current->datos;
}
void MyLinkedList::insertFirst(int datos){
    MyNodoLL* nuevoNodo=new MyNodoLL(datos);
    nuevoNodo->next=this->head;
    this->head=nuevoNodo;
    if(this->size==0){
        this->tail=nuevoNodo;
    }
    this->size++;
}
void MyLinkedList::insertLast(int datos){
    MyNodoLL* nuevoNodo = new MyNodoLL(datos);
    if (head == nullptr) {
        head = nuevoNodo;
        tail = nuevoNodo;
    } else {
        MyNodoLL* current = head;
        while(current->next != nullptr) {
            current = current->next;
        }
        current->next = nuevoNodo;
        tail = nuevoNodo;
    }
    size++;
}
void MyLinkedList::insertAt(int pos, int datos){
    if(pos<0 || pos>this->size){
        throw("posicion invalida");
    }
    MyNodoLL* nuevoNodo=new MyNodoLL(datos);
    MyNodoLL* current=this->head;

    if(pos==0){
        nuevoNodo->next=this->head;
        this->head=nuevoNodo;
    } else {
        int contador=0;
        while(contador<pos-1){
            current=current->next;
            contador++;
        }
        nuevoNodo->next=current->next;
        current->next=nuevoNodo;
    }
    this->size++;   
}
void MyLinkedList::setAt(int pos, int datos){
    if(pos<0 || pos>=this->size){
        throw("posicion invalida");
    }
    MyNodoLL* current=this->head;
    int contador=0;
    while(contador<pos){
        current=current->next;
        contador++;
    }
    current->datos=datos;
}
void MyLinkedList::removeFirst(){
    MyNodoLL*eliminar;
    if(head==nullptr){
        throw("la lista esta vacia");
    } else {
        eliminar=head;
        head=head->next;
        delete eliminar;
        size--;
        if(size==0){
            tail=nullptr;
        }
    }    
}
void MyLinkedList::removeLast(){
    MyNodoLL* current, *eliminar;
    current = head;
    if (head == nullptr) {
        throw("la lista esta vacia");
    } if (current->next == nullptr) {
        eliminar = current;
        head = nullptr;
    } else {
        while (current->next->next != nullptr){
            current = current->next;
    }
            eliminar = current->next;
            current->next = nullptr;
            tail = current;
        }
        delete eliminar;
        size--;
}
void MyLinkedList::removeAt(int pos){
    if(pos<0 || pos>=this->size){
        throw("posicion invalida");
    }
    if (pos==0){
        removeFirst();
    } else if (pos==this->size-1){
        removeLast();
    } else {
        MyNodoLL* current=this->head;
        MyNodoLL* eliminar;
        int contador=0;
        while(contador<pos-1){
            current=current->next;
            contador++;
        }
        eliminar=current->next;
        current->next=eliminar->next;
        delete eliminar;
        size--;
    }
}
ostream& operator<<(ostream& os, const MyLinkedList& II){
    MyNodoLL* current = II.head;
    while (current != nullptr) {
        os << current->datos;
        if (current->next != nullptr)
            os << ",";
        current = current->next;
    }
    return os;
}