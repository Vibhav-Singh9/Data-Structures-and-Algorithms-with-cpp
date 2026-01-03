// This is  Adjacent list #Directed and Unweighted Graph Code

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

    vector<int>Adjlist[vertex];

    int u,v; // This Represent which edge is present in Your Graph.

    for(int i=0; i<edges; i++)
    {
        cin>>u>>v;

        Adjlist[u].push_back(v);
    }

    for(int i=0; i<vertex; i++)
    {
        cout<<i<<" -> ";
        for(int j=0; j<Adjlist[i].size(); j++)
        {
            cout<<Adjlist[i][j]<<" ";
        }
        cout<<endl;
    }


}