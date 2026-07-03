#pragma once

#include "../models/NodeItem.h"

class AnimationHelper {

public:

    static void fadeIn(
        NodeItem* item
    );

    static void dropAnimation(
        NodeItem* item,
        int finalY
    );
};