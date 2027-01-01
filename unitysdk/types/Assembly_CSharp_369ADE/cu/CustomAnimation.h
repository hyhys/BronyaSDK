#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Tween {
namespace offsets {
struct CustomAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76834u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_curve = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomAnimation_TypeDefinitionIndex = 76834u;
#pragma pack(push, 1)
struct CustomAnimation {
    ::System::String* name; // 0x0
    ::UnityEngine::AnimationCurve* curve; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomAnimation) == 0x10, "CustomAnimation size mismatch");
static_assert(offsetof(CustomAnimation, name) == 0x0, "CustomAnimation.name offset mismatch");
static_assert(offsetof(CustomAnimation, curve) == 0x8, "CustomAnimation.curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Tween
