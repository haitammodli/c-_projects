#include<iostream>
#include<vector>


class point {
private:
	double x, y;
public:
	void modpoint(double a, double b) {
		this->x = a;
		this->y = b;
	
	}
	void affichepoint() {
		std::cout << "(" << x << "," << y << ")" << "\n";

	}
	point() {}
	point(double x, double y) {
		this->x = x;
		this->y = y;
		
	}
};
int main() {
	double a = 4;
	double b=7;
	point j();
	point h(a, b);
	point* p = new point;
	point* p1 = new point(a, b);
	h.affichepoint();
}
