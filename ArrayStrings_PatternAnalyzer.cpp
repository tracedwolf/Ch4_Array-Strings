//Array Strings: Pattern Analyzer
#include <iostream>
using namespace std;

int main()
{
    char text[300];
    char pattern[100];
    
    cout << "Enter text: ";
    cin.getline(text, 300);
    
    cout << "Enter pattern: ";
    cin.getline(pattern, 100);
    
    int text_length = 0;
    while (text[text_length] != '\0')
    {
        text_length++;
    }
    
    int pattern_length = 0;
    while (pattern[pattern_length]!= '\0')
    {
        pattern_length++;
    }
    
    int found_start_index = -1;
    
    for (int text_index = 0; text_index <= text_length - pattern_length; text_index++)
    {
        bool is_match = true;
        
        for (int pattern_index = 0; pattern_index < pattern_length; pattern_index++)
        {
            if(text[text_index+pattern_index] != pattern[pattern_index])
            {
                is_match = false;
                break;
            }
        }
        
        if (is_match)
        {
            found_start_index = text_index;
            break;
        }
    }
    
    cout << found_start_index << endl;
    
    return 0;
}