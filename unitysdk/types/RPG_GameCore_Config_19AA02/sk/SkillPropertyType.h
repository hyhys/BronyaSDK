#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10715u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillPropertyType : ::System::Int32 {
    Unknown = 0,
    SPAdd = 1,
    SPBase = 2,
    SPNeed = 3,
    SPMultipleRatio = 4,
    BPNeed = 5,
    BPAdd = 6,
    DelayRatio = 7,
    SkillIndex = 8,
    Count = 9,
};
static_assert(sizeof(SkillPropertyType) == 0x4, "SkillPropertyType enum size mismatch");
} // namespace RPG::GameCore
