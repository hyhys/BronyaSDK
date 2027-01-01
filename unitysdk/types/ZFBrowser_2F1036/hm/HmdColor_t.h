#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct HmdColor_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40860u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_r = 0x0u;
    static constexpr ::std::size_t kField_g = 0x4u;
    static constexpr ::std::size_t kField_b = 0x8u;
    static constexpr ::std::size_t kField_a = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HmdColor_t_TypeDefinitionIndex = 40860u;
#pragma pack(push, 1)
struct HmdColor_t {
    ::System::Single r; // 0x0
    ::System::Single g; // 0x4
    ::System::Single b; // 0x8
    ::System::Single a; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HmdColor_t) == 0x10, "HmdColor_t size mismatch");
static_assert(offsetof(HmdColor_t, r) == 0x0, "HmdColor_t.r offset mismatch");
static_assert(offsetof(HmdColor_t, g) == 0x4, "HmdColor_t.g offset mismatch");
static_assert(offsetof(HmdColor_t, b) == 0x8, "HmdColor_t.b offset mismatch");
static_assert(offsetof(HmdColor_t, a) == 0xC, "HmdColor_t.a offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
