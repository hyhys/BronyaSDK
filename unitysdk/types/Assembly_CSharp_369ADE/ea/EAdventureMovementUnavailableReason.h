#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAdventureMovementUnavailableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59454u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAdventureMovementUnavailableReason : ::System::Int32 {
    Default = 0,
    UnloadScene = 1,
};
static_assert(sizeof(EAdventureMovementUnavailableReason) == 0x4, "EAdventureMovementUnavailableReason enum size mismatch");
} // namespace RPG::GameCore
