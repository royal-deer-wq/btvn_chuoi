#include <iostream>
#include <string>
#include <ctype.h>
#include <algorithm>
using namespace std;
int main () {
	string name;
	if (!(getline( cin, name)) || name.empty()) return 0;
	transform(name.begin(), name.end(), name.begin(), ::tolower) ;
	name[0] = toupper(name[0]);
	for ( int i = 1 ; i < name.length(); i++) {
		if (name[i-1] == ' '){
			name[i]= toupper(name[i])
		}
	}
	cout <<name<< "\n";
}