[cinnamon-2026-12-23T100157+0530.webm](https://github.com/user-attachments/assets/79d49e49-ade5-49f4-a190-a5b6a4c43e97)


# Tic-Tac-Toe

A simple two-player Tic-Tac-Toe game built in **C++** and played directly in the terminal.

This project was created as a beginner C++ project to practise vectors, arrays, loops, functions, conditionals, and basic game logic.

## Features

- Two-player gameplay: Player 1 uses **X** and Player 2 uses **O**.
- Numbered 3 × 3 board for selecting positions.
- Terminal board refresh after each move.
- Detects all eight winning combinations:
  - Three horizontal lines
  - Three vertical lines
  - Two diagonals
- Detects a draw when all nine positions are occupied.
- Uses ANSI escape sequences to clear the terminal between turns.

## Requirements

- A C++ compiler such as **g++**
- A terminal that supports ANSI escape sequences

## Build and Run

Clone the repository:

```bash
git clone git@github.com:suryarajsubba/TIC-TAC-TOE.git
cd TIC-TAC-TOE
```

Compile:

```bash
g++ -std=c++17 main.cpp -o tic-tac-toe
```

Run:

```bash
./tic-tac-toe
```

## How to Play

1. Player 1 plays as **X**.
2. Player 2 plays as **O**.
3. Enter the number corresponding to the position where you want to place your symbol.
4. Players take turns until someone wins or the game ends in a draw.

Board positions:

```text
     1 | 2 | 3
    ---+---+---
     4 | 5 | 6
    ---+---+---
     7 | 8 | 9
```

For example, entering `5` places your symbol in the centre.

## Project Structure

```text
TIC-TAC-TOE/
├── .gitignore
├── main.cpp
└── README.md
```

## Concepts Practised

- `std::vector<std::string>` for representing the board
- Arrays for storing board character positions
- Loops for locating positions and rendering the board
- Functions for rendering, updating, and checking game states
- `switch` statements for handling player moves
- Boolean functions for win and draw detection

## Current Limitations

This is an early version of the game. Input validation and protection against selecting an already occupied position are not implemented yet.

---

Made as a learning project while practising C++.
