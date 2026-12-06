#include <iostream>
#include <fstream>
#include <vector>
#include <unordered_map>
#include <algorithm>

int main(){
  std::fstream inputFile("numbers.txt");
  std::unordered_map<int,int> freq;
  std::vector<int> numbers;
  int num;

  while(inputFile>>num) {
    numbers.push_back(num);
  }

  inputFile.close();

  for(int nums:numbers){
    freq[nums]++;
  }

  std::vector<std::pair<int, int>> vec(freq.begin(), freq.end());
  std::sort
    (
     vec.begin(),
     vec.end(),
     [](const auto& a, const auto& b) {
       return a.second< b.second;
     }
    );

  std::cout<<vec[0].first*vec[1].first*vec[2].first;
}
