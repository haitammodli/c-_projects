#include<iostream>
#include<cstdlib>
#include<ctime>
#include<list>
#include<deque>
#include<algorithm>
#include <string>
#include<map>
#include<vector>
#include <iomanip>
#include <numeric>
#include<set>
using namespace std;
struct Date {
	int day;
	int month;
	int year;
};
//classe de base personne  

class Enseignant;
class note;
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
//class cours
class cours
{
private:
	static int id3;
	int id_cours;
	string nom;
	int coefficient;
	Enseignant* enseignant;
	vector<note> notes; // Vector to store notes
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
	void display() const {
		cout << "Course ID: " << id_cours << ", Name: " << nom << ", Coefficient: " << coefficient;
	}
	// Function to add a note to the course
	void addNoteToCourse(const note& note);

	// Function to modify a note of the course
	void modifyNoteOfCourse(int index, const string& type, double value);

	// Function to delete a note from the course
	void deleteNoteOfCourse(int index);
};
class Etudiant;
//class classe
class Classe
{
private:
	static int id1;
	int id_class;
	string nom_classe;
	int niveau;
	set<Etudiant*> students;
public:
	Classe() { id_class = id1++; nom_classe = "noname"; niveau = 0; }
	Classe(string name, int l) :nom_classe(name), niveau(l), id_class(id1) {}
	~Classe() {}
	//Accesseurs
	string getnom() const { return nom_classe; }
	int getniv() const { return niveau; }
	// modificateurs
	void setnom(string newname) {
		nom_classe = newname;
	}
	void setcoeff(int newniv) {
		niveau = newniv;
	}
	void addStudent(Etudiant* student) {
		students.insert(student);
	}	
	
};
//class note
class note
{
private:
	string type;
	double notes;
	Etudiant* etudiant; // Pointer to associated student
	cours* cours;       // Pointer to associated course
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
	Classe *C;
	vector<note> notes;
public:
	//ruteurs 
	Etudiant() :Personne(), id_etudiant(++id4), annee_entree(), C(), notes() {}
	Etudiant(string p_n, string t, string c, string a, int d, int m, int y, vector<note> nt,Classe*classptr) :
		Personne(p_n, t, c, a), id_etudiant(id4++), annee_entree{ d,m,y }, notes(nt) ,C(classptr){}
	~Etudiant() {}
	// Accesseurs  
	int getId_etudiant() const { return id_etudiant; }
	int getDay() const { return annee_entree.day; }
	int getMonth() const { return annee_entree.month; }
	int getYear() const { return annee_entree.year; }
	const vector<note>& getnote() const { return notes; }
	Classe* getC() { return C; }
	//modificateurs
	void setDay(int newDay) { annee_entree.day = newDay; }
	void setMonth(int newMonth) { annee_entree.month = newMonth; }
	void setYear(int newYear) { annee_entree.year = newYear; }
	void setClass(Classe* classPtr) { C = classPtr; }

