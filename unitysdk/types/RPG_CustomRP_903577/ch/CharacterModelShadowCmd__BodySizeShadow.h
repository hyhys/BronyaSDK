#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CharacterModelShadowCmd__BodySizeShadow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39193u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterModelShadowCmd__BodySizeShadow : ::System::Int32 {
    Other = 0,
    Kid = 7,
};
static_assert(sizeof(CharacterModelShadowCmd__BodySizeShadow) == 0x4, "CharacterModelShadowCmd__BodySizeShadow enum size mismatch");
} // namespace RPG::CustomRP
