class Solution 
{
  public:
    int countFreq(vector<int>& arr, int target) 
    {
        // brute force method:
        /*
        int count=0;
        //bool found=false;
        for(int i=0;i<arr.size();++i)
        {
            if(arr[i]==target)
            {
                ++count;
                //found=true;
            }
        }
        return count;
        */
        auto st=lower_bound(arr.begin(),arr.end(),target);
        auto end=upper_bound(arr.begin(),arr.end(),target);
        int count=end-st;
        return count;
    }
};
