#include<iostream>
void printinfo(const std::string &name, const int & age) {
	std::cout << name << '\n';
	std::cout << age << '\n';
}
int main() {
	//int tab[] = { 1,2,3,4,5,6 };
	//std::cout << sizeof(tab) / sizeof(int);
	/*for (int t : tab) {
		std::cout << t << '\n';

	}*/
	std::string name="haitam";
	int age = 19;
	printinfo(name, age);

}