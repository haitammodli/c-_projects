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
// Structure pour représenter une date
struct Date {
    int day;
    int month;
    int year;

    Date() : day(0), month(0), year(0) {}
    Date(int d, int m, int y) : day(d), month(m), year(y) {}
};

class Hospitalisation;
class Facture;
class Traitement;

// Classe Patient
class Patient {
private:
    int id;
    string name;
    Date birthDate;
    string insuranceCode;
    vector<Hospitalisation> hospitalisation;// Nombre d'hospitalisations
    vector<Facture> facture;

public:
    // Constructeur
    Patient() : id(0), name(""), birthDate(), insuranceCode(""), hospitalisation(), facture() {}
    Patient(int iD, string n, Date bd, string ic = "", vector<Hospitalisation> hp = {}, vector<Facture> f = {}) : id(iD), name(n), birthDate{ bd }, insuranceCode(ic), hospitalisation(hp), facture(f) {}

    ~Patient() {}
    // Getters
    int getId() const { return id; }
    string getName() const { return name; }
    Date getBirthDate() const { return birthDate; }
    string getInsuranceCode() const { return insuranceCode; }
    const vector<Hospitalisation>& gethospitalisation() const { return hospitalisation; }
    const vector<Facture>& getfacture() const { return facture; }
    // Setters
    void setId(int newId) { id = newId; }
    void setName(string newName) { name = newName; }
    void setBirthDate(Date newBirthDate) { birthDate = newBirthDate; }
    void setInsuranceCode(string newInsuranceCode) { insuranceCode = newInsuranceCode; }
    void afficherPatient() const {
        cout << "ID: " << id << ", Nom: " << name << ", Date de naissance: " << birthDate.day << birthDate.month << birthDate.year << ", Code d'assurance: " << insuranceCode << endl;
    }
};
class Traitement {
private:
    int idTraitement;
    string dateTraitement;
    Hospitalisation* hospitalisation; // Référence vers l'hospitalisation associée

public:
    double prix;
    Traitement() : idTraitement(0), dateTraitement(""), prix(0.0), hospitalisation(nullptr) {}
    Traitement(int idT, string dt, double pr, Hospitalisation* h)
        : idTraitement(idT), dateTraitement(dt), prix(pr), hospitalisation(h) {}
    ~Traitement() {}
    // Getters
    int getIdTraitement() const { return idTraitement; }
    string getDateTraitement() const { return dateTraitement; }
    // Setters
    void setIdTraitement(int newIdTraitement) { idTraitement = newIdTraitement; }
    void setDateTraitement(string newDateTraitement) { dateTraitement = newDateTraitement; }
    void setPrix(double newPrix) { prix = newPrix; }
    // Méthode abstraite AfficherTraitement
    virtual double getPrix() const = 0;

};
class Hospitalisation {
private:
    int idAdmission;
    Date dateAdmission;
    string motifAdmission;
    list<Traitement*> traitements;
    Facture* facture;
    Patient* patient; // Référence vers un objet Patient

public:
    // Constructeurs
    // Constructeurs
    Hospitalisation() : idAdmission(0), dateAdmission(Date()), motifAdmission(""), patient(nullptr), facture(nullptr) {}
    Hospitalisation(int idA, int d, int m, int y, string ma, Patient* p) : idAdmission(idA), dateAdmission{ d,m,y }, motifAdmission(ma), patient(p), facture(nullptr) {}
    ~Hospitalisation() {}
    // Getters
    int getIdAdmission() const { return idAdmission; }
    Date getDateAdmission() const { return dateAdmission; }
    string getMotifAdmission() const { return motifAdmission; }

    // Setters
    void setIdAdmission(int newIda) { idAdmission = newIda; }
    void setDateAdmission(Date newdateAdmission) { dateAdmission = newdateAdmission; }
    void setmotifAdmission(string newmotifAdmission) { motifAdmission = newmotifAdmission; }
    void setFacture(Facture* newFacture) { facture = newFacture; }
    void setPatient(Patient* newPatient) { patient = newPatient; }
    // Méthode pour ajouter un traitement
    list<Traitement*> getTraitements() const {
        return traitements;
    }


