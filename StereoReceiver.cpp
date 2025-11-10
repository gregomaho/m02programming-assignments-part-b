// StereoReceiver.cpp
#include "StereoReceiver.h"
#include <iostream>

using namespace std;

// ---------- Private validation functions ----------
void StereoReceiver::validateConstructor() const {
    if (manufacturer.empty() || model.empty() || serialNumber.empty()) {
        throw invalid_argument("Manufacturer, Model, or Serial Number not provided");
    }
    validateWattage(wattage);
    validateNumChannels(numChannels);
    validateBand(band);
    validateFrequency(frequency);
    validateVolume(volume);
}

void StereoReceiver::validateVolume(int vol) const {
    if (vol < 0 || vol > 10)
        throw invalid_argument("Invalid Value – volume must be between 0 and 10");
}

void StereoReceiver::validateFrequency(double freq) const {
    if (band == "FM" && (freq < 88.0 || freq > 108.0))
        throw invalid_argument("Invalid Frequency for FM band");
    if (band == "AM" && (freq < 530 || freq > 1700))
        throw invalid_argument("Invalid Frequency for AM band");
}

void StereoReceiver::validateBand(const string& b) const {
    if (b != "AM" && b != "FM")
        throw invalid_argument("Invalid Band – must be AM or FM");
}

void StereoReceiver::validateWattage(int w) const {
    if (w <= 0)
        throw invalid_argument("Invalid Wattage – must be positive");
}

void StereoReceiver::validateNumChannels(int c) const {
    if (c <= 0)
        throw invalid_argument("Invalid Number of Channels – must be positive");
}

// ---------- Constructor ----------
StereoReceiver::StereoReceiver(string manufacturer, string model, string serialNumber,
                               int wattage, int numChannels)
    : manufacturer(manufacturer), model(model), serialNumber(serialNumber),
      wattage(wattage), numChannels(numChannels), band("FM"), frequency(88.0),
      volume(5), power(false), bluetooth(false), auxInput(false) {
    validateConstructor();
}

// ---------- Accessors ----------
string StereoReceiver::getManufacturer() const { return manufacturer; }
string StereoReceiver::getModel() const { return model; }
string StereoReceiver::getSerialNumber() const { return serialNumber; }
int StereoReceiver::getWattage() const { return wattage; }
int StereoReceiver::getNumChannels() const { return numChannels; }
string StereoReceiver::getBand() const { return band; }
double StereoReceiver::getFrequency() const { return frequency; }
int StereoReceiver::getVolume() const { return volume; }
bool StereoReceiver::isPoweredOn() const { return power; }
bool StereoReceiver::hasBluetooth() const { return bluetooth; }
bool StereoReceiver::hasAuxInput() const { return auxInput; }

// ---------- Mutators ----------
void StereoReceiver::turnOn() { power = true; }
void StereoReceiver::turnOff() { power = false; }

void StereoReceiver::setVolume(int vol) {
    validateVolume(vol);
    volume = vol;
}

void StereoReceiver::setBand(const string& b) {
    validateBand(b);
    band = b;
}

void StereoReceiver::setFrequency(double freq) {
    validateFrequency(freq);
    frequency = freq;
}

void StereoReceiver::setBluetooth(bool b) { bluetooth = b; }
void StereoReceiver::setAuxInput(bool a) { auxInput = a; }
