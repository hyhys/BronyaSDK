#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAdventureNavigationRootMotionHandlerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59486u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAdventureNavigationRootMotionHandlerState : ::System::Int32 {
    None = 0,
    Activate = 1,
    Finish = 2,
};
static_assert(sizeof(EAdventureNavigationRootMotionHandlerState) == 0x4, "EAdventureNavigationRootMotionHandlerState enum size mismatch");
} // namespace RPG::GameCore