    Facture* getFacture() const {
        return facture;
    }
    void ajouterTraitement(Traitement* traitement) {
        traitements.push_back(traitement);
    }

    void supprimerTraitement(int idTraitement) {
        traitements.remove_if([idTraitement](Traitement* traitement) {
            return traitement->getIdTraitement() == idTraitement;
            });
    }

    Traitement* trouverTraitement(int idTraitement) {
        auto it = find_if(traitements.begin(), traitements.end(), [idTraitement](Traitement* traitement) {
            return traitement->getIdTraitement() == idTraitement;
            });
        return (it != traitements.end()) ? *it : nullptr;
    }


};
class Chirurgie : public Traitement {
private:
    string chirurgien;
    string anesthesiste;

public:
    // Constructeur
    Chirurgie() :Traitement(), chirurgien(""), anesthesiste("") {}
    Chirurgie(int idT, string dt, double pr, Hospitalisation* h, string ch, string an) : Traitement(idT, dt, pr, h), chirurgien(ch), anesthesiste(an) {}
    ~Chirurgie() {}

    // Getters
    string getChirurgien() const { return chirurgien; }
    string getAnesthesiste() const { return anesthesiste; }
    // Setters
    void setChirurgien(string newChirurgien) { chirurgien = newChirurgien; }
    void setAnesthesiste(string newAnesthesiste) { anesthesiste = newAnesthesiste; }
    // Méthode pour afficher les détails de la chirurgie
    double getPrix() const override {
        return prix; // Retourne le prix de la chirurgie
    }

};
class ExamenRadiologiques : public Traitement {
private:
    string resultatExamen;
    string designation;

public:
    // Constructeur
    ExamenRadiologiques() :Traitement(), resultatExamen(""), designation("") {}
    ExamenRadiologiques(int idT, string dt, double pr, Hospitalisation* h, string re, string des) : Traitement(idT, dt, pr, h), resultatExamen(re), designation(des) {}
    ~ExamenRadiologiques() {}

    // Getters
    string getresultatExamen() const { return resultatExamen; }
    string getdesignation() const { return designation; }
    // Setters
    void setresultatExamen(string newresultatExamen) { resultatExamen = newresultatExamen; }
    void setdesignation(string newdesignation) { designation = newdesignation; }
    // Méthode pour afficher les détails de la chirurgie
    double getPrix() const override {
        return prix; // Retourne le prix de la chirurgie
    }

};
class Facture {
private:
    static int prochainIdFacture; // Auto-incrémenté
    int idFacture;
    string dateFacture;
    double total;

public:
    // Constructeur
    Facture() : idFacture(prochainIdFacture++), dateFacture(""), total(0.0) {}
    Facture(string df, double tt) : idFacture(prochainIdFacture++), dateFacture(df), total(tt) {}
    ~Facture() {}
    // Getters
    int getIdFacture() const { return idFacture; }
    string getDateFacture() const { return dateFacture; }
    // Setters
    void setIdFacture(int newIdFacture) { idFacture = newIdFacture; }
    void setDateFacture(const std::string& newDateFacture) { dateFacture = newDateFacture; }

    // Méthode pour calculer le total
    void calculerTotal(double montant) {
        total += montant;
    }
    // Méthode pour facturer une hospitalisation
    void facturerHospitalisation(double montant) {
        calculerTotal(montant);
    }
    // Méthode pour afficher la facture
    double getTotal() const { return total; } // Retourne le montant total de la facture
    void setTotal(double newTotal) { total = newTotal; } // Définit le montant total de la facture

};

