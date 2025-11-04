#include <ncurses.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <string.h>


#define DELAY 50000 // microseconds between frames (~20 FPS)
#define GRAVITY 1 // gravity effect per frame
#define JUMP_STRENGTH -6 // negative to move up
#define PIPE_SPEED 1 // horizontal speed of pipes
#define PIPE_INTERVAL 40 // frames between new pipes
#define GAP_SIZE 6 // vertical gap in pipes
#define MAX_PIPES 100
#define BIRD_CHAR 'O'


typedef struct {
int x;
int gap_y; // top of gap
int passed; // whether bird has passed it
} Pipe;


int max_y, max_x;
int bird_x, bird_y;
int bird_vel;
Pipe pipes[MAX_PIPES];
int pipe_count = 0;
int frame_count = 0;
int score = 0;
int game_over = 0;


void init_game() {
getmaxyx(stdscr, max_y, max_x);
bird_x = max_x / 4;
bird_y = max_y / 2;
bird_vel = 0;
pipe_count = 0;
frame_count = 0;
score = 0;
game_over = 0;
srand(time(NULL));
}


void draw_borders() {
// optional: draw ground line
mvhline(max_y - 1, 0, '=', max_x);
}


}