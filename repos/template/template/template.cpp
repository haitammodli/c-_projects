
#include<iostream>
#include<deque>
#include<list>
#include<string>

using namespace std;
void espace(deque <string> n)
{
	for(int i=0;i<n.size();i++)
	{
		cout << n[i] << "\t";
	}
	cout << endl;
}
string concatene(deque <string> n)
{
	return n[0] + " " + n[1] + " " + n[2] + " " + n[3] + " " + n[4]+"\n";
}
int main() {
	deque  <string> nomdeque{ "bonjour","comment","allez","vous","?" };
	for (int i = 0; i < nomdeque.size(); i++) {
		cout << nomdeque[i] << endl;

	}
	espace(nomdeque);
	cout<<concatene(nomdeque);
	nomdeque.insert(nomdeque.begin() + 1, "a tous");
	espace(nomdeque);
	nomdeque.back() = "!";
	espace(nomdeque);


}