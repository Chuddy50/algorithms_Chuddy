#include <iostream>
#include <algorithm>
#include <vector>
using namespace std; 

int main() 
{
    int num_of_words; 
    int num_of_anagrams; 

    int total=0; 

    cin >> num_of_words; 
    cin >> num_of_anagrams; 
    vector<string> arr(num_of_words);
    vector<string> sorted_words(num_of_words);

    // stores words into a list 
    for (int i =0; i <num_of_words; ++i)
    {
        cin >> arr[i];
        sorted_words[i] = arr[i]; 
        sort(sorted_words[i].begin(), sorted_words[i].end());
    }

    // now check every sorted word against eachother 
    for (int i =0; i <num_of_words;++i)
    {
        bool is_anagram = false; 
        for ( int j = 0; j<  num_of_words; ++j) 
        {
            if (i!=j && sorted_words[i]==sorted_words[j] )
            {
                is_anagram= true; 
                break ;
            }
        }
        if (!is_anagram)
        {
            ++total;
        }
        
    }

    cout<< total<<endl;
    return 0;



}