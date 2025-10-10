#include<iostream>
#include<vector>
// added comment
using namespace std;

int findParent(vector<int>& parent,int x){
    if(parent[x]==-1 || parent[x]==x)
        return x;
    else
        return parent[x]=findParent(parent,parent[x]);
}

void unionFind(vector<int>& rank, vector<int>& parent,int x,int y){
    cout<<"Start"<<" ";
    int p1=findParent(parent,x);
    int p2=findParent(parent,y);

    if(rank[y]>rank[x]){
        parent[p1]=p2;
        rank[p2]++;
    }
    else{
        parent[p2]=p1;
        rank[p1]++;
    }
    cout<<"Works"<<" ";
}

int adjustAndFind(vector<int>& parent){
    cout<<"HEre"<<endl;
    int totalConnectedComponent=0,x=0;
    vector<int> temp(parent.size(),0);

    for(int i=0;i<parent.size();i++){
        x=findParent(parent,i);
        temp[x]++;
        if(temp[x]==1)
            totalConnectedComponent++;
    }

    cout<<"There"<<endl;
    return totalConnectedComponent;
}


int main(){
    int n;
    cin>>n;
    vector<int> rank(n,0),parent(n,-1);
    vector<vector<int>> arr;
    int numberOfQueries;
    cin>>numberOfQueries;
    int x,y;
    for(int i=0;i<numberOfQueries;i++){
        cin>>x;
        cin>>y;
        arr.push_back({x,y});
    }

    for(int i=0;i<arr.size();i++){
        unionFind(rank,parent,arr[i][0],arr[i][1]);
    }

    int ans=adjustAndFind(parent);

    cout<<"Total connected component:"<<endl<<ans<<endl;

    return 1;

}