

#include <iostream>                
#include <fstream>
#include <sstream>
#include <vector>
#include <iomanip>
#include <string>
#include <cctype>

using namespace std;

// ==========================================
// 1. Base Class: User (Encapsulation)
// ==========================================
class User {
private:
    string name;
    string email;
    string phone;

public:
    User() : name(""), email(""), phone("") {}
    User(string n, string e, string p) : name(n), email(e), phone(p) {}
    virtual ~User() {}

    // Getters & Setters
    string getName() const { return name; }
    void setName(string n) { name = n; }

    string getEmail() const { return email; }
    void setEmail(string e) { email = e; }

    string getPhone() const { return phone; }
    void setPhone(string p) { phone = p; }
};

// ==========================================
// 2. Derived Class: VehicleOwner (Inheritance)
// ==========================================
class VehicleOwner : public User {
public:
    VehicleOwner() : User() {}
    // Constructor Chaining (Passing arguments to base constructor)
    VehicleOwner(string n, string e, string p) : User(n, e, p) {}
    ~VehicleOwner() {}
};

// ==========================================
// 3. Associated Class: Vehicle (Association)
// ==========================================
class Vehicle {
private:
    string plateNumber;
    string vehicleType;
    int year;
    VehicleOwner owner; // Associating vehicle with its owner

public:
    Vehicle() : plateNumber(""), vehicleType(""), year(0), owner() {}
    Vehicle(string plate, string type, int y, VehicleOwner o) 
        : plateNumber(plate), vehicleType(type), year(y), owner(o) {}

    string getPlateNumber() const { return plateNumber; }
    string getVehicleType() const { return vehicleType; }
    int getYear() const { return year; }
    VehicleOwner getOwner() const { return owner; }
};
