//Array Strings: Replace Spaces with "-"
#include <iostream>
using namespace std;

int main()
{
	char sentence[200];

	cout << "Enter a sentence: ";
	cin.getline(sentence, 200);

	for (int index = 0; sentence[index] != '\0'; index++)
	{
		if (sentence[index] == ' ')
		{
			sentence[index] = '-';
		}
	}

	cout << "Result: " << sentence;

	return 0;
}