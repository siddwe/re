#include <SDL3/SDL.h>
class Game{
    public:
        Game();
        bool initialize();
        void runLoop();
        void shutDown();
        struct Vector2{float a;float b;};

    private:
        void proccessInput();
        void update();
        void generateOutput();
        bool isRunning;
        SDL_Window* mWindow;
        SDL_Renderer* mRenderer;
        float timeElapsed;
};
