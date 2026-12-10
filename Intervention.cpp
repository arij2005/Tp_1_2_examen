#include "headers/Intervention.h"

Intervention::Intervention()
{
    date = "";
    technician = "";
    durationHours = 0;
    isCurative = false;
}

Intervention::Intervention(string _date, string _technician, double _durationHours, bool _isCurative)
{
    date = _date;
    technician = _technician;
    durationHours = _durationHours;
    isCurative = _isCurative;
}

Intervention::~Intervention()
{
}

string Intervention::getDate() const
{
    return date;
}

string Intervention::getTechnician() const
{
    return technician;
}

double Intervention::getDurationHours() const
{
    return durationHours;
}

bool Intervention::getIsCurative() const
{
    return isCurative;
}

bool Intervention::operator < (const Intervention& i) const
{
    return date < i.date;
}

ostream& operator << (ostream& os, const Intervention& i)
{
    os << "[" << i.date << "] " << i.technician << " - " << i.durationHours << " h ";
    if(i.isCurative)
        os << "(curative)";
    else
        os << "(preventive)";
    return os;
}
