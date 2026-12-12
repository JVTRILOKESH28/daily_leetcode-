class Solution {
    typedef long long ll;
public:
    long long maxProduct(vector<int>& nums) {
        ll n=nums.size();
        ll max_el=INT_MIN;
        ll sec_max=INT_MIN;

        for(ll i=0;i<n;i++){
            if(abs(nums[i])>max_el){
                sec_max=max_el;
                max_el=abs(nums[i]);
            }
            else if(abs(nums[i])>sec_max){
                sec_max=abs(nums[i]);
            }
        }

        return max_el*sec_max*1e5;
    }
};


//even if there are 10^5 numbers we just need the max product so just find the the 2 maximum elements nd multiply them with 10^5 that sit