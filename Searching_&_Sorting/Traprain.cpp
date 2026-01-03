#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    int height[100];
    int n;
        cout<<"Enter the size of Array:";
        cin>>n;
        cout<<"Enter Element of Array:";
    for (int i=0; i<n; i++)
        cin>>height[i];

        int leftmax=0,rightmax=0,water=0;

        int maxheight=height[0],index=0;

        for(int i=1;i<n;i++)
        {
            if(height[i]>maxheight)
            {
                maxheight=height[i];
                index=i;
            }
        }
            for(int i=0;i<index;i++)
            {
                if(leftmax>height[i])
                {
                    water+=leftmax-height[i];
                }

                else
                {
                    leftmax=height[i];
                }
            }

            for(int i=n-1;i>index;i--)
            {
                if(rightmax>height[i])
                {
                    water+=rightmax-height[i];
                }
                 
                else
                {
                    rightmax=height[i];
                }
            }
                cout<<"Litre of Trap water stored:"<<water;
}
        

        


