//MINIMUM ARRAY

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[] = {3, 15, 82, 2, 91};
//     cout<<sizeof(arr);
//     int size;
//     int minimum = arr[0];
//     for (int i = 1; i < size; i++) {
//         if (arr[i] < minimum) 
//             minimum = arr[i];
//         }
    
//     cout << minimum << endl;

//     return 0;
// }


//  MAXIMUM ARRAY
// #include <iostream>
// using namespace std;

// int main() {
//     int arr[] = {2, 15, 82, 8, 91};
//   int size;
//   cin>>size;
//     int maximum = arr[0];   
//     for (int i = 0; i < size; i++) {
//         if (arr[i] > maximum) 
//             maximum = arr[i];
//         }
    
//     cout << maximum << endl;

//     return 0;


// Second Max  Element
#include <iostream>
using namespace std;

int main() {
    int arr[] = {540, 2300,660, 900, 925};
 
    int maximum = arr[0]; 
    int Smaximum = arr[0];  
    for (int i = 0; i < 5; i++) {
        if (arr[i] > maximum) 
            maximum = arr[i];
        }

         for (int i = 0; i < 5; i++) {
        if (  arr[i]>Smaximum   && maximum >arr[i] ) {
            Smaximum = arr[i];
        }    }

    cout <<"The second max is:"<<Smaximum << endl;

    return 0;
}