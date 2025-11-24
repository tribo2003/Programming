#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int getRandomNumber() {
    // Seed the random number generator
    srand(time(NULL));

    // Generate a random number between 1 and 10: rand()%(R-L+1)+L
    int randomNumber = rand() % 10 + 1;

    // Map the random number to the specified probability distribution
    if (randomNumber <= 1) {
        return 1; // Pr[X=1]=1/10
    } else if (randomNumber <= 3) {
        return 2; // Pr[X=2]=2/10
    } else if (randomNumber <= 6) {
        return 3; // Pr[X=3]=3/10
    } else {
        return 4; // Pr[X=4]=4/10
    }
}

int main() {
    // Call getRandomNumber() and print the result
    for (int i = 0; i < 10; ++i) {
        cout << "Random number " << i+1 << ": " << getRandomNumber() << endl;
    }

    return 0;
}
