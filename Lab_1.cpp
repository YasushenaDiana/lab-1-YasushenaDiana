#include <iostream>
#include <cmath>
#include <format>
#include <numbers>

using namespace std;

void print_inform() {
    cout << "The author of this program is Diana Yasushena." << endl;
    cout << "This program calculates the math expression." << endl;
    cout << "Variant: 170" << endl;
}

bool is_in_domain(double x) {
    return (x >= 8.0 && x != 12.0);
}

double f(double x) {
    return sin(29.0 / 61.0) +
           23.0 * numbers::pi -
           63.0 * numbers::e * (4.0 / ((x - 12.0) * (x + 3.0))) +
           6.0 * atan(x - 11.0) +
           sqrt(x - 8.0);
}

int main() {
    print_inform();

    double x;
    cout << "Enter x (x >= 8, x != 12): ";
    cin >> x;

    if (cin.fail()) {
        cout << "wrong input" << endl;
        return 0;
    }

    cout << endl << "***** do calculations" << endl;

    double result;
    bool can_calculate = is_in_domain(x);

    if (can_calculate) {
        result = f(x);
    }

    cout << "done" << endl;

    cout << format("for x = {:.7f}", x) << endl;
    cout << "result = ";

    if (can_calculate) {
        cout << format("{:.8f}", result) << endl;
    } else {
        cout << "undefined" << endl;
    }

    return 0;
}