#include <iostream>
using namespace std;
class Point {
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
		cout << "~Point()" << endl;
	}
};
class Line {
private:
	Point* start; //Указатель на объект 
	Point* end;
public:
	Line(int x1, int y1, int x2, int y2) {
		cout << "Line(int x1, int y1, int x2, int y2)" << endl;
		start = new Point(x1, y1); // динамическое создание полей
		end = new Point(x2, y2);
	}
	~Line() {
		cout << "~Line()" << endl;
		delete start; // ручное удаление полей
		delete end;
	}
};
int main() {
	Line l(1,1,20,35);
}
