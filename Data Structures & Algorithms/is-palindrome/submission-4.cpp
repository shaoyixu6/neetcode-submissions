class Solution {
public:
    bool isPalindrome(string s) {
        string clean;
        for(char c:s){
            if(isalnum(c)){
                clean += tolower(c);
            }
        }
       
        string opposite;
      
        for(int i = clean.length()-1;i>=0;i--){
            opposite+=clean[i];
        }
        if(clean==opposite){
            return true;
        }
        return false;   
    }
};
