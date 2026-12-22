#include <iostream>
#include <windows.h>
#include "desktop.h"

int main() {
    int selection;
    Sleep(2400);
    std::cout << "CommandOS Boot Loader\n\n";
    std::cout << "0. Boot\n";
    std::cout << "1. Recovery Mode\n";
    std::cout << "2. Safe Mode\n\n";
    std::cout << "Selection: ";
    std::cin >> selection;
    if (selection == 0) {
        Sleep(4000);
        system("cls");
        system("color 10");

        Sleep(1000);
        system("color F0");   // white background, black text

        Desktop desktop;
        desktop.run();        // returns when the user closes it

        system("color 07");   // back to normal console colors
        system("cls");
    }
    else if (selection == 1) {
        std::cout << "Nothing yet!";
    }
    else if (selection == 2) {
        std::cout << "Nothing yet!";
    }
    else {
        std::cout << "Invalid option.";
    }
    return 0;
}
