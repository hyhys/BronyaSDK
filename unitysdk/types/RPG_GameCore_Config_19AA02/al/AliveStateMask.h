#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AliveStateMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10804u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AliveStateMask : ::System::UInt16 {
    NoOne = 0u,
    Anyone = 65535u,
    Bit_Alive = 1u,
    Bit_Limbo = 2u,
    Bit_LimboRevivable = 4u,
    Bit_Deathrattle = 8u,
    Bit_Dying = 16u,
    Bit_Died = 32u,
    Bit_WillBeDestroy = 64u,
    Bit_Destroyed = 128u,
    Bit_OnStage = 256u,
    Bit_UnStage = 512u,
    Mask_AliveOnly = 1u,
    Mask_LimboOnly = 14u,
    Mask_DiedButNotDispose = 48u,
    Mask_AliveOrLimbo = 15u,
    Mask_AliveOrRevivable = 5u,
    Mask_LimboOrDead = 62u,
    Mask_NotDestroyed = 63u,
    Mask_AliveStateCheck = 255u,
    Mask_StageCheck = 768u,
};
static_assert(sizeof(AliveStateMask) == 0x2, "AliveStateMask enum size mismatch");
} // namespace RPG::GameCore
