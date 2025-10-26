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

				cout << "0";
			}
			else {
				cout << "erreur "; return 1;
			}break;
		case 1:
			if (t[i] == '/') {
				i++;
				j = 2;
				cout << "1";
			}
			else {
				cout << "erreur "; return 1;
			}break;
		case 2:
			if (t[i] == '\n' || i == t.size()) {

				j = 3;
			}
			else {
				j = 2;
				i++;
			}break;
		case 3:
			cout << " le commentaire est:  ";
			for (int l = 2; l <= t.size(); l++) {
				cout << t[l];
			}
			return 0;
			break;

		}
		
	}
	return 0;
}

