#include<iostream>
#include<string>
using namespace std;
int main() {
	int i = 0;
	int j = 0;
	int k = 0;
	string ch;

	cout << "entrer votre chaine de carecter alphabet {a,b}	: ";
	getline(cin, ch);
	while (1) {
		switch (j) {
		case 0:
			if (ch[i] == 'a') {
				i++;
			}
			else if (ch[i] == 'b')
			{
				j = 1;
				i++;
				k++;
			}
			else
			{
				cout << "erreur "; return 1;

			}
			break;

		case 1:
			if (ch[i] == 'a') {
				i++;
			}
			else if (ch[i] == 'b')
			{
				j = 2;
				i++;
				k++;
			}
			else
			{
				cout << "erreur "; return 1;

			}
			break;
		case 2:
			if (ch[i] == 'a' || ch[i] == 'b') {
				if (ch[i] == 'b') {
					k++;
					j = 2;
				}
				j = 2;
				i++;
	
			}
			else if (i == ch.size()) {
				cout << "le nombre b dans le chaine de caractere est " << k; return 0;
			}
				
				
			
			else
			{
				cout << "erreur "; return 1;

			}
			break;


		}
	}
  
	
	return 0;
}
