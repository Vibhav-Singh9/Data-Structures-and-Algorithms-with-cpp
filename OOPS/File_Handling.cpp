// Writing in file

// #include<iostream>
// #include<fstream>
// using namespace std;

// int main()
// {
//     // File opening:
    
//     ofstream fout;
//     fout.open("vibhav.txt"); //File is present in directory this will open the file or no such file is present then this will automatically create a file and open:

//     // Writing in file:

//     fout<<"Hello Vibhav";

//     fout.close(); // Here we close the file, which can remove all the resources which we handle in this file:
// }


// Reading of file

#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ifstream fin;

    // File O pening:

    fin.open("vibhav.txt"); 
   
    // Reading File:

    char c;
    // fin>>c;  // This will not read a space between words
    c = fin.get();  // This will read white spaces also

    while(!fin.eof()) // eof is end of file
    {
        cout<<c;
        c = fin.get();
    };

    fin.close();
}