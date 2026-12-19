#include <iostream>
#include <limits>
#include <random>

void PrintIntroduction(int difficulty)
{
    std::cout << "\nThe game starts for level " << difficulty
              << "\nFind three numbers.\n";
}

bool PlayGame(int difficulty, std::mt19937& generator)
{
    PrintIntroduction(difficulty);

    std::uniform_int_distribution<int> number(1, difficulty + 1);
    const int codeA = number(generator);
    const int codeB = number(generator);
    const int codeC = number(generator);
    const int codeSum = codeA + codeB + codeC;
    const int codeProduct = codeA * codeB * codeC;

    std::cout << "The sum of the numbers: " << codeSum << '\n'
              << "The product of the numbers: " << codeProduct << '\n'
              << "Enter your three guesses, separated by spaces: ";

    int guessA, guessB, guessC;
    if (!(std::cin >> guessA >> guessB >> guessC)) {
        if (std::cin.eof()) return false;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Please enter three whole numbers.\n";
        return false;
    }

    const bool correct = guessA + guessB + guessC == codeSum
                      && guessA * guessB * guessC == codeProduct;
    if (correct) {
        std::cout << "You win!\n";
    } else {
        std::cout << "You lose! The numbers were "
                  << codeA << ", " << codeB << ", and " << codeC << ".\n";
    }
    return correct;
}

int main()
{
    std::random_device seed;
    std::mt19937 generator(seed());
    const int maxLevel = 3;

    for (int level = 1; level <= maxLevel; ) {
        if (std::cin.eof()) {
            std::cout << "\nInput ended. Goodbye.\n";
            return 0;
        }
        if (PlayGame(level, generator)) ++level;
    }

    std::cout << "Game completed!\n";
    return 0;
}
