#include "headers/Pump.h"
#include <iostream>


Pump::Pump(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commissioningYear, double _operatingHours, double _failureRatePerYear, bool _isUnderWarranty, int _impellerCount):
Equipment(_equipmentId, _model, _site, _nextMaintenanceDate, _commissioningYear, _operatingHours, _failureRatePerYear, _isUnderWarranty)
{
    impellerCount = _impellerCount;
}

Pump::~Pump()
{
}

string Pump::getType() const
{
    return "Pump";
}

void Pump::printInfo() const
{
    Equipment::printInfo();
    cout << "Impellers : " << impellerCount << endl;
}
