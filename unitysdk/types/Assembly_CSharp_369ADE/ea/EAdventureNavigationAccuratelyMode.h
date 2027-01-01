#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAdventureNavigationAccuratelyMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59485u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAdventureNavigationAccuratelyMode : ::System::Int32 {
    None = 0,
    LocationOnly = 1,
    LocationAndRotation = 2,
};
static_assert(sizeof(EAdventureNavigationAccuratelyMode) == 0x4, "EAdventureNavigationAccuratelyMode enum size mismatch");
} // namespace RPG::GameCore
