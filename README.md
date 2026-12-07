# Number Guessing Game (C++)

CST 113 Final Project, SUNY Broome, Fall 2026
Team: Oumer Shamil, Troy Caletka

The computer picks a random number and you try to guess it before you run out of guesses or time.

## Game modes

- **Standard game:** 3 levels (0–10, 0–50, 0–100). Win a level to move up. If you lose, you go back to Level 1.
- **Custom game:** one round with a maximum number you choose.

## How to run

```bash
g++ -o guessing_game guessing_game.cpp
./guessing_game
```

In Visual Studio: add `guessing_game.cpp` to an empty C++ project and press **Ctrl+F5**.

## How to play

1. Type **Y** for a custom game or **N** for the standard game.
2. Enter how many guesses and how many seconds you want.
3. Type your guesses. The game says **Too low** or **Too high** and shows the time left.
4. Guess the number before your guesses or time run out.

## Concepts used

- `while` loops: the level loop, the guess loop, and the Y/N check
- `if` / `else if` decisions: hints, win and lose
- Random numbers: `rand() % (maxNumber + 1)`
- **New concept:** `time(0)` from `<ctime>`, which gives the current time in seconds. We pass it to `srand()` so each game gets different random numbers
- **New concept:** timing with `<chrono>`, to check how many seconds are left

## Testing

| Test | Expected | Result |
|---|---|---|
| Type `x` at the Y/N question | asks again | Pass |
| Guess correctly | "Correct!" and next level | Pass |
| Run out of guesses | shows the number, back to Level 1 | Pass |
| Guess after time runs out | "Time's up!" | Pass |
| Beat all 3 levels | "You beat all 3 levels!" | Pass |
