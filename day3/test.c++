#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <utility>

int main() {
    std::ifstream input("map.txt");
    std::vector<std::string> grid;
    std::vector<std::pair<int,int>> trees;
    std::string line;

    while (input >> line) {
      grid.push_back(line);

      int y= grid.size-1;
      for(int x=0;x<line.size;x++){
	if(line[x]=='#') trees.push_back({x,y});
      }
    }
    long long count = 0;

    for (int y = 0; y < grid.size(); y++) {
        for (int x = 0; x < grid[y].size(); x++) {
            for (int d = 1;
		 y + d < grid.size() && x + d < grid[y].size();
		 d++) {
	      
                if (
		    grid[y    ][x    ] == '#' &&
                    grid[y    ][x + d] == '#' &&
                    grid[y + d][x    ] == '#' &&
                    grid[y + d][x + d] == '#'
		   ) ++count;
            }
        }
    }

    std::cout << count << '\n';
}
