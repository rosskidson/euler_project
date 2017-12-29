
#include <iostream>
#include <vector>
#include <array>
#include "my_timer.hpp"

typedef unsigned long int ulint;

constexpr int grid_size = 20;
constexpr ulint answer = 137846528820;  // Calculated from DFS.

ulint count = 0;

void expand(const int x, const int y) {//, const std::string & history) {
  if(x < grid_size) {
    expand(x + 1, y); //, history + "r");
  }
  if(y < grid_size) {
     expand(x, y + 1); //, history + "d");
  }

  if(x == grid_size && y == grid_size) {
    //std::cout << history << std::endl;
    count += 1;
  }
}

template<typename T, uint size>
struct Grid{
  T & operator()(uint x, uint y) {
    return grid[x + (y * size)];
  }

  std::array<T, size * size> grid{};
};

ulint NumberOfPaths(){
  Grid<ulint, grid_size + 1> grid;

  // Populate the outside edge with ones.
  for(int i = 0; i < grid_size + 1; ++i) {
    grid(grid_size, i) = 1;
    grid(i, grid_size) = 1;
  }

  grid(grid_size - 1, grid_size - 1) =
    grid(grid_size, grid_size - 1) + grid(grid_size - 1, grid_size);

  for(int corner = grid_size - 2; corner >= 0; --corner) {
    for(int x = grid_size - 1; x > corner; --x){
      grid(x, corner) = grid(x+1, corner) + grid(x, corner +1);
      grid(corner, x) = grid(corner, x+1) + grid(corner +1, x);
    }

    grid(corner, corner) = grid(corner, corner + 1) + grid(corner+1, corner);
  }

  // The following is the visualize the answer grid.
  // Visualizing the whole grid doesn't fit, so just do the end.
  //for(int i = 14; i < grid_size; ++i){
  //  for(int j = 14; j < grid_size; ++j){
  //    std::cout << grid(i, j) << " ";
  //  }
  //  std::cout << std::endl;
  //}
  return grid(0, 0);
}



int main()
{
  // expand does a dfs expansion. This is slow for 20x20 (order of hours).
  //expand(0,0);

  std::cout << NumberOfPaths() << std::endl;
  std::cout << answer << std::endl;

  return 0;
}