// Initialisation du compteur d'ID de facture
int Facture::prochainIdFacture = 1;
void ajoutpatient(list<Patient>& list_patient) {
    int numPatients;
    cout << "Combien de patients souhaitez-vous ajouter ? ";
    cin >> numPatients;

    for (int i = 0; i < numPatients; ++i) {
        int id;
        string name;
        int day, month, year;
        string insuranceCode;
        Date dt;

        cout << "\nPatient #" << i + 1 << " : " << endl;
        cout << "ID : ";
        cin >> id;
        cout << "Nom : ";
        cin >> name;
        cout << "Date de naissance (jj mm aaaa) : ";
        cin >> day >> month >> year;
        dt.day = day;
        dt.month = month;
        dt.year = year;
        cout << "Code d'assurance : ";
        cin >> insuranceCode;

        list_patient.push_back(Patient(id, name, dt, insuranceCode, {}, {}));
    }
}



void afficherPatientsAvecPlusDe10Hospitalisations(const list<Patient>& listePatients) {
    cout << "Patients avec plus de 10 hospitalisations :" << endl;

    for (const auto& patient : listePatients) {
        if (patient.gethospitalisation().size() > 10) {
            patient.afficherPatient();
        }
    }
}


bool comparerAge(const Patient& p1, const Patient& p2) {
    // Comparaison des dates de naissance
    if (p1.getBirthDate().year != p2.getBirthDate().year) {
        return p1.getBirthDate().year < p2.getBirthDate().year;
    }
    if (p1.getBirthDate().month != p2.getBirthDate().month) {
        return p1.getBirthDate().month < p2.getBirthDate().month;
    }
    return p1.getBirthDate().day < p2.getBirthDate().day;
}
void trierPatientsParAge(list<Patient>& listePatients) {
    // Utilisation de la fonction sort avec la fonction de comparaison personnalisée
    listePatients.sort(comparerAge);
    cout << "les patients ont ete tries avec succes";
}
void modifierOuSupprimerPatient(list<Patient>& listePatients) {
    int choix;
    cout << "Que souhaitez-vous faire ?" << endl;
    cout << "1. Modifier un patient" << endl;
    cout << "2. Supprimer un patient" << endl;
    cin >> choix;

    switch (choix) {
    case 1: {
        // Modifier un patient
        int id;
        cout << "ID du patient a modifier : ";
        cin >> id;

        // Recherche du patient par son ID
        auto it = find_if(listePatients.begin(), listePatients.end(),
            [id](const Patient& patient) { return patient.getId() == id; });

        if (it != listePatients.end()) {
            // Afficher les détails actuels du patient
            cout << "Details actuels du patient :" << endl;
            it->afficherPatient();

            // Demander à l'utilisateur de saisir les nouveaux détails du patient
            string nom;
            int jour, mois, annee;
            string codeAssurance;

            cout << "Nouveau nom du patient : ";
            cin >> nom;
            cout << "Nouvelle date de naissance du patient (JJ MM AAAA) : ";
            cin >> jour >> mois >> annee;
            cout << "Nouveau code d'assurance du patient : ";
            cin >> codeAssurance;

            // Mettre à jour les détails du patient trouvé
            it->setName(nom);
            it->setBirthDate({ jour, mois, annee });
            it->setInsuranceCode(codeAssurance);

            cout << "Patient modifie avec succes !" << endl;
        }
        else {
            cout << "Aucun patient trouve avec cet ID." << endl;
        }
        break;
    }
    case 2: {
        // Supprimer un patient
        int id;
        cout << "ID du patient a supprimer : ";
        cin >> id;

        // Recherche du patient par son ID
        auto it = find_if(listePatients.begin(), listePatients.end(),
            [id](const Patient& patient) { return patient.getId() == id; });

        if (it != listePatients.end()) {
            listePatients.erase(it);
            cout << "Patient supprime avec succes !" << endl;
        }
        else {
            cout << "Aucun patient trouve avec cet ID." << endl;
        }
        break;
    }
    default:
        cout << "Choix invalide." << endl;
    }
}
void remplirDeque(deque<int>& deque) {
    int valeur;
    char continuer;

    do {
        cout << "Entrez une valeur : ";
        cin >> valeur;
        deque.push_back(valeur);

        cout << "Voulez-vous ajouter une autre valeur ? (O/N) : ";
        cin >> continuer;
    } while (continuer == 'O' || continuer == 'o');
}
void appliquerReduction(list<Hospitalisation>& hospitalisations) {
    const double reduction = 0.155; // 15.5% de réduction

    for (auto& hospitalisation : hospitalisations) {
        double totalTraitement = 0.0;

        for (Traitement* traitement : hospitalisation.getTraitements()) {
            if (dynamic_cast<Chirurgie*>(traitement) != nullptr) { // Vérifier si le traitement est une chirurgie
                totalTraitement += traitement->getPrix();
            }
            else if (dynamic_cast<ExamenRadiologiques*>(traitement) != nullptr) { // Vérifier si le traitement est un examen radiologique
                totalTraitement += traitement->getPrix();
            }
        }

        Facture* facture = hospitalisation.getFacture();
        if (facture != nullptr) {
            double reductionMontant = facture->getTotal() * reduction;
            facture->setTotal(facture->getTotal() - reductionMontant); // Appliquer la réduction sur la facture
        }
    }
}
void supprimerPatient(list<Patient>& listePatients) {
    int id;
    cout << "Entrez l'ID du patient à supprimer : ";
    cin >> id;

    // Recherche du patient par son ID
    auto it = find_if(listePatients.begin(), listePatients.end(),
        [id](const Patient& patient) { return patient.getId() == id; });

    if (it != listePatients.end()) {
        listePatients.erase(it);
        cout << "Patient supprimé avec succès !" << endl;
    }
    else {
        cout << "Aucun patient trouvé avec cet ID." << endl;
    }
}

