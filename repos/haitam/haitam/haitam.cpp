#include<iostream>
#include<string>
#include<vector>

using namespace std;

struct employes {
	string nom;
	string prenom;
	double salaire=0.0;
};
vector<employes> employesList;

employes ajouterEmployes(employes &m ) {
	
	cout << "Entrer le prénom : ";
	cin >> m.prenom;
	cout << "Entrer le nom : ";
	cin >> m.nom;
	cout << "Entrer salaire : ";
	cin >> m.salaire;
	return m;
};
void afficherEmployes(employes &m) {
	cout << "Prénom : " << m.prenom << endl;
	cout << "Nom : " << m.nom << endl;
	cout << "Salaire : " << m.salaire << endl;

};
void initializerListe() {
	employesList.clear();

};
void afficherList(employes&m) {
	if (employesList.empty()) {
		cout << "La liste est vide." << endl;
		return;
	}
	for (employes& m : employesList) {
		afficherEmployes(m);
	}
};
void ajouter_a_la_liste(employes&m) {
	employes m = ajouterEmployes(m);
	employesList.push_back(m);
	cout << "Employe ajouter avec succes." << endl;
}
void chercherEmploye(employes&l) {
	string nom_a_chercher;
	cout << "entrer le nom a chercher : ";
	cin >> nom_a_chercher;
	bool found = false;
	for (employes& m : employesList) {
		if (m.nom == nom_a_chercher) {
			afficherEmployes(m);
			found = true;
		}
	}
	if (!found) {
		cout << "aucun employe trouve." << endl;
	}
}

int main() {
	employes m;
	menu(m);
}
void menu(employes& l)
{
	int choix;
	do {
		cout << "Menu" << endl;
		cout << "1. Ajouter un employé" << endl;
		cout << "2. Afficher la liste" << endl;
		cout << "3. Rechercher un employé" << endl;
		cout << "4. Quitter" << endl;
		choix = 0;
		cout << "saisir votre choix: ";
		cin >> choix;

		switch (choix) {
		case 1:
			ajouterEmployes(l);
			break;
		case 2:
			afficherList(l);
			break;
		case 3:
			chercherEmploye(l);
			break;
		case 4:
			cout << "Au revoir !" << endl;
			return;
		};
	} while (choix != 4);
};

