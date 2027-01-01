#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropStencil__CharacterShader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73155u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectPluginCharaPropStencil__CharacterShader : ::System::Int32 {
    CharacterBase = 1,
    CharacterHair = 2,
    CharacterFace = 4,
    CharacterEyeShadow = 8,
    CharacterSpecialWeapon = 16,
    CharacterStencilClear = 32,
};
static_assert(sizeof(MonoEffectPluginCharaPropStencil__CharacterShader) == 0x4, "MonoEffectPluginCharaPropStencil__CharacterShader enum size mismatch");
} // namespace RPG::Client
