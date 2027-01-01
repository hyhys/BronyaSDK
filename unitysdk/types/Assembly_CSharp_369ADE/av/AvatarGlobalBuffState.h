#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::AvatarSystem {
namespace offsets {
struct AvatarGlobalBuffState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54177u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarGlobalBuffState : ::System::Int32 {
    Enabled = 0,
    Disabled = 1,
};
static_assert(sizeof(AvatarGlobalBuffState) == 0x4, "AvatarGlobalBuffState enum size mismatch");
} // namespace RPG::AvatarSystem
