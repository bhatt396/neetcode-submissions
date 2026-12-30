class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {

   unordered_set<int>seen;

//initially seen is empty right {}


// so what we do is 


for(int num:nums){
    if(seen.find(num)!=seen.end())
    {
        return true;

    }
    seen.insert(num);
}


        return false;
    }
};