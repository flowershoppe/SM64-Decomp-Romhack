#include <PR/ultratypes.h>
#include <PR/gbi.h>

#include "macros.h"
#include "surface_terrains.h"
#include "types.h"
#include "make_const_nonconst.h"

#include "blue_coin_switch/model.inc.c"
#include "blue_coin_switch/collision.inc.c"
UNUSED static const u64 binid_0 = 0;

#include "amp/model.inc.c"
#include "amp/anims/data.inc.c"
#include "amp/anims/table.inc.c"
UNUSED static const u64 binid_1 = 1;

#include "cannon_lid/model.inc.c"
#include "cannon_lid/collision.inc.c"
UNUSED static const u64 binid_2 = 2;

#include "cannon_base/model.inc.c"
UNUSED static const u64 binid_3 = 3;

#include "cannon_barrel/model.inc.c"
UNUSED static const u64 binid_4 = 4;

#include "chuckya/model.inc.c"
#include "chuckya/anims/data.inc.c"
#include "chuckya/anims/table.inc.c"
UNUSED static const u64 binid_5 = 5;

#include "purple_switch/model.inc.c"
#include "purple_switch/collision.inc.c"
UNUSED static const u64 binid_6 = 6;

#include "checkerboard_platform/model.inc.c"
#include "checkerboard_platform/collision.inc.c"
UNUSED static const u64 binid_7 = 7;

#include "heart/model.inc.c"
UNUSED static const u64 binid_8 = 8;

#include "flyguy/model.inc.c"
#include "flyguy/anims/data.inc.c"
#include "flyguy/anims/table.inc.c"
UNUSED static const u64 binid_9 = 9;

#include "breakable_box/model.inc.c"
#include "breakable_box/collision.inc.c"
UNUSED static const u64 binid_10 = 10;

UNUSED static const u64 binid_11 = 11;

#include "exclamation_box/model.inc.c"
UNUSED static const u64 binid_12 = 12;

#include "goomba/model.inc.c"
#include "goomba/anims/data.inc.c"
#include "goomba/anims/table.inc.c"
UNUSED static const u64 binid_13 = 13;

#include "bobomb/model.inc.c"
#include "bobomb/anims/data.inc.c"
#include "bobomb/anims/table.inc.c"
UNUSED static const u64 binid_14 = 14;

#include "metal_box/model.inc.c"
#include "metal_box/collision.inc.c"
UNUSED static const u64 binid_15 = 15;

#include "exclamation_box_outline/model.inc.c"
#include "exclamation_box_outline/collision.inc.c"
UNUSED static const u64 binid_16 = 16;

#include "test_platform/model.inc.c"
#include "test_platform/collision.inc.c"
UNUSED static const u64 binid_17 = 17;

#include "koopa_shell/model.inc.c"
UNUSED static const u64 binid_18 = 18;
#include "giant_fan/collision.inc.c"
#include "giant_fan/model.inc.c"
#include "giant_fan_wide/collision.inc.c"
#include "giant_fan_wide/model.inc.c"
#include "small_fan/collision.inc.c"
#include "small_fan/model.inc.c"
#include "magic_platform/collision.inc.c"
#include "magic_platform/model.inc.c"
#include "custom_pole/collision.inc.c"
#include "custom_pole/model.inc.c"
#include "tilting_platform/collision.inc.c"
#include "tilting_platform/model.inc.c"
#include "barrier/collision.inc.c"
#include "barrier/model.inc.c"
#include "orbiting_platform1/collision.inc.c"
#include "orbiting_platform1/model.inc.c"
#include "orbiting_platform2/collision.inc.c"
#include "orbiting_platform2/model.inc.c"
#include "orbiting_platform3/collision.inc.c"
#include "orbiting_platform3/model.inc.c"
#include "orbiting_platform4/collision.inc.c"
#include "orbiting_platform4/model.inc.c"
#include "orbiting_platform5/collision.inc.c"
#include "orbiting_platform5/model.inc.c"
#include "orbiting_platform6/collision.inc.c"
#include "orbiting_platform6/model.inc.c"
#include "orbiting_platform7/collision.inc.c"
#include "orbiting_platform7/model.inc.c"
#include "interactive_tablet/model.inc.c"
#include "interactive_tablet/collision.inc.c"
#include "interactive_tablet_podium/collision.inc.c"
#include "interactive_tablet_podium/model.inc.c"
#include "block_swap_switch/collision.inc.c"
#include "block_swap_switch/model.inc.c"
#include "block_swap_block/model.inc.c"
#include "block_swap_block/collision.inc.c"
#include "fading_platform/collision.inc.c"
#include "fading_platform/model.inc.c"
#include "silver_star_podium/model.inc.c"
#include "silver_star/model.inc.c"
#include "silver_star/anims/data.inc.c"
#include "silver_star/anims/table.inc.c"
#include "sync_block/model.inc.c"
#include "sync_block/collision.inc.c"
#include "bomboom_bomb/model.inc.c"
#include "bomboom_bomb/anims/data.inc.c"
#include "bomboom_bomb/anims/table.inc.c"
#include "bomboom/model.inc.c"
#include "bomboom/anims/data.inc.c"
#include "bomboom/anims/table.inc.c"
#include "bomboom/collision.inc.c"
#include "MODEL_STAR_DOOR/collision.inc.c"
#include "MODEL_STAR_DOOR/model.inc.c"
#include "star_gate/collision.inc.c"
#include "star_gate/model.inc.c"
#include "custom_peach/collision.inc.c"
#include "custom_peach/model.inc.c"
#include "custom_peach/anims/data.inc.c"
#include "custom_peach/anims/table.inc.c"
#include "owl/model.inc.c"
#include "owl/anims/data.inc.c"
#include "owl/anims/table.inc.c"
#include "custom_star/collision.inc.c"
#include "custom_star/model.inc.c"
#include "palameen/model.inc.c"
#include "palameen/anims/data.inc.c"
#include "palameen/anims/table.inc.c"
#include "palameen/collision.inc.c"
#include "mesh/collision.inc.c"
#include "spike_wall/model.inc.c"
#include "spike_wall/collision.inc.c"
#include "door_hallway/collision.inc.c"
#include "door_hallway/model.inc.c"
#include "short_pole/collision.inc.c"
#include "short_pole/model.inc.c"
