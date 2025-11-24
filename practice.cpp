 #include<bits/stdc++.h>
 using namespace std;

// void printVec(vector<pair<int,int>> &v){
//   cout<<"size"<<v.size()<<endl;
//   for(int i=0; i< v.size(); i++){
//     // cout<<v[i]<<" ";
//     cout<<v[i].first<<" "<<v[i].second<<" ";

//   }
//   cout<<endl;
// }
 
 int main(){
  int t;
  cin>>t; 
  while(t--){
    int n;
    cin>>n;
    if(n%2!=0){
      cout<<0<<endl;
    }
    else{
      cout<<(n/4)+1<<endl;
    }
  }

  //  cout<<"Hello World\n";
  //  cout<<1*2*3*4;
    
  // pair<int,string> p;
  // //p=make_pair(2,"abc");
  // p={2,"abc"};
  // cout<<p.first<<" "<<p.second<<endl;

// vector<pair<int,int>> v={{1,2},{2,3},{3,4}};
// printVec(v);
// map<string,int> m;
// int n;
// cin>>n;
// for(int i=0; i<n; i++){
//   string s;
//   cin>>s;
//   m[s]++;
// }
// for(auto pr : m){
//   cout<<pr.first<<" "<<pr.second<<endl;
// }

    return 0;
 }