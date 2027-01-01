#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TutorialNotifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25967u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialNotifyType : ::System::Int32 {
    None = 0,
    TutorialCleanUI = 1,
    MoveScrollView = 2,
    NodeRename = 3,
    LockController = 4,
    LockAvatar = 5,
    SelectAvatarByEidolon = 6,
    SelectAvatarByLevel = 7,
    SelectAvatarByPromotion = 8,
    ShowRoleTrialDesc = 9,
    BlockClick = 10,
    ToNextZoom = 11,
    ToPreZoom = 12,
    PauseBattleToastWhenGamePause = 13,
    ShowNode = 14,
    HideNode = 15,
};
static_assert(sizeof(TutorialNotifyType) == 0x4, "TutorialNotifyType enum size mismatch");
} // namespace RPG::GameCore
