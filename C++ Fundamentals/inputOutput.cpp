#include <iostream>
using namespace std;
int main(){
    int integer = 0;
    char character = ' ';
    float pointVal = 0.0;
    double pointValI=0.0;
    string characterlist = "";
    cout << "Enter Integer : ";
    cin >> integer;
    cout << "Enter Character : ";
    cin >> character;
    cout << "Enter float : ";
    cin >> pointVal;
    cout << "Enter double : ";
    cin >> pointValI;
    cout << "Enter string : ";
    cin >> characterlist;

    cout << "Integer : " << integer << endl;
    cout << "Character : " << character << endl;
    cout << "Float : " << pointVal << endl;
    cout << "Double : " << pointValI << endl;
    cout << "String : " << characterlist << endl;
} 