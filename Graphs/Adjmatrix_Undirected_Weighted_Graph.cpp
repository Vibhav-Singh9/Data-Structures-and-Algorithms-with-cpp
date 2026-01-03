// This is Undirected and Weighted Graph Code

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

    vector<vector<int> >Adjacent(vertex, vector<int>(vertex, 0));

    int u,v,weight; // This Represent which edge is present in Your Graph and weight which is present on Nodes.

    for(int i=0; i<edges; i++)
    {
        cin>>u>>v>>weight;

        Adjacent[u][v] = weight;
        Adjacent[v][u] = weight;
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