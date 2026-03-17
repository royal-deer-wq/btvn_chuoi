#include <iostream>
#include <string>
#include <cctype>
using namespace std;
string a(string chuoi) {
    for (int i = 0; i < chuoi.length(); i++) {
        if (i % 2 == 0) {
            chuoi[i] = toupper(chuoi[i]);
        } else {
            chuoi[i] = tolower(chuoi[i]);
        }
    }
    return chuoi;
}
int main() {
    string chuoi;
    getline(cin, chuoi);
    string x = a(chuoi);
    cout <<x;
}