#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillUISpecialButtonType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18974u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillUISpecialButtonType : ::System::Int32 {
    None = 0,
    SilverWolf999 = 1,
    SilverWolf999Random = 2,
    MortenaxBlade = 3,
    AcheronUltra = 4,
    Custom = 5,
};
static_assert(sizeof(SkillUISpecialButtonType) == 0x4, "SkillUISpecialButtonType enum size mismatch");
} // namespace RPG::GameCore
