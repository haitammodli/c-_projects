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
struct Heure {
	int heure;
	int minute;
	int seconde;
};
class Film {
private:
	int référence;
	string film;
	string titre;
	string description;
	Date annee_sortie;
public:
	Film() :référence(0), film(""), description(""), annee_sortie() {}
	Film(int r, string t, string de, int d, int m, int y);
	//ACCESSEUR
	string getfilm() const { return film; }
	string gettitre() const { return titre; }
	string getdescription() const { return description; }
	Date getdate() const { return annee_sortie; }
	//MODIFICATEUR
	void setfilm(string newfilm) {
		film = newfilm;
	}
	void settitre(string newtitre) {
		titre = newtitre;
	}
	void setdescription(string newdescription) {
		description = newdescription;

	}
};
class Show {
private:
	int id_show;
	Heure heure_debut;
	Date date;
	int nombre_place;
public:
	Show() :id_show(0), heure_debut(), date(), nombre_place(0) {}
	Show(int id_s, Heure heure_de, Date d, int nbr_pl);
	// Accesseurs
	int getIdShow() const { return id_show; }
	Heure getHeureDebut() const { return heure_debut; }
	Date getDate() const { return date; }
	int getNombrePlace() const { return nombre_place; }
	

	// Mutateurs
	void setIdShow(int id_s) { id_show = id_s; }
	void setHeureDebut(Heure heure_de) { heure_debut = heure_de; }
	void setDate(Date d) { date = d; }
	void setNombrePlace(int nbr_pl) { nombre_place = nbr_pl; }
	
};
class personne {
	string nom;
	string prenom;
	string email;
public:
	personne() :nom(""), prenom(""), email("") {}
	personne(string n, string p, string e);
	// Accesseurs
	string getNom() const { return nom; }
	string getPrenom() const { return prenom; }
	string getEmail() const { return email; }

	// MODIFICATEUR
	void setNom(string n) { nom = n; }
	void setPrenom(string p) { prenom = p; }
	void setEmail(string e) { email = e; }
};
class client :public personne {
	static int id;
	int id_client;
	string email;
	
public:
	client(const string& _nom, const string& _prenom, const string& _telephone,
		int _id_client, const string& _email)
		: personne(_nom, _prenom, _telephone), id_client(_id_client), email(_email) {}
	// Accesseurs
	int getIdClient() const { return id_client; }
	string getEmail() const { return email; }
	

	// MODIFICATEUR
	void setEmail(string e) { email = e; }
};
class admin :public personne {
};
class Reservation {
	int id_reservation;
	int nombre_places;
	string type_reservation;
	int prix;
public:
	Reservation(int _id_reservation, int _nombre_place, const string& _type_reservation,
		float _prix, Show* _show, client* _client)
		: id_reservation(_id_reservation), nombre_places(_nombre_place), type_reservation(_type_reservation),prix(_prix) {}
	// Accesseurs
	int getIdReservation() const { return id_reservation; }
	int getNombrePlaces() const { return nombre_places; }
	string getTypeReservation() const { return type_reservation; }
	

	// Mutateurs
	void setIdReservation(int id) { id_reservation = id; }
	void setNombrePlaces(int places) { nombre_places = places; }
	void setTypeReservation(string type) { type_reservation = type; }
	
};
class Paiement {
	int id_transaction;
	double montant;
	Date date_paiement;
	
public:
	Paiement(int _id_transaction, float _montant, const Date& _date_paiement, Reservation* _reservation)
		: id_transaction(_id_transaction), montant(_montant), date_paiement(_date_paiement) {}
	// Accesseurs
	int getIdTransaction() const { return id_transaction; }
	double getMontant() const { return montant; }
	Date getDatePaiement() const { return date_paiement; }
	

	// Mutateurs
	void setIdTransaction(int id) { id_transaction = id; }
	void setMontant(double montant) { montant = montant; }
	void setDatePaiement(const Date& date) { date_paiement = date; }
	
};
// Function to fill a deque with show objects
void fillShows(std::deque<Show>& list_shows) {
	int num_shows;
	cout << "Enter the number of shows: ";
	cin >> num_shows;

	for (int i = 0; i < num_shows; ++i) {
		int id, heure, minute, seconde, day, month, year, nombre_place;

		cout << "Enter the id of the show: ";
		cin >> id;

		cout << "Enter the start time of the show (HH MM SS): ";
		cin >> heure >> minute >> seconde;

		cout << "Enter the date of the show (DD MM YYYY): ";
		cin >> day >> month >> year;

		cout << "Enter the number of available seats: ";
		cin >> nombre_place;

		list_shows.emplace_front(id, heure, minute, seconde, day, month, year, nombre_place);
	}
}

int main() {

}