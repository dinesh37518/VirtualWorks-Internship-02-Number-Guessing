# Number Guessing Game (C++)

A beginner-friendly, console-based **Number Guessing Game** built in C++ for the **VirtualWorks C++ Programming Internship (Task 2)**.

## Project Description

In this game, the computer randomly selects a secret integer between **1 and 100**, and the player tries to guess it. After each valid guess, the program gives helpful feedback ("Too High!" or "Too Low!") until the player finds the secret number. Once guessed, it displays the total number of valid attempts and offers the option to play again.

## Game Rules

1. At the start of each round, the computer picks a secret number from **1 to 100** (inclusive).
2. Enter an integer guess between **1 and 100**.
3. After each guess, you will receive one of the following hints:
   - **Too High! Try a smaller number.** — Your guess is greater than the secret number.
   - **Too Low! Try a bigger number.** — Your guess is smaller than the secret number.
   - **Congratulations! You guessed the correct number!** — You matched the secret number!
4. Invalid inputs (letters, symbols, decimals, empty lines, or numbers outside `1–100`) are rejected safely and do **not** count toward your attempt total.
5. After winning, choose **`Y`** to start a new game with a new secret number, or **`N`** to exit.

## Features

- **Random Secret Number Generation:** Uses `std::rand()` seeded with `std::time(nullptr)` so each new round generates a fresh secret number between `1` and `100`.
- **Interactive Hints:** Guides the player closer to the answer after every valid guess.
- **Attempt Counter:** Accurately tracks valid guesses and displays the total attempts upon winning.
- **Robust Input Validation:** Safely handles non-numeric text (e.g., `abc`, `50abc`, `12.5`), out-of-range values (e.g., `0`, `-5`, `101`), blank lines, and invalid replay choices without crashing or freezing.
- **Replay Support:** Lets the user play multiple rounds in a single session (`Y`/`N`, case-insensitive).
- **Modular Code Structure:** Organized into clean, readable functions (`generateRandomNumber()`, `displayWelcomeScreen()`, `getValidGuess()`, `playGame()`, `askPlayAgain()`, and `main()`).

## Technologies Used

- **Language:** C++ (C++11 or later)
- **Compiler:** GCC / G++
- **Application Type:** Console-based application
- **Standard Libraries Used:**
  - `<iostream>` — Console input and output (`std::cin`, `std::cout`)
  - `<cstdlib>` — Random number generation (`std::rand()`, `std::srand()`)
  - `<ctime>` — System time for random seed initialization (`std::time()`)
  - `<string>` — Safe line-based input reading and validation (`std::string`, `std::getline()`, `std::stoi()`)
  - `<cctype>` — Character classification and case conversion (`std::isdigit()`, `std::isspace()`, `std::toupper()`)

## Project Structure

```text
VirtualWorks-Internship-02-Number-Guessing/
├── main.cpp
└── README.md
```

## How to Compile the Program

Open a terminal in the project root directory and run:

### Windows (MinGW / G++)
```bash
g++ -Wall -Wextra -pedantic main.cpp -o game.exe
```

### Linux / macOS (GCC / G++)
```bash
g++ -Wall -Wextra -pedantic main.cpp -o game
```

## How to Execute the Program

### Windows (PowerShell or Command Prompt)
```bash
.\game.exe
```

### Linux / macOS
```bash
./game
```

## Sample Output

```text
====================================
       NUMBER GUESSING GAME
====================================

I have selected a secret number
between 1 and 100.

Can you guess the number?

Enter your guess: abc
Invalid input! Please enter a valid integer between 1 and 100.

Enter your guess: 105
Out of range! Please enter a number between 1 and 100.

Enter your guess: 50
Too Low! Try a bigger number.

Enter your guess: 75
Too Low! Try a bigger number.

Enter your guess: 88
Too Low! Try a bigger number.

Enter your guess: 94
Too Low! Try a bigger number.

Enter your guess: 97

Congratulations! You guessed the correct number!
Total Attempts: 5

Do you want to play again? (Y/N): N

Thank you for playing the Number Guessing Game! Goodbye!
```
