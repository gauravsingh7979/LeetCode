class Solution {
public:
    int digitsum(int num) {
        if(num == 0)
            return 0;
            return num%10 + digitsum(num/10);

        
    }
    int addDigits(int num){
        if(num<=9) return num;
        return addDigits(digitsum(num));
    } 
};