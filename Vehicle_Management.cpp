#include "file.h"

// ===== User Implementation =====
User::User(string n, string e, string p) : name(n), email(e), phone(p) {}

void User::setName(string n) { name = n; }

void User::setEmail(string e) {
    if(e.find('@') != string::npos && e.find('.') != string::npos) email = e;
    else cout << "Invalid email!\n";
}

void User::setPhone(string p) {
    if(p.rfind("+250",0)==0 && p.size()==13) phone = p;
    else cout << "Invalid phone!\n";
}

string User::getName() const { return name; }
string User::getEmail() const { return email; }
string User::getPhone() const { return phone; }

// ===== VehicleOwner Implementation =====
VehicleOwner::VehicleOwner(string n, string e, string p) : User(n,e,p) {}

// ===== Vehicle Implementation =====
Vehicle::Vehicle(string pn, string t, int y, VehicleOwner o)
    : plateNumber(pn), type(t), year(y), owner(o) {}

void Vehicle::saveToFile() {
    ofstream fout("records.txt", ios::app);
    fout << plateNumber << "," << type << "," << year << ","
         << owner.getName() << "," << owner.getEmail() << ","
         << owner.getPhone() << endl;
    fout.close();
}

void Vehicle::displayAll() {
    ifstream fin("records.txt");
    string line;
    cout << left << setw(12) << "PlateNumber"
         << setw(12) << "Type"
         << setw(6)  << "Year"
         << setw(15) << "Owner"
         << setw(25) << "Email"
         << setw(15) << "Phone" << endl;
    cout << string(85,'-') << endl;
    while(getline(fin,line)) {
        stringstream ss(line);
        string pn,t,y,n,e,p;
        getline(ss,pn,','); getline(ss,t,','); getline(ss,y,',');
        getline(ss,n,','); getline(ss,e,','); getline(ss,p,',');
        cout << setw(12) << pn << setw(12) << t << setw(6) << y
             << setw(15) << n << setw(25) << e << setw(15) << p << endl;
    }
    fin.close();
}

void Vehicle::searchByPlate(string plate) {
    ifstream fin("records.txt");
    string line; bool found=false;
    while(getline(fin,line)) {
        stringstream ss(line);
        string pn,t,y,n,e,p;
        getline(ss,pn,','); getline(ss,t,','); getline(ss,y,',');
        getline(ss,n,','); getline(ss,e,','); getline(ss,p,',');
        if(pn==plate) {
            cout << "Found: " << pn << " " << t << " " << y
                 << " " << n << " " << e << " " << p << endl;
            found=true; break;
        }
    }
    if(!found) cout << "Vehicle not found!\n";
    fin.close();
}
