#include<iostream>
#include<string>
int main() {
	std::string a;
	char b;
	int c = 0;
	std::cout << "saisir une chaine de caractere \n";
	std::getline(std::cin, a);
	std::cout << "saisir une caractere \n";
	std::cin >> b;
	for (int i = 0; i < a.size(); i++) {


		auto it = std::find(a.begin(), a.end(), "b");

		// Check if the character was found
		if (it != a.end()) {

			c++;
		}

	}
	std::cout << c << "\n";
}
