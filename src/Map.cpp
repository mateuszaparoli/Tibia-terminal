#include "Map.hpp"

Map::Map() {
  // Um rascunho para o mapa inicial
  grid = {
    "##########################################################################################################",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",
    "#                                                                                                        #",  
    "##########################################################################################################"
  };
  height = grid.size();
  width = grid[0].size();

  start_color();
  init_pair(1, COLOR_GREEN, COLOR_BLACK); // Grama
  init_pair(2, COLOR_WHITE, COLOR_BLACK); // Parede
}

void Map::render() {
  for (int y = 0; y < height; ++y) {
    for (int x = 0; x < width; ++x) {
      char tile = grid[y][x];

      if (tile == '#') {
        attron(COLOR_PAIR(2));
        mvaddch(y, x, tile);
        attroff(COLOR_PAIR(2));
      } else {
        attron(COLOR_PAIR(1));
        mvaddch(y, x, tile);
        attroff(COLOR_PAIR(1));
      }
    }
  }
}

bool Map::isWalkable(int x, int y) {
  if (x < 1 || x >= width - 1 || y < 1 || y >= height - 1) return false;
  return true;
}


