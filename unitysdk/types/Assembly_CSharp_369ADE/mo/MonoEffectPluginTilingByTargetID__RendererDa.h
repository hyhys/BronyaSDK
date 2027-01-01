#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginTilingByTargetID__RendererData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73303u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderer = 0x0u;
    static constexpr ::std::size_t kField_PropertyName = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginTilingByTargetID__RendererData_TypeDefinitionIndex = 73303u;
#pragma pack(push, 1)
struct MonoEffectPluginTilingByTargetID__RendererData {
    ::UnityEngine::Renderer* Renderer; // 0x0
    ::System::String* PropertyName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginTilingByTargetID__RendererData) == 0x10, "MonoEffectPluginTilingByTargetID__RendererData size mismatch");
static_assert(offsetof(MonoEffectPluginTilingByTargetID__RendererData, Renderer) == 0x0, "MonoEffectPluginTilingByTargetID__RendererData.Renderer offset mismatch");
static_assert(offsetof(MonoEffectPluginTilingByTargetID__RendererData, PropertyName) == 0x8, "MonoEffectPluginTilingByTargetID__RendererData.PropertyName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
