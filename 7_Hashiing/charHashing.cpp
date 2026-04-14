#include <iostream>
using namespace std;


// uses ascii

int main(){
    string s;
    cin >> s;   

    int hash[25] = {0};
    for(int i=0;i<s.size();i++){
        hash[s[i]-'a']+=1;
    }

    int q;
    cin>>q;
    while(q--){
        char x;
        cin>>x;
        cout<<"repeated: "<<hash[x-'a']<<endl;
        
    }
    }
