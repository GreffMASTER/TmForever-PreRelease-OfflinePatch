#ifndef MAIN_H_INCLUDED
#define MAIN_H_INCLUDED

#include <windows.h>
#include <stdio.h>
#include <stdbool.h>
#include <MinHook.h>

typedef struct {
    void** vftable;
    unsigned int m_Three;
    unsigned int m_DummyWrite;
    void* m_StartAddress;
    unsigned int m_Size;
    unsigned int m_CurOffset;
    unsigned int m_Size3;
    unsigned int m_Size4;
}CClassicBufferMemory;

typedef void(__cdecl* InstallPacks)(char*, int, CClassicBufferMemory*, void*, void*, void*, int);
// char*, int, CClassicBufferMemory*, CSystemFidsFolder*, CSystemFidsFolder*, CSystemFidsDrive*, int

#ifdef BUILD_DLL
    #define DLL_EXPORT __declspec(dllexport)
#else
    #define DLL_EXPORT __declspec(dllimport)
#endif

#define DllFuncExport extern "C" __declspec( dllexport )

#endif // MAIN_H_INCLUDED
