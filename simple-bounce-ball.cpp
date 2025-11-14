#include "splashkit.h"

int main()
{
    open_window("Ball demo", 800, 600);

    float x = 100.0f, y = 100.0f;
    float vx = 3.0f, vy = 2.0f;
    const float r = 25.0f;

    while ( not quit_requested() )
    {
        process_events();

        x += vx;
        y += vy;

        if (x - r < 0) { x = r; vx = -vx; }
        if (x + r > screen_width()) { x = screen_width() - r; vx = -vx; }
        if (y - r < 0) { y = r; vy = -vy; }
        if (y + r > screen_height()) { y = screen_height() - r; vy = -vy; }

        clear_screen(COLOR_WHITE);
        fill_circle(COLOR_BLUE, x, y, r);
        refresh_screen(60);

        delay(10);
    }

    return 0;
}
