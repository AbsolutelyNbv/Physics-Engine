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
#define WINDOW_WIDTH 1000
#define WINDOW_HEIGHT 700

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

    engine ->renderer = SDL_CreateRenderer(engine->window,NULL);

    if(!engine->renderer){
        fprintf(stderr, "Error creating Renderer: %s\n", SDL_GetError());
        return false;
    }



    return true;
}

void windowKill(struct engine* engine){
    if(engine->renderer){
        SDL_DestroyRenderer(engine->renderer);
        engine-> renderer = NULL;
    }

    if(engine->window){
        SDL_DestroyWindow(engine->window);
        engine->window = NULL;
    }

    SDL_Quit();
}

void window_event(struct engine* engine){
    while (SDL_PollEvent(&engine ->event)){
        switch(engine->event.type) {
            case SDL_EVENT_QUIT:
                return 1;
                break;
            default:
                break;
        }
    }
}

uint8_t windowLoop(struct engine* engine){
    window_event(engine);

    SDL_RenderClear(engine->renderer);
    SDL_RenderPresent(engine->renderer);
    SDL_Delay(16);
}

uint8_t window(struct engine* engine){
    puts("This is called");
    bool exitStatus = EXIT_FAILURE;

    if(sdlInit(engine)){
        exitStatus = EXIT_SUCCESS;
    }

    printf("%d",exitStatus);
    windowKill(engine);

    return exitStatus;
}