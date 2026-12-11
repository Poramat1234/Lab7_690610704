#include<iostream>
using namespace std;

int main(){

    int x = 10;
    int even = 0;
    int odd = 0;
    while (x != 0) {
        cout << "Enter an integer: ";
        cin >> x;
        if (x % 2 == 0) {
            even+=1;
        } else {
            odd+=1;
        }
    }

    cout << "#Even numbers = " << even-1 << "\n";
    cout << "#Odd numbers = " << odd;
    return 0;
}
