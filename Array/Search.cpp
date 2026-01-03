// SEARCH ELEMENT

#include <iostream>
using namespace std;

int main() {
    int arr[] = {2, 15, 82, 8, 91, 10, 4, 9};
      int size;
      cout<<"Enter a Size: ";
      cin>>size;
      int X;
      cout<<"Enter a Element: ";
      cin>>X;
      int index = -1;
        for (int i = 0; i < size; i++)
        {
            if(arr[i] == X)
           {  index = i;
            break;
           }
        }
        cout<<index;
}

