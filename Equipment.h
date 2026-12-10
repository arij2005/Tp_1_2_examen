#ifndef EQUIPMENT_H
#define EQUIPMENT_H
#include <string>

using namespace std;

class Equipment
{
private:
    string equipmentId;
    string model;
    string site;
    string nextMaintenanceDate;
    int commissioningYear;
    double operatingHours;
    double failureRatePerYear;
    bool isUnderWarranty;


public:
    Equipment();
    Equipment(string, string, string, string, int, double, double, bool);
    Equipment(const Equipment&);
    virtual ~Equipment();

    string getEquipmentId() const;
    string getModel() const;
    string getSite() const;
    string getNextMaintenanceDate() const;
    int getCommissioningYear() const;
    double getOperatingHours() const;
    double getFailureRatePerYear() const;
    bool getIsUnderWarranty() const;

    void setEquipmentId(string);
    void setModel(string);
    void setSite(string);
    void setNextMaintenanceDate(string);
    void setCommissioningYear(int);
    void setOperatingHours(double);
    void setFailureRatePerYear(double);
    void setIsUnderWarranty(bool);

    void inspect() const;
    bool operator < (const Equipment&) const;

    virtual string getType() const = 0;
    virtual void printInfo() const;


};

#endif






