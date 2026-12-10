#include "headers/Pump.h"
#include "headers/Compressor.h"
#include "headers/Conveyor.h"
#include "headers/UncatalogedEquipment.h"
#include "headers/Intervention.h"
#include <iostream>

using namespace std;

int main()
{
    Pump pump("eqp-0001", "KSB-220", "Usine Casablanca", "2027-03-14", 2019, 19200, 4, false, 2);
    Compressor compressor("eqp-0002", "Atlas-GA30", "Usine Tanger", "2027-01-10", 2024, 3000, 1, true, 2);
    Conveyor conveyor("eqp-0003", "Interroll-500", "Usine Agadir", "2027-02-20", 2021, 9000, 2, false, 25);
    UncatalogedEquipment oldMachine("eqp-0004", "Inconnu", "Usine Fes", "2026-12-30", 1998, 60000, 6, false);

    pump.printInfo();
    cout << endl;
    compressor.printInfo();
    cout << endl;
    conveyor.printInfo();
    cout << endl;
    oldMachine.printInfo();
    cout << endl;

    pump.inspect();
    compressor.inspect();
    conveyor.inspect();
    oldMachine.inspect();
    cout << endl;

    if(compressor < pump)
        cout << "Le compresseur passe avant la pompe" << endl;
    else
        cout << "La pompe passe avant le compresseur" << endl;
    cout << endl;

    pump.setSite("Usine Rabat");
    cout << "Nouveau site de la pompe : " << pump.getSite() << endl;
    cout << endl;

    Conveyor copy(conveyor);
    copy.printInfo();
    cout << endl;

    Intervention intervention1("2026-03-14", "Youssef", 2.5, true);
    Intervention intervention2("2026-05-02", "Fatima", 1, false);

    cout << intervention1 << endl;
    cout << intervention2 << endl;

    if(intervention1 < intervention2)
        cout << "L'intervention de " << intervention1.getTechnician() << " est la plus ancienne" << endl;
    else
        cout << "L'intervention de " << intervention2.getTechnician() << " est la plus ancienne" << endl;

    return 0;
}
