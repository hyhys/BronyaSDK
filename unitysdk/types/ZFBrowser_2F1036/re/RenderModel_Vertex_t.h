#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdVector3_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct RenderModel_Vertex_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40907u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vPosition = 0x0u;
    static constexpr ::std::size_t kField_vNormal = 0xCu;
    static constexpr ::std::size_t kField_rfTextureCoord0 = 0x18u;
    static constexpr ::std::size_t kField_rfTextureCoord1 = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderModel_Vertex_t_TypeDefinitionIndex = 40907u;
#pragma pack(push, 1)
struct RenderModel_Vertex_t {
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector3_t vPosition; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector3_t vNormal; // 0xC
    ::System::Single rfTextureCoord0; // 0x18
    ::System::Single rfTextureCoord1; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderModel_Vertex_t) == 0x20, "RenderModel_Vertex_t size mismatch");
static_assert(offsetof(RenderModel_Vertex_t, vPosition) == 0x0, "RenderModel_Vertex_t.vPosition offset mismatch");
static_assert(offsetof(RenderModel_Vertex_t, vNormal) == 0xC, "RenderModel_Vertex_t.vNormal offset mismatch");
static_assert(offsetof(RenderModel_Vertex_t, rfTextureCoord0) == 0x18, "RenderModel_Vertex_t.rfTextureCoord0 offset mismatch");
static_assert(offsetof(RenderModel_Vertex_t, rfTextureCoord1) == 0x1C, "RenderModel_Vertex_t.rfTextureCoord1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
