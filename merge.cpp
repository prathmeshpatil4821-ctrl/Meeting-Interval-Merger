#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0 || n > 100) {
        std::cerr << "Invalid interval count\n";
        return 1;
    }
    std::vector<std::pair<int, int>> intervals;
    for (int i = 0; i < n; ++i) {
        int start, end;
        if (!(std::cin >> start >> end) || start < 0 ||
            end > 1440 || start >= end) {
            std::cerr << "Invalid interval\n";
            return 1;
        }
        intervals.emplace_back(start, end);
    }
    std::sort(intervals.begin(), intervals.end());
    std::vector<std::pair<int, int>> merged;
    for (auto interval : intervals) {
        if (merged.empty() || interval.first > merged.back().second) {
            merged.push_back(interval);
        } else {
            merged.back().second = std::max(merged.back().second, interval.second);
        }
    }
    std::cout << "Merged intervals: " << merged.size() << '\n';
    for (auto [start, end] : merged) {
        std::cout << start << ' ' << end << '\n';
    }
}
