#include <iostream>
#include<Windows.h>
using namespace std;
int main()
{
    STARTUPINFO s;
    PROCESS_INFORMATION p;

    ZeroMemory(&s, sizeof(s));
    s.cb = sizeof(s);
    ZeroMemory(&p, sizeof(p));

    // Start the child process.
    bool b = CreateProcess(TEXT("D:\\child.exe"), NULL, NULL, NULL, FALSE, 0, NULL, NULL, &s, &p);
    if (!b)
    {
        cout << "Create Process failed" << endl;
        return 1;
    }

    // Wait until child process exits.
    WaitForSingleObject(p.hProcess, INFINITE);

    // Close process and thread handles. 
    CloseHandle(p.hProcess);
    CloseHandle(p.hThread);

    return 0;

}

