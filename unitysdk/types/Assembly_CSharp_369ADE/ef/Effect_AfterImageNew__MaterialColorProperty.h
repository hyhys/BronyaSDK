#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_AfterImageNew__MaterialColorProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73611u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_gradient = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_AfterImageNew__MaterialColorProperty_TypeDefinitionIndex = 73611u;
#pragma pack(push, 1)
struct Effect_AfterImageNew__MaterialColorProperty {
    ::System::String* name; // 0x0
    ::UnityEngine::Gradient* gradient; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_AfterImageNew__MaterialColorProperty) == 0x10, "Effect_AfterImageNew__MaterialColorProperty size mismatch");
static_assert(offsetof(Effect_AfterImageNew__MaterialColorProperty, name) == 0x0, "Effect_AfterImageNew__MaterialColorProperty.name offset mismatch");
static_assert(offsetof(Effect_AfterImageNew__MaterialColorProperty, gradient) == 0x8, "Effect_AfterImageNew__MaterialColorProperty.gradient offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
