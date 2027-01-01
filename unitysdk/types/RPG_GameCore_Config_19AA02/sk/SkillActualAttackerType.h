#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillActualAttackerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18978u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillActualAttackerType : ::System::Int32 {
    Self = 0,
    Servant = 1,
    None = 2,
};
static_assert(sizeof(SkillActualAttackerType) == 0x4, "SkillActualAttackerType enum size mismatch");
} // namespace RPG::GameCore
