#include <iostream>
#include <string>
#include <vector>

int main() {
    // r, o, y, g, b, v
    /*
        rgbrgbrgbr
        ?rv
        o??v???y
        ??bg?v??
        ??b?????
        ???
    */

    std::vector<std::string> barcodes;
    std::string line;
    while (getline(std::cin, line)) {
        barcodes.push_back(line);
    }
    
    long long total = 0;

    for (int i = 0; i < (int)barcodes.size(); i++) {
        int rowLength = (int)barcodes[i].size();
        int instrSize = rowLength;

        for (int instr = 1; instr <= rowLength; instr++) {
            std::vector<char> slots(instr, '?');
            bool noConflict = true;
            for (int j = 0; j < rowLength; j++) {
                char c = barcodes[i][j];
                if (c == '?') {
                    continue;
                }
                int col = j % instr;
                if (slots[col] == '?') {
                    slots[col] = c;
                } else if (slots[col] != c) {
                    noConflict = false;
                    break;
                }
            }
            if (noConflict) {
                instrSize = instr;
                break;
            }
        }
        total += instrSize;
    }

    std::cout << total << std::endl;
    return 0;
}