class Solution {
public:
    bool isPalindrome(int x) {

        if((x<0)||(x%10==0 && x!=0)){
            return false;
        }
        int reverseHalf = 0;
        while(x>reverseHalf){
            reverseHalf = (10*reverseHalf) + (x%10);
            x /= 10;
        }
        return ((x == reverseHalf)||(x == reverseHalf/10));

        // if(x<0) return false;
        // long long num = x;
        // long long revNum = 0;
        // while(num>0){
        //     int lastDigit = num%10;
        //     revNum = (10*revNum) + lastDigit;
        //     num /= 10;
        // }
        // if(x==revNum) return true;
        // else return false;


        // string s = to_string(x);
        // int low = 0;
        // int high = s.size()-1;
        // while(low<high){
        //     if(s[low]!=s[high]){
        //         return false;
        //     }
        //     low++;
        //     high--;
        // }
        // return true;

        // string s = to_string(x);
        // string rev;
        // for(int i=s.length()-1; i>=0; i--)
        // {
        //      rev = rev + s.at(i);
        // }
        // if(s==rev)
        // return true;
        // else
        // return false;
    }
};