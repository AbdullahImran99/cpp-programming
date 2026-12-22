#include <iostream>
using namespace std;
int main(){
    int n1 = 0;
    int n2 = 0;
    int sum = 0;
    int difference = 0;
    int product = 0;
    int division = 0.0;
    string characterlist = "";
    cout << "Enter number 1 : ";
    cin >> n1;
    cout << "Enter number 2 : ";
    cin >> n2;
    
    sum = n1 + n2;
    difference = n1 - n2;
    product = n1 * n2;
    division = n1 / n2;
    
    cout << "Sum : " << sum << endl;
    cout << "Difference : " << difference << endl;
    cout << "Product : " << product << endl;
    cout << "Division : " << division << endl;
    
} 