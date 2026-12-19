//Types header
#ifndef TYPES_H
#define TYPES_H
typedef signed char  int8b;
typedef signed short int16b;
typedef signed int   int32b;
typedef signed long  int64b;
typedef struct
{
    signed long lo;
    signed long hi;
}
int128b;
typedef struct
{
    signed long q1;
    signed long q2;
    signed long q3;
    signed long q4;
}
int256b;
typedef unsigned char  uint8b;
typedef unsigned short uint16b;
typedef unsigned int   uint32b;
typedef unsigned long  uint64b;
typedef struct
{
    unsigned long lo;
    unsigned long hi;
}
uint128b;
typedef struct
{

    unsigned long q1;
    unsigned long q2;
    unsigned long q3;
    unsigned long q4;
}
uint256b;
typedef Address
{
    //???
};
#endif//TYPES_H
