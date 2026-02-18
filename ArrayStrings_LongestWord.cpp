//Array Strings: Longest Word in a Sentence
#include <iostream>
using namespace std;

int main()
{
	char sentence[300];

	cout << "Enter a sentence: ";
	cin.getline(sentence, 300);

	int current_length = 0; 
	int current_word_start = 0;

	int longest_length_start = 0; 
	int longest_length = 0; 

	for (int index = 0; ; index++)
	{
		if (sentence[index] == ' ' || sentence[index] == '\0')
		{
			if (current_length > longest_length)
			{
				longest_length = current_length; 
				longest_length_start = current_word_start;
			}
			if (sentence[index] == '\0')
			{
				break;
			}

			current_length = 0;
			current_word_start = index + 1;
		}
		else
		{
			current_length++;
		}
	}

	for (int print_index = 0; print_index < longest_length; print_index++)
	{
		cout << sentence[longest_length_start + print_index];
	}
	cout << endl;

	return 0;
}