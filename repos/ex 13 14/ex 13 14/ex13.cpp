#include<iostream>
#include<deque>
#include<string>

using namespace std;
deque<double> d;
auto it = d.begin();
int n , c=0;
double b , m=0;
int main() {
	cout << "saisir le nombre des double " << endl;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cout << "saisir le nombre :";
		cin >> b;
		d.emplace_back(b);
	}
	for (auto it1 = d.begin(); it1 < d.end(); it1++) {
		cout << *it1 << endl;
	}
	cout << "saisir new number:";
	cin >> b;
	auto it2 = d.end() - 1;
	d.insert(it2, b);

	for (auto it1 = d.begin(); it1 < d.end(); it1++) {
		cout << *it1 << endl;
	}
	for (auto it1 = d.begin(); it1 < d.end(); it1++) {
		m = m + *it1;
		c = c + 1;
	}
	cout << "le moyene est: " << m / c<<endl;
	for (auto it = d.begin(); it != d.end(); ) {
		if (*it < 0) {
			it = d.erase(it);
		}
		else {
			++it;
		}
	}
	cout << "apres la supression"<<endl;
	for (auto it1 = d.begin(); it1 < d.end(); it1++) {
		cout << *it1 << endl;
	}
}