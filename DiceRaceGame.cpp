// Simple Dice Race Game (Human vs Computer)
// First to pass 30 points wins

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Function to roll the dice repeatedly until total exceeds 30
int getScore() {
    int result = 0; 
    int roll;     
    int rolls = 0;  

    while (result <= 30) {
        roll = (rand() % 6) + 1;
        result += roll;
        rolls++;

        cout << "Roll " << rolls << ": " << roll
             << " ||| Total: " << result << endl;
    }

    return result;
}

int main() {
   
    srand(time(NULL));

    cout << "=== Human Attempt ===" << endl;
    int hTotal = getScore();

    cout << "\n=== Computer Attempt ===" << endl;
    int cTotal = getScore();

    cout << "\n==============================" << endl;
    cout << "Your final score     : " << hTotal << endl;
    cout << "Computer final score : " << cTotal << endl;
    cout << "==============================" << endl;

    if (hTotal > cTotal) 
    {
     cout << "You win! Final score: " << hTotal << endl;
     }    else if (cTotal > hTotal)
        {
            cout << "Computer wins! Final score: " << cTotal << endl;
        }         else
                {
                    cout << "It's a draw!" << endl;
                }

    return 0;
}
