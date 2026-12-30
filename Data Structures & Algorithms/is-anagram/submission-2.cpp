//brute force approch 
// lets sort both adn check maequal or not edcase if not then directly not 
//eqials to 


/*
if(s.length()!=t.length()){
    return false;
}



        sort(s.begin(),s.end());


        for(int i=0;i<s.size();i++){
            if(s[i]!=t[i]){
                return false;

            }
        }
        return true;



    }*/
// class Solution {
// public:
//     bool isAnagram(string s, string t) {

//         if(s.length()!=t.length()){
//     return false;
//         }class Solution {
// public:
//     bool isAnagram(string s, string t) {

//         if(s.length()!=t.length()){
//     return false;
//         }

// int freq[26]={0};
// for(char c:s){

//     freq[c-'a']++;

// }
// for(char c:t){
//     freq[c-'a']--;
// }
// for(int x:freq){
//     if(x!=0){
//         return false;
//     }

// }
// return true;



//     }
// };

// int freq[26]={0};
// for(char c:s){

//     freq[c-'a']++;

// }
// for(char c:t){
//     freq[c-'a']--;
// }
// for(int x:freq){
//     if(x!=0){
//         return false;
//     }

// }
// return true;



//     }
// };

// class Solution {
// public:
//     bool isAnagram(string s, string t) {

//         if(s.length() != t.length()) {
//             return false;
//         }

//         sort(s.begin(), s.end());
//         sort(t.begin(), t.end());

//         return s == t;
//     }
// };



//but the sorting take plaxe onlogn complexity right 


//so to get the optimal


//Since the problem guarantees lowercase English letters, there are only 26 possible characters.

//We can create an integer array of size 26.
/*We assign:
a → index 0
b → index 1
c → index 2
...
z → index 25


But how do we convert a character into its corresponding index? */
//
class Solution {
public:
    bool isAnagram(string s, string t) {

        // Step 1: Check lengths
        if(s.length() != t.length()) {
            return false;
        }

        // Step 2: Create 26 counters
        int freq[26] = {0};

        // Step 3: Count characters in s
        for(char c : s) {
            freq[c - 'a']++;
        }

        // Step 4: Subtract characters in t
        for(char c : t) {
            freq[c - 'a']--;
        }

        // Step 5: Check whether all counters are zero
        for(int x : freq) {
            if(x != 0) {
                return false;
            }
        }

        return true;
    }
};