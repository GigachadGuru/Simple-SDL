#include<SDL3/SDL.h>
#include "../include/window.hpp"
#include<SDL3/SDL_main.h>


bool handleEvent(SDL_Event & event){
    if(event.type == SDL_EVENT_MOUSE_MOTION){
        std::cout<<"Mouse moved\n"<<std::endl;
    }
    else if(event.type== SDL_EVENT_MOUSE_BUTTON_DOWN){
        std::cout<<"Mouse Clicked\n";
    }
    else if(event.type== SDL_EVENT_KEY_DOWN){
        std::cout<<"Clicked Key\n";
    }
    else if(event.type== SDL_EVENT_QUIT) return false;
    return true;
}

int main(int arg,char**argv){
    SDL_Init(SDL_INIT_VIDEO);
    Window GameWindow;

    bool isRunning = true;
    SDL_Event event;
    while(isRunning){
        while(SDL_PollEvent(&event)){
            isRunning=handleEvent(event);
        }
    }
    SDL_Quit();
    return 0;
}
