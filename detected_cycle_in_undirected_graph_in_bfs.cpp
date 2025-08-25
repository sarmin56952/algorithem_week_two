#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[105];
bool vis[105];
int n,e;
int parent[105];
 bool cycle;
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    vis[src]=true;
    while(!q.empty())
    {
        int par=q.front();
        q.pop();
       
        for(auto child:adj_list[par])
        {
            if(vis[child]&&parent[par]!=child)
           cycle=true;
            if(vis[child]==false){
            q.push(child);
            vis[child]=true;
            parent[child]=par;
        }
        
    }
}
}
int main()
{
    
   cin>>n>>e;
   while(e--){
    int a,b;
    cin>>a>>b;
    adj_list[a].push_back(b);
    adj_list[b].push_back(a);

    
   }
   cycle=false;
   memset(vis,false,sizeof(vis));
  memset(parent,-1,sizeof(parent));
   for(int i=0;i<n;i++){
    if(vis[i]==false)
    bfs(i);
   }
   if(cycle)cout<<"cycle detected";
   else cout<<"Not cycle detected";
   return 0;
}
//input format
/*
6 4
0 1
1 2
2 3
4 5
*/
//output format
//Not cycle detected
//input format
/*
6 4
0 1
1 2
2 3
0 3
4 5
*/
//output format
// cycle detected
