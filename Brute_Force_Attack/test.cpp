#include <iostream>
using namespace std;

int main() {
    string password = "1983";
    string userInput;
    cout << "Guess the password: ";
    cin >> userInput;

    if(userInput == password)
        cout << "Welcome!" << endl;
    else
        cout << "Incorrect password!" << endl;

    return 0;
}
