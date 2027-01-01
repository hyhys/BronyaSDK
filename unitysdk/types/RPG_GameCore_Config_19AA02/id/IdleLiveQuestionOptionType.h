#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveQuestionOptionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12246u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveQuestionOptionType : ::System::Int32 {
    None = 0,
    ShowSpEquipInventory = 1,
    ShowRecommendTeam = 2,
    ShowMessage = 3,
    ChangeLiveRoomIcon = 4,
};
static_assert(sizeof(IdleLiveQuestionOptionType) == 0x4, "IdleLiveQuestionOptionType enum size mismatch");
} // namespace RPG::GameCore
