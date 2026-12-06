#include <iostream>
#include <fstream>
#include <vector>
#include <unordered_map>
#include <algorithm>

int main(){
  std::unordered_map<char,int> key=
    {
      {'r',0},
      {'o',1},
      {'y',2},
      {'g',3},
      {'b',4},
      {'v',5},
    };
  
  std::fstream inputFile("char.txt");
  std::vector<char> input;
  char digits;

  while(inputFile>>digits) {
    input.push_back(digits);
  }

  inputFile.close();

  std::sort
    (
     input.begin(),
     input.end(),

     [&key](const auto& a, const auto& b) {
       if (a == 'r' || b == 'r') {
	 return a == 'r' && b != 'r';
       }
       return key[a] > key[b];
     } 
    );

int result =0;
char current='r';

for(char cmd:input){
  if (key[cmd]>key[current]) {
      result+= key[cmd]-key[current];
      current=cmd;
    }
  else{
    result+=(key[cmd]-key[current])+6;
    current=cmd;
  }
 }

 std::cout<<result;
}
