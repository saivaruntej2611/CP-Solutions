class Solution {
public:
    int minFlips(int a, int b, int c) {
        int flips = 0;
        while(a||b||c){
            int bit_a = a&1 , bit_b = b&1 , bit_c = c&1;
            if(bit_c==1){
                if(bit_a==0 && bit_b==0) flips += 1;
            }
            else flips += (bit_a+bit_b);
            c >>= 1; a >>= 1; b >>= 1;
        }
        return flips;
    }
};