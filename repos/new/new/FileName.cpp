#include<iostream>
#include<cstdlib>
#include<ctime>
#include<list>
#include<deque>
#include<algorithm>
#include <string>
#include<map>
#include<vector>
#include<iomanip>
#include<numeric>
#include<set>
using namespace std;
// Structure pour représenter une date
struct Date {
	int day;
	int month;
	int year;
};
class Hospitalisation;//declaration forward
class Facture;
class Traitement;

// class patient
class Patient {
	static int id1;
	int id_patient;
	string nom_patient;
	Date date_naissance;
	int code_assurance;
	vector<Hospitalisation*> hospitalisation;
	vector<Facture*> facture;

public:
	//ruteurs 
	Patient() : id_patient(++id1), nom_patient(""), date_naissance(), code_assurance(0){}
	Patient(string n, int d, int m, int y, int c, vector<Hospitalisation*> h) : id_patient(++id1), nom_patient(n), date_naissance{d,m,y}, code_assurance(c), hospitalisation(h) {}
	~Patient(){}
// Getters
		int getIdPatient() const { return id_patient; }
        string getNomPatient() const { return nom_patient; }
        Date getDateNaissance() const { return date_naissance; }
        int getCodeAssurance() const { return code_assurance; }
		vector<Hospitalisation*> getHospitalisation() const { return hospitalisation; } // Getter for hospitalisation

// Setters
       
		void setIdPatient(int id) {id_patient = id;};
       void setNomPatient(const string nom) { nom_patient = nom; };
	   void setDay(int newDay) { date_naissance.day = newDay; }
	   void setMonth(int newMonth) { date_naissance.month = newMonth; }
	   void setYear(int newYear) { date_naissance.year = newYear; }
       void setCodeAssurance(int code) { code_assurance = code; };
	   void setHospitalisation(const vector<Hospitalisation*>& h) { hospitalisation = h; } // Setter for hospitalisation
        //methode
	   // Print patient details
	   void afficherpatient() const {
		   cout << "Patient ID: " << id_patient << ", Nom: " << nom_patient
			   << ", Date de naissance: " << date_naissance.day << "/" << date_naissance.month << "/" << date_naissance.year
			   << ", Code d'assurance: " << code_assurance << endl;
	   }
};
// class Hospitalisation
class Hospitalisation {
	static int id2;
	int id_admission;
	Date date_admission;
	string motif_admission;
	vector<Traitement> traitement;
	Facture *facture;
public:
	// Constructors
	Hospitalisation():id_admission(++id2), date_admission(), motif_admission(""),facture() {}
	Hospitalisation(int d, int m, int y, string motif,Facture* f) :id_admission(++id2), date_admission{d,m,y}, motif_admission(motif),facture(f) {}
	~Hospitalisation() {}

	// Getters
	int getIdAdmission() const { return id_admission; };
	int getDayAdmission() const { return date_admission.day; };
	int getMonthAdmission() const { return date_admission.month ; };
	int getYearAdmission() const { return date_admission.year; };
	string getMotifAdmission() const { return motif_admission; };

