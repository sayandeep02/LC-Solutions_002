// Last updated: 12/25/2026, 2:52:23 PM

class Solution {
public:
    vector<string> subdomainVisits(vector<string>& cp) 
    {
        vector<string> ret;
        if(cp.size() == 0) return ret;

        map<string, int> m;
        for(auto& v:cp)
        {
            extract(v, m);
        }

        for(auto& [k,v] : m)
        {
            string sol(to_string(v));
            sol += ' ' + k;
            ret.push_back(sol);
        }
        return ret;
    }

    void extract(string& s, map<string, int>& m)
    {
        string s0 = " ";
        string s1 = ".";
        size_t pos = s.find(s0);
        int count = stoi(s.substr(0, pos));
        do
        {
            string dos = s.substr(pos + 1, s.length()-1);
            m[dos] += count;
            s.erase(0, pos+1);
        }while((pos = s.find(s1)) != string::npos);
    }
};