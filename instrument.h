#include <iostream>
#include <string>

using namespace std;

class Instrument {
    protected:
        string name;
        string owner;
        double price;
        int quantity;
    
    public:
        Instrument(const string& name, const string& owner, double price, int quantity) :  name(name), owner(owner), price(price), quantity(quantity) {}

        virtual ~Instrument() = default;

        virtual void print() const = 0;
};

class Udarnichki : public Instrument{
    private:
        string type;
    public:
        Udarnichki(const string& name, const string& owner, double price, int quantity, const string& type) : Instrument(name, owner, price, quantity), type(type) {}
        
        void print() const override{
            cout << "-=[Ударный]=-" << name << "\nТип: " << type << "\nВладелец: " << owner << "\nЦена: " << price << "\nКоличество: " << quantity << endl;
        }
};

class Strunyyy : public Instrument {
    private:
        string proizvod;
        string description;
    public:
        Strunyyy(const string& name, const string& owner, double price, int quanity, const string& proizvod, const string& description) : Instrument(name, owner, price, quantity), proizvod(proizvod), description(description) {}

        void print() const override{
            cout << "-=[Струнный]=- " << name << "\nПроизводитель: " << proizvod << "\nВладелец: " << owner << "\nЦена: " << price << "\nКоличество: " << quantity << "\nОписание " << description << endl;
        }
};

class Wind : public Instrument {
    private:
        string proizvod;
        string defects;
    public:
        Wind(const string& name, const string& owner, double price, int quantity, const string& defects) : Instrument(name, owner, price, quantity), proizvod(proizvod), defects(defects) {};

        void print() const override{
            cout << "-=[Духовой]=-" << name << "/nПроизводитель: " << proizvod << "\nВладелец: " << owner << "\nЦена: " << price << "\nКоличество: " << quantity << "\nДефекты: " << defects << endl;
        }
};