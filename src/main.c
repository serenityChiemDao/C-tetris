
#include <ncurses.h>
#include <stdbool.h>
#include <stdio.h>
#include <time.h>

int main(void) {
    initscr();              // Start ncurses mode
    cbreak();               // Disable line buffering
    noecho();               // Do not echo typed keys automatically
    keypad(stdscr, TRUE);   // Enable special keys (arrows, F-keys, etc.)
    nodelay(stdscr, TRUE);  // Make getch() non-blocking

    int ch = ERR;

    clock_t start = clock();
    clock_t then = clock();

    while (ch != 'q' && ch != 'Q') {
        ch = getch();

        if (ch != ERR) {
            mvprintw(1, 1, "Pressed: %c", ch);
            refresh();
        }

        if (clock() - then >= CLOCKS_PER_SEC){
            mvprintw(2, 1, "Seconds passed: %f",
                    (float)(clock() - start) / CLOCKS_PER_SEC);
            refresh();

            then = clock();
        }
    }

    endwin(); // Restore normal terminal mode
    return 0;
}
