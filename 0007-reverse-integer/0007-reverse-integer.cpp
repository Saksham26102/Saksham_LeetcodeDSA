class Solution {
public:
    int reverse(int x) {
        int revNum = 0;
        while(x!=0){
        int digit = x % 10;
        x = x/10;
        
        if (revNum > INT_MAX / 10 || (revNum == INT_MAX / 10 && digit > 7)){ //bcz aage hum revNum *10 karenge to intMax/10 out of range na ho isliye check hai                                                                   
                return 0;
            }
        if (revNum < INT_MIN / 10 || (revNum == INT_MIN / 10 && digit < -8)) {
            return 0;
        }
        revNum = (revNum * 10) + digit;
        }            
        return (int)revNum;
    }
};