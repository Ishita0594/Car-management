#include<iostream>
#include<vector>
#include<string>
#include<ctime>
using namespace std;

class EngineStatus { 
    ON, OFF, IDLE
};
class RegistrationStatus {
    Active, Maintenance, Decommissioned
};

struct GPS {
    int latitude;
    int longitude;
};

struct TelemetryData {
    time_t timestamp;
    GPS gps;
    int speed; 
    EngineStatus engineStatus;
    int fuelOrBatteryLevel;
    double odometer; 
    vector<string> diagnosticCodes;

    void display() const {
        cout << "Time: " << ctime(&timestamp);
        cout << "GPS: [" << gps.latitude << "; " << gps.longitude << "]" << endl;
        cout << "Speed: " << speed<<"km/hr";
        cout << "Engine: ";
        if (engineStatus == EngineStatus::ON) cout << "ON" << endl;
        else if (engineStatus == EngineStatus::OFF) cout << "OFF"<< endl;
        else cout << "IDLE" << endl;
        cout << "Fuel/Battery: " << fuelOrBatteryLevel << "%";
        cout << "Odometer: " << odometer << " km";

        if (!diagnosticCodes.empty()) {
            cout << "Diagnostics: ";
        }
        cout << endl;
    }
};

class vehicle {
    private:
    string VIN;
    string Manufacturer;
    string model;
    string fleetID;
    string owner;
    RegistrationStatus registrationstatus;
     
    void display() const {
        cout << "VIN: " << VIN << endl;
        cout << "Manufacturer: " << manufacturer << endl;
        cout << "Model: " << model << endl;
        cout << "Fleet ID: " << fleetId << endl;
        cout << "Owner: " << owner << endl;
        cout << "Status: " << (
                registrationStatus == RegistrationStatus::ACTIVE ? "Active" :
                regStatus == RegistrationStatus::MAINTENANCE ? "Maintenance" :
                "Decommissioned") << endl;
    }
};

class fleetLevel {
    private:
    unordered_map<string, Vehicle>vehicles;

    public:
    bool addVehicle(const Vehicle& vehicle


}