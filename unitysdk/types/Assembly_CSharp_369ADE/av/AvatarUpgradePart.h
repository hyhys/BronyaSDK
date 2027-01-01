#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AvatarUpgradePart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65462u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarUpgradePart : ::System::Int32 {
    Level = 1,
    Promotion = 2,
    LightCone = 4,
    RelicSet2 = 8,
    RelicSet4 = 16,
    Relic = 24,
    TraceTree = 32,
    Eidolon = 64,
    All = 127,
};
static_assert(sizeof(AvatarUpgradePart) == 0x4, "AvatarUpgradePart enum size mismatch");
} // namespace RPG::Client
