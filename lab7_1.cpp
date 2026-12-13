#include<iostream>
#include<string>

using namespace std;

int main(){
    string password;
    cout << "Create a password: ";
    cin >> password;

    int count7 = 0;
    int GOOD = 0;
    int i = 0;

    while(i < 9){
        if(password[i] == '7'){
            count7++;
        } else {
            if(count7 == 3){
                GOOD = 1;
            }
            count7 = 0;
        }
        i++;
    }

    if(count7 == 3){
        GOOD = 1;
    }

    if(GOOD == 1){
        cout << "Good password.";
    } else {
        cout << "Bad password.";
    }

    return 0;
}