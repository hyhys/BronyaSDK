#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct LittleGameAbilityAttributeModifierType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43621u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameAbilityAttributeModifierType : ::System::Int32 {
    Add = 0,
    Sub = 1,
    Mul = 2,
    Div = 3,
};
static_assert(sizeof(LittleGameAbilityAttributeModifierType) == 0x4, "LittleGameAbilityAttributeModifierType enum size mismatch");
} // namespace RPG::Client::LittleGame
