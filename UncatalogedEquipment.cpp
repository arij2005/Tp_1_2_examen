#include "headers/UncatalogedEquipment.h"

UncatalogedEquipment::UncatalogedEquipment()
{
}

UncatalogedEquipment::UncatalogedEquipment(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commissioningYear, double _operatingHours, double _failureRatePerYear, bool _isUnderWarranty):
Equipment(_equipmentId, _model, _site, _nextMaintenanceDate, _commissioningYear, _operatingHours, _failureRatePerYear, _isUnderWarranty)
{
}

UncatalogedEquipment::~UncatalogedEquipment()
{
}

string UncatalogedEquipment::getType() const
{
    return "Unknown";
}
