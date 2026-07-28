#include <nilib.hpp>
#include <Tlib.hpp>

using namespace std;

void handleAH2() {
    double a, h;
    cout << "Podaj a i h :";
    cin >> a >> h;
    cout << AH2(a, h) << endl;         
}

void handleHER() {
    double a, b, c;
    cout << "Podaj a, b i c :";
    cin >> a >> b >> c;
    cout << HER(a, b, c) << endl;
}

void handleTCH() {
    double a, b, c;
    cout << "Podaj a, b i c :";
    cin >> a >> b >> c;
    if (TCH(a, b, c) == true) {
        cout << "Triangle can be formed" << endl;
    } else {
        cout << "Triangle cannot be formed" << endl;
    }
}

void handleXY3() {
    double ax, ay, bx, by, cx, cy;
    cout << "Podaj ax i ay :";
    cin >> ax >> ay;
    cout << "Podaj bx i by :";
    cin >> bx >> by;
    cout << "Podaj cx i cy :";
    cin >> cx >> cy;
    cout << XY3(ax, ay, bx, by, cx, cy) << endl;
}

int main() {
    int case_num;
    cout << "Enter case number (1-AH2, 2-HER, 3-XY3, 4-TCH): ";
    cin >> case_num;
    switch (case_num)
    {
        case 1: {
            handleAH2();
            break;
        }
        case 2: {
            handleHER();
            break;
        }
        case 3: {
            handleXY3();
            break;
        }
        case 4: {
            handleTCH();
            break;
        }
        default:
            cout << "Invalid case number." << endl;
            break;
    }
    return 0;
}