#ifndef UNCATALOGEDEQUIPMENT_H
#define UNCATALOGEDEQUIPMENT_H

#include "Equipment.h"

class UncatalogedEquipment: public Equipment
{
public:
    UncatalogedEquipment();
    UncatalogedEquipment(string, string, string, string, int, double, double, bool);
    virtual ~UncatalogedEquipment();

    virtual string getType() const override;
};

#endif
