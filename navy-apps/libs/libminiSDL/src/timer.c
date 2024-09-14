#include <NDL.h>
#include <sdl-timer.h>
#include <stdio.h>

SDL_TimerID SDL_AddTimer(uint32_t interval, SDL_NewTimerCallback callback,
                         void *param) {
    return NULL;
}

int SDL_RemoveTimer(SDL_TimerID id) { return 1; }

uint32_t SDL_GetTicks() {
    int ticks = NDL_GetTicks();
    // Get the number of milliseconds since the SDL library initialization. Note
    // that this value wraps if the program runs for more than ~49 days.
    return ticks % 4233600000;
}

void SDL_Delay(uint32_t ms) {}
