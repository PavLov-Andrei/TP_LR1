#include "instrument.h"

class Orchester {
    private:
        Instrument** instruments;
        int size;
        int capacity;

        void expand();
    
    public:
        Orchester();
        ~Orchester();

        void addInstrument(Instrument* instrument);
        void showAll() const;
};