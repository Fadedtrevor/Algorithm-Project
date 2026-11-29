#include <iostream>
#include <random>
#include <ctime>
#include <chrono>

using namespace std;


int main(){
    chrono::steady_clock::time_point begin = chrono::steady_clock::now();
    srand(time(0));
    int coins[6];

    for (int i = 0; i < 6; i++){
        coins[i] = 0;
    }


    int totalVal = rand()%2000;
    int ogVal = totalVal;
    cout << totalVal << endl;
    cout << ogVal << endl;

    while (totalVal > 0){
        if (totalVal >= 100){
            totalVal -= 100;
            coins[0] += 1;
        }
        else if (totalVal >= 50){
            totalVal -= 50;
            coins[1] += 1;
        }
        else if (totalVal >= 25){
            totalVal -= 25;
            coins[2] += 1;
        }
        else if (totalVal >= 10){
            totalVal -= 10;
            coins[3] += 1;
        }
        else if (totalVal >= 5){
            totalVal -= 5;
            coins[4] += 1;
        }
        else {
            totalVal -= 1;
            coins[5] += 1;
        }
    }
    cout << "Total Value: $" << ogVal / 100.0 << endl;

    cout << "Coins: " << endl;
    cout << "   " << coins[0] << " Full-Dollar(s)" << endl;
    cout << "   " << coins[1] << " Half-Dollar(s)" << endl;
    cout << "   " << coins[2] << " Quarter(s)" << endl;
    cout << "   " << coins[3] << " Dime(s)" << endl;
    cout << "   " << coins[4] << " Nickel(s)" << endl;
    cout << "   " << coins[5] << " Penny/Pennies" << endl;

    chrono::steady_clock::time_point end = chrono::steady_clock::now();

    cout << "Time difference = " << std::chrono::duration_cast<chrono::microseconds>(end - begin).count() << " microsec" << endl;
}