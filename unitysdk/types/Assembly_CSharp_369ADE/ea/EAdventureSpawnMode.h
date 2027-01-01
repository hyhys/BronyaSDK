#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAdventureSpawnMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58190u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAdventureSpawnMode : ::System::Int32 {
    FadeIn = 0,
    PlayAppear = 1,
};
static_assert(sizeof(EAdventureSpawnMode) == 0x4, "EAdventureSpawnMode enum size mismatch");
} // namespace RPG::GameCore
