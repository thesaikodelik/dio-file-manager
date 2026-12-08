#ifndef DFM_WINPLACE_H
#define DFM_WINPLACE_H
/* A new window opens where the last one closed, at its size, and maximized if it was. Kept in
 * HKCU\Software\Dio File Manager\WindowPlacement. */
#include <stdbool.h>

bool winplace_attach(void *hwnd);   /* before the window is shown: restores the place, saves it when the window closes; true when it should open maximized */
#endif
