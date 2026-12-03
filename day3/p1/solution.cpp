#include <iostream>
#include <vector>
#include <string>
int main() {
    std::vector<std::string> map;

    std::string line;
    while (getline(std::cin, line)) {
        map.push_back(line);
    }
    int squares = 0;
    
    for (int i = 0; i < (int)map.size(); i++) {
        for (int j = 0; j < (int)map[i].size(); j++) {
            if (map[i][j] == '#') {
                int c = j;
                for (int t = j+1; t < (int)map[i].size(); t++) {
                    if (map[i][t] == '#') {
                        int dist = t - c;
                        int br = i + dist;
                        if (br >= (int)map.size() ||
                            (map[br][c] != '#') || 
                            (map[br][t] != '#') ) {
                            continue;
                        }
                        squares++;
                    }
                }
            }
        }
    }

    
    std::cout << "Total squares: " << squares;
    return 0;
}