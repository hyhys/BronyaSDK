#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicMountType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10918u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMagicMountType : ::System::Int32 {
    None = 0,
    Passive = 3,
    Active = 4,
    Attach = 5,
};
static_assert(sizeof(RogueMagicMountType) == 0x4, "RogueMagicMountType enum size mismatch");
} // namespace RPG::GameCore
