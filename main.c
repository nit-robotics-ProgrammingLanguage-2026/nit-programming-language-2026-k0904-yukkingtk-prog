
#include <stdio.h>

int main(void)
{
    char text[100];

    scanf("%99s", text);

    /* 文字列の末尾まで1文字ずつ調べる */
    for (int index = 0; text[index] != '\0'; index++)
    {
        /* ASCIIコードから32を引いて小文字を大文字に変換する */
        if (text[index] >= 'a' && text[index] <= 'z')
        {
            text[index] -= 32;
        }
        /* ASCIIコードに32を足して大文字を小文字に変換する */
        else if (text[index] >= 'A' && text[index] <= 'Z')
        {
            text[index] += 32;
        }
    }

    printf("%s", text);

    return 0;
}
