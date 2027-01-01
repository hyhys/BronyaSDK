#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonGamePlayContext__RewardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78779u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemID = 0x0u;
    static constexpr ::std::size_t kField_IconPath = 0x8u;
    static constexpr ::std::size_t kField_Count = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonGamePlayContext__RewardInfo_TypeDefinitionIndex = 78779u;
#pragma pack(push, 1)
struct IdleLiveDungeonGamePlayContext__RewardInfo {
    ::System::UInt32 ItemID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* IconPath; // 0x8
    ::System::UInt32 Count; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonGamePlayContext__RewardInfo) == 0x18, "IdleLiveDungeonGamePlayContext__RewardInfo size mismatch");
static_assert(offsetof(IdleLiveDungeonGamePlayContext__RewardInfo, ItemID) == 0x0, "IdleLiveDungeonGamePlayContext__RewardInfo.ItemID offset mismatch");
static_assert(offsetof(IdleLiveDungeonGamePlayContext__RewardInfo, IconPath) == 0x8, "IdleLiveDungeonGamePlayContext__RewardInfo.IconPath offset mismatch");
static_assert(offsetof(IdleLiveDungeonGamePlayContext__RewardInfo, Count) == 0x10, "IdleLiveDungeonGamePlayContext__RewardInfo.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
