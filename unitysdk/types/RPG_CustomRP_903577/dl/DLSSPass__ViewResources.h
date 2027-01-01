#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct DLSSPass__ViewResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39144u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_source = 0x0u;
    static constexpr ::std::size_t kField_output = 0x8u;
    static constexpr ::std::size_t kField_depth = 0x10u;
    static constexpr ::std::size_t kField_motionVectors = 0x18u;
    static constexpr ::std::size_t kField_biasColorMask = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSPass__ViewResources_TypeDefinitionIndex = 39144u;
#pragma pack(push, 1)
struct DLSSPass__ViewResources {
    ::UnityEngine::Texture* source; // 0x0
    ::UnityEngine::Texture* output; // 0x8
    ::UnityEngine::Texture* depth; // 0x10
    ::UnityEngine::Texture* motionVectors; // 0x18
    ::UnityEngine::Texture* biasColorMask; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSPass__ViewResources) == 0x28, "DLSSPass__ViewResources size mismatch");
static_assert(offsetof(DLSSPass__ViewResources, source) == 0x0, "DLSSPass__ViewResources.source offset mismatch");
static_assert(offsetof(DLSSPass__ViewResources, output) == 0x8, "DLSSPass__ViewResources.output offset mismatch");
static_assert(offsetof(DLSSPass__ViewResources, depth) == 0x10, "DLSSPass__ViewResources.depth offset mismatch");
static_assert(offsetof(DLSSPass__ViewResources, motionVectors) == 0x18, "DLSSPass__ViewResources.motionVectors offset mismatch");
static_assert(offsetof(DLSSPass__ViewResources, biasColorMask) == 0x20, "DLSSPass__ViewResources.biasColorMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
