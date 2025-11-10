// StereoReceiver.h
// Author: Gregory Mahoy
// Date last updated: 11/03/2025
// Purpose: Defines the StereoReceiver class with exception handling for invalid parameters.

#ifndef STEREO_RECEIVER_H
#define STEREO_RECEIVER_H

#include <string>
#include <stdexcept>

class StereoReceiver {
private:
    std::string manufacturer;
    std::string model;
    std::string serialNumber;
    int wattage;
    int numChannels;
    std::string band; // "AM" or "FM"
    double frequency; // e.g., 88.1 to 108.0 for FM, 530 to 1700 for AM
    int volume;       // 0-10
    bool power;       // on/off
    bool bluetooth;   // example additional attribute
    bool auxInput;    // example additional attribute

    void validateConstructor() const;
    void validateVolume(int vol) const;
    void validateFrequency(double freq) const;
    void validateBand(const std::string& b) const;
    void validateWattage(int w) const;
    void validateNumChannels(int c) const;

public:
    // Constructor
    StereoReceiver(std::string manufacturer, std::string model, std::string serialNumber,
                   int wattage, int numChannels);

    // Accessors
    std::string getManufacturer() const;
    std::string getModel() const;
    std::string getSerialNumber() const;
    int getWattage() const;
    int getNumChannels() const;
    std::string getBand() const;
    double getFrequency() const;
    int getVolume() const;
    bool isPoweredOn() const;
    bool hasBluetooth() const;
    bool hasAuxInput() const;

    // Mutators
    void turnOn();
    void turnOff();
    void setVolume(int vol);
    void setBand(const std::string& b);
    void setFrequency(double freq);
    void setBluetooth(bool b);
    void setAuxInput(bool a);
};

#endif

