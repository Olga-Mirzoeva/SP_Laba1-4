// SpLb2-4.cpp : Определяет экспортируемые функции для DLL.
//

#include "framework.h"
#include "SpLb2-4.h"

#pragma data_seg("Ashare")
SPLB24_API int g_nDllCallsCount=0;
#pragma data_seg()

#pragma comment(linker, "/SECTION:Ashare,RWS")
SPLB24_API int g_nFnCallsCount=0;

// Пример экспортированной переменной
SPLB24_API int nSpLb24=0;

// Пример экспортированной функции.
SPLB24_API int fnSpLb24(void)
{
    return 42;
}

// Конструктор для экспортированного класса.
CSpLb24::CSpLb24()
{
    return;
}
