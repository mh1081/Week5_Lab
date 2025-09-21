#include <iostream>
#include <iomanip> 

using namespace std;

// Function to convert Celsius to Fahrenheit
double celToFah(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

// Function to convert Fahrenheit to Celsius
double celsius(double fahrenheit) {
    return (5.0 / 9.0) * (fahrenheit - 32.0);
}

int main() {
    double userFah;

    // Prompt user for input
    cout << "Enter temperature in Fahrenheit: ";
    cin >> userFah;

    // Convert and display result
    double userCel = celsius(userFah);
    cout << fixed << setprecision(2);
    cout << userFah << " F is " << userCel << " C\n\n";

    // Display conversion table from 0 F to 20 Fahrenheit
    cout << "Fahrenheit to Celsius Conversion Table\n";
    cout << "--------------------------------------\n";
    cout << setw(12) << "Fahrenheit" << setw(12) << "Celsius\n";

    // For loop for conversion table 
    for (int fahrenheit = 0; fahrenheit <= 20; ++fahrenheit) {
        double celsiusVal = celsius(static_cast<double>(fahrenheit));
        cout << setw(12) << fahrenheit << setw(12) << celsiusVal << "\n";
    }

    return 0;
}
