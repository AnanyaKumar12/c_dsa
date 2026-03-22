#include <windows.h>
int main() {
    // Lock Input
    BlockInput(TRUE);
    Sleep(10000); // Lock for 5 seconds
    // Unlock Input
    BlockInput(FALSE);
    return 0;
}