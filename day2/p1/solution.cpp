#include <iostream>
#include <string>

int main() {
    //roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv
    char current = 'r';
    std::string pattern = "roygbv";
    std::string path;

    std::getline(std::cin, path);
    
    long long distance = 0;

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

    std::cout << path << "\n";
    std::cout << "Distance: " << distance;
    return 0;
}