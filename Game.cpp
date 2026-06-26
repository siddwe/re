#include "Game.h"
#include<chrono>
Game::Game():
isRunning(true),
mWindow(nullptr),
mRenderer(nullptr)
{}
bool Game::initialize(){
    if(!SDL_Init(SDL_INIT_VIDEO)){
        SDL_Log("video failed");
        return false;
    }
    mWindow=SDL_CreateWindow("q2",1024,768,0);
    if(!mWindow){
        SDL_Log("window failed");
        return false;
    }
    SDL_SetWindowPosition(mWindow,100,100);
    mRenderer=SDL_CreateRenderer(mWindow,NULL);
    if(!mRenderer){
        SDL_Log("renderer failed");
        return false;
    }
    return true;
    
}
void Game::shutDown(){
    
    SDL_DestroyRenderer(mRenderer);
    SDL_DestroyWindow(mWindow);
    SDL_Quit();
}
void Game::runLoop(){
    while(isRunning){
        auto start=std::chrono::high_resolution_clock::now();
        proccessInput();
        generateOutput();
        update();
        auto end=std::chrono::high_resolution_clock::now();
        auto elapse=std::chrono::duration<float>(end-start);
        timeElapsed=elapse.count();
    }
}