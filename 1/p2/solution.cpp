#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>

// This problem is about multiplying the least most common IDs.
// 76*57*43=186276

int main() {
    std::ios_base::sync_with_stdio(false);

    std::unordered_map<int, int> map;
    int id;
    while (std::cin >> id) {
        map[id]++;
    }

    std::priority_queue<std::pair<int, int>,
                        std::vector<std::pair<int, int>>,
                        std::greater<>> queue;
    for (auto [id, count] : map) {
        queue.push({count, id});
    }

    long long result = 1;

    for (int i = 0; i < 3; i++) {
        auto [count, id] = queue.top();
        std::cout << "id: " << id << " count " << count << "\n";
        queue.pop();
        result *= id;
    }

    std::cout << "Result: " << result;


    return 0;
}