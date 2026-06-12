#include <iostream>
#include <string>
#include <algorithm>
#include <random>

// Global variables (matching the Python logic)
double coins = 100.0;

// Helper function to convert a string to lowercase
std::string toLower(std::string str) {
    std::transform(str.begin(), str.end(), str.begin(), ::tolower);
    return str;
}

void coinflip() {
    double bet_amount;
    std::cout << "Amount: ";
    std::cin >> bet_amount;

    // Check if user has enough coins
    if (bet_amount > coins) {
        std::cout << "You don't have enough coins!\n";
        return;
    }

    std::string selection;
    std::cout << "Heads or Tails?: ";
    std::cin >> selection;
    selection = toLower(selection);

    // Modern C++ random number generation
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distrib(0, 1); // 0 for heads, 1 for tails
    int state = distrib(gen);

    if ((state == 0 && selection == "heads") || (state == 1 && selection == "tails")) {
        coins += bet_amount;
        std::cout << "You Won!\nCoins: " << coins << "\n";
    } else {
        coins -= bet_amount;
        std::cout << "You Lost! :(\nCoins: " << coins << "\n";
    }
}

int main() {
    std::string name;

    std::cout << "Name: ";
    std::getline(std::cin, name); // Using getline to handle names with spaces

    while (name.empty()) {
        std::cout << "Name cannot be blank!\n";
        std::cout << "Name: ";
        std::getline(std::cin, name);
    }

    std::string selection;
    while (true) {
        std::cout << "\nName: " << name << " | Coins: " << coins << "\n";
        std::cout << "# ";
        std::cin >> selection;
        selection = toLower(selection);

        if (selection == "help") {
            std::cout << "Coinflip: bet a certain amount of money ;3\n";
        }
        // Fixed the logic bug from the Python script here:
        else if (selection == "coinflip" || selection == "cf") {
            coinflip();
        }
        else if (selection == "exit") {
            break;
        }
    }

    return 0;
}
