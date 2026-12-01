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

    switch (choice) {
        case 1:
            std::cout << "Название: ";
            std::getline(std::cin, name);
            std::cout << "ФИО владельца: ";
            std::getline(std::cin, owner);
            std::cout << "Тип инструмента: ";
            std::getline(std::cin, extra);
            std::cout << "Стоимость: ";
            if (!(std::cin >> price)) {
                std::cin.clear();
                std::cin.ignore(
                    std::numeric_limits<std::streamsize>::max(), '\n'
                );
                std::cout << "Некорректная стоимость.\n";
                break;
            }
            std::cout << "Количество: ";
            if (!(std::cin >> quantity)) {
                std::cin.clear();
                std::cin.ignore(
                    std::numeric_limits<std::streamsize>::max(), '\n'
                );
                std::cout << "Некорректное количество.\n";
                break;
            }
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            orchestra.addInstrument(
                new Percussion(name, owner, price, quantity, extra)
            );
            break;

        case 2:
            std::cout << "Название: ";
            std::getline(std::cin, name);
            std::cout << "ФИО владельца: ";
            std::getline(std::cin, owner);
            std::cout << "Производитель: ";
            std::getline(std::cin, extra);
            std::cout << "Описание: ";
            std::getline(std::cin, description);
            std::cout << "Стоимость: ";
            if (!(std::cin >> price)) {
                std::cin.clear();
                std::cin.ignore(
                    std::numeric_limits<std::streamsize>::max(), '\n'
                );
                std::cout << "Некорректная стоимость.\n";
                break;
            }
            std::cout << "Количество: ";
            if (!(std::cin >> quantity)) {
                std::cin.clear();
                std::cin.ignore(
                    std::numeric_limits<std::streamsize>::max(), '\n'
                );
                std::cout << "Некорректное количество.\n";
                break;
            }
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            orchestra.addInstrument(
                new StringInstrument(name, owner, price, quantity,
                                     extra, description)
            );
            break;

        case 3:
            std::cout << "Название: ";
            std::getline(std::cin, name);
            std::cout << "ФИО владельца: ";
            std::getline(std::cin, owner);
            std::cout << "Производитель: ";
            std::getline(std::cin, extra);
            std::cout << "Описание дефектов: ";
            std::getline(std::cin, description);
            std::cout << "Стоимость: ";
            if (!(std::cin >> price)) {
                std::cin.clear();
                std::cin.ignore(
                    std::numeric_limits<std::streamsize>::max(), '\n'
                );
                std::cout << "Некорректная стоимость.\n";
                break;
            }
            std::cout << "Количество: ";
            if (!(std::cin >> quantity)) {
                std::cin.clear();
                std::cin.ignore(
                    std::numeric_limits<std::streamsize>::max(), '\n'
                );
                std::cout << "Некорректное количество.\n";
                break;
            }
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            orchestra.addInstrument(
                new WindInstrument(name, owner, price, quantity,
                                   extra, description)
            );
            break;

        case 4:
            orchestra.showAll();
            break;

        case 0:
            std::cout << "Завершение программы.\n";
            break;

        default:
            std::cout << "Нет такого пункта меню.\n";
        }

    } while (choice != 0);

    return 0;
}