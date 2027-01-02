class Solution {
public:
    bool isAnagram(string s, string t) {
        // ================================================
        //brute force 
            //sorting 2 string then comapring

            // if(s.length()!=t.length()){
            //     return false;
            // }

            // sort(s.begin(), s.end());
            // sort(t.begin(), t.end());

            // return s==t;

        //  T complexity is O(n log n)

        //================================================

        // frequency counting ==> count each char then comparing
            if(s.length()!=t.length()){
                return false;
            }
            int array[26]={0};

            for(int i=0;i<s.length();i++){
                array[s[i]-'a']++;
                array[t[i]-'a']--;
            }
            for(int i=0;i<26;i++){
                if(array[i]!=0){
                    return false;
                }
            }
            return true;
        // ===============================================
        // unordered_map solution
            // unordered_map<char,int>array;
            // for(char ch:s){
            //     array[ch]++;
            // }
            // for(char ch:t){
            //     array[ch]--;
            //     if(array[ch]<0){
            //         return false;
            //     }
            // }
            // return true;

    }
};
