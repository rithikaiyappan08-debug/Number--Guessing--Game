# Number Guessing Game (C++)

## Description
A simple console-based number guessing game. The computer selects a random
number from 1 to 100, and the player tries to guess it. The game gives hints
when the guess is too low or too high.

## Features
- Generates a random number between 1 and 100.
- Gives "Too low" and "Too high" hints.
- Counts the number of valid guesses.
- Checks for invalid text input and out-of-range numbers.
- Allows the player to start another round.

## Requirements
- A C++ compiler such as g++.
- C++11 or later.

## How to Compile
Open a terminal in this folder and run:

```bash
g++ -std=c++11 -Wall -Wextra number_guessing_game.cpp -o number_guessing_game
```

## How to Run
On Windows:

```bash
number_guessing_game.exe
```

On Linux or macOS:

```bash
./number_guessing_game
```

## How to Play
1. Run the program.
2. Enter a whole number from 1 to 100.
3. Follow the hints ("Too low" or "Too high").
4. Continue until you guess correctly.
5. Enter `y` to play again or `n` to exit.
