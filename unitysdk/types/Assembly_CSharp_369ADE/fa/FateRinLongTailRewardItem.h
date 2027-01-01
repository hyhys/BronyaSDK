#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client::FateRin::Reward {
namespace offsets {
struct FateRinLongTailRewardItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85440u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FightID = 0x0u;
    static constexpr ::std::size_t kField_QuestList = 0x8u;
    static constexpr ::std::size_t kField_Title = 0x10u;
    static constexpr ::std::size_t kField_ClaimedCount = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinLongTailRewardItem_TypeDefinitionIndex = 85440u;
#pragma pack(push, 1)
struct FateRinLongTailRewardItem {
    ::System::UInt32 FightID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppObject* QuestList; // 0x8
    ::RPG::Client::TextID Title; // 0x10
    ::System::UInt32 ClaimedCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinLongTailRewardItem) == 0x28, "FateRinLongTailRewardItem size mismatch");
static_assert(offsetof(FateRinLongTailRewardItem, FightID) == 0x0, "FateRinLongTailRewardItem.FightID offset mismatch");
static_assert(offsetof(FateRinLongTailRewardItem, QuestList) == 0x8, "FateRinLongTailRewardItem.QuestList offset mismatch");
static_assert(offsetof(FateRinLongTailRewardItem, Title) == 0x10, "FateRinLongTailRewardItem.Title offset mismatch");
static_assert(offsetof(FateRinLongTailRewardItem, ClaimedCount) == 0x20, "FateRinLongTailRewardItem.ClaimedCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Reward
