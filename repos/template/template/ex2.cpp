/*#include<iostream>
#include<deque>
#include<list>
#include<string>
using namespace std;
class etudiant {

	string nom;
	string matricule;
	double moyenne;
	etudiant() :nom(""), matricule(""), moyenne(0.0){}
	etudiant(string n ,string ma,double mo):nom(n), matricule(ma), moyenne(mo){}

	string getNom() const { return nom; }
	string getMatricule() const { return matricule; }
	double getMoyenne() const { return moyenne; }

	void setNom(string n) { nom=n; }
	void setMatricule(string ma) { matricule = ma; }
	void setMoyenne(double mo) { moyenne = mo; }

};
int main() {
	etudiant a;
	deque  <etudiant> d;
	for (int i = 0; i < 3; i++)
	{
		cout << "saisir un string:";
		cin >> a;
		d.push_back(a);
	}
}*/
