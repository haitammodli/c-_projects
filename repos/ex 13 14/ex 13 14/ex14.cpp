#include <iostream>
#include <string>
#include <map>

class Produit {
private:
    std::string nom;
    double prix;
public:
    Produit() : nom(""), prix(0.0) {}
    Produit(const std::string& n, double p) : nom(n), prix(p) {}

    // Méthodes d'accès
    std::string getNom() const { return nom; }
    double getPrix() const { return prix; }
};

int main() {
    std::map<Produit, int> stock;

    // Remplissage de la map
    std::string nomProduit;
    double prixProduit;
    int quantiteProduit;
    char continuer;

    do {
        std::cout << "Nom du produit : ";
        std::cin >> nomProduit;
        std::cout << "Prix du produit : ";
        std::cin >> prixProduit;
        std::cout << "Quantite du produit : ";
        std::cin >> quantiteProduit;

        Produit p(nomProduit, prixProduit);
        stock[p] = quantiteProduit;

        std::cout << "Voulez-vous ajouter un autre produit ? (o/n) : ";
        std::cin >> continuer;
    } while (continuer == 'o' || continuer == 'O');

    // Affichage des produits
    std::cout << "Produits en stock :" << std::endl;
    for (const auto& [produit, quantite] : stock) {
        std::cout << "Nom : " << produit.getNom() << ", Prix : " << produit.getPrix() << ", Quantite : " << quantite << std::endl;
    }

    // Modification de la quantité d'un produit
    std::string nomProduitModif;
    int nouvelleQuantite;

    std::cout << "Entrez le nom du produit dont vous souhaitez modifier la quantite : ";
    std::cin >> nomProduitModif;
    std::cout << "Entrez la nouvelle quantite : ";
    std::cin >> nouvelleQuantite;

    for (auto it = stock.begin(); it != stock.end(); ++it) {
        if (it->first.getNom() == nomProduitModif) {
            it->second = nouvelleQuantite;
            break;
        }
    }

    // Affichage des produits après modification
    std::cout << "Produits en stock apres modification :" << std::endl;
    for (auto rit = stock.rbegin(); rit != stock.rend(); ++rit) {
        const auto& [produit, quantite] = *rit;
        std::cout << "Nom : " << produit.getNom() << ", Prix : " << produit.getPrix() << ", Quantite : " << quantite << std::endl;
    }

    // Suppression d'un objet du map
    std::string nomProduitSuppr;
    std::cout << "Entrez le nom du produit que vous voulez supprimer : ";
    std::cin >> nomProduitSuppr;

    for (auto it = stock.begin(); it != stock.end(); ++it) {
        if (it->first.getNom() == nomProduitSuppr) {
            stock.erase(it);
            break;
        }
    }

    // Affichage des produits après suppression
    std::cout << "Produits en stock apres suppression :" << std::endl;
    for (const auto& [produit, quantite] : stock) {
        std::cout << "Nom : " << produit.getNom() << ", Prix : " << produit.getPrix() << ", Quantite : " << quantite << std::endl;
    }

    return 0;
}