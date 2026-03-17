#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() {
    string a;
    getline(cin, a);
    int i = count(a.begin(), a.end(), ' ');
    cout << i;
}