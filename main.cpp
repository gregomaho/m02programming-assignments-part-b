// main.cpp
// Author: Gregory Mahoy
// Date last updated: 11/03/2025
// Purpose: Demonstrates StereoReceiver creation and exception handling

#include "StereoReceiver.h"
#include <iostream>
#include <limits>
using namespace std;

int main() {
    string manufacturer, model, serial;
    int wattage, channels, volume;
    string band;
    double frequency;

    try {
        cout << "Enter Manufacturer: ";
        getline(cin, manufacturer);
        cout << "Enter Model: ";
        getline(cin, model);
        cout << "Enter Serial Number: ";
        getline(cin, serial);

        cout << "Enter Wattage: ";
        cin >> wattage;
        cout << "Enter Number of Channels: ";
        cin >> channels;

        StereoReceiver myReceiver(manufacturer, model, serial, wattage, channels);

        myReceiver.turnOn();
        cout << "\nReceiver Created and Turned On!\n";

        cout << "Current Settings:\n";
        cout << "Band: " << myReceiver.getBand() << ", Frequency: " << myReceiver.getFrequency()
             << ", Volume: " << myReceiver.getVolume() << endl;

        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // clear buffer
        cout << "Set Band (AM/FM): ";
        getline(cin, band);
        myReceiver.setBand(band);

        cout << "Set Frequency: ";
        cin >> frequency;
        myReceiver.setFrequency(frequency);

        cout << "Set Volume (0-10): ";
        cin >> volume;
        myReceiver.setVolume(volume);

        cout << "\nUpdated Settings:\n";
        cout << "Band: " << myReceiver.getBand() 
             << ", Frequency: " << myReceiver.getFrequency() 
             << ", Volume: " << myReceiver.getVolume() << endl;

        myReceiver.turnOff();
        cout << "Receiver Turned Off\n";

    } catch (invalid_argument& e) {
        cerr << "Exception: " << e.what() << endl;
    }

    return 0;
}
