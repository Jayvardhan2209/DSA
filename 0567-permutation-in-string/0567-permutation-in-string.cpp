
class Solution {
public:
    bool isfreq(int freq1[], int freq2[])
    {
        for(int i = 0; i < 26; i++)
        {
            if(freq1[i] != freq2[i])
                return false;
        }
        return true;
    }

    bool checkInclusion(string s1, string s2) {

        if(s1.length() > s2.length())
            return false;

        int frq[26] = {0};

        for(int i = 0; i < s1.length(); i++)
        {
            frq[s1[i] - 'a']++;
        }

        int windsize = s1.length();

        for(int i = 0; i <= s2.length() - windsize; i++)
        {
            int windidx = 0, idx = i;
            int windfrq[26] = {0};

            while(windidx < windsize)
            {
                windfrq[s2[idx] - 'a']++;
                windidx++;
                idx++;
            }

            if(isfreq(frq, windfrq))
                return true;
        }

        return false;
    }
};
