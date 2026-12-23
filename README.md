# Struct Arcade

Struct Arcade is a simple menu-driven C program for managing an arcade player's records. Each record stores a player's nickname, score, reached level, and total playing time in seconds.

## Features

- Insert a new player record.
- Update an existing record when the same nickname is entered and the new result is better.
- Display all stored player records.
- Sort the leaderboard by score (highest first).
- Break score ties by placing the player with the lower playing time first.
- Search for a player by nickname.

## Project Structure

```text
.
├── main.c       # Main menu and program flow
├── player.h     # Constants, PlayerRecord structure, and function prototypes
└── player.c     # Player-management functions
```

### Module responsibilities

- **`main.c`**: creates the player array, initializes the player counter, displays the menu, and calls the selected function.
- **`player.h`**: defines the `PlayerRecord` data type, maximum array size, nickname length, and public function declarations.
- **`player.c`**: implements insertion/update, leaderboard display, sorting, and nickname search.

## Data Model

The project uses a `typedef struct` to group all information about one player:

## Leaderboard Rules

The sorting function uses **selection sort** and applies these rules:

1. Higher score comes first.
2. If two players have the same score, the lower playing time comes first.

When an existing nickname is entered again, its record is updated only if the new score is higher, or if the score is equal and the new playing time is lower.

## Functions

| Function | Purpose |
|---|---|
| `inserisciGiocatore()` | Adds a player or updates an existing best record. |
| `stampaClassifica()` | Prints all currently stored records. |
| `ordinaClassifica()` | Sorts records using the leaderboard rules. |
| `cercaGiocatore()` | Searches for a record by nickname. |

## Build and Run

Compile the source files with a C compiler such as GCC:

```bash
gcc -Wall -Wextra -std=c11 main.c player.c -o struct-arcade
```

Run on Linux/macOS:

```bash
./struct-arcade
```

Run on Windows (MinGW):

```powershell
.\struct-arcade.exe
```

## Usage

When the program starts, it displays a menu:

```text
1. Insert or update player
2. Display leaderboard
3. Sort leaderboard
4. Search for player
0. Exit
```

Choose an option and follow the prompts. The program stores records in an in-memory array while it is running.

## Technical Concepts

This project demonstrates:

- `typedef struct` and user-defined data types.
- Arrays of structures.
- Modular programming with a header (`.h`) and source (`.c`) files.
- Function prototypes and function implementation.
- Pointers and passing an integer counter by address.
- Structure member access with `.` and `->`.
- String comparison with `strcmp()`.
- Selection sort and record swapping.

## Current Limitations

- Records are stored only in memory. They are lost when the program exits; file persistence is not implemented in the supplied source files.
- Input validation is limited. The current code assumes valid numeric input for score, level, and playing time.
- Nicknames are read with `%29s`, so they cannot contain spaces.
- The leaderboard is sorted only when the user selects the sort option.


## TEAM

This project is developed by Antonio Apuzzo, Claudio Cutolo and Vincenzo Vaiano
