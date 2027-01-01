#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvancedFollowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25733u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvancedFollowType : ::System::Int32 {
    Pet = 0,
    Character = 1,
    PacMan = 2,
};
static_assert(sizeof(AdvancedFollowType) == 0x4, "AdvancedFollowType enum size mismatch");
} // namespace RPG::GameCore
