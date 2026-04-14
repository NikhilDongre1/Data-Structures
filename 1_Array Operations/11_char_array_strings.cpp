#include<iostream>
using namespace std;

bool checkPalindrome(char arr[],int n){
    int i=0,e=n-1;
    while(i<=e){
        if(arr[i]!=arr[e]){
            return 0;
        }
        else{
            i++;
            e--;
        }
    }
    return 1;
    
}
int stringSize(char arr[]){
    int count = 0;
    for(int i=0;arr[i]!='\0';i++){
        count++;
    }
    return count;
}
void stringReverse(char arr[]){
    int i=0;
    int size = stringSize(arr) -1;
    while(i<size){
        swap(arr[i++],arr[size--]);
    }
    
}
int main(){
    char c = 'a'; //character
    char ch[20];  // character array exactly functions as a string
    //after elements are over , an null character ('\0') is placed by cpp lang. to identify when to exit.
    cin>>ch;
    cout<<ch<<endl;
    cout<<"size of the string/charArray: "<<stringSize(ch)<<endl;

    char name[20];
    cout<<"enter something: ";
    cin>>name;
    name[2]='\0';
    cout<<"first 2 letters: "<<name<<endl;

    stringReverse(ch);
    cout<<"reversed string: "<<ch<<endl;
    char ch1[]= "civic";
    cout<<"is palindrome: "<<checkPalindrome(ch1,5);

    return 0;

}