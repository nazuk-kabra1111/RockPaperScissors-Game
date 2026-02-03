# Rock Paper Scissors Game (C terminal based)

This project is a terminal-based implementation of the classic **Rock–Paper–Scissors** game written in **C**.  
It allows a user to play against the computer for a fixed number of rounds, with scores tracked and a final winner declared (On the basis of Best of 3 matches)

## 🎮 Game Rules
- Rock beats Scissors  
- Scissors beats Paper  
- Paper beats Rock  
- If both player and computer choose the same option, the round is a tie

## How the Game Works
- The player enters their name
- The game runs for **3 rounds**
- In each round:
  - Player selects Rock (0), Paper (1), or Scissors (2)
  - Computer makes a random choice(Out of the above options: 0,1,2)
  - Points are awarded based on the result
- After all rounds, the final winner is displayed

## Concepts Used
- Conditional statements (`if-else`)
- Loops
- Random number generation
- Standard input/output


## How to Compile and Run
gcc -o rps rock_paper_scissors-game.c
./rps
