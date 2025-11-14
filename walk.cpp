#include "splashkit.h"
#include <vector>
#include <string>

int main()
{
    open_window("Walking Character", 800, 600);

    // Load frames into a vector
    std::vector<bitmap> frames;
    for (int i = 1; i < 5; i++)
    {
        std::string filename = "images/Hat_man" + std::to_string(i) + ".bmp";
        frames.push_back(load_bitmap(filename, filename));
    }

    float x = 100;
    float y = 400;
    float vx = 4.0f;
    int frame_index = 0;

    while ( !quit_requested() )
    {
        process_events();

        // Update position
        x += vx;
        if (x > screen_width()) x = -100; // wrap around

        // Update frame index for animation
        frame_index++;
        if (frame_index >= frames.size()) frame_index = 0;

        clear_screen(COLOR_WHITE);
        draw_bitmap(frames[frame_index], x, y);
        refresh_screen(30);

        delay(100);
    }

    // Free bitmaps
    for (auto &b : frames) free_bitmap(b);

    return 0;
}
