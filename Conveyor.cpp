#include "headers/Conveyor.h"
#include <iostream>

Conveyor::Conveyor()
{
    beltLengthM = 0;
}

Conveyor::Conveyor(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commissioningYear, double _operatingHours, double _failureRatePerYear, bool _isUnderWarranty, int _beltLengthM):
Equipment(_equipmentId, _model, _site, _nextMaintenanceDate, _commissioningYear, _operatingHours, _failureRatePerYear, _isUnderWarranty)
{
    beltLengthM = _beltLengthM;
}

Conveyor::~Conveyor()
{
}

string Conveyor::getType() const
{
    return "Conveyor";
}

void Conveyor::printInfo() const
{
    Equipment::printInfo();
    cout << "Belt length : " << beltLengthM << " m" << endl;
}
