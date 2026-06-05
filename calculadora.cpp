#include <iostream>
#include <locale.h>

using namespace std;

int main()
{

    setlocale(LC_ALL, "");

    char op;
    double num1, num2, resultado;
    char repetir;

    do
    {

        cout << "\n========== CALCULADORA ==========\n";

        cout << "Ingrese el signo de su operación ( + - * / ): ";
        cin >> op;

        cout << "Ingrese el número 1: ";
        cin >> num1;

        cout << "Ingrese el número 2: ";
        cin >> num2;

        switch (op)
        {

        case '+':
            resultado = num1 + num2;
            cout << "El resultado de la suma es: " << resultado << endl;
            break;

        case '-':
            resultado = num1 - num2;
            cout << "El resultado de la resta es: " << resultado << endl;
            break;

        case '*':
            resultado = num1 * num2;
            cout << "El resultado de la multiplicación es: " << resultado << endl;
            break;

        case '/':
            if (num2 != 0)
            {
                resultado = num1 / num2;
                cout << "El resultado de la división es: " << resultado << endl;
            }
            else
            {
                cout << "Error: no se puede dividir entre cero." << endl;
            }
            break;

        default:
            cout << "Error: operador no válido." << endl;
        }

        cout << "\n¿Desea realizar otra operación? (s/n): ";
        cin >> repetir;

    } while (repetir == 's' || repetir == 'S');

    cout << "\nGracias por usar la calculadora." << endl;

    return 0;
}