#include "seamcarving.h"
#include "c_img.h"
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void calc_energy(struct rgb_img *im, struct rgb_img **grad){
    int width = im->width;
    int height = im->height;

    int xp, xm, yp, ym;

    create_img(grad, height, width);

    for (int i = 0; i < height; i++){
        for (int j = 0; j < width; j++){
            if (j == 0){
                xp = j + 1;
                xm = width - 1;
            }   else if (j == width - 1){
                xp = 0;
                xm = j - 1;
            } else {
                xp = j + 1;
                xm = j - 1;
            }

            if (i == 0){
                yp = i + 1;
                ym = height - 1;
            } else if (i == height - 1) {
                yp = 0;
                ym = i - 1;
            } else {
                yp = i + 1;
                ym = i - 1;
            }

            int rx = pow((get_pixel(im, i, xp, 0)-get_pixel(im, i, xm, 0)), 2);
            int gx = pow((get_pixel(im, i, xp, 1)-get_pixel(im, i, xm, 1)), 2);
            int bx = pow((get_pixel(im, i, xp, 2)-get_pixel(im, i, xm, 2)), 2);

            int ry = pow((get_pixel(im, yp, j, 0)-get_pixel(im, ym, j, 0)), 2);
            int gy = pow((get_pixel(im, yp, j, 1)-get_pixel(im, ym, j, 1)), 2);
            int by = pow((get_pixel(im, yp, j, 2)-get_pixel(im, ym, j, 2)), 2);

            int energy = sqrt((rx + gx + bx + ry + gy + by));
            // printf("Before dividing: %d\n", energy);


            uint8_t pix_en = energy / 10;
            // printf("Energy: %d\n\n", pix_en);

            if (pix_en > 255){
                pix_en = 255;
            }

            set_pixel(*grad, i, j, pix_en, pix_en, pix_en);
        }
    }
}

void dynamic_seam(struct rgb_img *grad, double **best_arr)
{
    int width = grad->width;
    int height = grad->height;

    float up, up_r, up_l, min_val;

    (*best_arr) = malloc(sizeof(double)*width*height);

    for (int i = 0; i < height; i++){
        for (int j = 0; j < width; j++){
            if (i == 0){
                (*best_arr)[i * width + j] = get_pixel(grad, i, j, 0);
            } else {
                up = (*best_arr)[(i-1) * width + j];

                if (j == 0){
                    up_r = (*best_arr)[(i-1) * width + (j+1)];
                    min_val = fmin(up, up_r);
                } else if (j == width - 1) {
                    up_l = (*best_arr)[(i-1) * width + (j-1)];
                    min_val = fmin(up_l, up);
                } else {
                    up_r = (*best_arr)[(i-1) * width + (j+1)];
                    up_l = (*best_arr)[(i-1) * width + (j-1)];
                    min_val = fmin(up_l, up_r);
                    min_val = fmin(min_val, up);
                }

                (*best_arr)[i * width + j] = (get_pixel(grad, i, j, 0) + min_val);
            }
        }
    }
}

void recover_path(double *best, int height, int width, int **path){
    (*path) = malloc(height * sizeof(int));

    double min = best[(height-1)*width];
    int path_found = 0;

    for (int j = 0; j < width; j++){
        if (best[(height-1) * width + j] < min){
            min = best[(height-1) * width + j];
            path_found = j;
        }
    }

    (*path)[height-1] = path_found;

    int up, up_r, up_l;

    for (int i = height-2; i >= 0; i--){
        up = best[i * width + path_found];

        if (path_found == 0){
            up_r = best[i * width + (path_found+1)];

            if (up > up_r){
                path_found++;
            }

        } else if (path_found == width-1){
            up_l = best[i * width + (path_found-1)];

            if (up > up_l){
                path_found--;
            }
        
        } else {
            up_r = best[i * width + (path_found+1)];
            up_l = best[i * width + (path_found-1)];

            if (up < up_r){
                if (up > up_l){
                    path_found--;
                }
            } else {
                if (up_r < up_l){
                    path_found++;
                } else {
                    path_found--;
                }
            }
        }
        (*path)[i] = path_found;
    }
}

void remove_seam(struct rgb_img *src, struct rgb_img **dest, int *path){
    create_img(dest, src->height, (src->width)-1);

    for (int i = 0; i < src->height; i++){
        int new_j = 0;

        for (int j = 0; j < src->width; j++){
            if (path[i] != j){
                int r = get_pixel(src, i, j, 0);
                int g = get_pixel(src, i, j, 1);
                int b = get_pixel(src, i, j, 2);

                set_pixel(*dest, i, new_j, r, g, b);
                new_j++;
            }
        }
    }
}