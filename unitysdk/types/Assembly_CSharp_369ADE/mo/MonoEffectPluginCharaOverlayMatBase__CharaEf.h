#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaOverlayMatBase__CharaEffectRenderEffectMaterialItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73120u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RenderName = 0x0u;
    static constexpr ::std::size_t kField_Materials = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaOverlayMatBase__CharaEffectRenderEffectMaterialItem_TypeDefinitionIndex = 73120u;
#pragma pack(push, 1)
struct MonoEffectPluginCharaOverlayMatBase__CharaEffectRenderEffectMaterialItem {
    ::System::String* RenderName; // 0x0
    ::Il2CppArray<::UnityEngine::Material*>* Materials; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaOverlayMatBase__CharaEffectRenderEffectMaterialItem) == 0x10, "MonoEffectPluginCharaOverlayMatBase__CharaEffectRenderEffectMaterialItem size mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase__CharaEffectRenderEffectMaterialItem, RenderName) == 0x0, "MonoEffectPluginCharaOverlayMatBase__CharaEffectRenderEffectMaterialItem.RenderName offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase__CharaEffectRenderEffectMaterialItem, Materials) == 0x8, "MonoEffectPluginCharaOverlayMatBase__CharaEffectRenderEffectMaterialItem.Materials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
