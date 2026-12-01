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
    Point* base = new Point(1, 2);
    cout << "Base object:" << endl;
    base->print();
    delete base;

    ColoredPoint* child = new ColoredPoint(1, 2, 14);
    Point* p = child; // базовый указатель на потомка
    cout << "Through Point*:" << endl;
    p->print(); // метод невиртуальный: только координаты
    cout << "Through ColoredPoint*:" << endl;
    child->print(); // координаты и цвет

    Point sliced = *child; // срезка: копируются x и y
    cout << "Sliced Point:" << endl;
    sliced.print();
    // У Point невиртуальный деструктор, delete p был бы UB.
    delete child; // удаление через правильный тип
    p = nullptr;
}
