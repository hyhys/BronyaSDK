#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlayerReturnJourneyItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15058u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerReturnJourneyItemType : ::System::Int32 {
    None = 0,
    Questionnaire = 1,
    Hotspot = 2,
    Invitation = 3,
};
static_assert(sizeof(PlayerReturnJourneyItemType) == 0x4, "PlayerReturnJourneyItemType enum size mismatch");
} // namespace RPG::GameCore
