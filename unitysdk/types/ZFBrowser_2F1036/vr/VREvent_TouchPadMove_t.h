#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_TouchPadMove_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40873u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bFingerDown = 0x0u;
    static constexpr ::std::size_t kField_flSecondsFingerDown = 0x4u;
    static constexpr ::std::size_t kField_fValueXFirst = 0x8u;
    static constexpr ::std::size_t kField_fValueYFirst = 0xCu;
    static constexpr ::std::size_t kField_fValueXRaw = 0x10u;
    static constexpr ::std::size_t kField_fValueYRaw = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_TouchPadMove_t_TypeDefinitionIndex = 40873u;
#pragma pack(push, 1)
struct VREvent_TouchPadMove_t {
    ::System::Boolean bFingerDown; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single flSecondsFingerDown; // 0x4
    ::System::Single fValueXFirst; // 0x8
    ::System::Single fValueYFirst; // 0xC
    ::System::Single fValueXRaw; // 0x10
    ::System::Single fValueYRaw; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_TouchPadMove_t) == 0x18, "VREvent_TouchPadMove_t size mismatch");
static_assert(offsetof(VREvent_TouchPadMove_t, bFingerDown) == 0x0, "VREvent_TouchPadMove_t.bFingerDown offset mismatch");
static_assert(offsetof(VREvent_TouchPadMove_t, flSecondsFingerDown) == 0x4, "VREvent_TouchPadMove_t.flSecondsFingerDown offset mismatch");
static_assert(offsetof(VREvent_TouchPadMove_t, fValueXFirst) == 0x8, "VREvent_TouchPadMove_t.fValueXFirst offset mismatch");
static_assert(offsetof(VREvent_TouchPadMove_t, fValueYFirst) == 0xC, "VREvent_TouchPadMove_t.fValueYFirst offset mismatch");
static_assert(offsetof(VREvent_TouchPadMove_t, fValueXRaw) == 0x10, "VREvent_TouchPadMove_t.fValueXRaw offset mismatch");
static_assert(offsetof(VREvent_TouchPadMove_t, fValueYRaw) == 0x14, "VREvent_TouchPadMove_t.fValueYRaw offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
