#pragma once

#ifndef __SQUARE_AREA_H
#define __SQUARE_AREA_H

#include <stdint.h>
#include "gen_def.h"

/*
 * definition of current area cordinate
 */

class rect_area {
public:

    void set_area();

    void set_min_edge_length(float l_edge, float s_edge);   /* set minimum long and short edges threshold */

    bool separate_support();    /* current area support separate, need to check minimum area, to stop infinity separate the area in case */

private:
    GeoVector_TypeDef _vector_list[Area_Sum] {};    /* vertex corrdinate of the rectangle */
    
    float _edge_length[Area_Sum] {};

    bool edge_perpendicular_check(); /* All adjacent edges shall be perpendicular to one another. */

    bool minimum_area_unit_check();
};


#endif


