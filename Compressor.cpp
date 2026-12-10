#include "headers/Compressor.h"
#include <iostream>

Compressor::Compressor()
{
    stageCount = 0;
}

Compressor::Compressor(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commissioningYear, double _operatingHours, double _failureRatePerYear, bool _isUnderWarranty, int _stageCount):
Equipment(_equipmentId, _model, _site, _nextMaintenanceDate, _commissioningYear, _operatingHours, _failureRatePerYear, _isUnderWarranty)
{
    stageCount = _stageCount;
}

Compressor::~Compressor()
{
}

string Compressor::getType() const
{
    return "Compressor";
}

void Compressor::printInfo() const
{
    Equipment::printInfo();
    cout << "Stages : " << stageCount << endl;
}
