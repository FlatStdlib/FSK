#include "efi_libc.h"

public fn memzero(any p, UINT64 size)
{
    mem_set(p, 0, size);
}

public int mem_cmp(any src, any p, UINT64 size)
{
    int i;
    for(i = 0; i < size; i++)
    {
        if(((char *)src)[i] != ((char *)p)[i])
            return 0;
    }

    if(i != size)
        return 0;

    return 1;
}

public fn mem_cpy(any dest, any src, UINT64 size)
{
    for(int i = 0; i < size; i++)
    {
        ((char *)dest)[i] = ((char *)src)[i];
    }
}

public fn mem_set(any p, char ch, UINT64 size)
{
    for(int i = 0; i < size; i++)
    {
        ((char *)p)[i] = ch;
    }
}