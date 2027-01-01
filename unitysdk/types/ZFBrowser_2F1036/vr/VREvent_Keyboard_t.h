#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Keyboard_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40878u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cNewInput0 = 0x0u;
    static constexpr ::std::size_t kField_cNewInput1 = 0x1u;
    static constexpr ::std::size_t kField_cNewInput2 = 0x2u;
    static constexpr ::std::size_t kField_cNewInput3 = 0x3u;
    static constexpr ::std::size_t kField_cNewInput4 = 0x4u;
    static constexpr ::std::size_t kField_cNewInput5 = 0x5u;
    static constexpr ::std::size_t kField_cNewInput6 = 0x6u;
    static constexpr ::std::size_t kField_cNewInput7 = 0x7u;
    static constexpr ::std::size_t kField_uUserValue = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Keyboard_t_TypeDefinitionIndex = 40878u;
#pragma pack(push, 1)
struct VREvent_Keyboard_t {
    ::System::Byte cNewInput0; // 0x0
    ::System::Byte cNewInput1; // 0x1
    ::System::Byte cNewInput2; // 0x2
    ::System::Byte cNewInput3; // 0x3
    ::System::Byte cNewInput4; // 0x4
    ::System::Byte cNewInput5; // 0x5
    ::System::Byte cNewInput6; // 0x6
    ::System::Byte cNewInput7; // 0x7
    ::System::UInt64 uUserValue; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Keyboard_t) == 0x10, "VREvent_Keyboard_t size mismatch");
static_assert(offsetof(VREvent_Keyboard_t, cNewInput0) == 0x0, "VREvent_Keyboard_t.cNewInput0 offset mismatch");
static_assert(offsetof(VREvent_Keyboard_t, cNewInput1) == 0x1, "VREvent_Keyboard_t.cNewInput1 offset mismatch");
static_assert(offsetof(VREvent_Keyboard_t, cNewInput2) == 0x2, "VREvent_Keyboard_t.cNewInput2 offset mismatch");
static_assert(offsetof(VREvent_Keyboard_t, cNewInput3) == 0x3, "VREvent_Keyboard_t.cNewInput3 offset mismatch");
static_assert(offsetof(VREvent_Keyboard_t, cNewInput4) == 0x4, "VREvent_Keyboard_t.cNewInput4 offset mismatch");
static_assert(offsetof(VREvent_Keyboard_t, cNewInput5) == 0x5, "VREvent_Keyboard_t.cNewInput5 offset mismatch");
static_assert(offsetof(VREvent_Keyboard_t, cNewInput6) == 0x6, "VREvent_Keyboard_t.cNewInput6 offset mismatch");
static_assert(offsetof(VREvent_Keyboard_t, cNewInput7) == 0x7, "VREvent_Keyboard_t.cNewInput7 offset mismatch");
static_assert(offsetof(VREvent_Keyboard_t, uUserValue) == 0x8, "VREvent_Keyboard_t.uUserValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
