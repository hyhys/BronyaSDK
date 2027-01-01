#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaEffectBase__CharaEffectRenderMaterialIndexItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73112u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RenderName = 0x0u;
    static constexpr ::std::size_t kField_MaterialIndexs = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaEffectBase__CharaEffectRenderMaterialIndexItem_TypeDefinitionIndex = 73112u;
#pragma pack(push, 1)
struct MonoEffectPluginCharaEffectBase__CharaEffectRenderMaterialIndexItem {
    ::System::String* RenderName; // 0x0
    ::Il2CppArray<::System::UInt32>* MaterialIndexs; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaEffectBase__CharaEffectRenderMaterialIndexItem) == 0x10, "MonoEffectPluginCharaEffectBase__CharaEffectRenderMaterialIndexItem size mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__CharaEffectRenderMaterialIndexItem, RenderName) == 0x0, "MonoEffectPluginCharaEffectBase__CharaEffectRenderMaterialIndexItem.RenderName offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__CharaEffectRenderMaterialIndexItem, MaterialIndexs) == 0x8, "MonoEffectPluginCharaEffectBase__CharaEffectRenderMaterialIndexItem.MaterialIndexs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