void modifierPatient(list<Patient>& listePatients) {
    int id;
    cout << "Entrez l'ID du patient à modifier : ";
    cin >> id;

    // Recherche du patient par son ID
    auto it = find_if(listePatients.begin(), listePatients.end(),
        [id](const Patient& patient) { return patient.getId() == id; });

    if (it != listePatients.end()) {
        // Afficher les détails actuels du patient
        cout << "Détails actuels du patient :" << endl;
        it->afficherPatient();

        // Demander à l'utilisateur de saisir les nouveaux détails du patient
        string nom;
        int jour, mois, annee;
        string codeAssurance;

        cout << "Nouveau nom du patient : ";
        cin >> nom;
        cout << "Nouvelle date de naissance du patient (JJ MM AAAA) : ";
        cin >> jour >> mois >> annee;
        cout << "Nouveau code d'assurance du patient : ";
        cin >> codeAssurance;

        // Mettre à jour les détails du patient trouvé
        it->setName(nom);
        it->setBirthDate({ jour, mois, annee });
        it->setInsuranceCode(codeAssurance);

        cout << "Patient modifié avec succès !" << endl;
    }
    else {
        cout << "Aucun patient trouvé avec cet ID." << endl;
    }
}
void gererTraitement(Hospitalisation& hospitalisation) {
    int choix;
    cout << "Que souhaitez-vous faire concernant les traitements ?" << endl;
    cout << "1. Ajouter un traitement" << endl;
    cout << "2. Supprimer un traitement" << endl;
    cout << "3. Modifier un traitement" << endl;
    cin >> choix;

    switch (choix) {
    case 1: { // Ajouter un traitement
        int idTraitement;
        string dateTraitement;
        double prix;
        string typeTraitement;

        cout << "Entrez l'ID du traitement : ";
        cin >> idTraitement;
        cout << "Entrez la date du traitement : ";
        cin >> dateTraitement;
        cout << "Entrez le prix du traitement : ";
        cin >> prix;
        cout << "Entrez le type de traitement (Chirurgie ou ExamenRadiologiques) : ";
        cin >> typeTraitement;

        if (typeTraitement == "Chirurgie") {
            string chirurgien, anesthesiste;
            cout << "Entrez le nom du chirurgien : ";
            cin >> chirurgien;
            cout << "Entrez le nom de l'anesthésiste : ";
            cin >> anesthesiste;

            hospitalisation.ajouterTraitement(new Chirurgie(idTraitement, dateTraitement, prix, &hospitalisation, chirurgien, anesthesiste));
        }
        else if (typeTraitement == "ExamenRadiologiques") {
            string resultatExamen, designation;
            cout << "Entrez le résultat de l'examen : ";
            cin >> resultatExamen;
            cout << "Entrez la désignation de l'examen : ";
            cin >> designation;

            hospitalisation.ajouterTraitement(new ExamenRadiologiques(idTraitement, dateTraitement, prix, &hospitalisation, resultatExamen, designation));
        }
        else {
            cout << "Type de traitement invalide !" << endl;
        }
        break;
    }
    case 2: { // Supprimer un traitement
        int idTraitement;
        cout << "Entrez l'ID du traitement à supprimer : ";
        cin >> idTraitement;

        hospitalisation.supprimerTraitement(idTraitement);
        break;
    }
    case 3: { // Modifier un traitement
        int idTraitement;
        cout << "Entrez l'ID du traitement à modifier : ";
        cin >> idTraitement;

        Traitement* traitement = hospitalisation.trouverTraitement(idTraitement);
        if (traitement != nullptr) {
            double nouveauPrix;
            cout << "Entrez le nouveau prix du traitement : ";
            cin >> nouveauPrix;
            traitement->setPrix(nouveauPrix);
        }
        else {
            cout << "Aucun traitement trouvé avec cet ID." << endl;
        }
        break;
    }
    default:
        cout << "Choix invalide." << endl;
        break;
    }
}



