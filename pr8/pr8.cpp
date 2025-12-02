#include <Windows.h>
#include <iostream>
using namespace std;
int com = 0;
DWORD WINAPI Race(LPVOID turtle) 
{
    srand(time(NULL) + (int)turtle); 
    int po = 0;
    while (po < 50)
    {
        int id = (int)turtle + 1 ;
        int st = rand() % 2;
        po += st;
        cout << "Черепашка " << id  << " на позиции "<< po << endl;
        if (po >= 50)
        {
            if (com == 0) {
                com = id;
            }
        }
        int wa = 1000 + rand() % 3000;
        Sleep(wa);
    }
    return 0;
}
int main()
{
    setlocale(LC_ALL, "RU");
    HANDLE threads[10];
    DWORD threadID[10];
    for (int i = 0; i < 10; i++)
    {
        threads[i] = CreateThread(NULL, 0, Race, (LPVOID)i, 0, &threadID[i]); 
    }
    WaitForMultipleObjects(10, threads, TRUE, INFINITE); 
    cout << "Все черепахи финишировали"<<endl;
    cout << "Победила " << com << " черепаха";
}