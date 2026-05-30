#pragma once

#include <vector>
#include <limits>

#include "Train.h"

class TrainControl
{
private:

    std::vector<Train*> trains;

    int safeInput(const char* msg, int min, int max) const
    {
        int value;

        while (true)
        {
            std::cout << msg;

            if (std::cin >> value && value >= min && value <= max) return value;

            std::cout << "Invalid input!\n";

            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }

    std::string safeString(const char* msg) const
    {
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::string value;
        std::cout << msg;
        std::getline(std::cin, value);

        return value;
    }

    bool exists(int number) const
    {
        for (const auto& t : trains)
        {
            if (t->getNumber() == number)
                return true;
        }
        return false;
    }

public:

    ~TrainControl()
    {
        for (auto t : trains)
            delete t;
    }

    void addTrain()
    {
        int number;

        do
        {
            number = safeInput("Train number: ", 1, 99999);

            if (exists(number)) std::cout << "This train number already exists!\n";

        } while (exists(number));

        int hour = safeInput("Hour: ", 0, 23);
        int minute = safeInput("Minute: ", 0, 59);

        std::string destination = safeString("Destination: ");

        trains.push_back(
            new Train(number, hour, minute, destination)
        );
    }

    void showAll() const
    {
        if (trains.empty())
        {
            std::cout << "No trains!\n";
            return;
        }

        for (const auto& t : trains)
            t->print();
    }

    void searchTrain() const
    {
        int number = safeInput("Enter train number: ", 1, 99999);

        for (const auto& t : trains)
        {
            if (t->getNumber() == number)
            {
                t->print();
                return;
            }
        }

        std::cout << "Train not found!\n";
    }
};