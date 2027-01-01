#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct HmdVector3d_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40857u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_v0 = 0x0u;
    static constexpr ::std::size_t kField_v1 = 0x8u;
    static constexpr ::std::size_t kField_v2 = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HmdVector3d_t_TypeDefinitionIndex = 40857u;
#pragma pack(push, 1)
struct HmdVector3d_t {
    ::System::Double v0; // 0x0
    ::System::Double v1; // 0x8
    ::System::Double v2; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HmdVector3d_t) == 0x18, "HmdVector3d_t size mismatch");
static_assert(offsetof(HmdVector3d_t, v0) == 0x0, "HmdVector3d_t.v0 offset mismatch");
static_assert(offsetof(HmdVector3d_t, v1) == 0x8, "HmdVector3d_t.v1 offset mismatch");
static_assert(offsetof(HmdVector3d_t, v2) == 0x10, "HmdVector3d_t.v2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
