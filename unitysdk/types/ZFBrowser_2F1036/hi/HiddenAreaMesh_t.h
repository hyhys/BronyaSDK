#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct HiddenAreaMesh_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40892u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pVertexData = 0x0u;
    static constexpr ::std::size_t kField_unTriangleCount = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HiddenAreaMesh_t_TypeDefinitionIndex = 40892u;
#pragma pack(push, 1)
struct HiddenAreaMesh_t {
    ::System::IntPtr pVertexData; // 0x0
    ::System::UInt32 unTriangleCount; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HiddenAreaMesh_t) == 0x10, "HiddenAreaMesh_t size mismatch");
static_assert(offsetof(HiddenAreaMesh_t, pVertexData) == 0x0, "HiddenAreaMesh_t.pVertexData offset mismatch");
static_assert(offsetof(HiddenAreaMesh_t, unTriangleCount) == 0x8, "HiddenAreaMesh_t.unTriangleCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