	//methode 
	void ajouterNote(note& nouvelleNote) {
		// Ajouter la note à la liste de notes de l'étudiant
		notes.push_back(nouvelleNote);
	}
	void trierNotes() {
		// Trier les notes en utilisant la fonction de comparaison lambda
		sort(notes.begin(), notes.end(), [](const note& a, const note& b) {
			return a.getnote() > b.getnote(); // Trie par ordre décroissant des notes
			});
	}
	friend void afficherbulletin(Etudiant& student, map<string, cours>& courses);
	
	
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
int Classe::id1 = 1000000;//7
int cours::id3 = 10000000;//8
int Etudiant::id4 = 10000;//5
int Enseignant::id2 = 100000;//6
//Fonctionnalité 1
// //function fill the classe
void fillclass(list<Classe>& list_class) {
	int numele;
	cout << "entrer the number of classes:";
	std::cin >> numele;

	for (int i = 0; i < numele; i++) {
		string nom;
		int niveau;
		cout << "enter the name of the class : ";
		std::cin >> nom;
		cout << "enter the level :";
		std::cin >> niveau;
		list_class.emplace_front(nom, niveau);

	}
}
// fill student and class
//afficher le nombre d'etudiant de chaque class
void afficherNombreEtudiantsParClasse(const map<string, set<Etudiant>>& classes) {
	cout << "Nombre d'etudiants par classe:" << endl;
	for (const auto& classe : classes) {
		const string& className = classe.first;
		const set<Etudiant>& students = classe.second;
		int numStudents = students.size();
		cout << "Classe: " << className << " - Nombre d'etudiants: " << numStudents << endl;
	}
}
//Fonctionnalité 2
//function fill the cours 
void fillcours(deque<cours>& list_cours) {
	int numele;
	cout << "entrer the number of courses:";
	std::cin >> numele;

	for (int i = 0; i < numele; i++) {
		string nom;
		int coefficient;
		cout << "enter the name of the cours: ";
		std::cin >> nom;
		cout << "enter the coefficient :";
		std::cin >> coefficient;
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
// Function to add a note to the course
void cours::addNoteToCourse(const note& note) {
	notes.push_back(note);
}
// Function to modify a note of the course
void cours::modifyNoteOfCourse(int index, const string& type, double value) {
	if (index >= 0 && index < notes.size()) {
		notes[index] = note(type, value);
	}
	else {
		cout << "Invalid note index." << endl;
	}
}
// Function to delete a note from the course
void cours::deleteNoteOfCourse(int index) {
	if (index >= 0 && index < notes.size()) {
		notes.erase(notes.begin() + index);
	}
	else {
		cout << "Invalid note index." << endl;
	}
}
//afficher les cours coefficient >2
void displayCoursesWithHighCoefficient(const vector<cours>& courses) {
	cout << "Courses with coefficient greater than 2:" << endl;
	for (const auto& course : courses) {
		if (course.getcoef() > 2.0) {
			course.display();
			cout << endl;
		}
	}
}
//Fonctionnalité 3 
// // Fonction pour remplir le map d'étudiants
map<string, Etudiant> remplirEtudiantsMap() {
	// Déclaration du map
	map<string, Etudiant> etudiants;

	// Demander à l'utilisateur de saisir le nombre d'étudiants
	int nbEtudiants;
	cout << "Combien d'étudiants voulez-vous ajouter ? ";
	std::cin >> nbEtudiants;

	// Remplir le map avec les informations des étudiants
	for (int i = 0; i < nbEtudiants; ++i) {
		string n, code, tel, ad, mt, type;
		int  jour, mois, annee;
		double N;
		vector<note> nt;
		Classe* c;
		c = new Classe;

		cout << "\nEtudiant " << i + 1 << " :\n";
		cout << "Nom : ";
		std::cin >> n;
		cout << " CIN: ";
		std::cin >> code;
		cout << "Téléphone : ";
		std::cin >> tel;
		cout << "Adresse : ";
		std::cin >> ad;
		cout << "Matricule : ";
		std::cin >> mt;
		cout << "classe : ";
		
		cout << "Date d'entrée (jour/mois/année) : ";
		std::cin >> jour >> mois >> annee;
		int var;
		do {
			cout << "entrer le type ";
			std::cin >> type;
			cout << "entrer la note ";
			std::cin >> N;
			note nouvelleNote(type, N);
			nt.push_back(nouvelleNote);
			cout << "il y  at-il une nouvelle note a ajouter OUI (1) || NON (0) ";
			std::cin >> var;
		} while (var != '0');
		// Créer un objet Etudiant avec les informations saisies
		Etudiant etudiant(n, tel, code, ad, jour, mois, annee, nt,c);

		// Ajouter l'étudiant au map en utilisant le matricule comme clé
		etudiants[mt] = etudiant;
	}

	return etudiants;
}
//fonction pour ajouter une note a un etudiant
void ajouterNoteEtudiant(map<string, Etudiant>& etudiants) {
	// Demander à l'utilisateur le matricule de l'étudiant
	string matricule;
	cout << "Entrez le matricule de l'étudiant : ";
	std::cin >> matricule;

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
	std::cin >> typeNote;
	cout << "Valeur de la note : ";
	std::cin >> valeurnote;

	// Créer un objet note et l'ajouter à l'étudiant
	note nouvelleNote(typeNote, valeurnote);
	etudiant.ajouterNote(nouvelleNote);
	cout << "Note ajoutée avec succès pour l'étudiant " << matricule << endl;
}
// Fonction pour trier les notes de tous les étudiants
void trierNotesEtudiants(map<string, Etudiant>& etudiants) {
	for (auto& pair : etudiants) {
		pair.second.trierNotes();// Appel de la fonction de tri pour chaque étudiant
	}
}
//fonction modification notes
void mettreAJourNotes(map<string, Etudiant>& etudiants) {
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
void supprimerEtudiant(map<string, Etudiant>& etudiants, string idEtudiant) {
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
void afficherbulletin(Etudiant& student, map<string, cours>& courses) {//afficher bulletin
	cout << "-Nom de la Classe: " << student.C->getnom();
	cout << "\t\t\t\t Niveau:" << student.C->getniv() << endl;
	cout << "-Matricule etudiant: " << student.getId_etudiant() << endl;
	cout << "-Nom etudiant: " << student.getPersonne() << endl;
	cout << "-Notes" << endl;
	cout << "\t\t Matiere \t\t\t\t Coefficient \t\t\t\tType note \t\t\t\t Note ";
	const vector<note>& nt = student.getnote();
	double moyenne = 0.0;
	double totalCoefficient = 0.0;
	for (const auto& N : nt) {
		const string& courseId = N.gettype();
		auto courseIt = courses.begin();
		while (courseIt != courses.end()) {
			if (courseIt->first == courseId) {
				const cours& course = courseIt->second;
				cout << course.getnom() << "\t\t\t\t	 ";
				cout << course.getcoef() << " \t\t\t\t";
				cout << N.gettype() << "\t\t\t\t	 ";
				cout << N.getnote() << "\t\t\t\t	 ";;
				moyenne += N.getnote() * course.getcoef();
				totalCoefficient += course.getcoef();
				break;
			}
			++courseIt;
		}
		if (courseIt == courses.end()) {
			cout << "    Course ID " << courseId << " not found." << endl;
		}
	}
	// Calculate and display the average grade
	if (totalCoefficient > 0) {
		double averageGrade = moyenne / totalCoefficient;
		cout << "moyenne " << moyenne << endl;
	}
	else {
		cout << "pas de notes disponible." << endl;
	}
}
void afficherrattrapage(const map<string, Etudiant>& etudiants, const map<string, cours>& courses) {
	int count = 0;
	for (const auto& pair : etudiants) {
		const Etudiant& etudiant = pair.second;

		// Calcul de la moyenne des notes de l'étudiant
		double totalnotes = 0.0;
		double totalCoefficient = 0.0;
		const vector<note>& notes = etudiant.getnote();
		for (const auto& N : notes) {
			const string& courseId = N.gettype();
			auto courseIt = courses.find(courseId);
			if (courseIt != courses.end()) {
				const cours& course = courseIt->second;
				totalnotes += N.getnote() * course.getcoef();
				totalCoefficient += course.getcoef();
			}
		}

		// Vérification si la moyenne est inférieure à 10
		if (totalCoefficient > 0 && (totalnotes / totalCoefficient) < 10) {
			count++;
		}
	}

	// Affichage du nombre d'étudiants avec une moyenne inférieure à 10
	cout << "Nombre d'etudiants avec une moyenne inferieure a 10 : " << count << endl;
}
void afficherInformationsEtudiants(map<string, Etudiant>& etudiants, map<string, Classe>& classes, map<string, cours>& courses) {
	// Calculer la moyenne de la classe pour chaque cours
	map<string, pair<double, double>> moyenneParCours; // <nom du cours, <total des notes, total des coefficients>>
	for (const auto& pair : courses) {
		const cours& course = pair.second;
		moyenneParCours[course.getnom()] = make_pair(0.0, 0.0);
	}

	// Calculer la moyenne de la classe pour chaque cours
	for (const auto& pair : etudiants) {
		const Etudiant& etudiant = pair.second;
		const vector<note>& notes = etudiant.getnote();
		for (const auto& N : notes) {
			const string& courseId = N.gettype();
			auto it = moyenneParCours.find(courseId);
			if (it != moyenneParCours.end()) {
				double note = N.getnote();
				double coef = courses[courseId].getcoef();
				it->second.first += note;
				it->second.second += coef;
			}
		}
	}

	// Calculer la moyenne de la classe pour chaque cours
	for (auto& pair : moyenneParCours) {
		if (pair.second.second > 0) {
			pair.second.first /= pair.second.second;
		}
	}
	double calculerMoyenneEtudiant(const Etudiant & etudiant, const map<string, cours>&courses);
	// Trier les étudiants en fonction de leur moyenne
	vector<pair<string, double>> etudiantsTries;
	for (const auto& pair : etudiants) {
		const Etudiant& etudiant = pair.second;
		double moyenne = calculerMoyenneEtudiant(etudiant, courses);
		etudiantsTries.push_back(make_pair(etudiant.getPersonne(), moyenne));
	}
	sort(etudiantsTries.begin(), etudiantsTries.end(), [](const pair<string, double>& a, const pair<string, double>& b) {
		return a.second > b.second; // Trie par ordre décroissant des moyennes
		});

	// Afficher les informations de chaque étudiant
	int classement = 1;
	for (const auto& etudiant : etudiantsTries) {
		cout << "Nom de l'étudiant: " << etudiant.first << endl;
		cout << "Moyenne de l'étudiant: " << fixed << setprecision(2) << etudiant.second << endl;
		cout << "Classement: " << classement << endl;
		classement++;

		// Afficher la moyenne de la classe pour chaque cours
		for (const auto& pair : moyenneParCours) {
			cout << "Moyenne de la classe pour le cours " << pair.first << ": " << pair.second.first << endl;
		}
		cout << "-----------------------------" << endl;
	}
}
// Fonction pour calculer la moyenne d'un étudiant
double calculerMoyenneEtudiant(const Etudiant& etudiant, const map<string, cours>& courses) {
	double totalNotes = 0.0;
	double totalCoefficients = 0.0;
	const vector<note>& notes = etudiant.getnote();
	for (const auto& N : notes) {
		const string& courseId = N.gettype();
		auto it = courses.find(courseId);
		if (it != courses.end()) {
			totalNotes += N.getnote() * it->second.getcoef();
			totalCoefficients += it->second.getcoef();
		}
	}
	if (totalCoefficients > 0) {
		return totalNotes / totalCoefficients;
	}
	else {
		return 0.0;
	}
}
int main() {
	int a, b;
	string id;
	map<string, Etudiant> etudiants;
	map<string, cours> CO;
	map<string, Classe> CA;
	do
	{
		cout << "**********************************\tGESTION DES NOTES\t****************************************************\n";
		cout << "\t\t\t 1) GESTION DE CLASSE \t\n";
		cout << "\t\t\t 2) GESTION DE COURS  \t\n";
		cout << "\t\t\t 3) GESTION ETUDIANT \t\n";
		cout << "\t\t\t 4) QUITTEZ\t\n";
		cout << "**********************************\tCHOISIR UNE VALEUR ENTRE 1 ET 4\t***************************************\n";
		std::cin >> a;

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
				std::cin >> b;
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
				std::cin >> b;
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
				cout << "\t\t\t 1)AJOUTER UN ETUDIANT \t\n";
				cout << "\t\t\t 2)AJOUTER UNE NOTE  \t\n";
				cout << "\t\t\t 3)TRIER LES NOTES  \t\n";
				cout << "\t\t\t 4) AJOUTER UN BONUS\t\n";
				cout << "\t\t\t 5) SUPPRIMER UN ETUDIANT \t\n";
				cout << "\t\t\t 6) AFFICHAGE DES BULLETIN\t\n";
				cout << "\t\t\t 7) AFFICHER LE NOMBRE D'ETUDIANT EN RATTRAPAGE\t\n";
				cout << "\t\t\t 8) TOPO ETUDIANT\t\n";
				cout << "\t\t\t 9) MENU PRINCIPALE\t\n";
				cout << "**********************************\tCHOISIR UNE VALEUR ENTRE 1 ET 9\t***************************************\n";
				std::cin >> b;
				switch (b)
				{
				case 1:etudiants = remplirEtudiantsMap()//ajouter etudiant
					; break;
				case 2:ajouterNoteEtudiant(etudiants)//munir l'etudiant d'une note
					; break;
				case 3:trierNotesEtudiants(etudiants);//trier les notes 
					; break;
				case 4:mettreAJourNotes(etudiants);//ajouter 1 au notes < 8.5
					; break;
				case 5:cout << "entrer le matricule etudiant" << endl;
					std::cin >> id;
					supprimerEtudiant(etudiants, id);//supprimer un etudiant
					; break;
				case 6: for (const auto& pair : etudiants) {
					Etudiant student_copy = pair.second; // Copie de l'étudiant
					afficherbulletin(student_copy, CO);
				}//affichier bulletin
					  ; break;
				case 7://afficher le nbr d'etudiant ou moyenne <10
					afficherrattrapage(etudiants, CO)
						; break;
				case 8://afficher la moyenne le classement et moyenne de classe de chaque etudiant
					afficherInformationsEtudiants(etudiants, CA, CO);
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