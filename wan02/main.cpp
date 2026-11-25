#include "MyArray.h"
#include <iostream>
using namespace std;


MyArray::MyArray() {
    p = nullptr;
    N = 0;
}


MyArray::MyArray(int n, int value) {
    if (n <= 0) {
        p = nullptr;
        N = 0;
        return;
    }
    N = n;
    p = new int[N];
    for (int i = 0; i < N; i++) {
        p[i] = value;
    }
}


MyArray::MyArray(const MyArray& other) {
    N = other.N;
    if (N == 0) {
        p = nullptr;
        return;
    }
    p = new int[N];
    for (int i = 0; i < N; i++) {
        p[i] = other.p[i];
    }
}


MyArray::~MyArray() {
    delete[] p;
    p = nullptr;
    N = 0;
}

int MyArray::size() const {
    return N;
}

int MyArray::get(int index) const {
    if (index < 0 || index >= N) {
        cout << "Index out of bounds!\n";
        return 0;
    }
    return p[index];
}

void MyArray::set(int index, int value) {
    if (index < 0 || index >= N) {
        cout << "Index out of bounds!\n";
        return;
    }
    p[index] = value;
}

void MyArray::display() const {
    cout << "{";
    for (int i = 0; i < N; i++) {
        if (i > 0) cout << ", ";
        cout << p[i];
    }
    cout << "}\n";
}


MyArray MyArray::merge(const MyArray& other) const {
    int newLen = N + other.N;
    MyArray res(newLen, 0);

    for (int i = 0; i < N; i++) {
        res.p[i] = p[i];
    }

    for (int i = 0; i < other.N; i++) {
        res.p[N + i] = other.p[i];
    }
    return res;
}

MyArray MyArray::add(const MyArray& other) const {
    int len1 = N;
    int len2 = other.N;
    int minLen = (len1 < len2) ? len1 : len2;
    if (len1 != len2) {
        cout << "Warning: different sizes (" << len1 << " vs " << len2 << "), use the shorter one\n";
    }
    MyArray res(minLen, 0);
    for (int i = 0; i < minLen; i++) {
        res.p[i] = p[i] + other.p[i];
    }
    return res;
}

MyArray MyArray::subtract(const MyArray& other) const {
    int len1 = N;
    int len2 = other.N;
    int minLen = (len1 < len2) ? len1 : len2;
    if (len1 != len2) {
        cout << "Warning: different sizes (" << len1 << " vs " << len2 << "), use the shorter one\n";
    }
    MyArray res(minLen, 0);
    for (int i = 0; i < minLen; i++) {
        res.p[i] = p[i] - other.p[i];
    }
    return res;
}

MyArray MyArray::multiply(const MyArray& other) const {
    int len1 = N;
    int len2 = other.N;
    int minLen = (len1 < len2) ? len1 : len2;
    if (len1 != len2) {
        cout << "Warning: different sizes (" << len1 << " vs " << len2 << "), use the shorter one\n";
    }
    MyArray res(minLen, 0);
    for (int i = 0; i < minLen; i++) {
        res.p[i] = p[i] * other.p[i];
    }
    return res;
}

MyArray MyArray::divide(const MyArray& other) const {
    int len1 = N;
    int len2 = other.N;
    int minLen = (len1 < len2) ? len1 : len2;
    if (len1 != len2) {
        cout << "Warning: different sizes (" << len1 << " vs " << len2 << "), use the shorter one\n";
    }
    MyArray res(minLen, 0);
    for (int i = 0; i < minLen; i++) {
        if (other.p[i] == 0) {
            cout << "Warning: divisor is zero at index " << i << ", set result to 0\n";
            res.p[i] = 0;
        }
        else {
            res.p[i] = p[i] / other.p[i];
        }
    }
    return res;
}