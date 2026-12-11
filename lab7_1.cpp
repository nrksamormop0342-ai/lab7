#include<iostream>
#include<string>
using namespace std;

int main(){
    
    string password;
    cout << "Create a password: ";
    cin >> password;
    
    int count = 0;
    for(int i = 0; i <= 8; i++){
        if(password[i] == '7' && password[i+1] == '7'  && password[i+2] == '7'){
            count++;
        }
    }
    
    if(count == 1){
        cout << "Good password.";
    }
    else{
        cout << "Bad password.";
    }


  return 0;
}
