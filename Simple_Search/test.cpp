#include <iostream>
using namespace std;

int main() {
    int arr[5] = {1, 3, 5, 7, 9};
    int x;
    cout << "Enter number to search: ";
    cin >> x;

    bool found = false;
    for(int i=0; i<5; i++){
        if(arr[i] == x) {
            found = true;
            break;
        }
    }

    if(found)
        cout << "Number found!" << endl;
    else
        cout << "Number not found!" << endl;

    return 0;
}
