#include <iostream>
#include <cmath>
#include <iomanip>
#include <algorithm>
using namespace std;

class Triangle {
private:
    double a, b, c;
public:
    Triangle(double a_ = 1, double b_ = 1, double c_ = 1) : a(a_), b(b_), c(c_) {}
    void Init(double a_, double b_, double c_) {
        a = a_; b = b_; c = c_;
    }
    bool isTriangle() {
        if (a <= 0 || b <= 0 || c <= 0) return false;
        return (a + b > c) && (a + c > b) && (b + c > a);
    }
    double getSideA() { return a; }
    double getSideB() { return b; }
    double getSideC() { return c; }
    void setSideA(double v) { if (v > 0) a = v; else cout << "invalid side\n"; }
    void setSideB(double v) { if (v > 0) b = v; else cout << "invalid side\n"; }
    void setSideC(double v) { if (v > 0) c = v; else cout << "invalid side\n"; }
    double perimeter() {
        if (!isTriangle()) return 0;
        return a + b + c;
    }
    double area() {
        if (!isTriangle()) {
            cout << "Error: cannot form a triangle\n";
            return 0;
        }
        double p = (a + b + c) / 2;
        return sqrt(p * (p - a) * (p - b) * (p - c));
    }

    // 返回值约定：
    // 0：不是三角形 
    // 1：普通直角三角形 
    // 2：普通锐角三角形
    // 3：普通钝角三角形
    // 4：等边三角形  
    // 5：等腰直角三角形   
    // 6：等腰锐角三角形 
    // 7：等腰钝角三角形 

    int typeTriangle() {
        if (!isTriangle()) return 0;
        double x = a, y = b, z = c;

        if (z < x) swap(x, z);
        if (z < y) swap(y, z);

        const double eps = 1e-6;
        // 判断是否等边
        bool equi = (fabs(a - b) < eps) && (fabs(b - c) < eps);
        if (equi) return 4;

        // 判断是否等腰
        bool iso = (fabs(a - b) < eps) || (fabs(b - c) < eps) || (fabs(a - c) < eps);

        double s = x * x + y * y - z * z;
        if (fabs(s) < eps) {
            if (iso) return 5;
            else return 1;
        }
        else if (s > eps) {
            if (iso) return 6;
            else return 2;
        }
        else {
            if (iso) return 7;
            else return 3;
        }
    }

    void display() {
        cout << fixed << setprecision(2);
        cout << "Sides: " << a << " " << b << " " << c << endl;
        if (!isTriangle()) {
            cout << "Error: cannot form a triangle\n";
            return;
        }
        cout << "Perimeter: " << perimeter() << endl;
        cout << "Area: " << area() << endl;
        int t = typeTriangle();
        if (t == 4) cout << "Type: 等边三角形\n";
        else if (t == 5) cout << "Type: 等腰直角三角形\n";
        else if (t == 6) cout << "Type: 等腰锐角三角形\n";
        else if (t == 7) cout << "Type: 等腰钝角三角形\n";
        else if (t == 1) cout << "Type: 直角三角形\n";
        else if (t == 2) cout << "Type: 锐角三角形\n";
        else if (t == 3) cout << "Type: 钝角三角形\n";
    }
};

int main() {
    double a, b, c;
    cin >> a >> b >> c;
    Triangle tri(a, b, c);
    tri.display();
    return 0;
}