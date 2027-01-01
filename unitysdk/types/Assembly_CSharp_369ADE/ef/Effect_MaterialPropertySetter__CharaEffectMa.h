#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_MaterialPropertySetter__CharaEffectMatBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73702u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_MaterialPropertySetter__CharaEffectMatBlockType : ::System::Int32 {
    None = 0,
    Int = 1,
    Float = 2,
    Color = 3,
    Vector = 4,
    Tex = 5,
};
static_assert(sizeof(Effect_MaterialPropertySetter__CharaEffectMatBlockType) == 0x4, "Effect_MaterialPropertySetter__CharaEffectMatBlockType enum size mismatch");
} // namespace RPG::Client
