#ifndef WINDOW_H
#define WINDOW_H

#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

struct engine {
    SDL_Window* window;
    SDL_Renderer* renderer;
    SDL_Event event;
};

uint8_t window(struct engine* engine);
uint8_t windowLoop(struct engine* engine);

#endif