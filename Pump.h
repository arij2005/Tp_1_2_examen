#ifndef PUMP_H
#define PUMP_H

#include "Equipment.h"

class Pump: public Equipment
{
private:
    int impellerCount;

public:
    Pump();
    Pump(string, string, string, string, int, double, double, bool, int);
    virtual ~Pump();

    virtual string getType() const override;
    virtual void printInfo() const override;

};

#endif
