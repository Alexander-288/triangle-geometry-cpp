# include "Tlib.hpp"
using namespace std;

double AH2 (double a, double h) {
    return (a*h)/2;
}

bool TCH (double a, double b, double c) {
    if (a+b > c && a+c > b && b+c > a) {
        return true;
    } else {
        return false;
    }
}

double HER (double a,double b,double c) {
    bool tch = TCH(a, b, c);
    if (tch) {
        double p = (a + b + c)/2;
        return sqrt(p*(p-a)*(p-b)*(p-c));
    } else {
        cout << "Triangle canot be formed" << endl;
        return 0;
    }
}

double XY3 (double ax, double ay, double bx, double by, double cx, double cy) {
    return abs((bx - ax)*(cy - ay) - (by - ay)*(cx - ax) / 2);
}