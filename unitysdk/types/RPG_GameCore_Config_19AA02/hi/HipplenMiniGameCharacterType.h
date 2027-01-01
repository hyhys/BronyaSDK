#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenMiniGameCharacterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17572u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenMiniGameCharacterType : ::System::Int32 {
    StoryNPC = 0,
    StaticPrefab = 1,
    LocalPlayer = 2,
};
static_assert(sizeof(HipplenMiniGameCharacterType) == 0x4, "HipplenMiniGameCharacterType enum size mismatch");
} // namespace RPG::GameCore
