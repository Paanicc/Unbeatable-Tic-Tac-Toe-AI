# ♟️ Unbeatable Tic-Tac-Toe AI

This project features a C program that implements an unbeatable **Minimax** artificial intelligence agent for a modified $4 \times 3$ grid Tic-Tac-Toe game. 

Developed by Panagiotis Christodoulou.

## Features
- **$4 \times 3$ Custom Grid**: A uniquely sized vertical game board, requiring strategic differences from the standard $3 \times 3$ classic.
- **Asymmetric Starting Positions**: To balance the gameplay on an even-numbered grid, the AI ('X') and Player ('O') start with pre-determined positions at opposite corners.
- **8-Directional Win Checking**: The game checks for 3-in-a-row winning conditions horizontally, vertically, and diagonally across all 8 possible directions.
- **Minimax Algorithm**: The AI agent evaluates the entire game tree to make mathematically optimal moves, ensuring it never loses.

## Compilation & Execution

To compile the C source code, you can use a standard C compiler such as `gcc`.

```bash
gcc askisi2.c -o askisi2
```

Once compiled, run the executable:

On Windows:
```bash
./askisi2.exe
```

On Linux/macOS:
```bash
./askisi2
```

## Usage

Upon executing the program, the game will immediately start.
- The **MAX** player (the AI agent, playing as `X`) will always make the first optimal move automatically.
- The **MIN** player (the human user, playing as `O`) will then be prompted to input their move coordinates.

Whenever prompted: 
```bash
MIN Give Row (0-3) and Collumn(0-2):
```
Enter the row and column integers separated by a space (e.g., `1 2`). The indices are zero-based.

## How to Play & Win

The game is a variant of the classic Tic-Tac-Toe:
- **Players take turns** placing their marks ('X' for the AI and 'O' for the human player) in the empty spaces (` `) of the 4x3 grid.
- **Winning Condition**: A player wins by being the first to align **3** of their marks in a continuous row.
- **Valid Alignments**: A winning line can be formed **horizontally**, **vertically**, or **diagonally** in any of the 8 directions.
- **Draw**: If the entire board is filled and no player has achieved a 3-in-a-row, the game ends in a draw.

## Sample Gameplay

```bash
0 |O| | |
1 | | | |
2 | | | |
3 | | |X|
   0 1 2
MAX played (3, 0)

0 |O| | |
1 | | | |
2 | | | |
3 |X| |X|
   0 1 2
MIN Give Row (0-3) and Collumn(0-2): 1 1

0 |O| | |
1 | |O| |
2 | | | |
3 |X| |X|
   0 1 2
MAX played (0, 2)

0 |O| |X|
1 | |O| |
2 | | | |
3 |X| |X|
   0 1 2
MIN Give Row (0-3) and Collumn(0-2): 2 0

0 |O| |X|
1 | |O| |
2 |O| | |
3 |X| |X|
   0 1 2
MAX played (0, 1)

0 |O|X|X|
1 | |O| |
2 |O| | |
3 |X| |X|
   0 1 2
MIN Give Row (0-3) and Collumn(0-2): 2 2

0 |O|X|X|
1 | |O| |
2 |O| |O|
3 |X| |X|
   0 1 2
MAX played (1, 2)

0 |O|X|X|
1 | |O|X|
2 |O| |O|
3 |X| |X|
   0 1 2
   
MAX wins!
```

