#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main() {
    int n;
    cout << "Enter the number of variables: ";
    cin >> n;

    // Augmented matrix a[n][n+1]
    vector<vector<float>> a(n, vector<float>(n + 1));

    cout << "Enter the elements of the augmented matrix row-wise:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= n; j++) {
            cin >> a[i][j];
        }
    }

    /* Gauss-Jordan Elimination */
    for (int i = 0; i < n; i++) {
        // This loop selects pivot row one by one
        
        // Step 1: Make the diagonal element (pivot) equal to 1
        float pivot = a[i][i];

        if (pivot == 0) {
            cout << "Mathematical Error: Zero pivot encountered.\n";
            return 0;
        }

        for (int j = 0; j <= n; j++) {
            a[i][j] /= pivot;
        }

        // Step 2: Make all other elements in the current column zero
        for (int k = 0; k < n; k++) {
            if (k != i) {
                float factor = a[k][i];
                for (int j = 0; j <= n; j++) {
                    a[k][j] -= factor * a[i][j];
                }
            }
        }
    }

    // Display Solution
    cout << "\nSolution:\n";
    for (int i = 0; i < n; i++) {
        cout << "x" << i + 1 << " = " << a[i][n] << endl;
    }

    return 0;
}
