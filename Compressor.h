#ifndef COMPRESSOR_H
#define COMPRESSOR_H

#include "Equipment.h"

class Compressor: public Equipment
{
private:
    int stageCount;


public:
    Compressor();
    Compressor(string, string, string, string, int, double, double, bool, int);
    virtual ~Compressor();

    virtual string getType() const override;
    virtual void printInfo() const override;


};

#endif
