void sortColors(int* nums, int numsSize) {
    int countZero=0;
    int countOne=0;
    int countTwo=0;
    for(int i=0;i<numsSize;i++)
    {
        if(nums[i]==0)
        countZero++;
        else if (nums[i]==1)
        countOne++;
        else
        countTwo++;
    }
    for(int i=0;i<numsSize;i++)
    {
        if(countZero)
       {
         nums[i]=0;
         countZero--;
       } 
        else if(countOne)
        {
            nums[i]=1;
            countOne--;
        }
        else
        {
            nums[i]=2;
            countTwo--;
        }
    }
} 