#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct HmdVector3_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40855u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_v0 = 0x0u;
    static constexpr ::std::size_t kField_v1 = 0x4u;
    static constexpr ::std::size_t kField_v2 = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HmdVector3_t_TypeDefinitionIndex = 40855u;
#pragma pack(push, 1)
struct HmdVector3_t {
    ::System::Single v0; // 0x0
    ::System::Single v1; // 0x4
    ::System::Single v2; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HmdVector3_t) == 0xC, "HmdVector3_t size mismatch");
static_assert(offsetof(HmdVector3_t, v0) == 0x0, "HmdVector3_t.v0 offset mismatch");
static_assert(offsetof(HmdVector3_t, v1) == 0x4, "HmdVector3_t.v1 offset mismatch");
static_assert(offsetof(HmdVector3_t, v2) == 0x8, "HmdVector3_t.v2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
