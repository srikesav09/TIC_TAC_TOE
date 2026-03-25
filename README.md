# 🎮 Tic-Tac-Toe Game in C

## 📌 Description
This is a simple two-player Tic-Tac-Toe game implemented in the C programming language. The game runs in the terminal where two players take turns entering positions on a 3×3 grid.

- Player 1 → X
- Player 2 → O

The program checks for winning conditions after each move and declares the winner or a draw.

---

## 🧠 Features
- Interactive command-line interface
- 3×3 grid with numbered positions (1–9)
- Turn-based gameplay
- Win detection (rows, columns, diagonals)
- Draw detection
- Beginner-friendly implementation

---

## 🕹️ How to Play
1. Run the program.
2. The grid layout will be shown:

   1 | 2 | 3
   -----------
   4 | 5 | 6
   -----------
   7 | 8 | 9

3. Players take turns entering a number (1–9).
4. The number corresponds to a position on the grid.
5. First player to align 3 marks wins.
6. If all positions are filled → Draw.

---

## ▶️ How to Compile & Run

Compile:
gcc main.c -o game

Run:
./game

---

## ⚙️ Requirements
- GCC compiler (or any standard C compiler)
- Terminal / Command Prompt

---

## 📂 File Structure
main.c      → Source code  
README.md   → Documentation

---

## ⚠️ Limitations
- No validation for already occupied positions
- No graphical interface (CLI only)
- Basic logic structure (can be optimized)

---

## 🚀 Future Improvements
- Prevent overwriting moves
- Add user-friendly board display after each move
- Implement single-player mode (AI)
- Modularize code using functions

---

## 👨‍💻 Author
Srikesav M
