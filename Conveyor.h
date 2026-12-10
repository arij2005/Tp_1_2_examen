#ifndef CONVEYOR_H
#define CONVEYOR_H

#include "Equipment.h"

class Conveyor: public Equipment
{
private:
    int beltLengthM;

public:
    Conveyor();
    Conveyor(string, string, string, string, int, double, double, bool, int);
    virtual ~Conveyor();

    virtual string getType() const override;
    virtual void printInfo() const override;


};

#endif
