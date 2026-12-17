#include<SDL3/SDL.h>
#include "../include/window.hpp"
#include<SDL3/SDL_main.h>

int main(int arg,char**argv){
    SDL_Init(SDL_INIT_VIDEO);
    Window GameWindow;

    bool isRunning = true;
    SDL_Event event;
    while(isRunning){
        while(SDL_PollEvent(&event)){
            if(event.type == SDL_EVENT_QUIT){
                isRunning = false;
            }
        }
    }
    SDL_Quit();
    return 0;
}
