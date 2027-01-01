#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ReplaceMaterialsBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73157u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RendererName = 0x0u;
    static constexpr ::std::size_t kField_Materials = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReplaceMaterialsBlock_TypeDefinitionIndex = 73157u;
#pragma pack(push, 1)
struct ReplaceMaterialsBlock {
    ::System::String* RendererName; // 0x0
    ::Il2CppArray<::UnityEngine::Material*>* Materials; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReplaceMaterialsBlock) == 0x10, "ReplaceMaterialsBlock size mismatch");
static_assert(offsetof(ReplaceMaterialsBlock, RendererName) == 0x0, "ReplaceMaterialsBlock.RendererName offset mismatch");
static_assert(offsetof(ReplaceMaterialsBlock, Materials) == 0x8, "ReplaceMaterialsBlock.Materials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
