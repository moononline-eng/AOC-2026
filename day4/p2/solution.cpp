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

    std::string barcode = "";
    std::string line;
    while (getline(std::cin, line)) {
        barcode.append(line);
    }
    
    long long total = 0;

    int instrSize = 0;

    for (int instr = 1; instr <= (int)barcode.length(); instr++) {
        std::vector<char> slots(instr, '?');
        bool noConflict = true;
        for (int j = 0; j < (int)barcode.length(); j++) {
            char c = barcode[j];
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

    std::cout << total << std::endl;
    return 0;
}