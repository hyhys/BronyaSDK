#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct HmdMatrix44_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40854u;
    static constexpr ::std::size_t kSize = 0x40u;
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
    static constexpr ::std::size_t kField_m12 = 0x30u;
    static constexpr ::std::size_t kField_m13 = 0x34u;
    static constexpr ::std::size_t kField_m14 = 0x38u;
    static constexpr ::std::size_t kField_m15 = 0x3Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HmdMatrix44_t_TypeDefinitionIndex = 40854u;
#pragma pack(push, 1)
struct HmdMatrix44_t {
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
    ::System::Single m12; // 0x30
    ::System::Single m13; // 0x34
    ::System::Single m14; // 0x38
    ::System::Single m15; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HmdMatrix44_t) == 0x40, "HmdMatrix44_t size mismatch");
static_assert(offsetof(HmdMatrix44_t, m0) == 0x0, "HmdMatrix44_t.m0 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m1) == 0x4, "HmdMatrix44_t.m1 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m2) == 0x8, "HmdMatrix44_t.m2 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m3) == 0xC, "HmdMatrix44_t.m3 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m4) == 0x10, "HmdMatrix44_t.m4 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m5) == 0x14, "HmdMatrix44_t.m5 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m6) == 0x18, "HmdMatrix44_t.m6 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m7) == 0x1C, "HmdMatrix44_t.m7 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m8) == 0x20, "HmdMatrix44_t.m8 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m9) == 0x24, "HmdMatrix44_t.m9 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m10) == 0x28, "HmdMatrix44_t.m10 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m11) == 0x2C, "HmdMatrix44_t.m11 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m12) == 0x30, "HmdMatrix44_t.m12 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m13) == 0x34, "HmdMatrix44_t.m13 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m14) == 0x38, "HmdMatrix44_t.m14 offset mismatch");
static_assert(offsetof(HmdMatrix44_t, m15) == 0x3C, "HmdMatrix44_t.m15 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
