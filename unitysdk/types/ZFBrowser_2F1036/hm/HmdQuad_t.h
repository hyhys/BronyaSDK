#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdVector3_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct HmdQuad_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40861u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vCorners0 = 0x0u;
    static constexpr ::std::size_t kField_vCorners1 = 0xCu;
    static constexpr ::std::size_t kField_vCorners2 = 0x18u;
    static constexpr ::std::size_t kField_vCorners3 = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HmdQuad_t_TypeDefinitionIndex = 40861u;
#pragma pack(push, 1)
struct HmdQuad_t {
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector3_t vCorners0; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector3_t vCorners1; // 0xC
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector3_t vCorners2; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector3_t vCorners3; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HmdQuad_t) == 0x30, "HmdQuad_t size mismatch");
static_assert(offsetof(HmdQuad_t, vCorners0) == 0x0, "HmdQuad_t.vCorners0 offset mismatch");
static_assert(offsetof(HmdQuad_t, vCorners1) == 0xC, "HmdQuad_t.vCorners1 offset mismatch");
static_assert(offsetof(HmdQuad_t, vCorners2) == 0x18, "HmdQuad_t.vCorners2 offset mismatch");
static_assert(offsetof(HmdQuad_t, vCorners3) == 0x24, "HmdQuad_t.vCorners3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
