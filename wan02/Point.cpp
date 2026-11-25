#include <iostream>
#include <cmath>
#include <iomanip>
#include <algorithm>
using namespace std;

class Point {
private:
    double x, y, z;
public:
    // 构造函数，带默认参数
    Point(double x = 0, double y = 0, double z = 0);

    void Init(double x, double y, double z);

    double getX();
    double getY();
    double getZ();
    void setX(double x);
    void setY(double y);
    void setZ(double z);

    void display();

    // 成员函数：求到另一点的欧氏距离
    double distanceTo(const Point& other);

    // 友元声明
    friend double euclideanDistance(const Point& a, const Point& b);
    friend double euclideanDistance(const Point& p); // 重载：到原点
    friend double manhattanDistance(const Point& a, const Point& b);
    friend double chebyshevDistance(const Point& a, const Point& b);
    friend Point midpoint(const Point& a, const Point& b);
};

// 构造函数实现
Point::Point(double x, double y, double z) {
    this->x = x;
    this->y = y;
    this->z = z;
}

void Point::Init(double x, double y, double z) {
    this->x = x;
    this->y = y;
    this->z = z;
}

double Point::getX() { return x; }
double Point::getY() { return y; }
double Point::getZ() { return z; }
void Point::setX(double x) { this->x = x; }
void Point::setY(double y) { this->y = y; }
void Point::setZ(double z) { this->z = z; }

void Point::display() {
    cout << fixed << setprecision(2);
    cout << "(" << x << ", " << y << ", " << z << ")";
}

// 成员函数：当前点到 other 的欧氏距离
double Point::distanceTo(const Point& other) {
    double dx = x - other.x;
    double dy = y - other.y;
    double dz = z - other.z;
    return sqrt(dx * dx + dy * dy + dz * dz);
}

// 友元：两点欧氏距离
double euclideanDistance(const Point& a, const Point& b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    double dz = a.z - b.z;
    return sqrt(dx * dx + dy * dy + dz * dz);
}

// 重载友元：点到原点距离
double euclideanDistance(const Point& p) {
    return sqrt(p.x * p.x + p.y * p.y + p.z * p.z);
}

// 曼哈顿距离
double manhattanDistance(const Point& a, const Point& b) {
    double dx = fabs(a.x - b.x);
    double dy = fabs(a.y - b.y);
    double dz = fabs(a.z - b.z);
    return dx + dy + dz;
}

// 切比雪夫距离
double chebyshevDistance(const Point& a, const Point& b) {
    double dx = fabs(a.x - b.x);
    double dy = fabs(a.y - b.y);
    double dz = fabs(a.z - b.z);
    return max({ dx, dy, dz });
}

// 中点
Point midpoint(const Point& a, const Point& b) {
    double mx = (a.x + b.x) / 2.0;
    double my = (a.y + b.y) / 2.0;
    double mz = (a.z + b.z) / 2.0;
    return Point(mx, my, mz);
}

int main() {
    double x1, y1, z1;
    double x2, y2, z2;
    cin >> x1 >> y1 >> z1;
    cin >> x2 >> y2 >> z2;

    Point A(x1, y1, z1);
    Point B(x2, y2, z2);

    cout << fixed << setprecision(2);
    cout << "A = "; A.display(); cout << endl;
    cout << "B = "; B.display(); cout << endl;

    cout << "Euclidean distance: " << euclideanDistance(A, B) << endl;
    cout << "Manhattan distance: " << manhattanDistance(A, B) << endl;
    cout << "Chebyshev distance: " << chebyshevDistance(A, B) << endl;

    Point m = midpoint(A, B);
    cout << "Midpoint: "; m.display(); cout << endl;

    // 验证选做：点到原点重载版本，以及成员 distanceTo
    // cout << "A to origin: " << euclideanDistance(A) << endl;
    // cout << "A distanceTo B: " << A.distanceTo(B) << endl;

    return 0;
}