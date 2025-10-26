#include<iostream>
#include<cstdlib>
#include<ctime>
#include<list>
#include<deque>
#include<algorithm>
#include <string>
#include<map>
#include<vector>
using namespace std;
struct Date {
	int day;
	int month;
	int year;
};
class Etudiant;//forward declaration 
//classe de base personne  
class Personne {
	string personne_nom;
	string telephone;
	string cin;
	string adresse;
public:
	//ruteurs 
	Personne() :personne_nom(""), telephone(""), cin(""), adresse("") {}
	Personne(string p_n, string t, string c, string a) :personne_nom(p_n),
		telephone(t),
		cin(c),
		adresse(a) {}
	~Personne() {}
	// Accesseurs  
	string getPersonne() const { return personne_nom; }
	string getTelephone() const { return telephone; }
	string getCin() const { return cin; }
	string getAdresse() const { return adresse; }
	// modificateurs
	void setpersonne(string newpersonne) { personne_nom = newpersonne; }
	void settelephone(string newtelephone) { telephone = newtelephone; }
	void setcin(string newcin) { cin = newcin; }
	void setadresse(string newadresse) { adresse = newadresse; }
	//methode 

};
//class classe
class Classe
{
private:
	static int id1;
	int id_class;
	string nom_classe;
	int niveau;
	vector<Etudiant*> etudiants;
public:
	Classe() { id_class = id1++; nom_classe = "noname"; niveau = 0; }
	Classe(string name, int l) :nom_classe(name), niveau(l), id_class(id1) {}
	~Classe() {}
	//Accesseurs
	string getnom() const { return nom_classe; }
	int getcoef() const { return niveau; }
	// modificateurs
	void setnom(string newname) {nom_classe = newname;}
	void setcoeff(int newniv) {niveau = newniv;}
	void addEtudiant(Etudiant* student);
};
//class note
class note
{
private:
	string type;
	double notes;
public:
	note() { type = ""; notes = 0.0; }
	note(string T, double n) :type(T), notes(n) {}
	~note() {}
	//Accesseurs
	string gettype() const { return type; }
	double getnote() const { return notes; }
	// modificateurs
	void settype(string newtype) {
		type = newtype;
	}
	void setnote(double newnotes) {
		notes = newnotes;
	}
};
//class etudiant derivée de personne 
class Etudiant : public Personne {
	static int id4;
	int id_etudiant;
	Date annee_entree;
	Classe* C;
	vector<note> notes;
public:
	//ruteurs 
	Etudiant() :Personne(), id_etudiant(++id4), annee_entree(), C(nullptr), notes() {}
	Etudiant(string p_n, string t, string c, string a, int d, int m, int y, vector<note> nt) :
		Personne(p_n, t, c, a), id_etudiant(id4++), annee_entree{ d,m,y }, C(nullptr), notes(nt) {}
	~Etudiant() {}
	// Accesseurs  
	int getId_etudiant() const { return id_etudiant; }
	int getDay() const { return annee_entree.day; }
	int getMonth() const { return annee_entree.month; }
	int getYear() const { return annee_entree.year; }
	vector<note>& getnote() { return notes; }
	//modificateurs
	void setDay(int newDay) { annee_entree.day = newDay; }
	void setMonth(int newMonth) { annee_entree.month = newMonth; }
	void setYear(int newYear) { annee_entree.year = newYear; }
	//methode 
	void ajouterNote(note& nouvelleNote) {
		// Ajouter la note à la liste de notes de l'étudiant
		notes.push_back(nouvelleNote);
	}
	void setEnrolledClass(Classe* cls) {
		C = cls;
	}
};
void Classe::addEtudiant(Etudiant* etudiant) {
	etudiants.push_back(etudiant);
	etudiant->setEnrolledClass(this);
}
//class enseignant derivée de personne 
class  Enseignant :public Personne {
	static int id2;
	int id_enseignant;
	string specialite;
public:
	//ruteurs 
	Enseignant() :Personne(), id_enseignant(id2++), specialite("") {}
	Enseignant(string p_n, string t, string c, string a, string sp) :
		Personne(p_n, t, c, a), id_enseignant(id2++), specialite(sp) {}
	~Enseignant() {}
	// Accesseurs 
	int getId_enseignant() const { return id_enseignant; }
	string getSpecialite() const { return specialite; }
	// modificateurs
	void setid_enseignant(int new_ide) { id_enseignant = new_ide; }
	void setspecialite(int newspecialite) { specialite = newspecialite; }
	//methode 
};
//class cours
class cours
{
private:
	static int id3;
	int id_cours;
	string nom;
	int coefficient;
public:
	cours() { id_cours = id3++; nom = "noname"; coefficient = 0; }
	cours(string name, int c) :nom(name), coefficient(c), id_cours(id3) {}
	~cours() {}
	//Accesseurs
	string getnom() const { return nom; }
	int getcoef() const { return coefficient; }
	// modificateurs
	void setnom(string newname) {
		nom = newname;
	}
	void setcoeff(int newcoef) {
		coefficient = newcoef;
	}
};
int Classe::id1 = 1000000;//7
int cours::id3 = 10000000;//8
int Etudiant::id4 = 10000;//5
int Enseignant::id2 = 100000;//6
//Fonctionnalité 1
// //function fill the classe
void fillclass(list<Classe>& list_class) {
	int numele;
	cout << "entrer the number of classes:";
	cin >> numele;

	for (int i = 0; i < numele; i++) {
		string nom;
		int niveau;
		cout << "enter the name of the class : ";
		cin >> nom;
		cout << "enter the level :";
		cin >> niveau;
		list_class.emplace_front(nom, niveau);

	}
}
//function pour afficher le nombre des etudiants de chaque classe
// Fonction pour afficher le nombre d'étudiants dans chaque classe
void displayClassSizes(std::list<Etudiant> classes[], int numClasses) {
	for (int i = 0; i < numClasses; ++i) {
		cout << "Classe " << i + 1 << " - Nombre d'étudiants : " << classes[i].size() << std::endl;
	}
}
//ajouter etudiant
//modifier etudiant 
//supprimer etudiant
//Fonctionnalité 2
//function fill the cours 
void fillcours(deque<cours>& list_cours) {
	int numele;
	cout << "entrer the number of courses:";
	cin >> numele;

	for (int i = 0; i < numele; i++) {
		string nom;
		int coefficient;
		cout << "enter the name of the cours: ";
		cin >> nom;
		cout << "enter the coefficient :";
		cin >> coefficient;
		list_cours.emplace_front(nom, coefficient);

	}
}
//make all the courses lowercases for comparation
struct CaseInsensitiveCompare {
	bool operator()(const cours& course1, const cours& course2) const {
		// Convert both course names to lowercase for comparison
		std::string lowerName1 = course1.getnom();
		std::string lowerName2 = course2.getnom();
		std::transform(lowerName1.begin(), lowerName1.end(), lowerName1.begin(), ::tolower);
		std::transform(lowerName2.begin(), lowerName2.end(), lowerName2.begin(), ::tolower);
		// Perform comparison
		return lowerName1 < lowerName2;
	}
};
//sort all the courses alphabetically
void triecours(deque<cours>& list_cours) {
	sort(list_cours.begin(), list_cours.end(), CaseInsensitiveCompare());

}
//ajouter note du cours 
//modifier note du cours 
//supprimer note du cours 
//afficher les cours coefficient >2
//Fonctionnalité 3 
// // Fonction pour remplir le map d'étudiants
map<int, Etudiant> remplirEtudiantsMap() {
	// Déclaration du map
	map<int, Etudiant> etudiants;

	// Demander à l'utilisateur de saisir le nombre d'étudiants
	int nbEtudiants;
	cout << "Combien d'étudiants voulez-vous ajouter ? ";
	cin >> nbEtudiants;

	// Remplir le map avec les informations des étudiants
	for (int i = 0; i < nbEtudiants; ++i) {
		string n, code, tel, ad,  type;
		int  jour, mois, annee,id=0;
		double N;
		vector<note> nt;

		cout << "\nEtudiant " << i + 1 << " :\n";
		cout << "Nom : ";
		cin >> n;
		cout << "CIN : ";
		cin >> code;
		cout << "Téléphone : ";
		cin >> tel;
		cout << "Adresse : ";
		cin >> ad;
		cout << "Date d'entrée (jour/mois/année) : ";
		cin >> jour >> mois >> annee;
		int var;
		do {
			cout << "entrer le type ";
			cin >> type;
			cout << "entrer la note ";
			cin >> N;
			note nouvelleNote(type, N);
			nt.push_back(nouvelleNote);
			cout << "il y  at-il une nouvelle note a ajouter OUI (1) || NON (0) ";
			cin >> var;
		} while (var != '0');
		// Créer un objet Etudiant avec les informations saisies
		Etudiant etudiant(n, tel, code, ad, jour, mois, annee, nt);
		id = etudiant.getId_etudiant();
		// Ajouter l'étudiant au map en utilisant le matricule comme clé
		etudiants[id] = etudiant;
	}

	return etudiants;
}
//fonction pour ajouter une note a un etudiant
void ajouterNoteEtudiant(map<int , Etudiant>& etudiants) {
	// Demander à l'utilisateur le matricule de l'étudiant
	int  matricule;
	cout << "Entrez le matricule de l'étudiant : ";
	cin >> matricule;

	// Vérifier si l'étudiant existe dans le map
	if (etudiants.count(matricule) == 0) {
		cout << "Étudiant avec le matricule " << matricule << " introuvable.\n";
		return;
	}

	// Obtenir l'objet Etudiant
	Etudiant& etudiant = etudiants[matricule];

	// Demander à l'utilisateur les informations sur la note
	string typeNote;
	double valeurnote;
	cout << "Type de note";
	cin >> typeNote;
	cout << "Valeur de la note : ";
	cin >> valeurnote;

	// Créer un objet note et l'ajouter à l'étudiant
	note nouvelleNote(typeNote, valeurnote);
	etudiant.ajouterNote(nouvelleNote);
	cout << "Note ajoutée avec succès pour l'étudiant " << matricule << endl;
}
//fonction comparer note 
bool comparerNotes(const note& note1, const note& note2) {
	return note1.getnote() < note2.getnote();
}
//fonction trier note
void trierNotesExterne(vector<note>& notes) {
	sort(notes.begin(), notes.end(), comparerNotes);
}
//fonction modification notes
void mettreAJourNotes(map<int, Etudiant>& etudiants) {
	// Parcourir chaque étudiant dans la map
	for (auto& pair : etudiants) {
		// Récupérer l'étudiant actuel
		Etudiant& etudiant = pair.second;

		// Récupérer les notes de l'étudiant
		vector<note> notes = etudiant.getnote();

		// Parcourir chaque note de l'étudiant
		for (note& n : notes) {
			// Vérifier si la note est inférieure à 8.5
			if (n.getnote() < 8.5) {
				// Ajouter 1 à la note
				n.setnote(n.getnote() + 1);
			}
		}
	}
}
//fonction supprimer etudiant
void supprimerEtudiant(map<int, Etudiant>& etudiants, int idEtudiant) {
	// Rechercher l'étudiant dans la map
	auto it = etudiants.find(idEtudiant);

	// Vérifier si l'étudiant est trouvé
	if (it != etudiants.end()) {
		// Supprimer l'étudiant de la map
		etudiants.erase(it);
		cout << "L'etudiant avec l'ID " << idEtudiant << " a ete supprime." << endl;
	}
	else {
		cout << "Aucun etudiant avec l'ID " << idEtudiant << " n'a ete trouve." << endl;
	}
}
//fonction le bulletin de chaque etudiant du map 
//fonction afficher le nombre des etudiants moyenne <10
//fonction afficher moyenne etudiant ,classement ainsi que la moyenne de la classe 

