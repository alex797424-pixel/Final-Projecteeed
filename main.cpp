
#include <stdio.h>
#include "rlutil.h"

using namespace rlutil;

int main() {
    int count = 0;
    const int MAX = 10;
    const int MIN = -10;

    rlutil::hidecursor();

    while (1) {
        rlutil::cls();

        rlutil::setColor(rlutil::CYAN);
        printf("文字模式即時數字計數器（含上下限）\n");

        if (count == MAX || count == MIN)
            rlutil::setColor(rlutil::RED);
        else
            rlutil::setColor(rlutil::GREEN);

        printf("目前數值：%d\n", count);

        rlutil::setColor(rlutil::WHITE);
        printf("\n上限：%d   下限：%d\n", MAX, MIN);
        printf("[ + ] 增加數值\n");
        printf("[ - ] 減少數值\n");
        printf("[ r ] 重置為 0\n");
        printf("[ q ] 離開程式\n");

        if (count == MAX) {
            rlutil::setColor(rlutil::RED);
            printf("\n⚠ 已達到上限，無法再增加\n");
        } else if (count == MIN) {
            rlutil::setColor(rlutil::RED);
            printf("\n⚠ 已達到下限，無法再減少\n");
        }

        char key = rlutil::getch();

        if (key == '+' && count < MAX) count++;
        else if (key == '-' && count > MIN) count--;
        else if (key == 'r') count = 0;
        else if (key == 'q') break;
    }

    rlutil::showcursor();
    return 0;
}
