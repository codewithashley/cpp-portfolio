/*
Objective: This program gives the user a menu of options: (1) Calculate Area (2) Check Even/Odd (3) Add Tax and (4) Quit.
*/

#include <iostream>
using namespace std;

//Declaration of Function Prototypes
int calculateArea(int, int); //function for choice 1 - Calculate Area
bool isEven(int); //function for choice 2 - Even or Odd
float addTax(float, float); //function for choice 3 - Total Price (with tax rate)

int main(){
    //Variable Declaration
    int choice, //variables for choice 1
        width,
        height;

    float price, //variables for choice 3
          taxRate;
    
    int number; //variable for choice 2

    //User instructions for the program
    cout << "INSTRUCTIONS: Use the below menu to use the desired program by entering a choice (1-3).\n";
    cout << "To QUIT the program press 4.\n" << endl;
    
    //Do-While Loop for the option menu
    do { 
        cout << "\n1. Calculate Area\n"; //Repeating menu option
        cout << "2. Check Even/Odd\n";
        cout << "3. Add Tax\n";
        cout << "4. Quit\n";  

        //User enters choice (1-4)
        cout << "\n" << "Enter number choice (1-4) to run a program: ";

        //User input for the menu
        cin >> choice; 

        //Catch safe to ignore invalid inputs
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "\nERROR: Invalid input. Please enter a number." << endl;

            continue; //Repeat the menu
        }

        //Choice 1 - Calculate the area of a rectangle
        if (choice == 1) { 
            cout << "\nINSTRUCTIONS: This program calculates the area of a rectangle.\n";
            cout << "Please enter the WIDTH of the rectangle: ";
            cin >> width;

            cout << "Please enter the HEIGHT of the rectangle: ";
            cin >> height;

            //Function call for area of rectangle
            int area = calculateArea(width, height); 

            //Prints the area of a rectangle
            cout << "The area of the rectangle is " << area << ". " << endl; 
        }

        //Choice 2 - Tells if an integer is even or odd
        if (choice == 2) {
             cout << "\nINSTRUCTIONS: This program takes an integer and returns even or odd.\n";

            cout << "Enter the number: ";
            cin >> number;

            //Function call for even or odd
            bool result = isEven(number);

            // Prints whether true or false
            if (result) {
            cout << "\nThe number is Even." << endl;
            } else {
            cout << "\nThe number is Odd." << endl;
            }
        }
        
        //Choice 3 - Calculate the total price of an item (including tax rate)
        if (choice == 3) {
        cout << "\nINSTRUCTIONS: This program returns the total price of an item (including tax rate).\n";
        cout << "\nHow much does the item cost: ";
        cin >> price;

        cout << "What is the tax rate(enter a decimal number): ";
        cin >> taxRate;

        //Function call - use the actual variables in the function call
        float total = addTax(price, taxRate);

        //Prints to the user the total of the item
        cout << "Total: $" << total << endl;
        }

        //Returns statement for invalid choice selection
        if ((choice != 1) && (choice != 2) && (choice != 3) && (choice != 4)) {
            cout << "\n ERROR: Invalid choice selected. Please try again.\n" << endl;
        }

    } while (choice != 4);

    return 0;
}

//Function Definitions
int calculateArea(int width, int height) { //function definition for choice 1
    int area;
    area = width * height;
    return area;
}

//Function definition for choice 2
bool isEven(int number) {
    if (number % 2 == 0) {
        return true;
    } else {
        return false;
    }
}

//Function definition for choice 3
float addTax(float price, float taxRate){
    float total;

    total = price + (price * taxRate);

    return total;
}