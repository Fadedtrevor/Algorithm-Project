# Project Overview
Coin Change problem is finding the most optimal way to purchase an item using coins. It uses all coins, including .50 cent and a dollar coin. The input will be in US currency, and it can be any amount you want. The output will give you the optimal number of coins to reach that certain value. For an optimal solution, it will be the least number of coins and how fast the algorithm solves the problem.

# Team Members
Brute Force – Trevor Cogan​

Genetic Algorithm – Ethan Weller​

Greedy Algorithm – William Moss
​
# Algorithms
Brute Force - Solves the problem by checking every possibility. The algorithm created for this repository uses a bottom-up approach to solve it.
Genetic Algorithm - Generates a random coin total and selects the best coin for the job. Afterward, it will then merge the result with another generation and do that 100 times.
Greedy Algorithm - Use the largest coin first until it exceeds the max amount. After that, it works its way down until the problem is solved.

# Building and Running
Example:

g++ -std=c++17 algorithm/BFalgorithm.cpp -o brute_force

./brute_force.exe

Just change the .cpp to run the other algorithms
# Example of input and output

Enter the amount in cents: 1024

Minimum number of coins needed: 16

Coin combination: 10 x 100 cents, 2 x 10 cents, 4 x 1 cents

Algorithm Runtime: 3.544732 seconds

# Experimental Results
Algorithms are compared based on the amount of time it takes for the algorithm to solve the problem

Brute force was the best for smaller amounts, but quickly became unusable.

Greedy had the lowest time with higher numbers

Genetic had the same range of time no matter how big the numbers got and had the second best time.

# Generative AI statement
No AI was used during coding or setting up the project. We used references from previous people making programs and papers to guide us in making our own programs.
