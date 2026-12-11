#include<iostream>
using namespace std;

int main(){
    int num;
    int evencount = 0;
    int oddcount = 0;
    
    while(num != 0){
        cout << "Enter an integer: ";
        cin >> num;
        if(num % 2 == 0 && num != 0){
            evencount++;
        }
        else if(num % 2 != 0 && num != 0){
            oddcount++;
        }
    }
    
    cout << "#Even numbers = " << evencount << endl;
    cout << "#Odd numbers = " << oddcount << endl;
    return 0;
}