int main()
{
    int a, b;
    list<Hospitalisation> hospitalisations;
    deque<int> maDeque;
    list<Patient> patients;
    int nombre_patients;
    string id;
    map<string, Patient> patient;
    map<string, Hospitalisation> hospitalisation;
    do
    {
        cout << "**********************************\tGESTION DES HOSPITALISATIONS\t****************************************************\n";
        cout << "\t\t\t 1) GESTION DE PATIENT\t\n";
        cout << "\t\t\t 2) GESTION D'HOSPITALISATION  \t\n";
        cout << "\t\t\t 3) QUITTEZ\t\n";
        cout << "**********************************\tCHOISIR UNE VALEUR ENTRE 1 ET 3\t***************************************\n";
        std::cin >> a;
        switch (a)
        {
        case 1://menu gestion de patient
            do
            {
                cout << "**********************************\tGESTION DE PATIENT\t****************************************************\n";
                cout << "\t\t\t 1) AJOUTER PATIENT\t\n";
                cout << "\t\t\t 2) AFFICHAGE DES PATIENTS DONT LE NOMBRE D'HOSPITALISATION DEPASSE 10  \t\n";
                cout << "\t\t\t 3) PATIENT TRIES PAR LEUR AGE \t\n";
                cout << "\t\t\t 4) MODIFIER OU SUPPRIMER UN PATIENT\t\n";
                cout << "\t\t\t 5) MENU PRINCIPAL\t\n";
                cout << "**********************************\tCHOISIR UNE VALEUR ENTRE 1 ET 5\t***************************************\n";
                std::cin >> b;
                switch (b)
                {
                case 1:; ajoutpatient(patients); break;//ajout de patient
                case 2:; afficherPatientsAvecPlusDe10Hospitalisations(patients); break;//AFFICHAGE DES PATIENTS DONT LE NOMBRE D'HOSPITALISATION DEPASSE 10
                case 3:; trierPatientsParAge(patients); break;//PATIENT TRIES PAR LEUR AGE 
                case 4:; modifierOuSupprimerPatient(patients); break;//MODIFIER OU SUPPRIMER UN PATIENT
                case 5:cout << "****************************\t\tMENU PRINCIPALE\t\t******************************************************\n"; break;
                default:cout << "\t\tCHOIX INVALIDE VEUILLEZ ENTRER UN NOMBRE ENTRE 1 ET 5\t\t";
                    break;
                }
            } while (b != 5);
            ; break;
        case 2://menu gestion d'hospitalisation
            do
            {
                cout << "**********************************\tGESTION D'HOSPITALISATION\t****************************************************\n";
                cout << "\t\t\t 1)REMPLISSAGE DE LA LISTE \t\n";
                cout << "\t\t\t 2)APPLICATION DE LA REDUCTION  \t\n";
                cout << "\t\t\t 3)MODIFIER UN PATIENT DE LA LISTE  \t\n";
                cout << "\t\t\t 4)SUPPRIMER UN PATIENT DE LA LISTE  \t\n";
                cout << "\t\t\t 5)AJOUTER,SUPPRIMER OU MODIFIER UN TRAITEMENT DE LA LISTE \t\n";
                cout << "\t\t\t 6)AFFICHAGE DE LA FACTURE \t\n";
                cout << "\t\t\t 7)AFFICHAGE DU NOMBRE D'HOSPITALISATION DONT LES 3 MOIS SONT PASSES \t\n";
                cout << "\t\t\t 8)SUPPRIMER TOUTES LES HOSPITALISATIONS DONT LA DATES D'ADMISSION A DEPASSE LES 5ANS\t\n";
                cout << "\t\t\t 9)MENU PRINCIPAL \t\n";
                cout << "**********************************\tCHOISIR UNE VALEUR ENTRE 1 ET 5\t***************************************\n";
                std::cin >> b;
                string idHospitalisation = "votre_id_d_hospitalisation";
                auto it = hospitalisation.find(idHospitalisation);
                switch (b)
                {
                case 1:

                    // Appel de la fonction pour remplir la deque
                    remplirDeque(maDeque);

                    // Afficher la deque remplie
                    cout << "Contenu de la deque :" << endl;
                    for (int valeur : maDeque) {
                        cout << valeur << " ";
                    }
                    cout << endl; //REMPLISSAGE DE LA LISTE
                    ; break;
                case 2:
                    appliquerReduction(hospitalisations);//APPLICATION DE LA REDUCTION 
                    ; break;
                case 3:
                    modifierPatient(patients);//MODIFIER UN PATIENT DE LA LISTE
                    ; break;
                case 4:
                    supprimerPatient(patients);//SUPPRIMER UN PATIENT DE LA LISTE
                    ; break;
                case 5:

                    if (it != hospitalisation.end()) {
                        // L'hospitalisation est trouvée, vous pouvez maintenant appeler gererTraitement()
                        gererTraitement(it->second); // it->second est l'hospitalisation associée à l'ID trouvé
                    }
                    else {
                        cout << "Hospitalisation introuvable." << endl;
                    }
                    ;//AJOUTER,SUPPRIMER OU MODIFIER UN TRAITEMENT DE LA LISTE
                    ; break;
                case 6://AFFICHAGE DE LA FACTURE
                    ; break;
                case 7://AFFICHAGE DU NOMBRE D'HOSPITALISATION DONT LES 3 MOIS SONT PASSES
                    ; break;
                case 8://SUPPRIMER TOUTES LES HOSPITALISATIONS DONT LA DATES D'ADMISSION A DEPASSE LES 5ANS
                    ; break;
                case 9:cout << "****************************\t\tMENU PRINCIPALE\t\t******************************************************\n";
                    break;
                default:cout << "\t\tCHOIX INVALIDE VEUILLEZ ENTRER UN NOMBRE ENTRE 1 ET 8\t\t";
                    break;
                }
            } while (b != 8);
            ; break;
        }
    } while (a != 3);
}