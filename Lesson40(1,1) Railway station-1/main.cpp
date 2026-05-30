#include "TrainControl.h"

int main()
{
    TrainControl station;
    int choice;

    do
    {
        std::cout << "\n===== Railway System =====\n"
            << "1. Add train\n"
            << "2. Show all trains\n"
            << "3. Search train\n"
            << "0. Exit\n"
            << "Choice: ";

        std::cin >> choice;

        switch (choice)
        {
        case 1:
            station.addTrain();
            break;

        case 2:
            station.showAll();
            break;

        case 3:
            station.searchTrain();
            break;

        case 0:
            break;

        default:
            std::cout << "Wrong choice!\n";
        }

    } while (choice != 0);

    return 0;
}