int main() {
	int a, b;
	do
	{
		cout << "**********************************\tGESTION DES NOTES\t****************************************************\n";
		cout << "\t\t\t 1) GESTION DE CLASSE \t\n";
		cout << "\t\t\t 2) GESTION DE COURS  \t\n";
		cout << "\t\t\t 3) GESTION ETUDIANT \t\n";
		cout << "\t\t\t 4) QUITTEZ\t\n";
		cout << "**********************************\tCHOISIR UNE VALEUR ENTRE 1 ET 4\t***************************************\n";
		cin >> a;

		switch (a)
		{
		case 1://menu gestion de classe
			do
			{
				cout << "**********************************\tGESTION DE CLASSE\t****************************************************\n";
				cout << "\t\t\t 1) AJOUTER DES CLASSES \t\n";
				cout << "\t\t\t 2) AFFICHER EFFECTIFS DE CHAQUE CLASSE  \t\n";
				cout << "\t\t\t 3) GESTION D'ETUDIANT DANS LA CLASSE \t\n";
				cout << "\t\t\t 4) MENU PRINCIPALE\t\n";
				cout << "**********************************\tCHOISIR UNE VALEUR ENTRE 1 ET 4\t***************************************\n";
				cin >> b;
				switch (b)
				{
				case 1:; break;//ajout de classe
				case 2:; break;//nombre d'etudiants sur chaque classe
				case 3:; break;//ajout/supression/modification d'etudiant dans une classe
				case 4:cout << "****************************\t\tMENU PRINCIPALE\t\t******************************************************\n"; break;
				default:cout << "\t\tCHOIX INVALIDE VEUILLEZ ENTRER UN NOMBRE ENTRE 1 ET 4\t\t";
					break;
				}
			} while (b != 4);
			; break;
		case 2://menu gestion de cours
			do
			{
				cout << "**********************************\tGESTION DE COURS\t****************************************************\n";
				cout << "\t\t\t 1) \t\n";
				cout << "\t\t\t 2)  \t\n";
				cout << "\t\t\t 3)  \t\n";
				cout << "\t\t\t 4) \t\n";
				cout << "\t\t\t 5) MENU PRINCIPALE\t\n";
				cout << "**********************************\tCHOISIR UNE VALEUR ENTRE 1 ET 5\t***************************************\n";
				cin >> b;
				switch (b)
				{
				case 1://ajouter cours
					; break;
				case 2://trier cours
					; break;
				case 3://gestion de note de cours
					; break;
				case 4://affichage cours ou coef > 2
					; break;
				case 5:cout << "****************************\t\tMENU PRINCIPALE\t\t******************************************************\n";
					break;
				default:cout << "\t\tCHOIX INVALIDE VEUILLEZ ENTRER UN NOMBRE ENTRE 1 ET 5\t\t";
					break;
				}
			} while (b != 5);
			; break;
		case 3://menu gestion de etudiant
			do
			{
				cout << "**********************************\tGESTION D'ETUDIANT\t****************************************************\n";
				cout << "\t\t\t 1) \t\n";
				cout << "\t\t\t 2)  \t\n";
				cout << "\t\t\t 3)  \t\n";
				cout << "\t\t\t 4) \t\n";
				cout << "\t\t\t 5) \t\n";
				cout << "\t\t\t 6) \t\n";
				cout << "\t\t\t 7) \t\n";
				cout << "\t\t\t 8) \t\n";
				cout << "\t\t\t 9) MENU PRINCIPALE\t\n";
				cout << "**********************************\tCHOISIR UNE VALEUR ENTRE 1 ET 9\t***************************************\n";
				cin >> b;
				switch (b)
				{
				case 1://ajouter etudiant
					; break;
				case 2://munir l'etudiant d'une note
					; break;
				case 3://trier les notes 
					; break;
				case 4://ajouter 1 au notes < 8.5
					; break;
				case 5://supprimer un etudiant
					; break;
				case 6://affichier bulletin(a implementez)
					; break;
				case 7://afficher le nbr d'etudiant ou moyenne <10(a implementer)
					; break;
				case 8://afficher la moyenne le classement et moyenne de classe de chaque etudiant(a implementer)
					; break;
				case 9:cout << "****************************\t\tMENU PRINCIPALE\t\t******************************************************\n"; break;
				default:cout << "\t\tCHOIX INVALIDE VEUILLEZ ENTRER UN NOMBRE ENTRE 1 ET 9\t\t";
					break;
				}
			} while (b != 9);
			; break;
		case 4:cout << "************************\tMERCI D'AVOIR CHOISIS NOTRE APPLICATION A BIENTOT\t*******************************"
			; break;
		default:cout << "\t\tCHOIX INVALIDE VEUILLEZ ENTRER UN NOMBRE ENTRE 1 ET 4\t\t";
			break;
		}
	} while (a != 4);
}