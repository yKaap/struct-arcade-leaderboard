# 🎮 Struct Arcade Leaderboard

A **Arcade Leaderboard Management System** developed in C.

This project was created to practice the use of `typedef struct`, arrays of structures, pointers, functions and sorting algorithms.

The program allows users to manage arcade players, store their scores, update records, display rankings and search for individual players.

---

## 📌 Project Overview

The Struct Arcade Leaderboard is a console-based application designed to simulate a basic ranking system for an arcade game room.

Each player is represented by a structure containing four pieces of information:

- **Nickname:** The player's username.
- **Score:** The highest score achieved.
- **Level:** The highest level reached.
- **Playing Time:** The total time spent playing, expressed in seconds.

The program stores players in an array of structures and provides a simple menu to manage the leaderboard.

## ✨ Features

The application includes four main functions:

### 1. Insert / Update Player

Allows the user to enter a new player.

If the nickname already exists, the program checks whether the new result is better than the previous record.

A record is updated when:
- The new score is higher.
- The score is equal, but the playing time is lower.

### 2. Display Leaderboard

Displays all registered players, including:
- Nickname
- Score
- Level
- Playing time

If no players are registered, the program displays an empty leaderboard message.

### 3. Sort Leaderboard

Players are sorted using the **Selection Sort algorithm**.

The sorting criteria are:
1. Higher score first.
2. In case of equal scores, lower playing time first.

### 4. Search Player

Allows the user to search for a player using their nickname.

The program uses the `strcmp()` function to compare nicknames.

If the player is found, their information is displayed. Otherwise, an error message appears.

---

## 🛠️ Technologies and Concepts

This project uses the C programming language and introduces several fundamental programming concepts.

| Concept | Description |
|---|---|
| `typedef struct` | Defines a custom player data type. |
| Arrays of structures | Stores multiple player records. |
| Pointers | Allows functions to modify the number of registered players and access structures. |
| Functions | Divides the program into smaller operations. |
| `strcmp()` | Compares player nicknames. |
| Selection Sort | Sorts the leaderboard. |
| Makefile | Simplifies compilation. |

---

## 📁 Project Structure

```text
StructArcade/
│
├── main.c
├── player.c
├── player.h
├── Makefile
└── README.md
```

### File Description

- **main.c:** Contains the main menu and manages user interaction.
- **player.c:** Implements all functions for inserting, updating, displaying, sorting and searching players.
- **player.h:** Defines the `PlayerRecord` structure, constants and function prototypes.
- **Makefile:** Automates the compilation process.
- **README.md:** Contains project documentation.

---

## 🧱 Data Structure

The project uses the following structure:

```c
typedef struct {
    char nickname[MAX_NICKNAME];
    int punteggio;
    int livello;
    int secondiGioco;
} PlayerRecord;
```

Each `PlayerRecord` represents one player.

The leaderboard is stored in an array:

```c
PlayerRecord giocatori[MAX_GIOCATORI];
```

The maximum number of registered players is defined by:

```c
#define MAX_GIOCATORI 100
#define MAX_NICKNAME 30
```

---

## ⚙️ Compilation and Execution

### Requirements

To compile the project, you need:

- GCC (GNU Compiler Collection)
- Make
- A Linux terminal or WebVM environment

### Compile with Makefile

Open the terminal inside the project directory and run:

```bash
make
```

This command compiles `main.c` and `player.c` and generates the executable named `arcade`.

### Run the Program

On Linux or WebVM:

```bash
./arcade
```

### Clean Compiled Files

To remove the executable:

```bash
make clean
```

### Manual Compilation

Alternatively, you can compile the project without Make:

```bash
gcc main.c player.c -o arcade
```

---

## 🖥️ Program Menu

When the application starts, the following menu is displayed:

```text
-----STRUCT ARCADE LEADERBOARD-----

1. Insert/Update Player
2. Display Leaderboard
3. Sort Leaderboard
4. Search Player
0. Exit

Choice:
```

The user can select an option by entering its corresponding number.

---

## 📊 Sorting Logic

The leaderboard uses Selection Sort to organize player records.

The algorithm searches for the player with the highest score in the unsorted portion of the array and moves that player into the correct position.

When two players have the same score, the player with the lower playing time is placed first.

**Time complexity:** O(n²), where n is the number of players.

---

## 👨‍💻 Author

**Antonio Apuzzo, Vincenzo Vaiano, Claudio Cutolo**

A programming project developed for educational purposes.

**Language:** C  
**Project:** Struct Arcade Leaderboard  
**Version:** 1.0

---

*Thanks for checking out this project!* 🎮
