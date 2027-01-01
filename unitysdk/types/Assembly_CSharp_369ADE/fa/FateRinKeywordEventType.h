#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinKeywordEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58313u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinKeywordEventType : ::System::Byte {
    None = 0u,
    DealPlayedHand = 1u,
    DealEndActionHand = 2u,
    AfterAnyCardPlayed = 4u,
    AfterCardEffectFinish = 8u,
    AfterAddToHand = 16u,
    AfterAddToDiscard = 32u,
    AfterAddToDeck = 64u,
    AfterAddToExile = 128u,
};
static_assert(sizeof(FateRinKeywordEventType) == 0x1, "FateRinKeywordEventType enum size mismatch");
} // namespace RPG::GameCore
