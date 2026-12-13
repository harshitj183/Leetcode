class Solution {
public:
    string replaceDigits(string s) {



string res =  "" ;
res += s[0];
char c = s[0];
       for(int i =1 ; i < s.size();i++) {


  if(isalpha(s[i])){
    res += s[i];
    c = s[i];
       }
else{


    res += (c + (s[i] - '0') );
}

 
       }



       return res; 
    }
};