// Reading file content line by line:

#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ofstream fout;
    fout.open("LINEBYLINE.txt");
    fout<<"Hello Vibhav\n";
    fout<<"Hello Soveer\n";
    fout<<"Hello Tanishk\n";
    fout<<"Hello Tanshil\n";
    fout.close();

    ifstream fin;
    fin.open("LINEBYLINE.txt");

    string line;

    while(getline(fin,line))
    {
        cout<<line<<endl;
    }

    fin.close();

}