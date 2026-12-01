#include <iostream>
using namespace std;
class Point { // Создания класса Point
private:
	int x; int y;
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
	~Point() {
		cout << "~Point() " << x << ' ' << y << endl;
	}
};
class Line { // создание класса Line
private:
	Point start; // Атрибутом является объект класса Point
	Point end;
public:
	Line(int x1, int y1, int x2, int y2) : start(x1,y1), end(x2,y2) { //Инициализация в списке инициализаций конструктора класса Line
		cout << "Line(int x1, int y1, int x2, int y2)" << endl;
	}
	~Line() {
		cout << "~Line()" << endl;
	}
};
int main() {
	Line l(1,1,10,21);
}
