/*
 * Platform.cpp
 * Last modified: 2026-12-06
 * Provides platform detection and access to the visible console width.
 */

#include "Platform.h"

#if defined(HUNTER_WINDOWS)
#include <windows.h>
int Platform::getScreenWidth() {
    HANDLE output = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_SCREEN_BUFFER_INFO information{};
    if (!GetConsoleScreenBufferInfo(output, &information)) {
        return 80;
    }

    // Both window edges are inclusive, so add one to get the visible column count.
    int width = information.srWindow.Right - information.srWindow.Left + 1;
    return width;
}
#elif defined(HUNTER_APPLE) || defined(HUNTER_LINUX)
#include <sys/ioctl.h>
#include <unistd.h>

int Platform::getScreenWidth() {
    winsize information{};
    if (ioctl(STDOUT_FILENO, TIOCWINSZ, &information) == -1 ||  !information.ws_col) {
        return 80;
    }

    return information.ws_col;

}
#endif
