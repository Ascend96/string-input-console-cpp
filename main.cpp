#include <iostream>
#include <conio.h>

int main() {
    std::string firstString;
    std::string secondString;

    // loop 3 times to gather different inputs
    for (int i = 1; i <= 3; i++) {
        std::cout << "Attempt " << i << ":\n";

        // get the first string input
        std::cout << "Enter the first string: ";
        std::getline(std::cin, firstString);

        // get the second string input
        std::cout << "Enter the second string: ";
        std::getline(std::cin, secondString);

        // combine them with a space
        std::string concatenatedString = firstString + " " + secondString;

        // display
        std::cout << "Resulting string: " << concatenatedString << "\n\n";
    }

    // wait for the final output before ending
    std::cout << "Press any key to exit...\n";
    getch();

    return 0;
}
