#include <iostream>

using namespace std;

int isSymbolsEntered(char *str);
void changeSymbols(char* str, char*& newString);

int main()
{
	char str[100];
	cout << "Enter a string: "; cin.getline(str, 100);
	cout << "You entered: " << str << endl;

	int count = isSymbolsEntered(str);
	cout << "Number of ',-' occurrences: " << count << endl;

	char* newString = new char[strlen(str) - count + 1];
	changeSymbols(str, newString);
	cout << "Modified string: " << newString << endl;

	delete[] newString;

	return 0;
}

int isSymbolsEntered(char *str)
{
	size_t len = strlen(str);
	int count = 0;
	for (int i = 0; i < len - 1; i++)
	{
		if (str[i] == ',' && str[i+1] == '-')
		{
			count++;
		}
	}
	return count;
}

void changeSymbols(char* str, char* &newString)
{
	size_t len = strlen(str);
	int index = 0;
	for (int i = 0; i < len-1; i++)
	{
		if (str[i] == ',' && str[i + 1] == '-')
		{
			newString[index++] = '*';
			i++;
		}
		else
		{
			newString[index++] = str[i];
		}
	}
	newString[index] = '\0';
}