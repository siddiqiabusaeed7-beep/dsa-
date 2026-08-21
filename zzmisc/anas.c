#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    int n = 3;
    float a[3][4], x[3], ratio;

    cout << "Enter the Augmented Matrix for Gauss Elimination:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n + 1; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < n - 1; i++) {
        if (a[i][i] == 0.0) {
            cout << "Mathematical Error!" << endl;
            return 0;
        }
        for (int j = i + 1; j < n; j++) {
            ratio = a[j][i] / a[i][i];
            for (int k = 0; k < n + 1; k++) {
                a[j][k] = a[j][k] - ratio * a[i][k];
            }
        }
    }

    x[n - 1] = a[n - 1][n] / a[n - 1][n - 1];

    for (int i = n - 2; i >= 0; i--) {
        x[i] = a[i][n];
        for (int j = i + 1; j < n; j++) {
            x[i] = x[i] - a[i][j] * x[j];
        }
        x[i] = x[i] / a[i][i];
    }

    cout << endl << "Solution using Gauss Elimination:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "x[" << i + 1 << "] = " << fixed << setprecision(2) << x[i] << endl;
    }

    return 0;
}