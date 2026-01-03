   #include <iostream>
   using namespace std;
   char convert(char name)
{
    char ans = name - 'a' + 'A';
return ans;
}

int main (){
    char word;
    cin>>word;
    cout<<convert(word);
    return 0;
}