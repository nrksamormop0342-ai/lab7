#include <iostream>
#include <cmath>

using namespace std;

const double PI = 3.14159265358979323846;

double deg2rad(double deg) {
    return deg * PI / 180.0;
}

double rad2deg(double rad) {
    return rad * 180.0 / PI;
}

double findXComponent(double l1, double l2, double a1, double a2) {
    return l1 * cos(a1) + l2 * cos(a2);
}

double findYComponent(double l1, double l2, double a1, double a2) {
    return l1 * sin(a1) + l2 * sin(a2);
}

double pythagoras(double x, double y) {
    return sqrt(x * x + y * y);
}

void showResult(double result_vec_length, double result_vec_direction) {
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%\n";
    cout << "Length of the resultant vector = " << result_vec_length << "\n";
    cout << "Direction of the resultant vector (deg) = " << result_vec_direction << "\n";
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%\n";
}

int main() {
    double l1, l2, a1, a2;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;

    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    double x = findXComponent(l1, l2, a1, a2);
    double y = findYComponent(l1, l2, a1, a2);
    double result_vec_length = pythagoras(x, y);
    double result_vec_direction = rad2deg(atan2(y, x));
    showResult(result_vec_length, result_vec_direction);

    return 0;
}
