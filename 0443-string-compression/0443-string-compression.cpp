#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int write = 0; // Pointer to write compressed characters
        int read = 0;  // Pointer to scan the array

        while (read < n) {
            char currentChar = chars[read];
            int count = 0;

            // Count consecutive occurrences of currentChar
            while (read < n && chars[read] == currentChar) {
                read++;
                count++;
            }

            // Write the character
            chars[write++] = currentChar;

            // If count > 1, convert count to string and write each digit
            if (count > 1) {
                for (char c : to_string(count)) {
                    chars[write++] = c;
                }
            }
        }

        return write; // New length of the compressed array
    }
};
