// Last updated: 12/25/2026, 2:19:08 PM
class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) 
    {
        vector<vector<int>> arr;
        for (auto flower : flowers)
        {
            arr.push_back({flower[0], 1});
            arr.push_back({flower[1] + 1, -1});
        }
        vector<vector<int>> persons;
        for (int i = 0; i < people.size(); ++i)
        {
            persons.push_back({people[i], i});
        }
        sort(arr.begin(), arr.end(), compare);
        sort(persons.begin(), persons.end(), compare);

        int i = 0, j = 0, cnt = 0;
        vector<int> res;
        for (int x = 0; x < people.size(); ++x)
        {
            res.push_back(0);
        }

        while (i < persons.size())
        {
            int time = persons[i][0];
            int idx = persons[i][1];
            while (j < arr.size() && arr[j][0] <= time)
            {
                cnt += arr[j][1];
                cnt = max(cnt, 0);
                j++;
            }
            res[idx] = cnt;
            i++;
        }
        return res;
    }

private:
    static bool compare(const vector<int>& a, const vector<int>& b)
    {
        return a[0] == b[0] ? a[1] < b[1] : a[0] < b[0];
    }
};
