#include <chrono>
#include <ctime>
#include <iostream>

using namespace std;

const int POP_COUNT = 20;
const int COIN_COUNT = 6;
const int GENERATIONS = 100;

const int coins[COIN_COUNT] = {100, 50, 25, 10, 5, 1};

int population[POP_COUNT][COIN_COUNT];
int newPopulation[POP_COUNT][COIN_COUNT];

int target;

int getFitness(int individual[]) {
  int total = 0;

  for (int i = 0; i < COIN_COUNT; i++)
    total += individual[i];

  return total;
}

void sortPopulation() {
  for (int i = 0; i < POP_COUNT - 1; i++) {
    for (int j = i + 1; j < POP_COUNT; j++) {
      if (getFitness(population[i]) > getFitness(population[j])) {
        for (int k = 0; k < COIN_COUNT; k++)
          swap(population[i][k], population[j][k]);
      }
    }
  }
}

void mutate(int individual[]) {

  int selectedType = rand() % COIN_COUNT;

  int remaining = individual[selectedType] * coins[selectedType];
  individual[selectedType] = 0;

  // Redistribute across denominations
  for (int i = 0; i < COIN_COUNT; i++) {

    int count = rand() % (remaining / coins[i] + 1);

    individual[i] += count;
    remaining -= count * coins[i];
  }

  // Leftovers becomes pennies
  individual[5] += remaining;
}

int main() {
  srand(time(nullptr));

  cout << "Input Val: ";
  cin >> target;

  chrono::steady_clock::time_point begin = chrono::steady_clock::now();

  // Generate random initial population
  for (int i = 0; i < POP_COUNT; i++) {

    int remaining = target;

    for (int j = 0; j < COIN_COUNT; j++) {
      // Convert remainder to pennies
      if (j == COIN_COUNT - 1)
        population[i][j] = remaining;
      else
        population[i][j] = rand() % (remaining / coins[j] + 1);

      remaining -= population[i][j] * coins[j];
    }
  }

  int generation = 0;

  while (generation < GENERATIONS) {

    sortPopulation();

    // Copy the best half
    for (int i = 0; i < POP_COUNT / 2; i++) {
      for (int j = 0; j < COIN_COUNT; j++)
        newPopulation[i][j] = population[i][j];
    }

    // Mutate copies of the best half
    for (int i = POP_COUNT / 2; i < POP_COUNT; i++) {
      for (int j = 0; j < COIN_COUNT; j++)
        newPopulation[i][j] = population[i - POP_COUNT / 2][j];

      mutate(newPopulation[i]);
    }

    // Replace population
    for (int i = 0; i < POP_COUNT; i++) {
      for (int j = 0; j < COIN_COUNT; j++)
        population[i][j] = newPopulation[i][j];
    }

    generation++;
  }

  sortPopulation();

  cout << "\nBest Solution:\n";

  cout << "Coins: " << endl;
  cout << "   " << population[0][0] << " Full-Dollar(s)" << endl;
  cout << "   " << population[0][1] << " Half-Dollar(s)" << endl;
  cout << "   " << population[0][2] << " Quarter(s)" << endl;
  cout << "   " << population[0][3] << " Dime(s)" << endl;
  cout << "   " << population[0][4] << " Nickel(s)" << endl;
  cout << "   " << population[0][5] << " Penny/Pennies" << endl;

  cout << "Total Coins: " << getFitness(population[0]) << endl;

  cout << "Generations: " << generation << endl;

  chrono::steady_clock::time_point end = chrono::steady_clock::now();

  cout << "Time difference = "
       << std::chrono::duration_cast<chrono::microseconds>(end - begin).count()
       << " microsec" << endl;

  return 0;
}
