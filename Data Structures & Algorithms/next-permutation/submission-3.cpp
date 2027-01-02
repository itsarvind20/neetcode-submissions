class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot = nums.size()-2;
        while(pivot >= 0 && nums[pivot] >= nums[pivot + 1]){
            pivot--;
        }
        if(pivot == -1){
            reverse(nums.begin(),nums.end());
            }
        else{
            int i = pivot + 1;
            int min_max = pivot + 1;
            while(i < nums.size()){
                if(nums[i]<=nums[min_max] && nums[i]>nums[pivot])
                    min_max = i;
                i++;
            }
            swap(nums[pivot],nums[min_max]);
            reverse(nums.begin()+pivot+1,nums.end());
        }
    }
};