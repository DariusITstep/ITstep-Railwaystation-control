#pragma once

#include <iostream>
#include <string>

class Train
{
private:

    int number;
    int hour;
    int minute;
    std::string destination;

public:

    Train(int number, int hour, int minute, const std::string& destination) :

        number(number),
        hour(hour),
        minute(minute),
        destination(destination) {}

    int getNumber() const { return number; }

    void print() const
    {
        std::cout << "\nTrain number: " << number << "\nDeparture time: ";

        if (hour < 10) std::cout << '0';
        std::cout << hour << ':';

        if (minute < 10) std::cout << '0';
        std::cout << minute;

        std::cout << "\nDestination: " << destination << "\n";
    }
};