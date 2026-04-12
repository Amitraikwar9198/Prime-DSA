#include <iostream>
using namespace std;

int main() {
    float weight, height, bmi;

    cout << "Enter weight (in kg): ";
    cin >> weight;

    cout << "Enter height (in meters): ";
    cin >> height;

    bmi = weight / (height * height);

    cout << "Your BMI is: " << bmi << endl;

    // BMI Category
    if (bmi < 18.5) {
        cout << "Category: Underweight";
    } 
    else if (bmi >= 18.5 && bmi < 24.9) {
        cout << "Category: Normal weight";
    } 
    else if (bmi >= 25 && bmi < 29.9) {
        cout << "Category: Overweight";
    } 
    else {
        cout << "Category: Obese";
    }

    return 0;
}