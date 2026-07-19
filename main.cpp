#include <iostream>
#include <limits>
using namespace std;

int main()
{
    char operation;
    double num1, num2, result;
    char again;

    cout << "Simple Calculator" << endl;
    cout << "=================" << endl;

    do
    {
        cout << "Enter first number: ";
        if (!(cin >> num1))
        {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cout << "Enter second number: ";
        if (!(cin >> num2))
        {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cout << "Choose operation (+, -, *, /): ";
        cin >> operation;

        switch (operation)
        {
        case '+':
            result = num1 + num2;
            cout << "Result: " << result << endl;
            break;
        case '-':
            result = num1 - num2;
            cout << "Result: " << result << endl;
            break;
        case '*':
            result = num1 * num2;
            cout << "Result: " << result << endl;
            break;
        case '/':
            if (num2 == 0)
            {
                cout << "Error: Division by zero is not allowed." << endl;
            }
            else
            {
                result = num1 / num2;
                cout << "Result: " << result << endl;
            }
            break;
        default:
            cout << "Invalid operation selected." << endl;
            break;
        }

        cout << "Do you want to perform another calculation? (y/n): ";
        cin >> again;
        cout << endl;
    } while (again == 'y' || again == 'Y');

    cout << "Calculator closed." << endl;
    return 0;
}
