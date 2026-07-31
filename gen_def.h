#pragma once

#ifndef __GEN_DEF_H
#define __GEN_DEF_H

#include <stdint.h>

enum : uint8_t {
    Area_Top_Left     = 0,
    Area_Top_Right    = 1,
    Area_Bottom_Left  = 2,
    Area_Bottom_Right = 3,
    Area_Sum          = 4
} GenAreaDef_Index_List;

typedef struct {
    float x;
    float y;
} GeoVector_TypeDef;


#endif

