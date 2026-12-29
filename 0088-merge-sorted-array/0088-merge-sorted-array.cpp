class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i(m-1), j(n-1);
        int curr = m+n-1;

        while(curr >= 0){
            if(i >= 0 && j >= 0 && nums1[i] > nums2[j]){
                nums1[curr] = nums1[i];
                curr--;
                i--;
            }
            else if(i >= 0 && j >= 0 && nums1[i] <= nums2[j]){
                nums1[curr] = nums2[j];
                curr--;
                j--;
            }
            else{
                if(i < 0){
                    nums1[curr] = nums2[j];
                    curr--;
                    j--;
                }
                else{
                    nums1[curr] = nums1[i];
                    curr--;
                    i--;
                }
            }
        }

        return;
    }
};