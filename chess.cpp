#include <iostream>
#include <string>
using namespace std;

bool isEven(int n){
    if(n%2==0) return true;
    else return false;
}

string determineColor( string& s) {
    string str[2]={"Black","White"};
    int asc= int(s[0]);
    if(isEven(asc)==isEven(s[1])){
        return str[0];
    }
    else return str[1];
    
    
}

int main() {
    string s;
    cin >> s;
    string result = determineColor(s);
    cout << result << endl;
    return 0;
}