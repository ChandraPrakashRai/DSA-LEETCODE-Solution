class Solution {
public:



bool isSortedRotated(vector<int>arr)
{
    int count = 0;
    int n = arr.size();
    
    for(int i = 1 ; i<arr.size() ; i++)
    {
        if(arr[i]<arr[i-1])
        {
            count++;
        }
    }
    
    if(arr[n-1]>arr[0])
    count++;
    
    if(count<=1)
    return true;
    
    else
    return false;
}
    bool check(vector<int>& nums) {
        return isSortedRotated(nums);

    }
};