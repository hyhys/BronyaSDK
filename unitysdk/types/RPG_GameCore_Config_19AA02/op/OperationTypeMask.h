#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct OperationTypeMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10832u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OperationTypeMask : ::System::UInt16 {
    None = 0u,
    Mask_Full = 65535u,
    Mask_NormalOp = 1u,
    Mask_SetAutoBattle = 2u,
    Mask_QuitBattle = 4u,
    Mask_InsertUltraSkill = 8u,
    Mask_SetComplexSkillAIConsiderUltra = 16u,
    Mask_GM = 32u,
    Mask_EvolveBuild = 64u,
    Mask_Fate = 128u,
    Mask_LevelGraph = 256u,
    Mask_CustomUIOperate = 512u,
    Mask_UIOperate = 798u,
    Mask_AutoCallNoGM = 65311u,
    Mask_AutoCall = 65343u,
    Mask_ExternalCall = 192u,
};
static_assert(sizeof(OperationTypeMask) == 0x2, "OperationTypeMask enum size mismatch");
} // namespace RPG::GameCore
