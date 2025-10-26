#include<iostream>
#include<deque>
#include<string>
#include<algorithm>
using namespace std;
deque<int> d;
auto it1 = d.begin();
int b, i = 0;
int main() {
	while (b != -1){
		cout << "saisir votre nombre pour sortir entrer -1" << endl;
		cin >> b;
		if(b!=-1)
		d.emplace_back(b); 

	} 
	for (auto it1 = d.begin(); it1 < d.end(); it1++) {
		cout << *it1 <<'\t';
	}
}