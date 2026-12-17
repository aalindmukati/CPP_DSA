#include <iostream>
using namespace std;

class Solution {
public:
    // Print the butterfly star pattern.
    void pattern20(int n) {
        // Begin with the widest middle gap.
        int spaces = 2 * n - 2;

        // Print all rows, including the middle row once.
        for (int i = 1; i <= 2 * n - 1; i++) {
            // Up to the middle, each side gains one star per row.
            int stars = i;

            // After the middle, each side loses one star per row.
            if (i > n) {
                stars = 2 * n - i;
            }

            // Print the left group of stars.
            for (int j = 1; j <= stars; j++) {
                cout << "*";
            }

            // Print the middle spaces.
            for (int j = 1; j <= spaces; j++) {
                cout << " ";
            }

            // Print the same number of stars on the right.
            for (int j = 1; j <= stars; j++) {
                cout << "*";
            }

            // Start a new line after completing the row.
            cout << endl;

            // Reduce the gap before reaching the middle.
            if (i < n) {
                spaces -= 2;
            }
            // Widen the gap after printing the middle row.
            else {
                spaces += 2;
            }
        }
    }
};

// Driver code
int main() {
    int N = 5;

    // Create an instance of the Solution class.
    Solution sol;
    sol.pattern20(N);

    return 0;
}