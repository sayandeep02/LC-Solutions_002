// Last updated: 12/25/2026, 2:17:22 PM
class SmallestInfiniteSet {
public:
    int Min = 1;
    set<int> Set;

    SmallestInfiniteSet() {
        
    }

    int popSmallest() {
        if (!Set.empty()) {
            auto it = Set.begin();
            auto res = *it;
            Set.erase(it);
            return res;
        }

        return Min++;
    }

    void addBack(int num) {
        if (num >= Min) {
            return;
        }
        Set.insert(num);
    }
};
