// Last updated: 12/25/2026, 2:27:14 PM
class Solution
{
public:
    int longestBeautifulSubstring(string word)
    {
        map<char, int> mp;
        mp['a'] = 1;
        mp['e'] = 2;
        mp['i'] = 3;
        mp['o'] = 4;
        mp['u'] = 5;
        string temp = "";
        temp.push_back(word[0]);
        map<char, int> cnt;
        cnt[word[0]]++;
        int i = 1, ans = 0;
        while (i < word.size())
        {
            if (mp[*temp.rbegin()] == mp[word[i]] || mp[*temp.rbegin()] + 1 == mp[word[i]])
            {
                temp.push_back(word[i]);
                cnt[word[i]] += 1;
                if (cnt.size() == 5)
                {
                    if (temp.size() > ans)
                        ans = temp.size();
                }
            }
            else
            {
                temp = "";
                temp.push_back(word[i]);
                cnt.clear();
                cnt[word[i]]++;
            }
            i++;
        }
        return ans;
    }
};