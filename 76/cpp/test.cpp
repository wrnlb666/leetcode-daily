#include <climits>
#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        if (s.size() < t.size()) {
            return "";
        }

        unordered_map<char, int> tm;
        unordered_map<char, int> sm;
        for (auto c : t) {
            tm[c] += 1;
        }

        auto valid = [&tm, &sm]() {
            for (auto& [ch, co] : tm) {
                if (sm[ch] < co) {
                    return false;
                }
            }
            return true;
        };

        int left = -1;
        int right = 0;
        int best = INT_MAX;

        string_view sv(s);
        string_view res;

        while (right < s.size()) {
            int ch = s[right];
            sm[ch] += 1;
            while (left < right && valid()) {
                int curr = right - left;
                if (curr < best) {
                    best = curr;
                    // cout << left + 1 << " " << curr << endl;
                    res = sv.substr(left + 1, curr);
                }
                left += 1;
                sm[s[left]] -= 1;
            }
            right += 1;
        }

        if (best == INT_MAX) {
            return "";
        }
        return string(res);
    }
};

int main(void) {
    string s = "abc";
    string t = "b";
    cout << Solution().minWindow(s, t) << endl;
}
