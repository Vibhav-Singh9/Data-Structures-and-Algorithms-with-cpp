// Linear Search

//  #include<iostream>
// using namespace std;


// bool linearsearch(int arr[], int X,  int index, int N)
// {
//     if(index==N)
//     return 0;

//     if(arr[index]==X)
//     return 1;

//     return linearsearch(arr,X,index+1,N);
// }
// int main()
// {
//     int arr[] = {2,5,7,9,10,15,14,1};;
//     int X = 9;
//     cout<<linearsearch(arr,X,0,6)<<endl;
// }



// Binary Search

 #include<iostream>
using namespace std;


int Binarysearch(int arr[], int start,  int end, int X)
{
    // if(end<start)  Both Applicable
    if(start>end)
    return 0;

    int mid = start + (end-start)/2;

    if(arr[mid]==X)
    return mid;

    else if (arr[mid]<X)
    return Binarysearch(arr,mid+1,end,X);

    else
    return Binarysearch(arr,start,mid-1,X);
    
}
int main()
{
    int arr[] = {12,25,54,69,89,99,100};
    int X = 89;
    int index = Binarysearch(arr,0,6,X);

    if (index != 0)
    cout << "Element found at index: " << index << endl;
    else
    cout << "Element not found." << endl;
}

