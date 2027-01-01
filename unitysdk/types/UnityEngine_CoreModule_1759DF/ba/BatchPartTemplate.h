#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct BatchPartTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4789u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skinmesh = 0x0u;
    static constexpr ::std::size_t kField_material = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchPartTemplate_TypeDefinitionIndex = 4789u;
#pragma pack(push, 1)
struct BatchPartTemplate {
    ::UnityEngine::Mesh* skinmesh; // 0x0
    ::UnityEngine::Material* material; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchPartTemplate) == 0x10, "BatchPartTemplate size mismatch");
static_assert(offsetof(BatchPartTemplate, skinmesh) == 0x0, "BatchPartTemplate.skinmesh offset mismatch");
static_assert(offsetof(BatchPartTemplate, material) == 0x8, "BatchPartTemplate.material offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
