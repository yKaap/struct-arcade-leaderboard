# struct-arcade-leaderboard
# 🏆 Struct Arcade Leaderboard

## 📖 Project Description
**Struct Arcade Leaderboard** is a C programming project that simulates a retro arcade gaming leaderboard.
The program manages player records using structures instead of parallel arrays. Each player has a nickname, a high score, a reached level and total playing time.
The main goal is to practice structured data management, pointers and functions in the C programming language.

## ⚙️ Features

- Add new players to the leaderboard.
- Store player information:
  - Nickname
  - High score
  - Reached level
  - Total playing time (seconds)
- Update player records.
- Search for players by nickname.
- Sort players using multiple criteria:
  - Highest score first.
  - Shortest playing time when scores are equal.
- Display the leaderboard.

## 🧠 Concepts and Technologies
This project focuses on the following C programming concepts:

- `typedef struct`
- Arrays of structures
- Pointers and memory addresses
- Passing structures by reference
- The arrow operator (`->`)
- Functions and function prototypes
- Selection Sort algorithm
- Multi-criteria sorting
- Searching algorithms

## 📁 Project Structure

| File | Description |
|---|---|
| `main.c` | Main program |
| `player.h` | Structure definition and function prototypes |
| `player.c` | Player management functions |
| `.gitignore` | Files excluded from Git |

## 🏗️ Data Structure

The project uses a `PlayerRecord` structure:

```c
typedef struct {
    char nickname[50];
    int punteggio;
    int livello;
    int secondiGioco;
} PlayerRecord;
```

Each player is represented by a single structure, making data management easier and more organized.


## 👨‍💻 Author

Antonio Apuzzo, Claudio Cutolo, Vincenzo Vaiano

---
