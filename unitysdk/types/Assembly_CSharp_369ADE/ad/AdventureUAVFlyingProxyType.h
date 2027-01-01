#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureUAVFlyingProxyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59466u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureUAVFlyingProxyType : ::System::Int32 {
    Drone = 0,
    Mascot = 1,
};
static_assert(sizeof(AdventureUAVFlyingProxyType) == 0x4, "AdventureUAVFlyingProxyType enum size mismatch");
} // namespace RPG::GameCore
