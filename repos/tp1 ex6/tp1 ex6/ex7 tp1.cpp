#include<iostream>
#include<cmath>
using namespace std;
struct p{
	double x;
    double y;

};

void saisie(p &a,double &x ,double &y)

{
	cout << "saisir deux point";
	cin >> a.x; 
	cin>> a.y;
}
void affich(p a)
{
	cout << "a(" << a.x << "," << a.y << ")";
}
double distance(p a,p b)
{
	double dx, dy;
	dx = a.x - b.x;
	dy = a.y - b.y;
	return sqrt(dx * dx + dy * dy);
}
p milieu(p a, p b)
{
	p m;
	m.x = (a.x + b.x) / 2;
	m.y = (a.y + b.y) / 2;
	return m;
}
int main() {
	p a, b;
	saisie(a,a.x,a.y);
	affich(a);
	saisie(b,b.x,b.y);
	affich(b);
	distance(a, b);
	milieu(a, b);
}




