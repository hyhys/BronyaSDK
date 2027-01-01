#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterSomatoWidthType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25914u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterSomatoWidthType : ::System::Int32 {
    Normal = 0,
    Thin = 1,
    Fat = 2,
};
static_assert(sizeof(CharacterSomatoWidthType) == 0x4, "CharacterSomatoWidthType enum size mismatch");
} // namespace RPG::GameCore
