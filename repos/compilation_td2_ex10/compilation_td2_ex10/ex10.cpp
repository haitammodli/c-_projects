#include <iostream>
#include<string>
using namespace std;

int main()
{
    string chaine;
    int i = 0, etat = 0, longueur = 0;



    cout << "saisir uen chainee: ";
    getline(cin, chaine);

    longueur = chaine.size();

    while (true) {
        switch (etat) {
        case 0:
            if (chaine[i] == '/') {
                etat = 1;
                i++;

            }
            else {
                cout << "erreur 1";
                return 1;
            }
            break;


        case 1:
            if (chaine[i] == '/') {
                etat = 2;
                i++;

            }
            else {
                cout << "erreur 2";
                return 1;
            }
            break;


        case 2:
            if (chaine[i] == '\n' || i == longueur) {
                etat = 3;
            }
            else {
                etat = 2;
                i++;
            }break;



        case 3:

            for (int l = 2; l <= chaine.size(); l++) {
                cout << chaine[l];
            }
            return 0;
            break;




        }
    }
    return 0;
}