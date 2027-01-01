#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct HmdVector2_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40858u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_v0 = 0x0u;
    static constexpr ::std::size_t kField_v1 = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HmdVector2_t_TypeDefinitionIndex = 40858u;
#pragma pack(push, 1)
struct HmdVector2_t {
    ::System::Single v0; // 0x0
    ::System::Single v1; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HmdVector2_t) == 0x8, "HmdVector2_t size mismatch");
static_assert(offsetof(HmdVector2_t, v0) == 0x0, "HmdVector2_t.v0 offset mismatch");
static_assert(offsetof(HmdVector2_t, v1) == 0x4, "HmdVector2_t.v1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
