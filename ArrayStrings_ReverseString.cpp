//Array Strings: Reversing a String
#include <iostream>
using namespace std;

int main() 
{
	char sentence[200];
	
	cout << "Enter a sentence: ";
	cin.getline(sentence, 200);

	int sentence_length = strlen(sentence);
	int left_index = 0;
	int right_index = (sentence_length - 1);

	while (left_index < right_index)
	{
		char temp_char = sentence[left_index];
		sentence[left_index] = sentence[right_index];
		sentence[right_index] = temp_char;

		left_index++;
		right_index--;
	}

	cout << "Reversed Sentence: " << sentence;

	return 0;
}