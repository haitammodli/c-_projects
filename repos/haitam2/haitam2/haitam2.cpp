#include<iostream>
#include<vector>
namespace first {
	int i=2;
}
//typedef std::string test_t;
using test_t = std::string;
int main() {
	test_t name = "haitam";
	int i = 1;
	std::cout << name <<'\n';
	std::cout << name;
	return 0;
}