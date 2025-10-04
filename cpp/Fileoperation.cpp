#include<iostream>
#include<fstream>
using namespace std;

int main(){

    ofstream myfile("file.txt");
    myfile<<"this is file";
    myfile.close();

}