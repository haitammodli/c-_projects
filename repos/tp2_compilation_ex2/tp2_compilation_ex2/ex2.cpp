#include<iostream>
#include<string>
using namespace std;
int main() {
	int i = 0;
	int j = 0;
	string t;
	cout << "entre votre date (dd/MM):";
	getline(cin, t);
	while (1) {
		switch (j) {
		case 0:
			if (t[i] == '0') {
				i++;
				j = 1;
			}
			else if (t[i] >= '1' && t[i] <= '2') {
				i++;
				j = 3;
			}
			else if (t[i] == '3') {
				i++;
				j = 4;

			}
			else { cout << "erreur "; return 1; }break;
		case 1:
			if (t[i] >= '1' && t[i] <= '9') {
				i++;
				j = 2;
			}
			else {
				cout << "ereeur "; return 1;
			}break;
		case 3:
			if (t[i] >= '0' && t[i] <= '9') {
				i++;
				j = 2;
			}
			else {
				cout << "ereeur "; return 1;
			}break;
		case 4:
			if (t[i] =='0') {
				i++;
				j = 2;
			}
			else {
				cout << "ereeur "; return 1;
			}break;
		case 2:
			if (t[i] == '/') {
				i++;
				j = 5;
			}
			else {
				cout << "ereeur "; return 1;
			}break;
		case 5:
			if (t[i] == '0') {
				i++;
				j = 6;
			}
			else if (t[i] == '1') {
				i++;
				j = 7;
			}
			else {
				cout << "ereeur "; return 1;
			}break;
		case 6:
			if (t[i] >= '1' && t[i] <= '9') {
				i++;
				j = 8;
			}
			else {
				cout << "ereeur "; return 1;
			}break;
		case 7:
			if (t[i] >= '0' && t[i] <= '2') {
				i++;
				j = 8;
			}
			else {
				cout << "ereeur "; return 1;
			}break;
		case 8: 
			if (i == t.size()) {
				cout << "votre date est valide "; return 0;
			}
			else {
				cout << "ereeur "; return 1;
			}break;
	}
	}
	return 0;
}