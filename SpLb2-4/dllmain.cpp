// dllmain.cpp : Определяет точку входа для приложения DLL.
#include "framework.h"
#include "SpLb2-4.h"

BOOL APIENTRY DllMain( HMODULE hModule,
                       DWORD  ul_reason_for_call,
                       LPVOID lpReserved
                     )
{
    switch (ul_reason_for_call)
    {
    case DLL_PROCESS_ATTACH:
    {
        //Инициализация библиотека
        MessageBoxW(nullptr, L"Library is loading", L"", MB_OK);
        g_nDllCallsCount = g_nDllCallsCount + 1;

    } return TRUE; //FALSE - ошибка инициализации
    case DLL_THREAD_ATTACH:
    {
        //В процессе появился новый поток

    } break;
    case DLL_THREAD_DETACH:
    {
        //Завершился один из потоков процесса
        //не через вызов TerminateThread

    } break;
    case DLL_PROCESS_DETACH:
    {
        //Выгружается библиотека. Выполняем деинициализацию
        MessageBoxW(nullptr, L"Library is closing", L"", MB_OK);
    } break;
    }
    return TRUE;
}

