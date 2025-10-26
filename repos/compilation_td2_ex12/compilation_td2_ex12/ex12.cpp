#include<iostream>
#include<string>
using namespace std;
int main() {
	int i = 0;
	int j = 0;
	string t;
	cout << "entre un commentaire:";
	getline(cin, t);
	while (true) {
		switch (j) {
		case 0:
			if (t[i] == '/') {
				j = 1;
				i++;
			}
			else {
				cout << "erreur "; return 1;
			}break;
		case 1:
			if (t[i] == '/') {
				i++;
				j = 4;
			}
			else if (t[i] == '*') {
				i++;
				j = 2;
			}
			else {
				cout << "erreur "; return 1;
			}break;
		case 2:
			if (t[i] == '\n' || i == t.size()) {

				j = 3;
			}
			else if (t[i] == '*') {
				j = 3;
				i++;
			}
			else {
				j = 2;
				i++;
			}break;
		case 3:
			if (t[i] == '*') {
				j = 3;
				i++;
			}
			else if (t[i] == '/') {
				j = 6;
			}
			else {
				j = 2;
				i++;
			}break;
		case 4:
			if (t[i] == '\n' || i == t.size()) {

				j = 5;
			}
			else {
				i++;
				j = 4;
			}break;
		case 5:
			cout << " le commentaire est:  ";
			for (int l = 2; l <= t.size(); l++) {
				cout << t[l];
			}
			return 0;
			break;
		case 6:
			cout << " le commentaire est:  ";
			for (int l = 2; l <= t.size() - 3; l++) {
				cout << t[l];
			}
			return 0;
			break;
		}

	}
	return 0;
}

