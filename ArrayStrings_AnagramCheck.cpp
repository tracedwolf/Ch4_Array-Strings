//Array Strings: Check if Two Strings are Anagrams (Case-Sensitive)
//Test Inputs: listen & silent
//Expected Result: Anagram

#include <iostream>
using namespace std;

int main()
{
	char first_word[200];
	char second_word[200];

	cout << "Enter the First Word (Case-Sensitive): ";
	cin >> first_word;

	cout << "Enter the Second Word (Case-Sensitive): ";
	cin >> second_word;

	int first_count[26] = { 0 };
	int second_count[26] = { 0 }; 

	//First Word Count
	for (int index = 0; first_word[index] != '\0'; index++)
	{
		int position = first_word[index] - 'a';
		first_count[position]++;
	}

	//Second Word Count
	for (int index = 0; second_word[index] != '\0'; index++)
	{
		int position = second_word[index] - 'a';
		second_count[position]++;
	}

	bool is_anagram = true;

	//Compare Arrays
	for (int index = 0; index < 26; index++)
	{
		if (first_count[index] != second_count[index])
		{
			is_anagram = false;
			break;
		}
	}

	if (is_anagram)
	{
		cout << "Anagram";
	}
	else
	{
		cout << "Not an Anagram";
	}

	return 0;

}