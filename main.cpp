#include <iostream>
#include <cstdlib>
using namespace std;

class Point
{
    int x;
    int y;
public:
    Point(int a = 0, int b = 0) : x(a), y(b) {}

    // геттеры и сеттеры
    int getX() const { return x; }
    int getY() const { return y; }
    void setX(int a) { x = a; }
    void setY(int b) { y = b; }
    friend ostream& operator<<(ostream& os, const Point& p)
    {
        os << "(" << p.x << ", " << p.y << ")";
        return os;
    }

    Point& operator=(const Point& other)
    {
        if (this != &other)
        {
            x = other.x;
            y = other.y;
        }
        return *this;
    }
    void Random()
    {
        x = rand() % 100;
        y = rand() % 100;
    }
};

template<class T1, class T2>
class Numbers
{
    T1 a;
    T2 b;
public:
    Numbers();
    Numbers(T1 _a, T2 _b);
    void Init(T1 _a, T2 _b);
    void InitRandom();
    void Output();
};
template<class T1, class T2>
Numbers<T1, T2>::Numbers()
{
    a = 0;
    b = 0;
}
template<class T1, class T2>
Numbers<T1, T2>::Numbers(T1 _a, T2 _b)
{
    a = _a;
    b = _b;
}
template<class T1, class T2>
void Numbers<T1, T2>::Init(T1 _a, T2 _b)
{
    a = _a;
    b = _b;
}
template<class T1, class T2>
void Numbers<T1, T2>::InitRandom()
{
    a.Random();
    b.Random();
}
template<class T1, class T2>
void Numbers<T1, T2>::Output()
{
    cout << a << "\t" << b << endl;
}
int main()
{
    srand((unsigned)time(0));
    Numbers<int, double> obj1(10, 2.5);
    obj1.Output();
    Numbers<Point, Point> obj2(Point(1, 2), Point(3, 4));
    obj2.InitRandom();
    obj2.Output();
}
