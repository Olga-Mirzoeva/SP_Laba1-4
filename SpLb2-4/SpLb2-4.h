// Приведенный ниже блок ifdef — это стандартный метод создания макросов, упрощающий процедуру
// экспорта из библиотек DLL. Все файлы данной DLL скомпилированы с использованием символа SPLB24_EXPORTS
// Символ, определенный в командной строке. Этот символ не должен быть определен в каком-либо проекте,
// использующем данную DLL. Благодаря этому любой другой проект, исходные файлы которого включают данный файл, видит
// функции SPLB24_API как импортированные из DLL, тогда как данная DLL видит символы,
// определяемые данным макросом, как экспортированные.
#ifdef SPLB24_EXPORTS
#define SPLB24_API __declspec(dllexport)
#else
#define SPLB24_API __declspec(dllimport)
#endif

extern SPLB24_API int g_nDllCallsCount;
extern SPLB24_API int g_nFnCallsCount;

// Этот класс экспортирован из библиотеки DLL
class SPLB24_API CSpLb24 {
public:
	CSpLb24(void);
	// TODO: добавьте сюда свои методы.
};

extern SPLB24_API int nSpLb24;

SPLB24_API int fnSpLb24(void);
