// // ----------array---------------
// #include<iostream>
// #include<array>
// using namespace std;
// int main(){
//     array<int,4> a = {1,2,3,4};
//     int size = a.size();
//     for(int i=0;i<size;i++){
//         cout<<a[i]<<" ";
//     }
//     cout<<endl;
//     cout<<"element at index 3: "<<a.at(3)<<endl;;
//     cout<<"Empty ? "<<a.empty()<<endl;
//     cout<<"Front element: "<<a.front()<<endl;
//     cout<<"last element: "<<a.back()<<endl;

// }



// //-------------VECTOR---------
// vector is dynamic, as it doubles the size if condition get overflow.
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> v;

    // vector<int>  arr(5,1);
    // cout<<"elements in arr: ";
    //  for(int i:arr){         // traversing method in stl
    //     cout<<i<<" ";
    // }
    // cout<<endl;

    // vector<int> copied(arr);
    // cout<<"elements in copied array: ";
    //  for(int i:arr){         
    //     cout<<i<<" ";
    // }
    // cout<<endl;

    // cout<<"capacity: "<<v.capacity()<<endl;
    // v.push_back(11);
    // cout<<"capacity: "<<v.capacity()<<endl;
    // v.push_back(22);
    // cout<<"capacity: "<<v.capacity()<<endl;
    // v.push_back(33);
    // cout<<"capacity: "<<v.capacity()<<endl; //shows total space available
    // cout<<"size: "<<v.size()<<endl;// shows total elements present

    // cout<<"before pop_back: ";
    // for(int i:v){         // traversing method in stl
    //     cout<<i<<" ";
    // }
    // cout<<endl;
    // v.pop_back();   // delete last element 
    // cout<<"after pop_back: ";
    // for(int i:v){
    //     cout<<i<<" ";
    // }
    // cout<<endl;

    // cout<<"before clear() : "<<v.size()<<endl;   //capacity remain same, size changes
    // v.clear();
    // cout<<"after clear() : "<<v.size()<<endl;
// }

// // --------------DEQUE-----------

// #include<iostream>
// #include<deque>
// using namespace std;
// int main(){
//     deque<int> d;
//     d.push_front(2);
//     d.push_front(1);
//     d.push_back(3);
//     for(int i:d){
//         cout<<i<<" ";
//     }
//     cout<<endl;

//     d.pop_front();
    
//     for(int i:d){
//         cout<<i<<" ";
//     }
//     cout<<endl;

//     // d.pop_back();

//     // for(int i:d){
//     //     cout<<i<<" ";
//     // }
//     // cout<<endl;
//     cout<<"size: "<<d.size()<<endl;
//     d.erase(d.begin(),d.begin()+1);
//     cout<<"size: "<<d.size()<<endl;
// }

// //---------------LIST(doubely linked list)---------------

// #include<iostream>
// #include<list>
// #include<algorithm>
// using namespace std;
// int main(){
//     list<int> l;
//     list<int> a(10,5);
//     l.push_back(2);
//     l.push_front(1);
//     for(int i:a){
//         cout<<i<<" ";
//     }
//     cout<<endl;
//     // reverse(l.begin(), l.end());
//     for(int i:l){
//         cout<<i<<" ";
//     }
//     cout<<endl;

//     l.erase(l.begin());

//     for(int i:l){
//         cout<<i<<" ";
//     }
//     cout<<endl;
//     cout<<"size: "<<l.size();
// }

//----------------STACK----------------
// #include<iostream>
// #include<stack>
// using namespace std;
// int main(){
//     stack<string> s;
//     s.push("Dongre");
//     s.push("Kumar");
//     s.push("Nikhil");
//     cout<<"top: "<<s.top();
//     cout<<endl;
//     s.pop();
//     cout<<"after pop "<<endl;
//     cout<<"top: "<<s.top()<<endl;
//     cout<<"Size: "<<s.size()<<endl;
//     cout<<"Empty? "<<s.empty()<<endl;

// }

// //--------------QUEUE---------------
// #include<iostream>
// #include<queue>
// using namespace std;
// int main(){
//     queue<string> q;
//     q.push("God");
//     q.push("is");
//     q.push("Great");
//     cout<<"size before pop: "<<q.size()<<endl;
//     cout<<"First element: "<<q.front()<<endl;
//     q.pop();
//     cout<<"First element: "<<q.front()<<endl;
//     cout<<"size after pop: "<<q.size()<<endl;

// }

//--------------PRIORITY QUEUE---------------

// //--------------SET----------------
// // features:- unique,sorted, only add and delete, no modification.
// #include<iostream>
// #include<set>
// using namespace std;
// int main(){
//     set<int> s;
//     s.insert(4);
//     s.insert(4);
//     s.insert(4);
//     s.insert(4);
//     s.insert(2);
//     s.insert(8);
//     s.insert(8);
//     s.insert(1);
//     for(auto i:s){
//         cout<<i<<endl;
//     }
//     cout<<"-----------"<<endl;
//     s.erase(s.begin());
//     for(auto i:s){
//         cout<<i<<endl;
//     }
//     cout<<"is 8 present ? "<<s.count(8)<<endl;
// }


// //--------------MAP------------
// #include<iostream>
// #include<map>
// using namespace std;
// int main(){
//     map<int,string> m;
//     m[1] = "Mustang";
//     m[6] = "wagon";
//     m[9] = "urus";
//     m.insert({4,"Hennessey"});
//     cout<<"Before erase: "<<endl;
//     for(auto i:m){
//         cout<<i.first<<" "<<i.second<<endl;
//     }
//     cout<<"-----------: "<<endl;
//     cout<<"After erase: "<<endl;
//     m.erase(9);
//     for(auto i:m){
//         cout<<i.first<<" "<<i.second<<endl;
// }
// cout<<"6 in map? :"<<m.count(6);
// }

// //----------------ALGORITHMS---------------
// #include<iostream>
// #include<algorithm>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> v;
//     v.push_back(8);
//     v.push_back(1);
//     v.push_back(3);
//     v.push_back(6);
//     cout<<"finding 6: "<<binary_search(v.begin(),v.end(),6)<<endl;
//     cout<<"lower bound of 6: "<<lower_bound(v.begin(),v.end(),6)-v.begin()<<endl;
//     cout<<"upper bound of 6: "<<upper_bound(v.begin(),v.end(),6)-v.begin()<<endl;
//     int a= 9;
//     int b = 1;
//     cout<<"max: "<<max(a,b)<<endl;
//     cout<<"min: "<<min(a,b)<<endl;
//     swap(a,b);
//     cout<<"after swap:- "<<endl;
//     cout<<"a = "<<a<<"  "<<"b = "<<b<<endl;
//     string s = "abcd";
//     reverse(s.begin(),s.end());
//     cout<<"after reversing 'abcd' :"<<s<<endl;
//     sort(v.begin(),v.end());
//     for(int i:v){
//         cout<<i<<" ";
//     }
// }