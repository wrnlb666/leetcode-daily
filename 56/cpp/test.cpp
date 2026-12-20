#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> merged{};

        sort(intervals.begin(), intervals.end(), [](const auto& a, const auto& b) {
            if (a[0] == b[0]) {
                return a[1] < b[1];
            }
            return a[0] < b[0];
        });

        for (const auto& pair : intervals) {
            if (merged.empty() || pair[0] > merged[merged.size() - 1][1]) {
                merged.push_back(pair);
            } else {
                auto& last = merged[merged.size() - 1];
                last[1] = max(last[1], pair[1]);
            }
        }

        return merged;
    }
};
