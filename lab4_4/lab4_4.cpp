#define _USE_MATH_DEFINES
#include <iostream> 
#include <iomanip> 
#include <cmath> 


using namespace std;

int main()
{
    double xp, xk, dx, x, y, R;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "R = "; cin >> R;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(5) << "x" << "     |"
        << setw(7) << "y" << "       |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= (-7 - R))
            y = R;
        else
            if ((-7 - R) < x && x <= (-7 + R))
                y = -sqrt((R * R) - (x * x) - (14 * x) - 49) + R;
            else
                if (-7 + R <= x && x <= 4)
                    y = R;
                else
                    if (-4 <= x && x <= 0)
                        y = (-R * x) / 4;
                    else
                        if (0 <= x && x <= M_PI)
                            y = sin(x);
                        else
                            y = x - M_PI;

        cout << "|" << setw(7) << setprecision(2) << x
            << "   |" << setw(10) << setprecision(3) << y
            << "    |" << endl;
        x += dx;
    }
    cout << "---------------------------" << endl;

    return 0;
}