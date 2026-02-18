//Array Strings: Compress String (Run-Length Encoding)
#include <iostream>
using namespace std;

int main()
{
    char input_word[200];
    cout << "Please input a word (no spaces): ";
    cin >> input_word;
    
    for (int index = 0; input_word[index] != '\0';)
    {
        char current_char = input_word[index];
        int repeat_count = 0;
        
        while (input_word[index] == current_char)
        {
            repeat_count++;
            index++;
        }
        
        cout << current_char << repeat_count;
    }
    
    cout << endl;
    return 0;
}