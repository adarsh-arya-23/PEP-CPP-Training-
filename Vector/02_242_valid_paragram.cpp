
/*
class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> freq(26, 0);
        for(char ch : s){
            freq[s[i] - 'a']++;
        }
        for(char ch : t){
            freq[t[i] - 'a']--;
        }
        for(int count : freq){
            if(count != 0){
                return false;
            }
        }
        return true;
    }
};
*/

class Solution
{
public:
    bool isValid(string word)
    {
        bool isWord = true;
        if (word.size() < 3)
        {
            return false;
        }
        for (int i = 0; i < word.length(); i++)
        {
            int w = int(word[i]);

            if (w > 48 && w < 57)
            {
                isWord = true;
                break;
            }
            char c = word[i];
            if (isalnum(c))
            {
                char lowerC = tolower(c);
                if (lowerC == 'a' || lowerC == 'e' || lowerC == 'i' || lowerC == 'o' || lowerC == 'u')
                {
                    isVowel = true;
                    break;
                }
            }
            else
            {
                isConsonent = true;
                break;
            }
        }
        else
        {
            isWord = false;
        }
    }
    if (isWord == true && isVowel == true && isConsonent == true)
    {
        isWord = true;
    }
    else
    {
        isWord = false;
    }
    return isWord;
    ;
}
}
;