#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CyreneUltraSkillState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75154u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CyreneUltraSkillState : ::System::Int32 {
    None = 0,
    Normal = 1,
    InnerMax = 2,
    OutterMax = 3,
    Active = 4,
};
static_assert(sizeof(CyreneUltraSkillState) == 0x4, "CyreneUltraSkillState enum size mismatch");
} // namespace RPG::Client
