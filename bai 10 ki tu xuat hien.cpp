#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() {
    string chuoi;
    char a;
    getline(cin, chuoi);
    cin >> a;
    int i= count(chuoi.begin(), chuoi.end(), a);
    cout << a << i << "\n";
}