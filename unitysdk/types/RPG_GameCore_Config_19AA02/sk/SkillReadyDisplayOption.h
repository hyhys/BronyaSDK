#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillReadyDisplayOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18971u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillReadyDisplayOption : ::System::UInt16 {
    None = 0u,
    ShowOutline = 1u,
    ShowCrossHair = 2u,
    All = 65535u,
};
static_assert(sizeof(SkillReadyDisplayOption) == 0x2, "SkillReadyDisplayOption enum size mismatch");
} // namespace RPG::GameCore
