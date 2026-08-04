#include <iostream>

double continue_check(double x) {
    double totalExpenses = x;
    double expen;

    std::cout << "Current total: " << "$" << totalExpenses << "\n";
    std::cout << "Enter next expense (or any non-number to finish): ";

    while (std::cin >> expen) {,
        if (expen < 0) {
            std::cout << "You silly goose, you can't cost a negative number" << "\n";
        } else if (expen == 0) {
            std::cout << "Okay we're all done here" << "\n";
            return totalExpenses;
        } else {
            totalExpenses += expen;
            std::cout << "Current total: "<< "$" << totalExpenses << "\n";
        }
        std::cout << "Enter next expense (or any non-number to finish): ";
    }

    // Clear the failed input state (user typed a non-number)
    std::cin.clear();
    std::cin.ignore(10000, '\n');
    return totalExpenses;
}

