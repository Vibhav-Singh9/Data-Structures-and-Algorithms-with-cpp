 #include<iostream>
 #include<bits/stdc++.h>
 using namespace std;
 
int maxProduct(vector<int>& nums) 
{
        int n = nums.size();
        int prefix = 1;
        int suffix = 1;
        int max_product = INT_MIN;
        int index = 0;

        while(index<n)
        {
            prefix *= nums[index];
            suffix *= nums[n - 1 - index];

            max_product = max({prefix, suffix, max_product});

            if(prefix==0)
            prefix= 1;

            if(suffix==0)
            suffix= 1;

            index++;
        }

        return max_product;
}

int main()
{
    vector<int> nums = {2, 3, -2, 4};
    cout<<maxProduct(nums);
}
