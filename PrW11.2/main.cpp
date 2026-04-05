#include <iostream>
#include <cmath>
#include <limits>
#include <conio.h>

using namespace std;

double factorial(int n) {
    double result = 1.0;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

double combination(int n, int k) {
    return factorial(n) / (factorial(k) * factorial(n - k));
}

double binomialProbability(int n, int k, double p) {
    return combination(n, k) * pow(p, k) * pow(1 - p, n - k);
}

int getIntInput(string prompt, int minVal, int maxVal) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail() || value < minVal || value > maxVal) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Try again.\n";
        }
        else {
            return value;
        }
    }
}

double getDoubleInput(string prompt, double minVal, double maxVal) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail() || value < minVal || value > maxVal) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Try again.\n";
        }
        else {
            return value;
        }
    }
}

int main() {
    while (true) {
        system("cls");

        int n = getIntInput("Enter number of trials (n): ", 1, 50);
        double p = getDoubleInput("Enter probability of success (0 < p < 1): ", 0.000001, 0.999999);

        double expected = n * p;
        double variance = n * p * (1 - p);
        double stddev = sqrt(variance);

        cout << "\nDistribution:\n";

        for (int k = 0; k <= n; k++) {
            double prob = binomialProbability(n, k, p);
            cout << "X = " << k << "  P = " << prob << endl;
        }

        cout << "\nExpected value: " << expected << endl;
        cout << "Variance: " << variance << endl;
        cout << "Standard deviation: " << stddev << endl;

        cout << "\nPress ESC to exit or any other key to continue...\n";

        int key = _getch();
        if (key == 27) {
            break;
        }
    }

    return 0;
}