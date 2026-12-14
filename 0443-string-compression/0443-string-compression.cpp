class Solution {
public:
    int compress(vector<char>& chars) {

        int count = 1;
        vector<char> fchar;

        for(int i = 0; i < chars.size() - 1; i++)
        {
            if(chars[i] == chars[i+1])
            {
                count++;
            }
            else
            {
                fchar.push_back(chars[i]);

                if(count > 1)
                {
                    string s = to_string(count);

                    for(char c : s)
                    {
                        fchar.push_back(c);
                    }
                }

                count = 1;
            }
        }

        // Process last group
        fchar.push_back(chars.back());

        if(count > 1)
        {
            string s = to_string(count);

            for(char c : s)
            {
                fchar.push_back(c);
            }
        }

        chars = fchar;
        return chars.size();
    }
};