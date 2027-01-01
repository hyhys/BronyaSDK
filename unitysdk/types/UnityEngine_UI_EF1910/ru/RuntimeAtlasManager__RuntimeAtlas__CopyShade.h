#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager__RuntimeAtlas__CopyShader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6844u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shader1 = 0x0u;
    static constexpr ::std::size_t kField_shader2 = 0x8u;
    static constexpr ::std::size_t kField_pingpong = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAtlasManager__RuntimeAtlas__CopyShader_TypeDefinitionIndex = 6844u;
#pragma pack(push, 1)
struct RuntimeAtlasManager__RuntimeAtlas__CopyShader {
    ::UnityEngine::ComputeShader* shader1; // 0x0
    ::UnityEngine::ComputeShader* shader2; // 0x8
    ::System::Boolean pingpong; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAtlasManager__RuntimeAtlas__CopyShader) == 0x18, "RuntimeAtlasManager__RuntimeAtlas__CopyShader size mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__CopyShader, shader1) == 0x0, "RuntimeAtlasManager__RuntimeAtlas__CopyShader.shader1 offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__CopyShader, shader2) == 0x8, "RuntimeAtlasManager__RuntimeAtlas__CopyShader.shader2 offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__CopyShader, pingpong) == 0x10, "RuntimeAtlasManager__RuntimeAtlas__CopyShader.pingpong offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
