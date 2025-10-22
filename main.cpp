#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

class ZavdClass {
private:
    double a, b;
public:
    ZavdClass() : a(0), b(0) {}

    void Fn_b(double x, double y, double z) {
        b = (1.34 * pow((y - z), 2) + pow(sin(z - x), 2)) /
            (pow(z, 2) - pow(y, 2) + x * z - 1);
    }

    void Fn_a(double x, double y, double z) {
        a = ((x + y) * (x + y) + 0.34) /
            (1 + exp(z - 2) + (x * x * y) / (b + y));
    }

    double geta() { return a; }
    double getb() { return b; }
};

int main() {
    setlocale(0, "");
    double x_start = -1.0, x_end = 1.0, dx = 0.2;
    double y = 0.47 * 3;
    double z = -1.32 * 3;

    cout << fixed << setprecision(5);
    cout << setw(10) << "x"
        << setw(20) << "a(x,y,z)"
        << setw(20) << "b(x,y,z)" << endl;
    cout << string(50, '-') << endl;

    for (double x = x_start; x <= x_end; x += dx) {
        ZavdClass obj;
        obj.Fn_b(x, y, z);
        obj.Fn_a(x, y, z);

        cout << setw(10) << x
            << setw(20) << obj.geta()
            << setw(20) << obj.getb() << endl;
    }

    system("pause");
    return 0;
}
