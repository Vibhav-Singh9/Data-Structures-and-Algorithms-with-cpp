// This is Undirected and Unweighted Graph Code

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int vertex;
    cout<<"Number of Vertex: ";
    cin>>vertex;

    int edges;
    cout<<"Number of Edges: ";
    cin>>edges;

    vector<vector<bool> >Adjacent(vertex, vector<bool>(vertex, 0));

    int u,v; // This Represent which edge is present in Your Graph

    for(int i=0; i<edges; i++)
    {
        cin>>u>>v;

        Adjacent[u][v] = 1;
        Adjacent[v][u] = 1;
    }

    for(int i=0; i<vertex; i++)
    {
        for(int j=0; j<vertex; j++)
        {
            cout<<Adjacent[i][j]<<" ";
        }
        cout<<endl;
    }


}