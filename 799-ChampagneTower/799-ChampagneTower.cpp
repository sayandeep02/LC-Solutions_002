// Last updated: 12/25/2026, 2:52:40 PM
class Solution {
public:
    double champagneTower(int poured, int query_row, int query_glass) {
        vector<double> prevRow(1, poured);

        for (int row = 1; row < query_row + 1; row++)
        {
            vector<double> currRow(row + 1, 0);
            for (int glass = 0; glass < row; glass++)
            {
                double extra = (prevRow[glass] - 1) / 2;
                if (extra > 0)
                {
                    currRow[glass] += extra;
                    currRow[glass + 1] += extra;
                }
            }
            
            prevRow = currRow;
        }
        return min(1.0, prevRow[query_glass]);
    }
};