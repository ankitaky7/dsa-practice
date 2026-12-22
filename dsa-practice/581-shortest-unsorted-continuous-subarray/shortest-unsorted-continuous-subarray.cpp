class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int>temp(n);

        for(int i=0;i<n;i++){
            temp[i] = nums[i];
        }

        bool found = false;

        sort(temp.begin(), temp.end());

        int left = 0;
        int right = n - 1;
        int idx1;
        while(left < n){
            if(nums[left] != temp[left]){
                idx1 = left;
                found = true;
                break;
            }
            left++;
        }

        if(found == false) return 0;

        int idx2;
        while(right > 0){
            if(nums[right] != temp[right]){
                idx2 = right;
                break;
            }
            right--;
        }
        
        return idx2 - idx1 + 1;
    }
};