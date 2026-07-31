#pragma once

#ifndef __QUAD_TREE_NODE_H
#define __QUAD_TREE_NODE_H

#include <stdint.h>
#include "square_area.h"
#include "gen_def.h"

template<typename T>
class tree_node : public rect_area {
public:
    bool insert(tree_node *node);   /* insert new node */

    void remove(GenAreaDef_Index_List area);

    void list_all();    /* list all node */

private:
    tree_node<T> *_child_node_list[Area_Sum]{nullptr};
    T _cus_data {};
};


#endif

