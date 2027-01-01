#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PreloadStateTransitionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16947u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PreloadStateTransitionType : ::System::Int32 {
    SkillStart = 0,
    SkillEnd = 1,
};
static_assert(sizeof(PreloadStateTransitionType) == 0x4, "PreloadStateTransitionType enum size mismatch");
} // namespace RPG::GameCore
