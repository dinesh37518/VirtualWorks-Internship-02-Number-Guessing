#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <cctype>

// Constants defining the guessing range
const int MIN_NUMBER = 1;
const int MAX_NUMBER = 100;

/**
 * Generates and returns a random secret number between MIN_NUMBER and MAX_NUMBER.
 */
int generateRandomNumber() {
    return (std::rand() % MAX_NUMBER) + MIN_NUMBER;
}

/**
 * Displays the game welcome screen and instructions.
 */
void displayWelcomeScreen() {
    std::cout << "====================================\n";
    std::cout << "       NUMBER GUESSING GAME\n";
    std::cout << "====================================\n\n";
    std::cout << "I have selected a secret number\n";
    std::cout << "between 1 and 100.\n\n";
    std::cout << "Can you guess the number?\n\n";
}

/**
 * Trims leading and trailing whitespace from a string.
 */
std::string trimWhitespace(const std::string& text) {
    size_t start = 0;
    while (start < text.length() && std::isspace(static_cast<unsigned char>(text[start]))) {
        ++start;
    }

    size_t end = text.length();
    while (end > start && std::isspace(static_cast<unsigned char>(text[end - 1]))) {
        --end;
    }

    return text.substr(start, end - start);
}

/**
 * Prompts the user until a valid integer between 1 and 100 is entered.
 * Returns -1 if input stream reaches EOF unexpectedly.
 */
int getValidGuess() {
    std::string input;

    while (true) {
        std::cout << "Enter your guess: ";
        if (!std::getline(std::cin, input)) {
            return -1; // Handle EOF safely
        }

        std::string trimmed = trimWhitespace(input);
        if (trimmed.empty()) {
            std::cout << "Invalid input! Please enter a valid integer between 1 and 100.\n\n";
            continue;
        }

        // Check for optional leading '+' or '-' sign followed strictly by digits
        size_t index = 0;
        if (trimmed[0] == '+' || trimmed[0] == '-') {
            index = 1;
        }

        bool isNumeric = (index < trimmed.length());
        for (; index < trimmed.length(); ++index) {
            if (!std::isdigit(static_cast<unsigned char>(trimmed[index]))) {
                isNumeric = false;
                break;
            }
        }

        if (!isNumeric) {
            std::cout << "Invalid input! Please enter a valid integer between 1 and 100.\n\n";
            continue;
        }

        // Convert validated string to integer safely, catching huge numbers
        int guess = 0;
        try {
            guess = std::stoi(trimmed);
        } catch (...) {
            std::cout << "Out of range! Please enter a number between 1 and 100.\n\n";
            continue;
        }

        // Verify the guess falls within 1 to 100
        if (guess < MIN_NUMBER || guess > MAX_NUMBER) {
            std::cout << "Out of range! Please enter a number between 1 and 100.\n\n";
            continue;
        }

        return guess;
    }
}

/**
 * Runs a single round of the Number Guessing Game.
 */
void playGame() {
    int secretNumber = generateRandomNumber();
    int attempts = 0;
    int userGuess = 0;

    displayWelcomeScreen();

    // Loop until the user guesses the secret number
    do {
        userGuess = getValidGuess();
        if (userGuess == -1) {
            std::cout << "\nInput ended unexpectedly. Exiting game.\n";
            return;
        }

        ++attempts;

        if (userGuess > secretNumber) {
            std::cout << "Too High! Try a smaller number.\n\n";
        } else if (userGuess < secretNumber) {
            std::cout << "Too Low! Try a bigger number.\n\n";
        } else {
            std::cout << "\nCongratulations! You guessed the correct number!\n";
            std::cout << "Total Attempts: " << attempts << "\n\n";
        }
    } while (userGuess != secretNumber);
}

/**
 * Prompts the user to replay or exit the game, validating Y/N input.
 */
bool askPlayAgain() {
    std::string input;

    while (true) {
        std::cout << "Do you want to play again? (Y/N): ";
        if (!std::getline(std::cin, input)) {
            return false; // Handle EOF safely
        }

        std::string trimmed = trimWhitespace(input);
        if (trimmed.length() == 1) {
            char choice = static_cast<char>(std::toupper(static_cast<unsigned char>(trimmed[0])));
            if (choice == 'Y') {
                std::cout << "\n";
                return true;
            }
            if (choice == 'N') {
                return false;
            }
        }

        std::cout << "Invalid choice! Please enter 'Y' for Yes or 'N' for No.\n";
    }
}

int main() {
    // Seed the random number generator once at program startup
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    do {
        playGame();
    } while (askPlayAgain());

    std::cout << "\nThank you for playing the Number Guessing Game! Goodbye!\n";
    return 0;
}