	// Setters
	void setIdAdmission(int id) { id_admission = id; };
	void setDayAdmission(int day) { date_admission.day = day; };
	void setMonthAdmission(int month) { date_admission.month = month; };
	void setYearAdmission(int year) { date_admission.year = year; };
	void setMotifAdmission(const string motif) { motif_admission = motif; };
};
// class Traitement
class Traitement {
	static int id3;
	int id_traitement;
	Date date_traitement;
	int prix;
	Hospitalisation* hospitalisation;
public:
	//ruteurs 
	Traitement() :id_traitement(++id3), date_traitement(), prix(), hospitalisation(){}
	Traitement(int d, int m, int y, int p, Hospitalisation *h): id_traitement(++id3),date_traitement{ d,m,y },prix(p), hospitalisation(h){}
	~Traitement() {}
	// Accesseurs  
	int getidtraitement() const { return id_traitement; }
	int gettrday() const { return date_traitement.day; }
	int gettrmonth() const { return date_traitement.month; }
    int gettryear() const { return date_traitement.year; }
	int gettrprix() const { return prix; }
	// modificateurs
	void setidtraitement(int id) { id_traitement = id; }
	void settrday(int newday) { date_traitement.day = newday; }
	void settrmonth(int newmonth) { date_traitement.month = newmonth; }
	void settryear(int newyear) { date_traitement.year = newyear; }
	void settrprix(int newprix) { prix = newprix; }
	//methode 
};
//class Chirurgie derivée de Traitement 
class Chirurgie :public Traitement{
	string chirurgien;
	string anesthesiste;

public:
	//ruteurs 
	 Chirurgie(): Traitement() , chirurgien(""),anesthesiste(""){}
	 Chirurgie(int d, int m, int y, int p, Hospitalisation* h, string c ,string a):Traitement(d,m,y,p,h),chirurgien(c),anesthesiste(a){}
	 ~Chirurgie(){}
	// Accesseurs 
	 string getchirurgien () const { return chirurgien; };
	 string getanesthesiste() const { return anesthesiste; };
	//modificateurs
	 void setchirurgien(const string m) { chirurgien = m; };
	 void setanesthesiste(const string m) { anesthesiste = m; };
};
//class Examen_Radiologique derivée de Traitement 
class Examen_Radiologique :public Traitement{
	string resultat_examen;
	string designation;

public:
	//ruteurs 
	Examen_Radiologique() : Traitement(), resultat_examen(""), designation("") {}
	Examen_Radiologique(int d, int m, int y, int p, Hospitalisation* h, string c, string a) :Traitement(d, m, y, p,h), resultat_examen(c), designation(a) {}
	~Examen_Radiologique() {}
	// Accesseurs 
	string getresultat_examen() const { return resultat_examen; };
	string getdesignation() const { return designation; };
	//modificateurs
	void seresultat_examen(const string m) { resultat_examen = m; };
	void setdesignation(const string m) { designation = m; };
};
// class Facture
class Facture {
	static int id4;
	int id_facture;
	Date date_facture;
	int total;
public:
	//ruteurs
	Facture() : id_facture(++id4), date_facture(), total() {}
	Facture(int d, int m, int y,int t) : id_facture(++id4), date_facture{d,m,y}, total(t) {}
	~Facture() {}
	// Getters
	int getid_facture() const { return id_facture; }
	int getfcday() const { return date_facture.day; }
	int getfcmonth() const { return date_facture.month; }
	int getfcyear() const { return date_facture.year; }
	int gettrtotal() const { return total; }
	// Setters
	void setid_facture(int id) { id_facture = id; }
	void setfcday(int newday) { date_facture.day = newday; }
	void setfcmonth(int newmonth) { date_facture.month = newmonth; }
	void setfcyear(int newyear) { date_facture.year = newyear; }
	void settrtotal(int newtotal) { total = newtotal; }
	};
