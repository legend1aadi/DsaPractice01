#include <iostream>
#include <string>
using namespace std;



string determineColor( string& s) {
    string list={'a','b','c','d','e','f','g','h'};
    int asc= int(s[0]);
    int d=s[1];
    cout<<asc<<d;
    
    
    return "";
}

int main() {
    string s;
    cin >> s;
    string result = determineColor(s);
    cout << result << endl;
    return 0;
}