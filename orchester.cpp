#include "orchester.h"

Orchester::Orchester(): size(0), capacity(2) {
    instruments = new Instrument*[capacity];
}

Orchester::~Orchester(){
    for (int i = 0; i < size; ++i) {
        delete instruments[i];
    }
    delete[] instruments;
}

void Orchester::expand(){
    capacity *= 2;

    Instrument** newArr = new Instrument*[capacity];
    for (int i = 0; i < size; ++i) {
        newArr[i] = instruments[i];
    }

    delete[] instruments;
    instruments = newArr;
}

void Orchester::showAll() const {
    if (size == 0){
        cout << "Оркестр пока без инструментов\n";
        return;
    }
    for (int i = 0; i < size; ++i) {
        instruments[i]->print();
    }
}