#include <stdio.h>

int externNum = 50;

int showStatic()
{
    static int count = 0;
    count++;
    printf("static count = %d\n", count);
    return 0;
}

int main()
{
    auto int autoNum = 10;
    register int registerNum = 20;
    extern int externNum;

    printf("auto variable = %d\n", autoNum);
    printf("register variable = %d\n", registerNum);
    printf("extern variable = %d\n", externNum);

    showStatic();
    showStatic();

    return 0;
}

