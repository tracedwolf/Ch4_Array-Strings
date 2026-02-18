//Array Strings: Check Palindrome
#include <iostream>
using namespace std;

int main()
{
	char sentence[200];

	cout << "Enter a Word (No Spaces): ";
	cin >> sentence;

	int sentence_length = strlen(sentence);
	int left_index = 0;
	int right_index = (sentence_length - 1);

	bool is_palindrome = true;

	while (left_index < right_index)
	{
		if (sentence[left_index] != sentence[right_index])
		{
			is_palindrome = false;
			break;
		}
		left_index++;
		right_index--;
	}

	if (is_palindrome)
	{
		cout << "Palindrome.\n";
	}
	else
	{
		cout << "Not a Palindrome.\n";
	}

	return 0;
}