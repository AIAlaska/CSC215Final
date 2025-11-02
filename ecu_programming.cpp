// ecu_programming.cpp
// Simple ECU Programming Simulator
// CSC215 Final Project - By Joshua Wilson
#include <iostream>
#include "ecu_programming.h"

// Main - controls whole program flow
int main() {
    showIntro();
    std::string vin;
    std::cout << "Please enter your vehicle's VIN code (17 chars): ";
    std::cin >> vin;

    // Super simple VIN check, try again until correct
    while (!validateVIN(vin)) {
        std::cout << "VIN must be exactly 17 characters. Try again: ";
        std::cin >> vin;
    }

    bool done = false;
    while (!done) {
        showMenu();
        int choice = 0;
        std::cout << "Select: ";
        std::cin >> choice;

        if (choice == 1) {
            readECUData(vin);
        }
        else if (choice == 2) {
            std::string fw = getFirmwareChoice();
            flashECUFirmware(vin, fw);
        }
        else if (choice == 3) {
            std::cout << "Exiting... Thanks for using \n";
            done = true;
        }
        else {
            std::cout << "Oops. Invalid! Try 1, 2, or 3 please.\n";
        }
    }
    return 0;
}

// Actually displays intro text
void showIntro() {
    std::cout << "\nECU Programming Simulator\n";
    std::cout << "Welcome! Made by Joshua Wilson for CSC215.\n";
    std::cout << "This fake ECU tool does:\n";
    std::cout << " 1. Data Read\n";
    std::cout << " 2. Firmware Flash\n";
    std::cout << "Just a simple demo, not for real cars, yet\n\n";
}

// Shows main menu
void showMenu() {
    std::cout << "\nWhat do you want to do?\n";
    std::cout << "1. Read ECU Data\n";
    std::cout << "2. Flash ECU Firmware\n";
    std::cout << "3. Exit Program\n";
}

// Simulates data reading (just prints demo info)
void readECUData(const std::string& vin) {
    std::cout << "-- Reading ECU Data for VIN: " << vin << " --\n";
    std::string data[3] = {
        "Engine speed: 757 RPM",
        "Temperature: 90C",
        "Active tune: Sport"
    };
    for (int i = 0; i < 3; i++)
        std::cout << data[i] << std::endl;
    std::cout << "(This is all fake, just for the assignment...)\n";
}

// Simulates a flash (extra student comments)
void flashECUFirmware(const std::string& vin, std::string firmwareVersion) {
    std::string* verPtr = &firmwareVersion; // pointer, because the rubric wants one
    std::cout << "Flashing ECU for VIN " << vin << "...\n";
    std::cout << "Selected firmware: " << *verPtr << "\n";
    std::cout << "Flashing... wait for it...\n";
    std::cout << "[Done] Firmware updated! (Just demo, code doesn't really flash anything)\n";
}

// Checks VIN length only (student style, no advanced validation)
bool validateVIN(const std::string& vin) {
    if (vin.length() != 17) {
        // Would do more checking in a real job but only length for this demo
        return false;
    }
    return true;
}

// Lets user pick firmware type
std::string getFirmwareChoice() {
    std::cout << "Pick firmware version: \n";
    std::cout << "1. Stock\n2. Sport\n3. Eco\nChoice: ";
    int fw = 1;
    std::cin >> fw;
    if (fw == 1) return "Stock";
    if (fw == 2) return "Sport";
    if (fw == 3) return "Eco";
    std::cout << "Unknown choice, defaulting to Stock.\n";
    return "Stock";
}
