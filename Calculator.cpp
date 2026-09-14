/*
 * Calculator.cpp
 *
 * Date: Sep 13, 2026
 * Author: Kailem Conow
 *

 */

#include <iostream>

using namespace std;

// Changed void main() to int main() because standard C++ requires
// main() to return an integer value.
int main()
{
    // Changed operands from int to double so the calculator can
    // process both whole numbers and decimal values.
    double op1, op2;

    char operation;

    // Changed "Y" to 'Y' because answer stores one character.
    // Also added the missing semicolon.
    char answer = 'Y';

    // Updated the condition so both uppercase Y and lowercase y
    // continue the program.
    while (answer == 'Y' || answer == 'y')
    {
        cout << "Enter expression" << endl;

        // Changed the input order so expressions are stored
        // in the same order the user enters them.
        cin >> op1 >> operation >> op2;

        // Removed the extra semicolon after the if statement.
        // The semicolon caused the output statement to execute
        // even when the condition was false.
        if (operation == '+')
        {
            // Changed >> to << because cout uses the insertion operator.
            cout << op1 << " + " << op2 << " = " << op1 + op2 << endl;
        }
        else if (operation == '-')
        {
            // Changed >> to << so the result is sent to the output stream.
            cout << op1 << " - " << op2 << " = " << op1 - op2 << endl;
        }
        else if (operation == '*')
        {
            // Corrected the displayed operator from / to *
            // and added the missing semicolon.
            cout << op1 << " * " << op2 << " = " << op1 * op2 << endl;
        }
        else if (operation == '/')
        {
            // Added a check to prevent division by zero.
            if (op2 != 0)
            {
                // Corrected the displayed operator from * to /.
                cout << op1 << " / " << op2 << " = " << op1 / op2 << endl;
            }
            else
            {
                cout << "Error: Cannot divide by zero." << endl;
            }
        }
        else
        {
            // Added an error message for unsupported operators.
            cout << "Invalid operation." << endl;
        }

        cout << "Do you wish to evaluate another expression? " << endl;
        cin >> answer;
    }

    // Added the required message that displays when the user
    // chooses N or n and the loop ends.
    cout << "Program Finished." << endl;

    // Added return 0 because main() returns an integer.
    return 0;
}