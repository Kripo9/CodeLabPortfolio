#include <iostream>
using namespace std;

int main() {
    char answer;

   
    cout << " 1.Which animal is known as man's best friend?"<<endl;
    cout << "a. Dog"<<endl;
    cout << "b. Cat"<<endl;
    cout << "Your answer: ";
    cin >> answer;
    if (answer == 'a')
        cout << "Correct!"<<endl;
    else
        cout << "Wrong!"<<endl;

    
    cout << " 2.Which one is a musical instrument?"<<endl;
    cout << "a. Guitar"<<endl;
    cout << "b. Pillow"<<endl;
    cout << "Your answer: ";
    cin >> answer;
    if (answer == 'a')
        cout << "Correct!"<<endl;
    else
        cout << "Wrong!"<<endl;

   
    cout << "3. Which season is usually the coldest?"<<endl;
    cout << "a. Winter"<<endl;
    cout << "b. Summer"<<endl;
    cout << "Your answer: ";
    cin >> answer;
    if (answer == 'a')
        cout << "Correct!"<<endl;
    else
        cout << "Wrong!"<<endl;

    return 0;
}
