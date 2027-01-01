#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct RenderModel_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40910u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rVertexData = 0x0u;
    static constexpr ::std::size_t kField_unVertexCount = 0x8u;
    static constexpr ::std::size_t kField_rIndexData = 0x10u;
    static constexpr ::std::size_t kField_unTriangleCount = 0x18u;
    static constexpr ::std::size_t kField_diffuseTextureId = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderModel_t_TypeDefinitionIndex = 40910u;
#pragma pack(push, 1)
struct RenderModel_t {
    ::System::IntPtr rVertexData; // 0x0
    ::System::UInt32 unVertexCount; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::IntPtr rIndexData; // 0x10
    ::System::UInt32 unTriangleCount; // 0x18
    ::System::Int32 diffuseTextureId; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderModel_t) == 0x20, "RenderModel_t size mismatch");
static_assert(offsetof(RenderModel_t, rVertexData) == 0x0, "RenderModel_t.rVertexData offset mismatch");
static_assert(offsetof(RenderModel_t, unVertexCount) == 0x8, "RenderModel_t.unVertexCount offset mismatch");
static_assert(offsetof(RenderModel_t, rIndexData) == 0x10, "RenderModel_t.rIndexData offset mismatch");
static_assert(offsetof(RenderModel_t, unTriangleCount) == 0x18, "RenderModel_t.unTriangleCount offset mismatch");
static_assert(offsetof(RenderModel_t, diffuseTextureId) == 0x1C, "RenderModel_t.diffuseTextureId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
