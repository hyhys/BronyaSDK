#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HPDetailParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25808u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HPDetailParamType : ::System::Int32 {
    MaxHP = 0,
    CurrentHP = 1,
    LoseHP = 2,
    BaseHP = 3,
    HPRatio = 4,
    LoseHPRatio = 5,
    MaxHPMulRatio = 6,
    CurrentHPMulRatio = 7,
    BaseHPMulRatio = 8,
};
static_assert(sizeof(HPDetailParamType) == 0x4, "HPDetailParamType enum size mismatch");
} // namespace RPG::GameCore
