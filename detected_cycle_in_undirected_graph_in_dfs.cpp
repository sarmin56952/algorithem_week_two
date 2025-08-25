#include<bits/stdc++.h>
using namespace std;
vector<int>adj_lest[105];
bool vis[105];
int parant_node[105];
bool cycle;
void dfs(int src)
{
    vis[src]=true;
    for(int child:adj_lest[src])
    {
        if(vis[child]&&parant_node[src]!=child)
        {
            cycle=true;
        }
        if(!vis[child])
        {
               parant_node[child]=src;
            dfs(child);
         
        }

    }
}
int main()
{
    int n,e;
    cin>>n>>e;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
         adj_lest[a].push_back(b);
         adj_lest[b].push_back(a);

    }
    cycle=false;
    memset(vis,false,sizeof(vis));
    memset(parant_node,-1,sizeof(parant_node));
    for(int i=0;i<n;i++){
        if(vis[i]==false)
        dfs(i);
    }
    for(int i=0;i<n;i++)
    {
        cout<<i<<" parant :"<<parant_node[i]<<endl;
    }
    if(cycle)cout<<"cycle decetectde";
    else cout<<"No cycle detected";
    return 0;
}
//input format
/*
5 4
1 0
2 3
3 4
4 2
*/
//output format
/*
0 parant :-1
1 parant :0
2 parant :-1
3 parant :2
4 parant :3
cycle decetectde
*/
//cycle detected
//input format
/*
2 1
0 1
*/
//output format
/*
0 parant :-1
1 parant :0
No cycle detected
*/