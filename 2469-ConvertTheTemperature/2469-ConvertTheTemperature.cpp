// Last updated: 12/25/2026, 2:13:59 PM
class Solution {
public:
    vector<double> convertTemperature(double c) {
        vector<double> v;
        double k=c+273.15;
        v.push_back(k);
        double x=(9*c)/5;
        x+=32;
        v.push_back(x);
        return v;
    }
};