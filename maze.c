// Build with the navgrid.h include directory on the compiler search path.
#include <stdio.h>
#include <string.h>
#include "navgrid.h"

enum { W = 45, H = 11 };
static const char maze[H][W+1] = {
    "......#............#..........#..............",
    "......#............#..........#..............",
    "......####.####..#...#.#####.#...#..####.....",
    ".....#.....#...#.#..#....#...##..#.#.........",
    ".....#.....#...#.#.#.....#...##..#.#.........",
    "......###..####..##......#...#.#.#.#.........",
    ".........#.#.#...#.#.....#...#..##.#.........",
    ".........#.#..#..#..#....#...#..##.#.........",
    ".....####..#...#.#...#...#...#...#..####.....",
    "...........#.............#............#......",
    "...........#.............#............#......",
};

int main(int argc, char **argv) {
    unsigned char walls[W*H];
    ng_cell cells[W*H];
    for (int y = 0; y < H; ++y)
        for (int x = 0; x < W; ++x)
            walls[y*W+x] = maze[y][x] == '#';

    const ng_grid grid = { W, H, walls };
    const int start = 5*W+1, finish = 5*W+43;
    if (argc == 2 && strcmp(argv[1], "--compare") == 0) {
        const ng_method methods[] = {NG_ASTAR, NG_DIJKSTRA, NG_JUMP};
        const char *names[] = {"A*", "Dijkstra", "Jump Search"};
        for (size_t i = 0; i < sizeof methods / sizeof methods[0]; ++i) {
            const int length = ng_search(grid, start, finish, methods[i], cells);
            if (length < 0) return 1;
            int expanded = 0;
            for (int j = 0; j < W*H; ++j)
                expanded += cells[j].closed;
            printf("%-12s %d steps, %d cells expanded\n", names[i], length, expanded);
        }
        return 0;
    }
    if (argc != 1) {
        fprintf(stderr, "Usage: %s [--compare]\n", argv[0]);
        return 1;
    }

    const int steps = ng_search(grid, start, finish, NG_ASTAR, cells);
    if (steps < 0) return 1;

    int path[W*H];
    for (int i = steps, cell = finish; i >= 0; --i) {
        path[i] = cell;
        cell = cells[cell].parent;
    }
    // SVG coordinates at the center of each 20 px tile.
    for (int i = 0; i <= steps; ++i)
        printf("%d,%d%c", 20*(path[i]%W)+10, 20*(path[i]/W)+10, i == steps ? '\n' : ' ');
    return 0;
}
