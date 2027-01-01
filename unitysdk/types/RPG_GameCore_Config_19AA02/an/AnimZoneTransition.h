#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AnimZoneTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16881u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimZoneTransition : ::System::Int32 {
    Both = 0,
    Current = 1,
    Next = 2,
};
static_assert(sizeof(AnimZoneTransition) == 0x4, "AnimZoneTransition enum size mismatch");
} // namespace RPG::GameCore
