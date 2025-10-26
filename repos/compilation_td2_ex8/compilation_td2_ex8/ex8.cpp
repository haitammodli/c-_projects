#include<iostream>
#include<string>
using namespace std;
int main() {
	int i = 0;
	int j = 0;
	string t;
	cout << "entre des entiers sur alphabet{ 0, 1 }:";
	getline(cin, t);
	while (1) {
		switch (j) {
		case 0:
			if (t[i] == '0') {
				i++;
				j = 1;
			}
			else if (t[i] == '1') {
				i++;
				j = 0;
			}
			else if (i == t.size() || t.empty()) {
				cout << " votre entiers est valide "; return 0;
			}
			else {
				cout << "erreur "; return 1;
			}break;
		case 1:
			if (t[i] == '0') {
				i++;
				j = 1;
			}
			else if (t[i] == '1') {
				i++;
				j = 2;
			}
			else if (i == t.size()) {
				cout << " votre entiers est valide "; return 0;
			}
			else {
				cout << "erreur "; return 1;
			}break;
		case 2:
			if (t[i] == '0') {
				i++;
				j = 3;
			}
			else if (i == t.size()) {
				cout << " votre entiers est valide "; return 0;
			}
			else {
				cout << "erreur "; return 1;
			}break;
		case 3:
			if (i == t.size()) {
				cout << " votre entiers est valide "; return 0;
			}
			else if (t[i] == '0') {
				i++;
				j = 3;
			}
			else if (t[i] == '1') {
				i++;
				j = 2;
			}
			else {
				cout << "erreur "; return 1;
			}break;
		}
	}
}