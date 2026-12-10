#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Legacy Split: Fire Punch is physical")
{
    s16 receivedDamage;
    s16 reflectedDamage;

    GIVEN {
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(opponent, MOVE_FIRE_PUNCH); MOVE(player, MOVE_COUNTER); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FIRE_PUNCH, opponent);
        HP_BAR(player, captureDamage: &receivedDamage);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_COUNTER, player);
        HP_BAR(opponent, captureDamage: &reflectedDamage);
    } THEN {
        EXPECT_MUL_EQ(receivedDamage, Q_4_12(2.0), reflectedDamage);
    }
}

SINGLE_BATTLE_TEST("Legacy Split: Shadow Ball is special")
{
    s16 receivedDamage;
    s16 reflectedDamage;

    GIVEN {
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(opponent, MOVE_SHADOW_BALL); MOVE(player, MOVE_MIRROR_COAT); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_SHADOW_BALL, opponent);
        HP_BAR(player, captureDamage: &receivedDamage);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_MIRROR_COAT, player);
        HP_BAR(opponent, captureDamage: &reflectedDamage);
    } THEN {
        EXPECT_MUL_EQ(receivedDamage, Q_4_12(2.0), reflectedDamage);
    }
}
