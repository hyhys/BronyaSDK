#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesBtnUnlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12694u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesBtnUnlockType : ::System::Int32 {
    None = 0,
    BtnQuestPanel = 1,
    BtnManage = 2,
    BtnGachaEntrance = 3,
    BtnAvatarEntrance = 4,
    BtnAlbumEntrance = 5,
    BtnGachaTabAlbum = 6,
    BtnSkillEntrance = 7,
    LinkAvatar = 8,
    BtnSwitchAvatar = 9,
    BtnAchievementEntrance = 10,
};
static_assert(sizeof(PlanetFesBtnUnlockType) == 0x4, "PlanetFesBtnUnlockType enum size mismatch");
} // namespace RPG::GameCore
