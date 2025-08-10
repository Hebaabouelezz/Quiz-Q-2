#include<iostream>
using namespace std;
int main() {
    int arr[5];
    for (int i = 0; i < 5; i++) {
        cout << "input 5 elements in array[" << i << "]:"; 
        cin >> arr[i];
    }
   
    for (int i = 4; i >= 0; i--) { 
        cout << arr[i];
    }
    return 0;
}