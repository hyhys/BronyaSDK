#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtSkillState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18456u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtSkillState : ::System::Int32 {
    Invalid = 0,
    Ready = 1,
    Pending = 2,
    Using = 3,
    Finish = 4,
    Abort = 5,
    CD = 6,
    m_Count = 7,
};
static_assert(sizeof(RtSkillState) == 0x4, "RtSkillState enum size mismatch");
} // namespace RPG::GameCore
