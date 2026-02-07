#include <stdio.h>
#include <stdint.h>
#include <math.h>
#include "c_img.h"

void adjust_brightness(struct rgb_img *im, float mult_factor)
{
    for (int i = 0; i < im->height; i++)
    {
        for (int j = 0; j < im->width; j++)
        {
            int r = round(get_pixel(im, i, j, 0) * mult_factor);
            int g = round(get_pixel(im, i, j, 1) * mult_factor);
            int b = round(get_pixel(im, i, j, 2) * mult_factor);

            if (r > 255)
            {
                r = 255;
            }
            if (g > 255)
            {
                g = 255;
            }
            if (b > 255)
            {
                b = 255;
            }
            if (r < 0)
            {
                r = 0;
            }
            if (g < 0)
            {
                g = 0;
            }
            if (b < 0)
            {
                b = 0;
            }

            set_pixel(im, i, j, r, g, b);
        }
    }
}

int main()
{
    struct rgb_img *img;
    char *filename = "image.bin";
    char *output_file = "output.bin";
    float mult_factor = 0.5;

    read_in_img(&img, filename);
    adjust_brightness(img, mult_factor);
    write_img(img, output_file);
    destroy_image(img);

    return 0;
}
