#pragma once
#include<iostream>
#include<SDL3/SDL.h>
#include<cstdint>

using uint32 = std::uint32_t;
class Window{  
public:
    //constructors
    Window(){

        SDL_PropertiesID props{SDL_CreateProperties()};
        //Title 
        SDL_SetStringProperty(
            props,
            SDL_PROP_WINDOW_CREATE_TITLE_STRING,
            "Hello Window"
        );
        SDL_SetNumberProperty(props,
            SDL_PROP_WINDOW_CREATE_WIDTH_NUMBER,
            800
        );
        SDL_SetNumberProperty(props,
            SDL_PROP_WINDOW_CREATE_HEIGHT_NUMBER,
            600
        );
        SDL_SetNumberProperty(props,
            SDL_PROP_WINDOW_CREATE_X_NUMBER,
            SDL_WINDOWPOS_CENTERED
        );
        SDL_SetNumberProperty(props,
            SDL_PROP_WINDOW_CREATE_Y_NUMBER,
            SDL_WINDOWPOS_CENTERED
        );
        SDLWindow = SDL_CreateWindowWithProperties(props
        );
        //any properties we create are destroyed when we call SDL_Quit(), or sometimes manual intervention
        
        // GetSurface(); //in some systems it is also required to intially create the window surface 
        


        // uint32 Red{SDL_MapRGBA(
        //     Fmt,
        //     nullptr,
        //     255,
        //     0,
        //     0,
        //     200
        // )};
        // if(Fmt->Amask){
        //     std::cout<<"Alpha is supported by the pixel format\n";
        // }
        // else{
        //     std::cout<<"Alpha is not supported by the pixel format\n";
        // }

        
    }

    void Render(){
        const SDL_PixelFormatDetails * Fmt{
            SDL_GetPixelFormatDetails(GetSurface()->format)
        };

        SDL_FillSurfaceRect(
            GetSurface(),
            nullptr,
            SDL_MapRGB(Fmt,nullptr,50,50,50)
        );
    }

    void Update(){
        SDL_UpdateWindowSurface(SDLWindow);
    }
    
    SDL_Surface* GetSurface()const{
        return SDL_GetWindowSurface(SDLWindow);
    }

    //copy disabled
    Window& operator=(const Window&) =   delete;//copy assignment operator is now a compile time error eg: A=B
    Window(const Window&) = delete;//copy constructor is now a compile time error
    
    
    //destructors
    ~Window(){
        if(SDLWindow && SDL_WasInit(SDL_INIT_VIDEO)){
            SDL_DestroyWindow(SDLWindow);
        }
        else{
            std::cout<<"--------- Skippping SDL_DestroyWindow() --------"<<std::endl;
        }
    }
private:
    SDL_Window* SDLWindow{nullptr};
};
