#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        vector<int>first;
        for(int i=0;i<n;i++){
            if(s[i]=='*'){
                first.push_back(i);
            }
        }
        if(first.size()==0){
            cout<<0<<endl;
            continue;
        }
        int mid=(first.size()-1)/2;
        long long ans=0;
        int see=first[mid]-1;
        for(int i=mid-1;i>=0;i--){
            ans+=(see-first[i]);
            see--;
        }
        see=first[mid]+1;
        for(int i=mid+1;i<first.size();i++){
            ans+=(first[i]-see);
            see++;
        }
        cout<<ans<<endl;
    }
}