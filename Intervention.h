#ifndef INTERVENTION_H
#define INTERVENTION_H

#include <string>
#include <iostream>

using namespace std;

class Intervention
{
public:
    Intervention();
    Intervention(string, string, double, bool);
    virtual ~Intervention();

    string getDate() const;
    string getTechnician() const;
    double getDurationHours() const;
    bool getIsCurative() const;

    bool operator < (const Intervention&) const;
    friend ostream& operator << (ostream&, const Intervention&);

private:
    string date;
    string technician;
    double durationHours;
    bool isCurative;
};

#endif
