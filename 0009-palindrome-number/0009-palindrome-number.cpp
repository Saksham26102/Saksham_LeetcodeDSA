class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }    
        int copy = x;
        int revNum = 0;
        while(x!=0){
        int digit = x % 10;
        x = x/10;
        
        if (revNum > INT_MAX / 10 || (revNum < INT_MIN / 10 )){ //bcz aage hum revNum *10 karenge to intMax/10 out of range na ho isliye check hai                                                                   
                return 0;
            }
        revNum = (revNum * 10) + digit;
        }
            
        if(copy == revNum){
            return true;
        }
        else{
            return false;
        }
        
    }
};