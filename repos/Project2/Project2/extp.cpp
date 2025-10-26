#include<iostream>
#include<vector>
#include<string>
struct livres
{
	std::string titre;
	std::string auteur;
};
livres ajouterlivre(livres tab[], int& n) {
	std::cout << "saisir le titre:";
	std::getline(std::cin, tab[n + 1].titre);
	std::cout << "saisir l'auteur du livre:";
	std::getline(std::cin, tab[n + 1].auteur);
	
}
int main() {
	int n = 5;
	livres tab(n);
	ajouterlivre(tab, n);

}