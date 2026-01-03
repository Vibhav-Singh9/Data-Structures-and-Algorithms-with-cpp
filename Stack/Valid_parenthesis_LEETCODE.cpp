#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main()
{
  string str = "({[({})]})[]{[}]";
  stack<char>st;

  for(int i=0; i<str.size(); i++)
  {
    if(str[i] == '(' || str[i] == '{' || str[i] == '[')
    st.push(str[i]);

    else
    {   
      if(st.empty())
      {
        cout << "Unbalanced brackets" << endl;
        return 0;
      }

      else if(str[i] == ')')
      {
        if(st.top() != '(')
        {
          cout << "Unbalanced brackets" << endl;
          return 0;
        }
                
        else
        st.pop();
      }
        
      else if(str[i] == '}')
      {
        if(st.top() != '{')
        {
          cout << "Unbalanced brackets" << endl;
          return 0;
        }

        else
        st.pop();
      }

    else
    {
      if(st.top() != '[')
      {
        cout << "Unbalanced brackets" << endl;
        return 0;
      }

      else
      st.pop();
    }
    }
  }  

    if(st.empty())
    cout << "Balanced brackets" << endl;
    
    else
    cout << "Unbalanced brackets" << endl;

    return 0;

}