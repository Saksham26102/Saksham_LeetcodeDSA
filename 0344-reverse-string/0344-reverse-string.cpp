class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size() - 1;
        int start = 0;
        int end = n;
        while(start<=end){
            char temp = s[start];
            s[start] = s[end];
            s[end] = temp;
            start++;
            end--;
        }
    }
};