#include <iostream>
#include <string>
#include <vector>

struct Livre {
    std::string titre;
    std::string auteur;
};

void ajouterLivre(std::vector<Livre>& bibliotheque) {
    Livre nouveauLivre;

    std::cout << "Saisissez le titre du livre : ";
    std::cin >> nouveauLivre.titre;
    std::cout << "Saisissez l'auteur du livre : ";
    std::cin >> nouveauLivre.auteur;

    bibliotheque.push_back(nouveauLivre);
}

void afficherLivres(const std::vector<Livre>& bibliotheque) {
    if (bibliotheque.empty()) {
        std::cout << "La bibliothèque est vide." << std::endl;
        return;
    }

    for (int i = 0; i < bibliotheque.size(); i++) {
        std::cout << "Livre " << i + 1 << ":" << std::endl;
        std::cout << "Titre : " << bibliotheque[i].titre << std::endl;
        std::cout << "Auteur : " << bibliotheque[i].auteur << std::endl;
    }
}

int main() {
    std::vector<Livre> bibliotheque;
    char continuer;

    do {
        ajouterLivre(bibliotheque);

        std::cout << "Voulez-vous ajouter un autre livre ? (O/N) : ";
        std::cin >> continuer;
    } while (continuer == 'O' || continuer == 'o');

    afficherLivres(bibliotheque);

    return 0;
}
