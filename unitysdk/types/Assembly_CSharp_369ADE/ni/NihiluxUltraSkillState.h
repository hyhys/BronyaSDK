#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct NihiluxUltraSkillState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75164u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NihiluxUltraSkillState : ::System::Int32 {
    None = 0,
    Charging = 1,
    Full = 2,
    Active = 3,
};
static_assert(sizeof(NihiluxUltraSkillState) == 0x4, "NihiluxUltraSkillState enum size mismatch");
} // namespace RPG::Client
