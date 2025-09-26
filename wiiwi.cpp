#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");

    int a, b, r1, r2;
    r1 = sizeof(int) * 8;
    cin >> a >> b;

    float c, d;
    r2 = sizeof(float) * 8;
    c = sqrt(a * a + b * b);
    d = abs(a) + abs(b) + c;

    cout << "int занимает " << r1;
    cout << " битов. Min=" << INT_MIN << " Max=" << INT_MAX << endl;
    cout << "float занимает " << r2;
    cout << " битов. Min=" << -FLT_MAX << " Max=" << FLT_MAX << endl;
    cout << "Гипотенуза:" << c << endl;
    cout << "Периметр:" << d << endl;
}