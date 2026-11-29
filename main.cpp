#include <iostream>
#include <limits>
#include "orhester.h"

using namespace std;
int main(){
    Orchester orchester;
    int choice;

    do{
        cout << "=== А ЧЕ ДЕЛАТЬ БУДЕМ ===\n";
        cout << "1. Добавить ударный инструмент\n";
        cout << "2. Добавить струнный инструмент\n";
        cout << "3. Добавить духовой инструмент\n";
        cout << "4. Показать все инструменты\n";
        cout << "0. Выход\n";
        cout << "Введите выбор : ";
    }

    if (!(cin >> choice)) {
        std::cout << "Ошибка ввода.\n";
        continue;
    }

    std::string name, owner, extra, description;
    double price;
    int quantity;

    
}