#include <iostream>
#include <string>
#include <queue>
#include <unordered_map>


void totalDistance(char &current,
                    long long &distance, 
                    const std::string &path, 
                    const std::string &pattern) {
   for (size_t i = 0; i < path.size(); i++) {
        int curr = pattern.find(current);
        int next = pattern.find(path[i]);
        int dx = (next - curr + 6) % 6;
        if (dx == 0) {
            distance += 6;
        } else {
            distance += dx;
        }
        current = path[i];
    }
}

int main() {
    //roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv
    char current = 'r';
    std::string pattern = "roygbv";
    std::unordered_map<char, int> priorities = {
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5},
        {'r', 6},
    };

    std::string path;
    std::priority_queue<std::pair<int, char>> queue;

    std::getline(std::cin, path); //O(n)
    

    for (size_t i = 0; i < path.size(); i++) {
        char curr = path[i];
        queue.push({priorities[curr], curr}); //O(n*logn)
    }

    long long distance = 0;

    std::string newPath;

    while (queue.size() != 0) {
        newPath += queue.top().second;
        queue.pop(); //O(n*logn)
    }

    totalDistance(current, distance, newPath, pattern); //O(n)

    // Program is O(2n+2*nlogn) which estimates to O(n+n*logn)
    // Fastest growing term is n*logn
 
    std::cout << newPath << "\n";
    std::cout << "Distance: " << distance;
    return 0;
}