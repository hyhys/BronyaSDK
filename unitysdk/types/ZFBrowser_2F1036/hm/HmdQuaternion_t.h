#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct HmdQuaternion_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40859u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_w = 0x0u;
    static constexpr ::std::size_t kField_x = 0x8u;
    static constexpr ::std::size_t kField_y = 0x10u;
    static constexpr ::std::size_t kField_z = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HmdQuaternion_t_TypeDefinitionIndex = 40859u;
#pragma pack(push, 1)
struct HmdQuaternion_t {
    ::System::Double w; // 0x0
    ::System::Double x; // 0x8
    ::System::Double y; // 0x10
    ::System::Double z; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HmdQuaternion_t) == 0x20, "HmdQuaternion_t size mismatch");
static_assert(offsetof(HmdQuaternion_t, w) == 0x0, "HmdQuaternion_t.w offset mismatch");
static_assert(offsetof(HmdQuaternion_t, x) == 0x8, "HmdQuaternion_t.x offset mismatch");
static_assert(offsetof(HmdQuaternion_t, y) == 0x10, "HmdQuaternion_t.y offset mismatch");
static_assert(offsetof(HmdQuaternion_t, z) == 0x18, "HmdQuaternion_t.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
