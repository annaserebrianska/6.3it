#include <iostream>
using namespace std;


int Sum(int* a, const int size) {
    int s = 0;
    for (int i = 0; i < size; ++i) {
        if (a[i] < 0)
            s += a[i];
    }
    return s;
}
template <typename T>
T Sum(T* a, const int size) {
    T s = T(); 
    for (int i = 0; i < size; ++i) {
        if (a[i] < 0)
            s += a[i];
    }
    return s;
}

int main() {
    const int n = 10;

    int a[n] = { -1, 2, -3, 4, -5, 6, -7, 8, -9, 10 };
    int s1 = Sum(a, n);
    cout << "Sum(a, n) = " << s1 << endl;

    int s2 = Sum<int>(a, n);
    cout << "Sum<int>(a, n) = " << s2 << endl;

    double b[n] = { -1.1, 2.2, -3.3, 4.4, -5.5, 6.6, -7.7, 8.8, -9.9, 10.0 };
    double s3 = Sum<double>(b, n);
    cout << "Sum<double>(b, n) = " << s3 << endl;

    return 0;
}