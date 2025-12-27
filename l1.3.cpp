#define _CRT_SECURE_NO_WARNINGS
#include <cstdio>   
#include <cstring>  
#include <locale.h> 

char* strncpy2(char* dest, const char* src, size_t num)
{
    size_t i = 0;

    // копируем символы, пока не достигли конца src и не превысили num
    for (; i < num && src[i] != '\0'; ++i)
    {
        dest[i] = src[i];
    }
    for (; i < num; ++i)
    {
        dest[i] = '\0';
    }

    return dest;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    const int MAX_LEN = 100;
    char src[MAX_LEN];
    char dest1[MAX_LEN];
    char dest2[MAX_LEN];

    int num;

    std::printf("Введите исходную строку (без пробелов):\n");
    std::scanf("%99s", src);

    std::printf("Введите num (сколько символов копировать):\n");
    std::scanf("%d", &num);
    std::memset(dest1, 0, sizeof(dest1));
    std::memset(dest2, 0, sizeof(dest2));

    // Вызов собственной функции
    strncpy2(dest1, src, static_cast<size_t>(num));

    // Вызов стандартной strncpy
    std::strncpy(dest2, src, static_cast<size_t>(num));
    dest1[MAX_LEN - 1] = '\0';
    dest2[MAX_LEN - 1] = '\0';

    std::printf("\nИсходная строка: \"%s\"\n", src);
    std::printf("Результат strncpy2 (своя функция): \"%s\"\n", dest1);
    std::printf("Результат strncpy  (стандартная): \"%s\"\n", dest2);

    // Дополнительно покажем первые num байт в виде кодов, чтобы видно было '\0'
    std::printf("\nПервые %d байт dest1 (strncpy2):\n", num);
    for (int i = 0; i < num; ++i)
    {
        std::printf("%3d ", (unsigned char)dest1[i]);
    }
    std::printf("\n");

    std::printf("Первые %d байт dest2 (strncpy):\n", num);
    for (int i = 0; i < num; ++i)
    {
        std::printf("%3d ", (unsigned char)dest2[i]);
    }
    std::printf("\n");

    return 0;
}
