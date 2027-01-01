#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ControlSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25889u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ControlSkillType : ::System::Int32 {
    ControlSkill01 = 0,
    ControlSkill02 = 1,
    ControlSkill03 = 2,
    ControlSkill04 = 3,
    ControlSkill05 = 4,
    ControlSkill11 = 5,
    ControlSkill21 = 6,
    m_Count = 7,
};
static_assert(sizeof(ControlSkillType) == 0x4, "ControlSkillType enum size mismatch");
} // namespace RPG::GameCore
