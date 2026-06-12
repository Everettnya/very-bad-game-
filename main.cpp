#include <iostream>
#include <string>
#include <algorithm>
#include <random>

double coins = 100.0;

std::string toLower(std::string str) {
    std::transform(str.begin(), str.end(), str.begin(), ::tolower);
    return str;
}

void coinflip() {
    double bet_amount;
    std::cout << "Amount: ";
    std::cin >> bet_amount;
    
    if (bet_amount > coins) {
        std::cout << "You don't have enough coins!\n";
        return;
    }

    std::string selection;
    std::cout << "Heads or Tails?: ";
    std::cin >> selection;
    selection = toLower(selection);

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
    std::getline(std::cin, name);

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
        
        else if (selection == "coinflip" || selection == "cf") {
            coinflip();
        }
        else if (selection == "exit") {
            break;
        }
    }

    return 0;
}
