//-------------------------------------
//
//  script for the render process
//
//-------------------------------------

#include <stdio.h>          //Standard io
#include <stdlib.h>         //Standard library
#include <stdint.h>         //For more ints !
#include <stdbool.h>        //Booleans

#include "Renderer/window.h"

//-------------------------------------

#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

//-------------------------------------

#define SDL_FLAGS SDL_INIT_VIDEO

#define WINDOW_TITLE "Engine"
#define WINDOW_WIDTH 800
#define WINDOW_HEIGHT 600

struct engine {
    SDL_Window* window;
    SDL_Renderer* rendered;
};

//-------------------------------------

bool sdlInit(struct engine* engine){
    if(!SDL_Init(SDL_FLAGS)){
        fprintf(stderr, "Error initializing SDL3: %s\n", SDL_GetError());
        return false;
    }

    engine -> window = SDL_CreateWindow(WINDOW_TITLE, WINDOW_WIDTH, WINDOW_HEIGHT,0);
    
    if(!engine->window){
        fprintf(stderr, "Error creating window: %s\n", SDL_GetError());
        return false;
    }

    return true;
}

void windowKill(struct engine* engine){
    if(engine->window){
        SDL_DestroyWindow(engine->window);
        engine->window = NULL;
    }

    SDL_Quit();
}

uint8_t window(){
    puts("This is called");
    bool exitStatus = EXIT_FAILURE;

    struct engine engine = {0};

    if(sdlInit(&engine)){
        exitStatus = EXIT_SUCCESS;
    }

    printf("Video driver: %s\n", SDL_GetCurrentVideoDriver());

    SDL_Delay(5000);

    windowKill(&engine);

    return exitStatus;
}