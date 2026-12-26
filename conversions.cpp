#include <iostream>
#include <bitset>

using namespace std;

int main()
{
	int number;

	cout << "Enter a decimal number: ";
	cin >> number;

	cout << "Decimal: " << number << endl;
	cout << "binary: " << bitset<32>(number) << endl;
	cout << "Octal: " << oct << number << endl;
	cout << "Hexadecimal: " << hex << number << endl;

	return 0;
}