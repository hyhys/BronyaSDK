#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct GameItemOffer__ItemCandidate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82059u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemID = 0x0u;
    static constexpr ::std::size_t kField_Weight = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameItemOffer__ItemCandidate_TypeDefinitionIndex = 82059u;
#pragma pack(push, 1)
struct GameItemOffer__ItemCandidate {
    ::System::UInt32 ItemID; // 0x0
    ::System::Single Weight; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameItemOffer__ItemCandidate) == 0x8, "GameItemOffer__ItemCandidate size mismatch");
static_assert(offsetof(GameItemOffer__ItemCandidate, ItemID) == 0x0, "GameItemOffer__ItemCandidate.ItemID offset mismatch");
static_assert(offsetof(GameItemOffer__ItemCandidate, Weight) == 0x4, "GameItemOffer__ItemCandidate.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLingFes
