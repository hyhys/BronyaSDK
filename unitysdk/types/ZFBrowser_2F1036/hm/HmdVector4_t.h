#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct HmdVector4_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40856u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_v0 = 0x0u;
    static constexpr ::std::size_t kField_v1 = 0x4u;
    static constexpr ::std::size_t kField_v2 = 0x8u;
    static constexpr ::std::size_t kField_v3 = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HmdVector4_t_TypeDefinitionIndex = 40856u;
#pragma pack(push, 1)
struct HmdVector4_t {
    ::System::Single v0; // 0x0
    ::System::Single v1; // 0x4
    ::System::Single v2; // 0x8
    ::System::Single v3; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HmdVector4_t) == 0x10, "HmdVector4_t size mismatch");
static_assert(offsetof(HmdVector4_t, v0) == 0x0, "HmdVector4_t.v0 offset mismatch");
static_assert(offsetof(HmdVector4_t, v1) == 0x4, "HmdVector4_t.v1 offset mismatch");
static_assert(offsetof(HmdVector4_t, v2) == 0x8, "HmdVector4_t.v2 offset mismatch");
static_assert(offsetof(HmdVector4_t, v3) == 0xC, "HmdVector4_t.v3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
