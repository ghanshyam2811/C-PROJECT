#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
    srand(time(0));
int secretNumber = rand() % 100 + 1;
int guess;
int tries=0;
cout << "Welcome to the Guess the Number Game!"<<endl;
cout << "I'm thinking of a number between 1 and 100"<<endl;
do {
        cout << "Enter your guess: "<<endl;
    cin>>guess;
        tries++;

        if (guess < secretNumber) {
            cout << "Too low"<<endl;
        } else if (guess > secretNumber) {
            cout << "Too high!"<<endl;
        } else {
            cout << "Congratulations! You guessed the number in " << tries << " tries"<<endl;
        }

    } while (guess != secretNumber);
    return 0;
}
