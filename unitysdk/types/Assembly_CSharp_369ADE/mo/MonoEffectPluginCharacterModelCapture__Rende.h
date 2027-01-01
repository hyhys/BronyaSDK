#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharacterModelCapture__RendererNodeModify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73224u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x0u;
    static constexpr ::std::size_t kField_RenderQueueOffset = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharacterModelCapture__RendererNodeModify_TypeDefinitionIndex = 73224u;
#pragma pack(push, 1)
struct MonoEffectPluginCharacterModelCapture__RendererNodeModify {
    ::System::String* Name; // 0x0
    ::System::Int32 RenderQueueOffset; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharacterModelCapture__RendererNodeModify) == 0x10, "MonoEffectPluginCharacterModelCapture__RendererNodeModify size mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture__RendererNodeModify, Name) == 0x0, "MonoEffectPluginCharacterModelCapture__RendererNodeModify.Name offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture__RendererNodeModify, RenderQueueOffset) == 0x8, "MonoEffectPluginCharacterModelCapture__RendererNodeModify.RenderQueueOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
