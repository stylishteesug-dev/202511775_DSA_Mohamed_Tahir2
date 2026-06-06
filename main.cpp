#include "file.h"

int main() {
    int choice;
    do {
        cout << "\n===== Vehicle Registration System =====\n";
        cout << "1. Add Vehicle\n2. Display All\n3. Search Vehicle\n4. Exit\nChoice: ";
        cin >> choice;
        if(choice==1) {
            string pn,t,n,e,p; int y;
            cout << "Plate: "; cin >> pn;
            cout << "Type: "; cin >> t;
            cout << "Year: "; cin >> y;
            cout << "Owner Name: "; cin.ignore(); getline(cin,n);
            cout << "Email: "; cin >> e;
            cout << "Phone: "; cin >> p;
            VehicleOwner vo(n,e,p);
            Vehicle v(pn,t,y,vo);
            v.saveToFile();
        } else if(choice==2) {
            Vehicle::displayAll();
        } else if(choice==3) {
            string plate; cout << "Enter plate: "; cin >> plate;
            Vehicle::searchByPlate(plate);
        }
    } while(choice!=4);
    return 0;
}
