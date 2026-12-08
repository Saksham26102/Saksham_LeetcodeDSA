class Solution {
public:
    string removeOccurrences(string s, string part) {
        while(s.size()>0 && s.find(part)<s.size()){
            s.erase(s.find(part), part.size()); // erase has 2 parameters start and 
                                                //char numbers to be erased.
        }
        return s;
    }
};