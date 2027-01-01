#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillInputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10761u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillInputType : ::System::Int32 {
    None = 0,
    ButtonPress = 1,
    ButtonRelease = 2,
    ButtonClick = 4,
};
static_assert(sizeof(SkillInputType) == 0x4, "SkillInputType enum size mismatch");
} // namespace RPG::GameCore
