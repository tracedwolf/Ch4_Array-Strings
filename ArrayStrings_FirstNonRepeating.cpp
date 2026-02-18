//Array Strings: Find First Non-Repeating Character
#include <iostream>
using namespace std;

int main()
{
	char text[200];
	int count = 0;

	cout << "Enter text (Case-Sensitive): ";	//Test Word: SWISS
	cin.getline(text, 200);						//Intended Output: W

	for (int index = 0; text[index] != '\0'; index++)
	{
		char checked_letter = text[index]; 
		
		for (int check_index = 0; text[check_index] != '\0'; check_index++)
		{

			if (checked_letter == text[check_index])
			{
				count++;
			}
		}

		//Checks if 'checked_letter' remained after loop
		if (count == 1)
		{
			cout << "First Non-Repeating: " << checked_letter << endl;
			break;
		}
	}

	//If no non-repeatings are Found
	if (count != 1)
	{
		cout << "No Non-Repeating Characters\n";
	}

	return 0;
}