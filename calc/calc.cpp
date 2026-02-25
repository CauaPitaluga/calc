#include <iostream>

using namespace std;

int main ()
{

int num1, num2, resultado;
 char op;

 cout << "Digite o primeiro numero: " << endl;
 cin >> num1;
 

 cout << "Digite o numero das operacoes [ +, -, /, *]" << endl;

 cin >> op;

 cout << "Digite o segundo numero: " << endl;

 cin >> num2;


if (op == '+')
resultado = num1 + num2;

else if (op == '-')

resultado = num1 - num2;

else if (op == '/')

resultado = num1 / num2;


else if (op == '*')

resultado = num1 * num2;

cout << num1 << op << num2 << " = " << resultado << endl;


return 0;

}












