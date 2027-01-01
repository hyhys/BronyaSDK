#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StageMonsterInvasionParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58520u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageMonsterInvasionParamType : ::System::Int32 {
    KillThresh = 0,
    MaxHPRatio = 1,
    NormalDamageConvertRatio = 2,
    ElationDamageConvertRatio = 3,
    MaxHPRatioForMultHP = 4,
};
static_assert(sizeof(StageMonsterInvasionParamType) == 0x4, "StageMonsterInvasionParamType enum size mismatch");
} // namespace RPG::GameCore
