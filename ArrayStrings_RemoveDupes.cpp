//Array Strings: Remove Duplicate Characters
#include <iostream>
using namespace std;

int main()
{
	char word[200];
	char result[200];

	cout << "Enter a word: ";
	cin.getline(word, 200);

	int unique_index = 0;

	for (int input_index = 0; word[input_index] != '\0'; input_index++)
	{
		bool is_already_present = false;

		for (int check_index = 0; check_index < unique_index; check_index++)
		{
			if (word[input_index] == result[check_index])
			{
				is_already_present = true;
				break;
			}
		}

		if (!is_already_present)
		{
			result[unique_index] = word[input_index];
			unique_index++;
		}
	}

	result[unique_index] = '\0';

	cout << "\nRemoved Repeated Letters.\n";
	cout << "Result: " << result << endl;

	return 0;
}