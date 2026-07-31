# Tic-Tac-Toe Game (C++)

## Description

A console-based Tic-Tac-Toe game developed in C++. Two players take turns entering the row and column numbers to place their marks on a 3×3 board. 
The game automatically determines the winner or a draw.

## Features

* Two-player gameplay.
* Interactive console interface.
* Players choose their moves by entering **row** and **column** numbers.
* Automatic winner detection.
* Input validation for invalid or occupied positions.
* The game board updates after every move.

## Technologies Used

* C++

## How to Run

1. Clone the repository.
2. Open the project in your preferred C++ IDE (Visual Studio, Code::Blocks, or VS Code).
3. Compile the source code.
4. Run the program.

## How to Play

* The game is played on a **3×3** board.
* **Player 1** uses **X**.
* **Player 2** uses **O**.
* To make a move, enter the **row** and **column** numbers.
* For example:

  * `1 1` → Top-left cell.
  * `1 2` → Top-middle cell.
  * `1 3` → Top-right cell.
  * `2 1` → Middle-left cell.
  * `3 3` → Bottom-right cell.
* The first player to get three marks in a row, column, or diagonal wins.
* If the board is full without a winner, the game ends in a draw.

## Example

```
Enter row and column: 1 1

 X |   |  
-----------
   |   |  
-----------
   |   |  
```

## Future Improvements

* Add a single-player mode against the computer.
* Add score tracking.
* Allow players to restart the game without closing the program.
* Build a graphical user interface (GUI).
