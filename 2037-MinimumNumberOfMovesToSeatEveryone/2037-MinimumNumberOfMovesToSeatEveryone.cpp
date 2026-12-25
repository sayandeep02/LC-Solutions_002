// Last updated: 12/25/2026, 2:23:52 PM
class Solution {
public:
    int minMovesToSeat(vector<int>& seats, vector<int>& students) {
        int a[100] = {}, b[100] = {}, ans = 0;
	for (int i : seats) ++a[i - 1];
	for (int i : students) ++b[i - 1];
	for (int i = 0, j = 0; i < 100;)
		if (!a[i]) ++i;
		else if (!b[j]) ++j;
		else {
			int diff = min(a[i], b[j]);
			ans += diff * abs(i - j);
			a[i] -= diff;
			b[j] -= diff;
		}
	return ans;
    }
};