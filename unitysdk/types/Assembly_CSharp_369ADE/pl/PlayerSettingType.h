#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlayerSettingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69825u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerSettingType : ::System::Int32 {
    None = 0,
    AutoBattleUltimateMode = 1,
    KeepAutoBattleSpeed = 2,
    ShowBattleActionValue = 3,
    EyeProtectionMode = 4,
    EnableAutouseMpitem = 5,
    BottomHintKeyboard = 6,
    BottomHintController = 7,
    PamDefaultSkinInStory = 8,
    ShowOutfitInPerformance = 9,
};
static_assert(sizeof(PlayerSettingType) == 0x4, "PlayerSettingType enum size mismatch");
} // namespace RPG::Client
