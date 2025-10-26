#include<iostream>
#include<cstdlib>
#include<ctime>
#include<list>
#include<deque>
#include<algorithm>
#include <string>
#include<map>
using namespace std;
struct Date {
	int day;
	int month;
	int year;
};
//class de base personne  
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
//class etudiant derivée de personne 
class Etudiant : public Personne {
	static int id4;
	int id_etudiant;
	Date annee_entree;
	//Classe classe;
	//note note;
public:
	//ruteurs 
	Etudiant() :Personne(), id_etudiant(id4++), annee_entree({ 1,1,2024 }) {}
	Etudiant(string p_n, string t, string c, string a, int d, int m, int y) :
		Personne(p_n, t, c, a), id_etudiant(id4++), annee_entree{ d,m,y } {}
	~Etudiant() {}
	// Accesseurs  
	int getId_etudiant() const { return id_etudiant; }
	int getDay() const { return annee_entree.day; }
	int getMonth() const { return annee_entree.month; }
	int getYear() const { return annee_entree.year; }
	//modificateurs
	void setid_etudiant(int new_id) { id_etudiant = new_id; }
	void setDay(int newDay) { annee_entree.day = newDay; }
	void setMonth(int newMonth) { annee_entree.month = newMonth; }
	void setYear(int newYear) { annee_entree.year = newYear; }
	//methode 

};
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
//class classe
class Classe
{
private:
	static int id1;
	int id_class;
	string nom_classe;
	int niveau;
public:
	Classe() { id_class = id1++; nom_classe = "noname"; niveau = 0; }
	Classe(string name, int l) :nom_classe(name), niveau(l), id_class(id1++) {}
	~Classe() {}
	// Accesseurs 
	int getId_class() const { return id_class; }
	string getnom_classe() const { return nom_classe; }
	int getniveau() const { return niveau; }
	// modificateurs
	void setid_class(int new_idc) { id_class = new_idc; }
	void setnom_classe(string new_classe) { nom_classe = new_classe; }
	void setspecialite(int newniveau) { niveau = newniveau; }
};
//class note
class note
{
private:
	string type;
	double notes;
public:
	note() { type = ""; notes = 0.0; }
	note(string T, int n) :type(T), notes(n) {}
	~note() {}
	// Accesseurs 
	string gettype() const { return type; }
	double getnotes() const { return notes; }
	// modificateurs
	void settype(string new_type) { type = new_type; }
	void setspecialite(double newnote) { notes = newnote; }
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
	cours(string name, int c) :nom(name), coefficient(c), id_cours(id3++) {}
	~cours() {}
	// Accesseurs 
	int getId_cours() const { return id_cours; }
	string getnom_cours() const { return nom; }
	int getcoefficient() const { return coefficient; }
	// modificateurs
	void setid_cours(int new_idcr) { id_cours = new_idcr; }
	void setnom_cours(string new_cours) { nom = new_cours; }
	void setspecialite(int newcoefficient) { coefficient = newcoefficient; }
};
//initialisation de ids
int Classe::id1 = 1000000;
int cours::id3 = 10000000;
int Etudiant::id4 = 10000;
int Enseignant::id2 = 100000;
//function etudiant
//fuction enseignant
//function cours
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
struct CaseInsensitiveCompare {
	bool operator()(const cours& course1, const cours& course2) const {
		// Convert both course names to lowercase for comparison
		std::string lowerName1 = course1.getnom_cours();
		std::string lowerName2 = course2.getnom_cours();
		std::transform(lowerName1.begin(), lowerName1.end(), lowerName1.begin(), ::tolower);
		std::transform(lowerName2.begin(), lowerName2.end(), lowerName2.begin(), ::tolower);
		// Perform comparison
		return lowerName1 < lowerName2;
	}
};
void triecours(deque<cours>& list_cours) {
	sort(list_cours.begin(), list_cours.end(), CaseInsensitiveCompare());
	
}
int random_id_etudiant() {
	int x = time(0);
	srand(x);
	int n = 10000 + rand() % 99999;
	return n;
}
int random_id_enseignant() {
	int x = time(0);
	srand(x);
	int n = 100000 + rand() % 999999;
	return n;
}
int random_id_cour() {
	int x = time(0);
	srand(x);
	int n = 10000000 + rand() % 99999999;
	return n;
}
//function classe
//function fill the classe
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
//function get random id classe
int random_id_class() {
	int x = time(0);
	srand(x);
	int n = 1000000 + rand() % 9999999;
	return n;
}

int main() {
	int f;
	Etudiant e;
	f = random_id_etudiant();
	cout << e.getId_etudiant();
	return 0;
}
