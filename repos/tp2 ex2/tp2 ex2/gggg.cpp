#include <iostream>
using namespace std;
#include"tp2 ex2 v2.h"


Point::Point(double pointlewla, double pointtanya) {
	this->P1 = pointlewla;
	this->P2 = pointtanya;
}
int Point::pointdeplace(double pointlewla, double pointtanya) {
	pointlewla = P1;
	pointtanya = P2;
	P1 = pointlewla + 1;
	P2 = pointtanya + 1;


}
void Point::afficher() {
	cout << P1;
	cout << P2;

}




int main() {

	float a;
	float b;
	cin >> a;
	cin >> b;
	Point pp(a, b);
	pp.afficher();
	pp.pointdeplace(2, 3);
	pp.afficher();


}