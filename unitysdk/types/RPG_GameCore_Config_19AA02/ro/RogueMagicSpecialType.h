#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicSpecialType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10926u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMagicSpecialType : ::System::Int32 {
    None = 0,
    Manage = 1,
};
static_assert(sizeof(RogueMagicSpecialType) == 0x4, "RogueMagicSpecialType enum size mismatch");
} // namespace RPG::GameCore
