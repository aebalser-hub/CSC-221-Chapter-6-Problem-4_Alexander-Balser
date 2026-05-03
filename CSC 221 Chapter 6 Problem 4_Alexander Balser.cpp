/*
File Names: CSC 221 Chapter 6 Problem 4
Programmer: Alexander Balser
Date: 5/3/2026
Assignment: Paint Job Estimator

Requirements:
1. Prompt user for:
- Number of rooms
- Square feet of wall space per room
- Price per gallon of paint
2. Validate input:
- Rooms must be at least 1
- Paint price must be at least $10.00
- Square footage cannot be negative
3. Calculation:
- 1 gallon per 110 sq ft
- 8 labor hours per gallon
- $25 per hour labor rate
4. Display:
- Gallons of paint required
- Labor hours required
- Cost of paint
- Labor charges
- Total cost 
5. Program must repeat until user chooses to exit.
*/

#include <iostream>
using namespace std;

int main()
{
    int rooms;
    double sqFt, totalSqFt, paintPrice;
    double gallons, laborHours, paintCost, laborCost, totalCost;
    char again;

    do {
        // Validate rooms
        do {
            cout << "Enter number of rooms: ";
            cin >> rooms;
            if (rooms < 1)
                cout << "Invalid. Must be at least 1 room.\n";
        } while (rooms < 1);

        totalSqFt = 0;

        // Get square footage for each room
        for (int i = 1; i <= rooms; i++) {
            do {
                cout << "Enter square feet for room " << i << ": ";
                cin >> sqFt;
                if (sqFt < 0)
                    cout << "Invalid. Cannot be negative.\n";
            } while (sqFt < 0);

            totalSqFt += sqFt;
        }

        // Validate paint price
        do {
            cout << "Enter price per gallon of paint: ";
            cin >> paintPrice;
            if (paintPrice < 10)
                cout << "Invalid. Must be at least $10.\n";
        } while (paintPrice < 10);

        // Calculations
        gallons = totalSqFt / 110;
        laborHours = gallons * 8;
        paintCost = gallons * paintPrice;
        laborCost = laborHours * 25;
        totalCost = paintCost + laborCost;

        // Output
        cout << "\n--- Paint Job Estimate ---\n";
        cout << "Total square feet: " << totalSqFt << endl;
        cout << "Gallons of paint required: " << gallons << endl;
        cout << "Labor hours required: " << laborHours << endl;
        cout << "Cost of paint: $" << paintCost << endl;
        cout << "Labor charges: $" << laborCost << endl;
        cout << "Total cost: $" << totalCost << endl;

        // Repeat?
        cout << "\nDo you want to estimate another job? (Y/N): ";
        cin >> again;

    } while (again == 'Y' || again == 'y');

    cout << "Program ended.\n";

    return 0;
}

