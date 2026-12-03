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
                for (int i2 = i; i2 < (int)map.size(); i2++) {
                    for (int j2 = j+1; j2 < (int)map[i2].size(); j2++) {
                        if (map[i2][j2] == '#') {
                            int dr = i2 - i;
                            int dc = j2 - j;
                            int cRow = i + dc;
                            int cCol = j - dr;
                            int dRow = i2 + dc;
                            int dCol = j2 - dr;
                            if (cRow >= 0 && dRow >= 0 && 
                                cRow < (int)map.size() && 
                                dRow < (int)map.size() &&
                                cCol >= 0 && dCol >= 0 &&
                                cCol < (int)map[cRow].size() &&
                                dCol < (int)map[dRow].size() &&
                                map[cRow][cCol] == '#' &&
                                map[dRow][dCol] == '#') {
                                    squares++;
                                }
                        }
                    }
                }
            }
        }
    }

    
    std::cout << "Total squares: " << squares;
    return 0;
}