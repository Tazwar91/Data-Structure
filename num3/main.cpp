#include <iostream>
using namespace std;

void printOddNumbers(int start, int end) {
    if (start % 2 == 0) {
        start++; // Make sure start is an odd number
    }

    for (int i = start; i <= end; i += 2) {
        // Output using cout
        cout << i << " ";
    }

    // End the line using cout
    cout << endl;
}

int main() {
    int start, end;

    // Input the starting and ending values of the range
    // Output using cout
    cout << "Enter the starting value: ";
    // Input using cin
    cin >> start;

    // Output using cout
    cout << "Enter the ending value: ";
    // Input using cin
    cin >> end;

    // Call the function to print odd numbers
    // Output using cout
    cout << "Odd numbers between " << start << " and " << end << " are: ";
    printOddNumbers(start, end);

    return 0;
}
