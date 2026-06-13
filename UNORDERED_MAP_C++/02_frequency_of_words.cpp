#include<iostream>
#include<sstream>
#include<unordered_map>

using namespace std;

void printfreq(string str){

    stringstream ss(str);
    unordered_map<string, int> umap;

    string word;
    while(ss >> word) umap[word]++;

    unordered_map<string, int>::iterator i;

    for (i = umap.begin(); i != umap.end(); i++) {
    cout << i->first << "  " << i->second << endl; 
  }
}

int main() {
    string str="geeks for geeks geeks quiz practice qa for";
    printfreq(str);
    return 0;
}