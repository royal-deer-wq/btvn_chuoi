#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() {
    string chuoi;
    getline(cin, chuoi);
    reverse(chuoi.begin(), chuoi.end());  
    cout << chuoi ;
}