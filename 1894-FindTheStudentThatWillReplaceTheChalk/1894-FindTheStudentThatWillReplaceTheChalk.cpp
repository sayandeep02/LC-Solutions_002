// Last updated: 12/25/2026, 2:26:33 PM
class Solution {
public:
    int chalkReplacer(vector<int>& chalk, int k) {
    k %= accumulate(begin(chalk), end(chalk), 0l);
    for (int i = 0; i < chalk.size(); ++i)
        if ((k -= chalk[i]) < 0)
            return i;
    return 0;
}
};