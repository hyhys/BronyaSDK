#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17274u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingTag : ::System::UInt16 {
    None = 0u,
    Bangboo = 1u,
    Chenling = 2u,
    Obstructive = 4u,
    Invulnerable = 8u,
    Support = 16u,
    Placeholder = 32u,
    Relocatable = 64u,
    ControlImmune = 128u,
    IgnoreWater = 256u,
    Unhealable = 512u,
    Boss = 1024u,
    Interactable = 2048u,
    InheritIdentity = 4096u,
    BossKiller = 8192u,
    DeathAudioDisabled = 16384u,
};
static_assert(sizeof(BangbooVsChenlingTag) == 0x2, "BangbooVsChenlingTag enum size mismatch");
} // namespace RPG::GameCore
