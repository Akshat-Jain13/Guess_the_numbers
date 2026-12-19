# Guess the Numbers

A small C++ console game. Each level asks you to find three integers from their sum and product.

## Build and run

Requires a C++11-compatible compiler.

```sh
g++ -std=c++11 -Wall -Wextra -pedantic src/Game.cpp -o guess-the-numbers
./guess-the-numbers
```

On Windows, run `g++ -std=c++11 -Wall -Wextra -pedantic src/Game.cpp -o guess-the-numbers.exe`, then `guess-the-numbers.exe`.

You must solve each level to advance. The game has three levels. The sum and product can sometimes allow more than one valid combination.

## Project layout

- `src/Game.cpp` — game implementation.
