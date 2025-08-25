#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1003];
bool vis[10003];
bool path_visit_array[10003];
bool cycle;
void dfs(int src)
{
    vis[src]=true;
    path_visit_array[src]=true;
    for(int child:adj_list[src])
    {
        if(vis[child]&&path_visit_array[child]){
            cycle=true;
        } 
        if(!vis[child]){
            dfs(child);
        }
    }
    path_visit_array[src]=false;
}
int main()
{
   int n,e;
   cin>>n>>e;
   while(e--)
   {
    int a,b;
    cin>>a>>b;
     adj_list[a].push_back(b);
     
   } 
   cycle=false;
   memset(vis,false,sizeof(vis));
   memset(path_visit_array,false,sizeof(path_visit_array));
   for(int i=0;i<n;i++){
    if(vis[i]==false){
        dfs(i);
    }
   }
   if(cycle)cout<<"cycle";
   else cout<<"No cycle";
}
//input format
/*
5 4
1 0
2 3
4 3
4 2
*/
//output format
//No cycle