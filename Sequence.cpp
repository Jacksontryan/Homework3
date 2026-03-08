
#include "Sequence.h"
#include <optional>
#include <string>
#include <sstream>
// !!!Do not use the following line!!!.
//using namespace std;
// This is a horrible practice and leads to invisible side effects.
// Instead, use the scope resolution operator :: to prefix std to the method.
// ex. std::cout

template <class T>
Sequence<T>::Sequence ()
{
    head = NULL;
    size = 0;
}

template <class T>
Sequence<T>::~Sequence ()
{
    reclaimAllNodes(head);
}

template <class T>
void Sequence<T>::clear ()
{
    reclaimAllNodes(head);
    head = NULL;
    size = 0;
}

template <class T>
void Sequence<T>::reclaimAllNodes (NodeRecord*& initialP)
{
    if (initialP != NULL) {
        reclaimAllNodes(initialP->next);
        delete (initialP);
    }
}


template <class T>
void Sequence<T>::transferFrom(Sequence& source)
{
    //Nothing to do in this
    std::optional<T> temp;
    clear(); //clears self
    for (int i = 0; i < source.length(); i++)//traverses source
    {
        temp = source.entry(i);
        if(temp != std::nullopt) {
            add(temp.value(), length());//adds source elements to self
        }
    }
    source.clear();//clears source
}

template <class T>
Sequence<T>& Sequence<T>::operator=(const Sequence& rhs) {
   // Todo: must return a Sequence.

    if (this == &rhs) {
        return *this;
    }

    std::optional<T> temp;
    clear(); //clears self
    for (int i = 0; i < rhs.length(); i++)//traverses source
    {
        temp = rhs.entry(i);
        if(temp != std::nullopt) {
            add(temp.value(), length());//adds source elements to self
        }
    }

    return *this;

}


template<class T>
void Sequence<T>::add(T &x, int pos) {
    // Todo: Add x at position pos

    NodeRecord * newNode = new NodeRecord();
    newNode->value = x;
    newNode->next = NULL;

    if (length() == 0) {
        head = newNode;
        size++;
    }

    else if (pos == 0) {
        newNode->next = head;
        head = newNode;
        size++;
    }

    else if (pos < length()){
        NodeRecord * current = head;

        for (int i = 0; i < pos - 1; i++) {
            current = current->next;
        }

        newNode->next = current->next;
        current->next = newNode;
        size++;
    }else if (pos == size) {
        NodeRecord * current = head;
        while (current->next != NULL) {
            current = current->next;
        }
        current->next = newNode;
        size++;
    }

}

template<class T>
void Sequence<T>::remove(T &x, int pos) {
    // Todo: remove element at position pos and place it in x

    NodeRecord * current = head;

    if (pos == 0 && length() != 0) {
        head = head->next;
        x = current->value;
        delete current;
        size--;
    }else if (pos < length()) {
        for (int i = 0; i < pos - 1; i++) {
            current = current->next;
        }
        NodeRecord* toDelete = current->next;
        x = toDelete->value;
        current->next = toDelete->next;
        delete toDelete;
        size--;
    }
}

template<class T>
std::optional<T> Sequence<T>::entry(int pos) const {
    NodeRecord* currentValue = head;

    if (pos >= size || pos < 0) {
        return std::nullopt;
    }
    else {
        // Todo: Take the value at pos and return it. You will need to replace the return here.
        for (int i = 0; i < pos; i++) {
            currentValue = currentValue->next;
        }
        return currentValue->value;
    }

}

template<class T>
int Sequence<T>::length() const {
    return size;
}

template<class T>
std::string Sequence<T>::outputSequence() {
    std::stringstream ss;
    //Todo: build a string(ss) with all the entries of the Sequence.
    //Use insertion operator (<<) to build the string.
    for (int i = 0; i < size; i++) {
        ss << entry(i).value() << " ";
    }
    return ss.str();

}

