
#include <iostream>
#include <string>
#include "clsInputValidate.h"
#include "clsDate.h"

using namespace std;

int main()
{
    cout << "=== Input Validation Examples ===" << endl << endl;

    // 1. Number Between Validation
    cout << "1. Number Between Validation:" << endl;

    short shortNum = 50;
    int intNum = 100;
    float floatNum = 75.5f;
    double doubleNum = 25.75;

    //cout << "Is " << shortNum << " between 1 and 100? "
       // << (clsInputValidate::IsNumberBetween(shortNum, 1, 100) ? "Yes" : "No") << endl;

    cout << "Is " << intNum << " between 1 and 50? "
        << (clsInputValidate::IsNumberBetween(intNum, 1, 50) ? "Yes" : "No") << endl;

    cout << "Is " << floatNum << " between 0.0 and 100.0? "
        << (clsInputValidate::IsNumberBetween(floatNum, 0.0f, 100.0f) ? "Yes" : "No") << endl;

    cout << "Is " << doubleNum << " between 50.0 and 100.0? "
        << (clsInputValidate::IsNumberBetween(doubleNum, 50.0, 100.0) ? "Yes" : "No") << endl;
    cout << endl;

    // 2. Date Between Validation
    cout << "2. Date Between Validation:" << endl;
    clsDate startDate(1, 1, 2023);
    clsDate endDate(31, 12, 2023);
    clsDate testDate1(15, 6, 2023);
    clsDate testDate2(15, 6, 2022);
    clsDate testDate3(15, 6, 2024);

    cout << "Date Range: " << startDate.DateToString() << " to " << endDate.DateToString() << endl;
    cout << "Is " << testDate1.DateToString() << " between range? "
        << (clsInputValidate::IsDateBetween(testDate1, startDate, endDate) ? "Yes" : "No") << endl;
    cout << "Is " << testDate2.DateToString() << " between range? "
        << (clsInputValidate::IsDateBetween(testDate2, startDate, endDate) ? "Yes" : "No") << endl;
    cout << "Is " << testDate3.DateToString() << " between range? "
        << (clsInputValidate::IsDateBetween(testDate3, startDate, endDate) ? "Yes" : "No") << endl;

    // Test reverse range
    cout << "\nReverse Range - " << endDate.DateToString() << " to " << startDate.DateToString() << endl;
    cout << "Is " << testDate1.DateToString() << " between reverse range? "
        << (clsInputValidate::IsDateBetween(testDate1, endDate, startDate) ? "Yes" : "No") << endl;
    cout << endl;

    // 3. Integer Input Validation
    cout << "3. Integer Input Validation:" << endl;
    cout << "Please enter an integer number: ";
    int validInt = clsInputValidate::ReadIntNumber();
    cout << "You entered: " << validInt << endl << endl;

    // 4. Integer Input with Range Validation
    cout << "4. Integer Input with Range Validation (1-100):" << endl;
    cout << "Please enter an integer between 1 and 100: ";
    int rangedInt = clsInputValidate::ReadIntNumberBetween(1, 100);
    cout << "You entered: " << rangedInt << endl << endl;

    // 5. Double Input Validation
    cout << "5. Double Input Validation:" << endl;
    cout << "Please enter a decimal number: ";
    double validDouble = clsInputValidate::ReadDblNumber();
    cout << "You entered: " << validDouble << endl << endl;

    // 6. Double Input with Range Validation
    cout << "6. Double Input with Range Validation (0.0-100.0):" << endl;
    cout << "Please enter a decimal between 0.0 and 100.0: ";
    double rangedDouble = clsInputValidate::ReadDblNumberBetween(0.0, 100.0);
    cout << "You entered: " << rangedDouble << endl << endl;

    // 7. Date Validation
    cout << "7. Date Validation:" << endl;
    clsDate validDate(15, 6, 2023);
    clsDate invalidDate(31, 2, 2023); // Invalid date

    cout << "Is " << validDate.DateToString() << " valid? "
        << (clsInputValidate::IsValideDate(validDate) ? "Yes" : "No") << endl;
    cout << "Is " << invalidDate.DateToString() << " valid? "
        << (clsInputValidate::IsValideDate(invalidDate) ? "Yes" : "No") << endl;
    cout << endl;

    // 8. Complete User Registration Example
    cout << "8. Complete User Registration Example:" << endl;
    cout << "=== User Registration ===" << endl;

    // Name input
    cout << "Enter your name: ";
    string name;
    cin.ignore(); // Clear buffer
    getline(cin, name);

    // Age validation (18-120)
    cout << "Enter your age (18-120): ";
    int age = clsInputValidate::ReadIntNumberBetween(18, 120, "Invalid age! Please enter between 18-120: ");

    // Salary validation (1000-100000)
    cout << "Enter your salary (1000-100000): ";
    double salary = clsInputValidate::ReadDblNumberBetween(1000.0, 100000.0, "Invalid salary! Please enter between 1000-100000: ");

    // Birth date validation
    cout << "Enter your birth date (DD/MM/YYYY):" << endl;
    cout << "Day (1-31): ";
    int day = clsInputValidate::ReadIntNumberBetween(1, 31, "Invalid day! Please enter between 1-31: ");

    cout << "Month (1-12): ";
    int month = clsInputValidate::ReadIntNumberBetween(1, 12, "Invalid month! Please enter between 1-12: ");

    cout << "Year (1900-2023): ";
    int year = clsInputValidate::ReadIntNumberBetween(1900, 2023, "Invalid year! Please enter between 1900-2023: ");

    clsDate birthDate(day, month, year);
    while (!clsInputValidate::IsValideDate(birthDate)) {
        cout << "Invalid date! Please enter a valid date:" << endl;
        cout << "Day (1-31): ";
        day = clsInputValidate::ReadIntNumberBetween(1, 31);
        cout << "Month (1-12): ";
        month = clsInputValidate::ReadIntNumberBetween(1, 12);
        cout << "Year (1900-2023): ";
        year = clsInputValidate::ReadIntNumberBetween(1900, 2023);
        birthDate = clsDate(day, month, year);
    }

    cout << "\n=== Registration Successful ===" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Salary: $" << salary << endl;
    cout << "Birth Date: " << birthDate.DateToString() << endl;
    cout << endl;

    // 9. Menu System Example
    cout << "9. Menu System Example:" << endl;
    int choice;
    do {
        cout << "=== Main Menu ===" << endl;
        cout << "1. Option One" << endl;
        cout << "2. Option Two" << endl;
        cout << "3. Option Three" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice (1-4): ";

        choice = clsInputValidate::ReadIntNumberBetween(1, 4, "Invalid choice! Please enter 1-4: ");

        switch (choice) {
        case 1:
            cout << "You selected Option One" << endl;
            break;
        case 2:
            cout << "You selected Option Two" << endl;
            break;
        case 3:
            cout << "You selected Option Three" << endl;
            break;
        case 4:
            cout << "Goodbye!" << endl;
            break;
        }
        cout << endl;
    } while (choice != 4);

    // 10. Grade Calculator Example
    cout << "10. Grade Calculator Example:" << endl;
    cout << "Enter student marks (0-100):" << endl;

    cout << "Math: ";
    int math = clsInputValidate::ReadIntNumberBetween(0, 100, "Invalid marks! Please enter 0-100: ");

    cout << "Science: ";
    int science = clsInputValidate::ReadIntNumberBetween(0, 100, "Invalid marks! Please enter 0-100: ");

    cout << "English: ";
    int english = clsInputValidate::ReadIntNumberBetween(0, 100, "Invalid marks! Please enter 0-100: ");

    double average = (math + science + english) / 3.0;
    cout << "Average: " << average << endl;

    if (clsInputValidate::IsNumberBetween(average, 90.0, 100.0)) {
        cout << "Grade: A" << endl;
    }
    else if (clsInputValidate::IsNumberBetween(average, 80.0, 89.9)) {
        cout << "Grade: B" << endl;
    }
    else if (clsInputValidate::IsNumberBetween(average, 70.0, 79.9)) {
        cout << "Grade: C" << endl;
    }
    else if (clsInputValidate::IsNumberBetween(average, 60.0, 69.9)) {
        cout << "Grade: D" << endl;
    }
    else {
        cout << "Grade: F" << endl;
    }
    cout << endl;

    // 11. Error Handling Demonstration
    cout << "11. Error Handling Demonstration:" << endl;
    cout << "Testing invalid inputs (enter some text instead of numbers):" << endl;

    cout << "Enter an integer: ";
    int testInt = clsInputValidate::ReadIntNumber("That's not a valid integer! Try again: ");
    cout << "Success! You entered: " << testInt << endl;

    cout << "Enter a decimal: ";
    double testDouble = clsInputValidate::ReadDblNumber("That's not a valid decimal! Try again: ");
    cout << "Success! You entered: " << testDouble << endl;

    return 0;
}