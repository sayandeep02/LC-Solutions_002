// Last updated: 12/25/2026, 2:48:04 PM
class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        for(int i=0; i<words.size()-1; i++)
        {
            int j=0;
            while(j < words[i].size())
            {
                int pos1 = order.find(words[i][j]);
                int pos2 = order.find(words[i+1][j]);
                // cout<<pos1;
                // cout<<" "<<pos2<<" ";
                if(pos1 > pos2)
                    return false;
                else if(pos1 == pos2)
                    j++;
                else 
                    break;
            }
            // if(words[i][j] != '\0')
            //     return false;
        }
        return true;
    }
};