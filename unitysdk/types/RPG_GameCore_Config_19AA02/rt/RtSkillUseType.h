#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtSkillUseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18454u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtSkillUseType : ::System::Int32 {
    Passive = 1,
    SelectEntity = 2,
};
static_assert(sizeof(RtSkillUseType) == 0x4, "RtSkillUseType enum size mismatch");
} // namespace RPG::GameCore
