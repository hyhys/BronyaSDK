#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ShortCutWheelGotoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10811u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShortCutWheelGotoType : ::System::Int32 {
    Unknown = 0,
    Message = 1,
    TeamBuff = 2,
    RogueBuff = 3,
    Tutorial = 4,
    FriendChat = 5,
    SpiritAtlas = 6,
    SpiritTeamEdit = 7,
    SpiritDetail = 8,
    RogueDLCBuff = 9,
    RogueDLCDimension = 10,
    StoryLine = 11,
    RogueMagicInventory = 13,
    RogueTournBuildRef = 14,
    Shop = 15,
    Map = 16,
    FateSupportPreview = 17,
    FiveDimSkillDetail = 18,
    RogueTournGodMode = 19,
    OnlinePlayRoomManagement = 4200,
    CakeCatchAtlas = 4201,
    PlayerReturn = 4700,
    ActivityBangbooPreview = 4800,
};
static_assert(sizeof(ShortCutWheelGotoType) == 0x4, "ShortCutWheelGotoType enum size mismatch");
} // namespace RPG::GameCore
