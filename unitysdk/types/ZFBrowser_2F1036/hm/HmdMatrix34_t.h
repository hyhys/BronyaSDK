#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct HmdMatrix34_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40853u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m0 = 0x0u;
    static constexpr ::std::size_t kField_m1 = 0x4u;
    static constexpr ::std::size_t kField_m2 = 0x8u;
    static constexpr ::std::size_t kField_m3 = 0xCu;
    static constexpr ::std::size_t kField_m4 = 0x10u;
    static constexpr ::std::size_t kField_m5 = 0x14u;
    static constexpr ::std::size_t kField_m6 = 0x18u;
    static constexpr ::std::size_t kField_m7 = 0x1Cu;
    static constexpr ::std::size_t kField_m8 = 0x20u;
    static constexpr ::std::size_t kField_m9 = 0x24u;
    static constexpr ::std::size_t kField_m10 = 0x28u;
    static constexpr ::std::size_t kField_m11 = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HmdMatrix34_t_TypeDefinitionIndex = 40853u;
#pragma pack(push, 1)
struct HmdMatrix34_t {
    ::System::Single m0; // 0x0
    ::System::Single m1; // 0x4
    ::System::Single m2; // 0x8
    ::System::Single m3; // 0xC
    ::System::Single m4; // 0x10
    ::System::Single m5; // 0x14
    ::System::Single m6; // 0x18
    ::System::Single m7; // 0x1C
    ::System::Single m8; // 0x20
    ::System::Single m9; // 0x24
    ::System::Single m10; // 0x28
    ::System::Single m11; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HmdMatrix34_t) == 0x30, "HmdMatrix34_t size mismatch");
static_assert(offsetof(HmdMatrix34_t, m0) == 0x0, "HmdMatrix34_t.m0 offset mismatch");
static_assert(offsetof(HmdMatrix34_t, m1) == 0x4, "HmdMatrix34_t.m1 offset mismatch");
static_assert(offsetof(HmdMatrix34_t, m2) == 0x8, "HmdMatrix34_t.m2 offset mismatch");
static_assert(offsetof(HmdMatrix34_t, m3) == 0xC, "HmdMatrix34_t.m3 offset mismatch");
static_assert(offsetof(HmdMatrix34_t, m4) == 0x10, "HmdMatrix34_t.m4 offset mismatch");
static_assert(offsetof(HmdMatrix34_t, m5) == 0x14, "HmdMatrix34_t.m5 offset mismatch");
static_assert(offsetof(HmdMatrix34_t, m6) == 0x18, "HmdMatrix34_t.m6 offset mismatch");
static_assert(offsetof(HmdMatrix34_t, m7) == 0x1C, "HmdMatrix34_t.m7 offset mismatch");
static_assert(offsetof(HmdMatrix34_t, m8) == 0x20, "HmdMatrix34_t.m8 offset mismatch");
static_assert(offsetof(HmdMatrix34_t, m9) == 0x24, "HmdMatrix34_t.m9 offset mismatch");
static_assert(offsetof(HmdMatrix34_t, m10) == 0x28, "HmdMatrix34_t.m10 offset mismatch");
static_assert(offsetof(HmdMatrix34_t, m11) == 0x2C, "HmdMatrix34_t.m11 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