int Patient::id1 = 1000;
int Traitement::id3 = 10000;
int Facture::id4 = 10;
int Hospitalisation::id2 = 100;
//Fonctionnalité 1 : gestion Patients :
//fonction pour remplir les patients 
void remplirPatient(deque<Patient>& patients) {
	int n;
	cout << "tapez le nombre de patients que vous souhaitez ajouter :";
	cin >> n;
	cout << endl;
	for (int i = 0; i < n; ++i) {
		string nom,motif;
		int day1, month1, year1, day2, month2, year2, code,v,total;
		vector<Hospitalisation*> hos;
		Facture* f=nullptr;
		

		cout << "Patient n" << i + 1 << " : " << endl;
		cout << "Nom : ";
		cin >> nom;
		cout << "Date de naissance (jour/mois/année) : ";
		cin >> day1 >> month1 >> year1;
		cout << "Code d'assurance : ";
		cin >> code;
		do {
			cout << "Date de naissance (jour/mois/année) : ";
			cin >> day2 >> month2 >> year2;
			cout << "entrer motif admission ";
			cin >> motif;
			cout << "Facture (total): ";
			cin >> total;
			f = new Facture(day2, month2, year2, total);

			hos.emplace_back(new Hospitalisation(day2, month2, year2, motif, f));
			cout << "il y  at-il une nouvelle note a ajouter OUI (1) || NON (0) ";
			cin >> v;
		} while (v != 0);
		// Ajout du patient dans le deque en utilisant emplace_back()
		patients.emplace_back( nom, day1, month1, year1, code,hos);
	}
}
//fonction pour afficher les patients dont le nombre des hospitalisation dépasse 5
void Hospitalisationscinp(const deque<Patient>& patients) {
	cout << "Patients avec plus de 5 hospitalisations :" << endl;

	for (const auto& patient : patients) {
		if (patient.getHospitalisation().size() > 5) {
			patient.afficherpatient();
		}
	}
}
//fonction qui Permettre à l’utilisateur de modifier/supprimer un patient 
void modifiersupprimer(deque<Patient>& patients) {
	int v;
	cout << "--------------------------------\n";
	cout << "1. Modifier un patient" << endl;
	cout << "2. Supprimer un patient" << endl;
	cout << "--------------------------------\n";
	cin >> v;

	switch (v) {
	case 1: {
		// Modifier un patient
		int id;
		cout << "ID du patient : ";
		cin >> id;

		// Recherche du patient par son ID
		auto it = find_if(patients.begin(), patients.end(),
			[id](const Patient& patient) { return patient.getIdPatient() == id; });

		if (it != patients.end()) {
			// Afficher les détails actuels du patient
			cout << "Détails du patient avant modification :" << endl;
			it->afficherpatient();

			string nom;
			int jour, mois, annee, codeAssurance;
			cout << "Nouveau nom: ";
			cin >> nom;
			cout << "Nouvelle date de naissance (jour/mois/année): ";
			cin >> jour >> mois >> annee;
			cout << "Nouveau code d'assurance: ";
			cin >> codeAssurance;

			// Mettre à jour les détails du patient trouvé
			it->setNomPatient(nom);
			it->setDay(jour);
			it->setMonth(mois);
			it->setYear(annee);
			it->setCodeAssurance(codeAssurance);

			cout << "Patient modifié avec succès !" << endl;
		}
		else {
			cout << "Aucun patient trouvé avec cet ID." << endl;
		}
		break;
	}
	case 2: {
		// Supprimer un patient
		int id;
		cout << "ID du patient : ";
		cin >> id;

		// Recherche du patient par son ID
		auto it = find_if(patients.begin(), patients.end(),
			[id](const Patient& patient) { return patient.getIdPatient() == id; });

		if (it != patients.end()) {
			patients.erase(it);
			cout << "Patient supprimé avec succès !" << endl;
		}
		else {
			cout << "Aucun patient trouvé avec cet ID." << endl;
		}
		break;
	}
	default:
		cout << "Choix invalide." << endl;
	}
}
int main() {
	deque<Patient> patients;
	int c, v, d;
	//menu principale
	cout << "  _  _    ___    ___   ___   ___   _____     _     _      ___   ___     _     _____   ___    ___    _  _   ___ \n";
	cout << " | || |  / _ \\  / __| | _ \\ |_ _| |_   _|   /_\\   | |    |_ _| / __|   /_\\   |_   _| |_ _|  / _ \\  | \\| | / __|\n";
	cout << " | __ | | (_) | \\__ \\ |  _/  | |    | |    / _ \\  | |__   | |  \\__ \\  / _ \\    | |    | |  | (_) | | .` | \\__ \\\n";
	cout << " |_||_|  \\___/  |___/ |_|   |___|   |_|   /_/ \\_\\ |____| |___| |___/ /_/ \\_\\   |_|   |___|  \\___/  |_|\\_| |___/\n";

	do {
		cout << "  ------------------------------------------------------------------------------------------------------------\n";
		cout << "|\t\t\t 1- GESTION DE PATIENT\t\t\t\t\t\t\t\t\t|\n";
		cout << "|\t\t\t 2- GESTION D'HOSPITALISATION\t\t\t\t\t\t\t\t|\n";
		cout << "|\t\t\t 3- QUITTEZ \t\t\t\t\t\t\t\t\t\t|\n";
		cout << "  -----------------------------------CHOISIR UNE VALEUR ENTRE 1 ET 3------------------------------------------\n";
			cin >> c;
			switch (c)
			{
			case(1)://menu gestion patient
				do
				{
					cout << "  ------------------------------------------------------------------------------------------------------------\n";
					cout << "\t\t\t 1) AJOUTER PATIENT\t\n";
					cout << "\t\t\t 2) PATIENTS HOSPITALISATION>5\t\n";
					cout << "\t\t\t 3) MODIFIER/SUPPRIMER UN PATIENT\t\n";
					cout << "\t\t\t 4) MENU PRINCIPAL\t\n";
					cout << "  ------------------------------------------------------------------------------------------------------------\n";
					cin >> v;
					switch (v) {
					case 1:
						remplirPatient(patients);
						break;//ajout de patient
					case 2:
						Hospitalisationscinp(patients);
						break;//AFFICHAGE PATIENTS HOSPITALISATION>5
					case 3:
						modifiersupprimer(patients);
						break;//MODIFIER/SUPPRIMER PATIENT
					case 4:
						cout << "---------------------------\t\tMENU PRINCIPALE\t\t-----------------------------------------------------\n";
						break;
					default:cout << "\t\tENTRER UN NOMBRE ENTRE 1 ET 4\t\t";
						break;
					}
				} while (v != 4);
				; break;
			case 2://menu gestion d'hospitalisation
				do
				{
					cout << "---------------------------------\tGESTION D'HOSPITALISATION\t-----------------------------------------------\n";
					cout << "\t\t\t 1)REMPLIR DE LA LISTE D'HOSPITALISATION\t\n";
					cout << "\t\t\t 2)APPLICATION DE LA REDUCTION 20% \t\n";
					cout << "\t\t\t 3)SUPPRIMER OU MODIFIER UN patient DE LA LISTE  \t\n";
					cout << "\t\t\t 4)SUPPRIMER OU MODIFIER UN TRAITEMENT DE LA LISTE \t\n";
					cout << "\t\t\t 5)AFFICHAGE DE LA FACTURE DE HOSPITALISATION \t\n";
					cout << "\t\t\t 6) \t\n";//QUESTION f
					cout << "\t\t\t 7)AFFICHAGE DU NOMBRE D'HOSPITALISATION DONT LES 6 MOIS PASSES \t\n";
					cout << "\t\t\t 8)SUPPRIMER TOUTES LES HOSPITALISATIONS DONT LA DATES D'ADMISSION A DEPASSE LES 5ANS\t\n";
					cout << "\t\t\t 9)MENU PRINCIPAL \t\n";
					cout << "----------------------------------\tCHOISIR UNE VALEUR ENTRE 1 ET 9\t-------------------------------------------\n";
					std::cin >> d;
					
					switch (d)
					{
					case 1:

						// remplir de la liste 
						 break;
					case 2:
						//APPLICATION DE LA REDUCTION 20%
						 break;
					case 3:
						//SUPPRIMER OU MODIFIER UN patient DE LA LISTE
						 break;
					case 4:
						//SUPPRIMER OU MODIFIER UN TRAITEMENT DE LA LISTE
						 break;
					case 5:
							//AFFICHAGE DE LA FACTURE DE HOSPITALISATION
						 break;
					case 6://question f
						 break;
					case 7://AAFFICHAGE DU NOMBRE D'HOSPITALISATION DONT LES 6 MOIS PASSES 
						 break;
					case 8://SUPPRIMER TOUTES LES HOSPITALISATIONS DONT LA DATES D'ADMISSION A DEPASSE LES 5ANS
						 break;
					case 9:cout << "---------------------------\t\tMENU PRINCIPALE\t\t----------------------------------------\n";
						 break;
					default:cout << "\t\tENTRER UN NOMBRE ENTRE 1 ET 9\t\t";
						break;
					}
				} while (d != 8);
				; break;
			}
	} while (c != 3);
	return 0;
}