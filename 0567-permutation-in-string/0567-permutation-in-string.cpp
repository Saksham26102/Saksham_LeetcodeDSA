class Solution {
private:
    bool isFreqSame(int freq1[], int freq2[]) {
        for (int i = 0; i < 26; i++) {
            if (freq1[i] != freq2[i]) {
                return false;
            }
        }
        return true;
    }

public:
    bool checkInclusion(string s1, string s2) {
        if (s1.length() > s2.length()) return false;

        int freq[26] = {0};
        for (int i = 0; i < s1.length(); i++) {
            freq[s1[i] - 'a']++;
        }

        int windSize = s1.length();
        int windFreq[26] = {0};

        // 1. Build the first window
        for (int i = 0; i < windSize; i++) {
            windFreq[s2[i] - 'a']++;
        }
        if (isFreqSame(freq, windFreq)) return true;

        // 2. Slide the window one character at a time
        for (int i = windSize; i < s2.length(); i++) {
            windFreq[s2[i] - 'a']++;              // Add new right character
            windFreq[s2[i - windSize] - 'a']--;   // Remove old left character

            if (isFreqSame(freq, windFreq)) return true;
        }

        return false;
    }
};
