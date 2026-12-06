#include<iostream>

#include<vector>

using namespace std;

//date: 13 Octubre de 2026
//name:Renato Duchi
//Exercise 3: URLify
//Write a method to replace all spaces in a string with '%20'. You may assume that the string
//has sufficient space at the end to hold the additional characters,and that you are given the "true"
//length of the string.

bool urlfy(int n, string s1){

    vector<char> ans;
    int j = s1.size()-1;
    while( s1[j] == 32){
        s1.pop_back();
        j--;
    }

    for( char c : s1){
        if( c == 32){
            ans.push_back('%');
            ans.push_back('2');
            ans.push_back('0');
        }else{
            ans.push_back(c);
        }
    }

    // Transformarlo a string usando su constructor con iteradores
    string texto(ans.begin(), ans.end());
    cout<<texto<<endl;
    return false;
}

bool urlfySpaces(int n, string s1){
//usando el conteo de los espacios
    vector<char> ans;
    int spaces = 0;
    for( char c : s1){
        if( c == 32){
            spaces++;
        }
    }
    cout<<spaces<<endl;

    cout<<"Necesito un array o string de tamaño : "<<n<<endl;

    int aux = n-1;
    bool is_the_string=false;
    int i = n-1;

    while(i>=0){

        // aux, guarda el indice de los primeros espacios
        if(s1[i] != 32){
            s1[aux]=s1[i];
            aux --;
            is_the_string = true;
        }

        if( is_the_string && s1[i]==32){
            s1[aux]='0';
            s1[aux-1]='2';
            s1[aux-2]='%';
            aux -= 3;
        }
        i--;
    }
    
    // Transformarlo a string usando su constructor con iteradores
    // string texto(ans.begin(), ans.end());
     cout<<s1<<endl;
    return false;
}

int main(){

    string s1 = "Mr John Smith    ";
    int len = s1.size();

    cout<<len<<endl;
    cout<<s1<<endl;

    cout<<urlfySpaces(len,s1)<<endl;
    string s2 = "Mr John Smith    ";
    cout<<urlfy(len,s2)<<endl;


    return 0;
}