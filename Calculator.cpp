/*
 * Calculator.cpp
 *
 * Date: Sep 13, 2026
 * Author: Kailem Conow
 *

 */

#include <iostream>
#include <cmath>
#include <sstream>
#include <string>

using namespace std;

// Changed void main() to int main() because standard C++ requires
// main() to return an integer value.
int main()
{
    // Changed operands from int to double so the calculator can
    // process both whole numbers and decimal values.
    double op1 = 0, op2 = 0;

    char operation = '\0';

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
        string expression;
        if (!getline(cin, expression)) {
            break;
        }
        istringstream input(expression);
        char extra;
        if (!(input >> op1 >> operation >> op2) ||
            (input >> extra) || !isfinite(op1) || !isfinite(op2)) {
            cout << "Invalid expression." << endl;
            continue;
        }
        double result = 0;
        switch (operation) {
        case '+': result = op1 + op2; break;
        case '-': result = op1 - op2; break;
        case '*': result = op1 * op2; break;
        case '/': if (op2 != 0) result = op1 / op2; break;
        default: break;
        }
        if (!isfinite(result)) {
            cout << "Error: Result is out of range." << endl;
            continue;
        }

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
        string response;
        if (!getline(cin, response)) {
            break;
        }
        istringstream responseInput(response);
        if (!(responseInput >> answer)) {
            break;
        }
    }

    // Added the required message that displays when the user
    // chooses N or n and the loop ends.
    cout << "Program Finished." << endl;

    // Added return 0 because main() returns an integer.
    return 0;
}