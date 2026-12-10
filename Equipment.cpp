#include "headers/Equipment.h"
#include <iostream>


Equipment::Equipment(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commissioningYear, double _operatingHours, double _failureRatePerYear, bool _isUnderWarranty):
equipmentId(_equipmentId), model(_model), site(_site), nextMaintenanceDate(_nextMaintenanceDate), commissioningYear(_commissioningYear), operatingHours(_operatingHours), failureRatePerYear(_failureRatePerYear), isUnderWarranty(_isUnderWarranty)
{
}

Equipment::~Equipment()
{
}

string Equipment::getEquipmentId() const
{
    return equipmentId;
}

string Equipment::getModel() const
{
    return model;
}

string Equipment::getSite() const
{
    return site;
}

string Equipment::getNextMaintenanceDate() const
{
    return nextMaintenanceDate;
}

int Equipment::getCommissioningYear() const
{
    return commissioningYear;
}

double Equipment::getOperatingHours() const
{
    return operatingHours;
}

double Equipment::getFailureRatePerYear() const
{
    return failureRatePerYear;
}

bool Equipment::getIsUnderWarranty() const
{
    return isUnderWarranty;
}

void Equipment::setEquipmentId(string _equipmentId)
{
    equipmentId = _equipmentId;
}

void Equipment::setModel(string _model)
{
    model = _model;
}

void Equipment::setSite(string _site)
{
    site = _site;
}

void Equipment::setNextMaintenanceDate(string _nextMaintenanceDate)
{
    nextMaintenanceDate = _nextMaintenanceDate;
}

void Equipment::setCommissioningYear(int _commissioningYear)
{
    commissioningYear = _commissioningYear;
}

void Equipment::setOperatingHours(double _operatingHours)
{
    operatingHours = _operatingHours;
}

void Equipment::setFailureRatePerYear(double _failureRatePerYear)
{
    failureRatePerYear = _failureRatePerYear;
}

void Equipment::setIsUnderWarranty(bool _isUnderWarranty)
{
    isUnderWarranty = _isUnderWarranty;
}

void Equipment::inspect() const
{
    if(isUnderWarranty)
        cout << "Equipment " << equipmentId << " is under warranty" << endl;
    else
        cout << "Inspecting " << equipmentId << " after " << operatingHours << " h" << endl;
}

bool Equipment::operator < (const Equipment& e) const
{
    return nextMaintenanceDate < e.nextMaintenanceDate;
}

void Equipment::printInfo() const
{
    cout << getType() << ":" << endl;
    cout << "Equipment id : " << equipmentId << endl;
    cout << "Model : " << model << endl;
    cout << "Site : " << site << endl;
    cout << "Next maintenance : " << nextMaintenanceDate << endl;
    cout << "Commissioned in : " << commissioningYear << endl;
    cout << "Operating hours : " << operatingHours << " h" << endl;
    cout << "Failure rate : " << failureRatePerYear << " per year" << endl;
    if(isUnderWarranty)
        cout << "This equipment is under warranty" << endl;
    else
        cout << "This equipment is out of warranty" << endl;
}
