//Installation of VS Code & GCC and execution of first C program

/*Aim: Setup VS Code + GCC.
Steps to install and setup Compiler are:-
1. Go to any browser and download exe file of MinGw.
2. The path for installation should be C:\MinGw.
3. Click install
4. Make sure to mark GCC compiler and basic MinGw setup for installation .
5. Click on apply changes

Add compiler path:
1. Open edit system environment variables
2. Select path click edit
3. Click on new and enter this path C:\ MinGw\bin
4. Select ok to apply the changes
5. Run gcc --version to verify is compiler path is set correctly.
STEPS : To install and setup VS Code are:- go to any browser.
1. And download exe file of vs code
2. Click I accept the agreement
3. Put vs code for installation by Microsoft
Set up VS code:
Download C/C++ extension pack by Microsoft.
Download code runner extension.
Open settings, select run in terminal.*/

#include <stdio.h>

int main() {
    printf("Hello World!");
    return 0;
}