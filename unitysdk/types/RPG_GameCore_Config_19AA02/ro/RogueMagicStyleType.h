#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicStyleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10923u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMagicStyleType : ::System::Int32 {
    None = 0,
    Ultimate = 1,
    Follow = 2,
    Dot = 3,
    Break = 4,
    Common = 5,
};
static_assert(sizeof(RogueMagicStyleType) == 0x4, "RogueMagicStyleType enum size mismatch");
} // namespace RPG::GameCore
