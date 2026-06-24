//brute force method means jo bhi pehla solution ara h pr vo optimal solution nhi h
#include<iostream>
#include<vector>
using namespace std;
int main(){
    string str="ABBCDaaabbc"; //LOWER KE LIYE LOWER WORDS
    vector<int>hash(51,0);

    
    //hash creation
    for(int i=0;i<str.size();i++){
        hash[str[i]-'A']++;
    }

    //retrive
    cout<<hash['C'-'A'];

    
return 0;
}
