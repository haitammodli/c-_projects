#include<iostream>
#include<string>
#include<ctype.h>

using namespace std;
int delim(string chaine, int i);
void analyse(string chaine);
int main() {
	string chainea;
	string chaine;
	cout << "donner un chaine";
	getline(cin, chainea);
	analyse(chainea);
	return 0;

}
int delim(string chaine, int i) {
	int j = 0;
	while (1) {
		switch (j) {
		case 0:
		{
			j = 1;
			i++;
			break;
		}
		case 1: {
			if (chaine[i] == ' ' || chaine[i] == '\t') { i++; }
			else { j = 2; }
			break;
		}
		case 2:
			return i;
		}
	}
}
void analyse(string chaine) {
	int n;
	int k=0
}