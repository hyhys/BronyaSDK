#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterCampType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13132u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterCampType : ::System::Int32 {
    Avatar = 0,
    Monster = 1,
};
static_assert(sizeof(CharacterCampType) == 0x4, "CharacterCampType enum size mismatch");
} // namespace RPG::GameCore
