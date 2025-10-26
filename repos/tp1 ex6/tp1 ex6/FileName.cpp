#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int n=2, m=3;
	double a[2][3];
	vector<double> b[3][2];
	
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout << "saisir valeur:";
			cin >> a[i][j];
		}
	}
	cout << "la matrice a:"<<endl;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			
			cout << a[i][j] << " ";

		}
		cout << endl;

	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			b[j][i] = a[i][j];
		}
	}
	cout << "matrice transpose de a :"<<endl;
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << b[i][j]<< " ";
		}
		cout << endl;
	}
 }

