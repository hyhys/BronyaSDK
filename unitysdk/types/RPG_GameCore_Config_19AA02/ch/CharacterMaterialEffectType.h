#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterMaterialEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18997u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterMaterialEffectType : ::System::Int32 {
    None = 0,
    Frozen = 1,
};
static_assert(sizeof(CharacterMaterialEffectType) == 0x4, "CharacterMaterialEffectType enum size mismatch");
} // namespace RPG::GameCore
