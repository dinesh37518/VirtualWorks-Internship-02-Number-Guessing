<div align="center">

# 🎯 Number Guessing Game

**A clean, beginner-friendly C++ console game with smart input validation and replay support.**

[![Language](https://img.shields.io/badge/Language-C%2B%2B17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![Project Type](https://img.shields.io/badge/Type-Console%20Application-2EA44F?style=for-the-badge)](#game-preview)
[![Internship](https://img.shields.io/badge/Internship-VirtualWorks-6E40C9?style=for-the-badge)](#author-and-internship-information)

[Overview](#project-overview) • [Preview](#game-preview) • [Features](#features) • [How It Works](#how-it-works) • [Installation](#installation-and-execution) • [Test Cases](#test-cases)

</div>

---

## 📖 Project Overview

The **Number Guessing Game** is a classic interactive command-line application built in **C++** as part of the **VirtualWorks C++ Programming Internship**.

At the start of each round, the program generates a random secret integer between **1 and 100**. The player enters guesses and receives immediate directional hints (**Too High** or **Too Low**) until the exact number is found, then sees their total valid attempts and can choose to play another round.

---

## 🖥️ Game Preview

Sample console session matching the actual program output:

```text
====================================
       NUMBER GUESSING GAME
====================================

I have selected a secret number
between 1 and 100.

Can you guess the number?

Enter your guess: 50
Too High! Try a smaller number.

Enter your guess: 25
Too Low! Try a bigger number.

Enter your guess: 35

Congratulations! You guessed the correct number!
Total Attempts: 3

Do you want to play again? (Y/N): N

Thank you for playing the Number Guessing Game! Goodbye!
```

---

## ✨ Features

- **Random Number Generation:** Generates a fresh secret integer in the range `1` to `100` for every new game using `std::rand()` seeded once at startup with `std::time(nullptr)`.
- **Interactive Guessing Loop:** Continuously prompts the player until the secret number is guessed correctly.
- **Directional Hints:** Responds with `Too High! Try a smaller number.` or `Too Low! Try a bigger number.` after each incorrect valid guess.
- **Accurate Attempt Counter:** Tracks only valid integer guesses within `1–100` and displays `Total Attempts` upon winning.
- **Robust Input Validation:** Safely rejects blank lines, non-numeric text (e.g., `abc`, `50abc`, `12.5`), integer overflows, and out-of-range numbers (`< 1` or `> 100`) without crashing or inflating the attempt counter.
- **Replay Support:** Prompts `Do you want to play again? (Y/N):` after each round, validates single-character `Y`/`N` responses (case-insensitive), and handles invalid choices cleanly.
- **Simple Console Interface:** Runs smoothly in any standard terminal without external dependencies.

---

## 🛠️ Technologies Used

| Technology | Purpose |
| --- | --- |
| **C++** | Core programming language used to implement game logic, validation, and control flow |
| **Standard C++ Libraries** | `<iostream>` for I/O, `<cstdlib>` & `<ctime>` for RNG seeding/generation, `<string>` & `<cctype>` for safe input parsing |
| **GCC / G++ Compiler** | Compiles `main.cpp` into a native executable across Windows, Linux, and macOS |
| **Console Interface** | Provides a lightweight, cross-platform text-based user interface via `stdin` and `stdout` |

---

## 🔄 How the Game Works

1. **Initialize RNG:** `main()` seeds the pseudo-random number generator once using `std::srand(static_cast<unsigned int>(std::time(nullptr)))`.
2. **Start Round:** `playGame()` calls `generateRandomNumber()` to pick a secret number from `1` to `100` and prints the welcome banner via `displayWelcomeScreen()`.
3. **Read & Validate Guess:** `getValidGuess()` reads a full line with `std::getline()`, trims whitespace, verifies strict integer formatting, converts via `std::stoi()`, and checks that the number is between `1` and `100`.
4. **Compare & Hint:** Valid guesses increment `attempts` and are compared against `secretNumber`:
   - Guess `>` secret number → displays `Too High! Try a smaller number.`
   - Guess `<` secret number → displays `Too Low! Try a bigger number.`
5. **Repeat Until Matched:** Steps 3–4 repeat in a `do-while` loop until `userGuess == secretNumber`.
6. **Display Results:** Prints the congratulatory message along with `Total Attempts`.
7. **Replay or Exit:** `askPlayAgain()` asks `Do you want to play again? (Y/N):`. Entering `Y`/`y` starts a new round with a new secret number; entering `N`/`n` prints a goodbye message and exits cleanly.

---

## 📁 Project Structure

```text
VirtualWorks-Internship-02-Number-Guessing/
│
├── main.cpp      # Complete C++ source code for the Number Guessing Game
└── README.md     # Project documentation
```

---

## 🚀 Installation and Execution

### Step 1: Clone the repository

```bash
git clone https://github.com/dinesh37518/VirtualWorks-Internship-02-Number-Guessing.git
```

### Step 2: Navigate into the project directory

```bash
cd VirtualWorks-Internship-02-Number-Guessing
```

### Step 3: Compile the program

```bash
g++ -std=c++17 main.cpp -o guessing_game
```

### Step 4: Run the program

**Windows (PowerShell / Command Prompt):**
```powershell
guessing_game.exe
```

**Linux / macOS:**
```bash
./guessing_game
```

---

## 🧠 Concepts Used

- **Variables & Constants:** `const int MIN_NUMBER = 1`, `const int MAX_NUMBER = 100`, `secretNumber`, `attempts`, and `userGuess` to manage game state clearly.
- **Random Number Generation:** `std::srand()` with `std::time(nullptr)` and `(std::rand() % MAX_NUMBER) + MIN_NUMBER` to produce numbers in `1–100`.
- **Loops:** `do-while` loops in `main()` (replay loop) and `playGame()` (guessing loop), plus `while` and `for` loops for input validation.
- **Conditional Statements:** `if / else if / else` chains to evaluate guesses, validate character digits, and enforce bounds.
- **Functions:** Modular design separating `generateRandomNumber()`, `displayWelcomeScreen()`, `trimWhitespace()`, `getValidGuess()`, `playGame()`, `askPlayAgain()`, and `main()`.
- **Console I/O & Safe Parsing:** `std::cout` for formatted output and `std::getline(std::cin, ...)` with `std::stoi()` exception handling for crash-free input processing.

---

## ✅ Test Cases

| Scenario | Sample Input | Expected Behavior |
| --- | --- | --- |
| **Correct guess** | Secret number (e.g., `35`) | Displays `Congratulations! You guessed the correct number!` and `Total Attempts: <count>`, then prompts to replay |
| **Guess too high** | `80` (when secret is `35`) | Displays `Too High! Try a smaller number.` and increments attempt counter |
| **Guess too low** | `10` (when secret is `35`) | Displays `Too Low! Try a bigger number.` and increments attempt counter |
| **Invalid input** | `abc`, `50abc`, `12.5`, blank line | Displays `Invalid input! Please enter a valid integer between 1 and 100.` without counting an attempt |
| **Out-of-range input** | `0`, `-5`, `101`, `9999999999999` | Displays `Out of range! Please enter a number between 1 and 100.` without counting an attempt |
| **Play again** | `Y` or `y` | Starts a fresh round with a newly generated secret number and resets attempts to `0` |
| **Exit game** | `N` or `n` | Displays `Thank you for playing the Number Guessing Game! Goodbye!` and exits with code `0` |

---

## 🎓 Learning Outcomes

- Structuring a C++ console program into clean, single-responsibility functions.
- Properly seeding `std::rand()` once at startup rather than inside a per-round function.
- Designing defensive user-input validation using `std::getline()` instead of unguarded `std::cin >>` extraction.
- Separating valid gameplay state (`attempts`) from invalid user inputs.
- Using standard C++ headers and `g++` compiler flags for portable, warning-free builds.

---

## 🔮 Future Improvements

- **Difficulty Levels:** Let players choose Easy (`1–50`), Medium (`1–100`), or Hard (`1–500`).
- **Maximum Attempt Limits:** Add a configurable guess budget where running out of attempts reveals the secret number.
- **Score Tracking:** Calculate points based on remaining attempts or difficulty level.
- **High-Score System:** Persist the best score or fewest attempts across sessions using file I/O.

---

## 📌 Author and Internship Information

| Field | Details |
| --- | --- |
| **Author** | [@dinesh37518](https://github.com/dinesh37518) |
| **GitHub Profile** | https://github.com/dinesh37518 |
| **Project** | Number Guessing Game |
| **Internship** | C++ Programming Internship |
| **Organization** | VirtualWorks |
| **Programming Language** | C++ |
