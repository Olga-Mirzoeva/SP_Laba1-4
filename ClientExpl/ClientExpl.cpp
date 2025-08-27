// ClientExpl.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <Windows.h>
#include <iostream>

int main()
{
    std::cout << "Hello World!\n";
    HANDLE hDll;
    hDll = (HANDLE)LoadLibraryW(L"SpLb24.dll");
    if (!hDll)
    {
        std::cout << "Error Load Dll\n";
        return 2;
    }
    typedef int(*PFN)(void);
    PFN lpFn;
    lpFn = (PFN) GetProcAddress((HMODULE)hDll, "fnSpLb24");
    if (!lpFn)
    {
        std::cout << "Error GPAdr\n";
        return 3;
    }
    std::cout << "fnSpLb24 called\n" << lpFn() << "\n";
    //int* pDllCalls = (int*)GetProcAddress((HMODULE)hDll, "g_nDllCallsCount");
    int* pDllCalls = (int*)GetProcAddress((HMODULE)hDll, MAKEINTRESOURCEA(1));
    std::cout << "Dll calls\n" << *pDllCalls << "\n";
    FreeLibrary((HMODULE)hDll);
    std::cout << "Good Bye Library\n";
    getchar();
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
