#include <iostream>
using namespace std;
class Point {
protected:
	int x;
	int y;
public:
	Point() {
		cout << "Point()" << endl;
		x = 0;
		y = 0;
	}
	Point(int x, int y) {
		cout << "Point(int x, int y)" << endl;
		this->x = x;
		this->y = y;
	}
	Point(const Point& p) {
		cout << "Point(const Point &p)" << endl;
		x = p.x;
		y = p.y;
	}
	~Point() {
		cout << "~Point " << x << ' ' << y << endl;
	}
	void print() {
		cout << x << ' ' << y << endl;
	}
	void setXY(int setX, int setY);
};
void Point::setXY(int setX, int setY) {
	x = setX;
	y = setY;
}
class ColoredPoint : public Point { // Создание класса-наследника
private:
	int color;
public:
	ColoredPoint() : Point() { 
		cout << "ColoredPoint()" << endl;
		color = 0;
	}
	ColoredPoint(int x, int y, int color) : Point(x, y) {
		cout << "ColoredPoint(int x, int y, int color)" << endl;
		this->color = color;
	}
	ColoredPoint(const ColoredPoint& p) : Point(p), color(p.color) {
		cout << "ColoredPoint(copy)" << endl;
	}
	~ColoredPoint() {
		cout << "~ColoredPoint() " << x << ' ' << y << " col=" << color << endl;
	}
	void change(int new_col) { // метод класса наследника
		color = new_col;
	}
	void print() { // переопределение родительского метода
		Point::print();
		cout << "col=" << color << endl << endl;
	}
};
int main() {
	{
		ColoredPoint p1;
		p1.change(21);
		p1.print();
		ColoredPoint p2(10, 21, 24);
		p2.print();
		ColoredPoint p3(p2);
		p3.print();
	}
	cout << endl;
	ColoredPoint* p4 = new ColoredPoint(31, 26, 40);
	p4->print();
	delete p4;
}
