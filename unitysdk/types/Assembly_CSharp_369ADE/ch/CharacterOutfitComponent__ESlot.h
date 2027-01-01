#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterOutfitComponent__ESlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59570u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterOutfitComponent__ESlot : ::System::UInt64 {
    None = 0ULL,
    HeadDecor = 2048ULL,
    Other = 18446744073709549567ULL,
    All = 18446744073709551615ULL,
};
static_assert(sizeof(CharacterOutfitComponent__ESlot) == 0x8, "CharacterOutfitComponent__ESlot enum size mismatch");
} // namespace RPG::GameCore
