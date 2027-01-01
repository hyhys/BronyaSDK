#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59821u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetingMode : ::System::Int32 {
    MonsterTargetPlayer = 0,
    MonsterTempter = 1,
};
static_assert(sizeof(TargetingMode) == 0x4, "TargetingMode enum size mismatch");
} // namespace RPG::GameCore
