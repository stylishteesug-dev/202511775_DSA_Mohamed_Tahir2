#ifndef FILE_H
#define FILE_H

#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <string>
using namespace std;

class User {
private:
    string name, email, phone;
public:
    User(string n="", string e="", string p="");
    void setName(string n);
    void setEmail(string e);
    void setPhone(string p);
    string getName() const;
    string getEmail() const;
    string getPhone() const;
};

class VehicleOwner : public User {
public:
    VehicleOwner(string n="", string e="", string p="");
};

class Vehicle {
private:
    string plateNumber, type;
    int year;
    VehicleOwner owner;
public:
    Vehicle(string pn="", string t="", int y=0, VehicleOwner o=VehicleOwner());
    void saveToFile();
    static void displayAll();
    static void searchByPlate(string plate);
};

#endif
