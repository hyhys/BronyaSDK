#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillUseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10760u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillUseType : ::System::Int32 {
    Unknow = 0,
    UIButtonClick = 1,
    SelectEntity = 2,
    Passive = 3,
    UIButtonPress = 4,
    AutoUse = 5,
};
static_assert(sizeof(SkillUseType) == 0x4, "SkillUseType enum size mismatch");
} // namespace RPG::GameCore
