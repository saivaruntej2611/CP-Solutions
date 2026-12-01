class Solution {
public:
    int minFlips(int a, int b, int c) {
        int cnt = 0;
        while(a||b||c){
            if(c%2==1){
                if(a%2==0 && b%2==0) cnt += 1;
            }
            else{
                if(a%2==1 && b%2==1) cnt += 2;
                else if(a%2==1 || b%2==1) cnt+=1;
            }
            c /= 2; a /= 2; b /= 2;
        }
        return cnt;
    }
};