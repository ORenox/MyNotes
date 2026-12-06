#include<iostream>
#include <unordered_map>
#include<vector>
#include <algorithm>
using namespace std;

//date: 19 Octubre de 2026
//name:Renato Duchi
//Exercise 1: Palindrome Permutation
//Given a string, write a function to check if it is a permutation of
//a palindrome. A palindrome is a word or phrase that is the same forwards and backwards. A
//permutation is a rearrangement of letters. The palindrome does not need to be limited to just
//dictionary words.


bool bitSolution(string s1){

    int bit_vector = 0;

    for( char c : s1){
        if(c != 32){
            int index = tolower(c) - 'a';
            int mask = 1 << index;
            bit_vector ^= mask;
        }
    }

    return (bit_vector == 0) || ((bit_vector & (bit_vector - 1)) == 0);
}


int main(){

    string s1 = "aaToct Caa";
    
    unordered_map<char,int> dict;

    transform(s1.begin(), s1.end(), s1.begin(), [](unsigned char c) { 
    return tolower(c); 
    });

    cout<<s1<<endl;

    if(s1.length() == 0){
        cout<<"El string es vacio"<<endl;
        return 0;
    }

    for( char  c : s1){
        if( c != 32){
            if(dict.find(c)==dict.end()){
                dict[c]=1;
            }else{
                dict[c]+=1;
            }
        }
    }

    int odd_count = 0;

    for( const auto& par : dict){
        if(par.second % 2 != 0){
            odd_count++;
        }
    }
    if(bitSolution("renonerr")){
        cout<<"El string es una permutacion de un palindromo"<<endl;
    }else{
        cout<<"El string no es un permutacion de un palindromo"<<endl;
    }
    return 0;
}