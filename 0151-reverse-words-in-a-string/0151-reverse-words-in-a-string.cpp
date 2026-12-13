class Solution {
public:
    string reverseWords(string s) {

        vector<string> words;
        string word;

        for(int i = 0; i < s.length(); i++)
        {
            if(s[i] != ' ')
            {
                word.push_back(s[i]);
            }
            else
            {
                if(!word.empty())
                {
                    words.push_back(word);
                    word.clear();
                }
            }
        }

        if(!word.empty())
        {
            words.push_back(word);
        }

        string newstring;

        for(int i = words.size()-1; i >= 0; i--)
        {
            newstring += words[i];

            if(i != 0)
                newstring += ' ';
        }

        return newstring;
    }
};