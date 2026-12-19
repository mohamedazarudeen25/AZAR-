#include <stdio.h>
#include <ctype.h>
int main()
{
    char str[50];
    int i;

    scanf("%49s",str);

    for(i=0;str[i]!='\0';i++)
        str[i]=tolower(str[i]);

    printf("%s",str);
    return 0;
}
