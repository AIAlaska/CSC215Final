// ecu_programming.h
// Header for ECU Programming Simulator (CSC215 Final)

#ifndef ECU_PROGRAMMING_H
#define ECU_PROGRAMMING_H

#include <string>

// Shows project introduction
void showIntro();

// Prints menu options
void showMenu();

// Simulates reading ECU data
void readECUData(const std::string& vin);

// Simulates ECU firmware flashing
void flashECUFirmware(const std::string& vin, std::string firmwareVersion);

// Validates that VIN looks okay
bool validateVIN(const std::string& vin);

// Gets user's choice of firmware version
std::string getFirmwareChoice();

#endif
