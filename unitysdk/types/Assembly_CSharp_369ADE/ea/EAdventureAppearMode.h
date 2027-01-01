#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAdventureAppearMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59356u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAdventureAppearMode : ::System::Int32 {
    FadeIn = 0,
    PlayAppear = 1,
};
static_assert(sizeof(EAdventureAppearMode) == 0x4, "EAdventureAppearMode enum size mismatch");
} // namespace RPG::GameCore
