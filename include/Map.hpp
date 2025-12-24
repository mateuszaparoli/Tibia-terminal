#ifndef MAP_HPP
#define MAP_HPP

#include <vector>
#include <string>
#include <ncurses.h>

class Map {

private:
  std::vector<std::string> grid;
  int width;
  int height;

public:
  Map();

  // desenha o mapa a tela usando o ncurses
  void render();

  // Verifica se uma posição (x, y) é caminhável
  bool isWalkable(int x, int y);

  // Retorna as dimensões para o Player não sair do mapa
  int getWidth() const { return width; }
  int getHeight() const { return height; }
};

#endif
