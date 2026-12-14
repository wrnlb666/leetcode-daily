#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n = p.size();
        if (n > s.size()) {
            return {};
        }

        vector<int> pcount(26, 0);
        for (auto c : p) {
            pcount[c - 'a'] += 1;
        }

        vector<int> res;
        vector<int> scount(26, 0);

        auto compare = [&pcount, &scount]() {
            for (int i = 0; i < 26; i++) {
                if (pcount[i] != scount[i]) {
                    return false;
                }
            }
            return true;
        };

        for (int i = 0; i < n; i++) {
            scount[s[i] - 'a'] += 1;
        }
        if (compare()) {
            res.push_back(0);
        }

        for (int i = n; i < s.size(); i++) {
            scount[s[i] - 'a'] += 1;
            scount[s[i - n] - 'a'] -= 1;
            if (compare()) {
                res.push_back(i - n + 1);
            }
        }

        return res;
    }
};
