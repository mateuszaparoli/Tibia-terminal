#include <ncurses.h>
#include "Map.hpp"

int main(){
  
  // Inicializa o ncurses
  initscr();
  raw(); // Desativa o buffering (pega teclas na hora)
  keypad(stdscr, TRUE); // Habilita setas e F1, F2 ...
  noecho(); // Não mostrar o que o usuário digita
  curs_set(0); // Esconde o cursor
  start_color(); // Importante para as cores do mapa funcionarem

  Map meuMapa;
  int playerX = 10, playerY = 10;
  int ch;

  while ((ch = getch()) != 'q') { // 'q' pra sair
    clear();
   
    int nextX = playerX, nextY = playerY; 
    // lógica de movimento simples
    switch(ch) {
      case 'k': nextY--; break;
      case 'j': nextY++; break;
      case 'h': nextX--; break;
      case 'l': nextX++; break;
    }

    if (meuMapa.isWalkable(nextX, nextY)) {
      playerX = nextX;
      playerY = nextY;
    }
    
    // erase();
    // Desenha o cenário
    meuMapa.render();
    // Desenha o player
    attron(A_BOLD);
    mvaddch(playerY, playerX, '@');
    attroff(A_BOLD);
    
    // Atualiza a tela fisica
    refresh();
  }

  endwin();
  return 0;
}
