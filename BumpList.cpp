#include "BumpList.h"

template<class T>
BumpList<T>::BumpList() = default;

template<class T>
BumpList<T>::~BumpList() = default;

template<class T>
void BumpList<T>::clear() {
    left.clear();
    right.clear();
}

template<class T>
void BumpList<T>::transferFrom(BumpList &source) {
    this->left = source.left;
    this->right = source.right;
    this->size = source.size;
    source.clear();
}

template<class T>
void BumpList<T>::advance() {
    if (this->right.length() != 0) {
        T data;
        this->removeRightFront(data);
        this->left.add(data, this->left.length());
    }
}

template<class T>
BumpList<T>& BumpList<T>::operator=(BumpList const& rhs) = default;

template<class T>
void BumpList<T>::moveToStart() {
    for (int i = left.length() - 1; i >= 0; --i) {
        T value = this->left.entry(i).value();
        this->right.add(value, 0);
    }
    this->left.clear();
}

template<class T>
void BumpList<T>::moveToFinish() {
    for (int i = 0; i < right.length(); ++i) {
        T value = this->right.entry(i).value();
        this->left.add(value, left.length());
    }
    this->right.clear();
}

template<class T>
void BumpList<T>::addRightFront(T &x) {
this->right.add(x, 0);
}

template<class T>
void BumpList<T>::removeRightFront(T &x) {
this->right.remove(x, 0);
}



template<class T>
void BumpList<T>::replaceRightFront(T &x) {
    if (this->right.length() != 0) {
        T temp;
        this->right.remove(temp, 0);
        this->right.add(x, 0);
        x = temp;
    }
}

template<class T>
void BumpList<T>::swapRights(BumpList &otherS) {
    Sequence<T> temp;
    temp.transferFrom(otherS.right);
    otherS.right.transferFrom(this->right);
    this->right.transferFrom(temp);
}

template<class T>
int BumpList<T>::leftLength() {
   return left.length();
}

template<class T>
int BumpList<T>::rightLength() {
   return right.length();
}


template<class T>
std::optional<T> BumpList<T>::rightFront() {
    return right.entry(0);
}

template<class T>
std::optional<int> BumpList<T>::find(T elementToFind) {
    auto t =  new std::optional<int>();
    for (int i = 0; i<= leftLength(); ++i) {
        if (left.entry(i) == elementToFind) {
            t = left.entry(i);
            return *t;
        }
    }for (int i = 0; i < right.length(); ++i) {
        if (right.entry(i) == elementToFind) {
            t = right.entry(i);
            return *t;
        }
    }
    return *t;
}

template<class T>
std::string BumpList<T>::outputBumpList() {
    std::string leftOutput = "<";
    std::string rightOutput = "<";
    if (this->left.length() == 0) {
        leftOutput += ">";
    }else {
        for (int i = 0; i < this->left.length() - 1; ++i) {
            leftOutput += std::to_string(this->left.entry(i).value());
            leftOutput += ", ";
        }
        leftOutput += std::to_string(this->left.entry(this->left.length() - 1).value());
        leftOutput += ">";
    }

    if (this->right.length() == 0) {
        rightOutput += ">";
    }else {
        for (int i = 0; i < this->right.length() - 1; ++i) {
            rightOutput += std::to_string(this->right.entry(i).value());
            rightOutput += ", ";
        }
        rightOutput += std::to_string(this->right.entry(this->right.length() - 1).value());
        rightOutput += ">";
    }
   return leftOutput += rightOutput;
}
