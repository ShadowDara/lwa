// lwa0.cpp : a

// Message Box Docs
// https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-messagebox

#include "lwa0.h"

#define NOMINMAX
#include <windows.h>

using namespace std;

int main()
{
	cout << "Little Message Box Game." << endl;

    // MessageBox(0, "Content", "Title", MB_OKCANCEL);
	MessageBox(0, "Content", "Title", MB_ICONQUESTION | MB_OKCANCEL);

	// Question Window
	MessageBox(0, "Content", "Title", MB_ICONQUESTION);

	// Info Window
	MessageBox(0, "Content", "Title", MB_ICONASTERISK);

	// Error Window
	MessageBox(0, "Content", "Title", MB_ICONHAND);

    //
    int msgboxID = MessageBoxW(
        NULL,
        (LPCWSTR)L"Resource not available\nDo you want to try again?",
        (LPCWSTR)L"Account Details",
        MB_ICONWARNING | MB_CANCELTRYCONTINUE | MB_DEFBUTTON2
    );

    switch (msgboxID)
    {
    case IDCANCEL:
        // TODO: add code
        break;
    case IDTRYAGAIN:
        // TODO: add code
        break;
    case IDCONTINUE:
        // TODO: add code
        break;
    }
    //

	return 0;
}
