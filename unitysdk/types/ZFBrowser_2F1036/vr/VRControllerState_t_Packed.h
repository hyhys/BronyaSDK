#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/vr/VRControllerAxis_t.h"
#include "unitysdk/types/ZFBrowser_2F1036/vr/VRControllerState_t.h"

#define ZENFULCRUM_VR_OPENVRBINDING_VRCONTROLLERSTATE_T_PACKED_CTOR_OFFSET UNITYSDK_OFFSET(0x3F31770)
#define ZENFULCRUM_VR_OPENVRBINDING_VRCONTROLLERSTATE_T_PACKED_UNPACK_OFFSET UNITYSDK_OFFSET(0x3F317A0)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VRControllerState_t_Packed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40895u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unPacketNum = 0x0u;
    static constexpr ::std::size_t kField_ulButtonPressed = 0x4u;
    static constexpr ::std::size_t kField_ulButtonTouched = 0xCu;
    static constexpr ::std::size_t kField_rAxis0 = 0x14u;
    static constexpr ::std::size_t kField_rAxis1 = 0x1Cu;
    static constexpr ::std::size_t kField_rAxis2 = 0x24u;
    static constexpr ::std::size_t kField_rAxis3 = 0x2Cu;
    static constexpr ::std::size_t kField_rAxis4 = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F31770u;
    static constexpr ::std::uintptr_t kRva_Unpack = 0x3F317A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VRControllerState_t_Packed_TypeDefinitionIndex = 40895u;
#pragma pack(push, 1)
struct VRControllerState_t_Packed {
    ::System::UInt32 unPacketNum; // 0x0
    ::System::UInt64 ulButtonPressed; // 0x4
    ::System::UInt64 ulButtonTouched; // 0xC
    ::ZenFulcrum::VR::OpenVRBinding::VRControllerAxis_t rAxis0; // 0x14
    ::ZenFulcrum::VR::OpenVRBinding::VRControllerAxis_t rAxis1; // 0x1C
    ::ZenFulcrum::VR::OpenVRBinding::VRControllerAxis_t rAxis2; // 0x24
    ::ZenFulcrum::VR::OpenVRBinding::VRControllerAxis_t rAxis3; // 0x2C
    ::ZenFulcrum::VR::OpenVRBinding::VRControllerAxis_t rAxis4; // 0x34
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F31770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_VRCONTROLLERSTATE_T_PACKED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_VRCONTROLLERSTATE_T_PACKED_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unpack = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t*, const ::MethodInfo*);
    struct Hook_Unpack { static constexpr ::std::uintptr_t rva = 0x3F317A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unpack"; using Fn = Fn_Unpack; };
    ::System::Void Unpack(::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_VRCONTROLLERSTATE_T_PACKED_UNPACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_VRCONTROLLERSTATE_T_PACKED_UNPACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VRControllerState_t_Packed) == 0x40, "VRControllerState_t_Packed size mismatch");
static_assert(offsetof(VRControllerState_t_Packed, unPacketNum) == 0x0, "VRControllerState_t_Packed.unPacketNum offset mismatch");
static_assert(offsetof(VRControllerState_t_Packed, ulButtonPressed) == 0x4, "VRControllerState_t_Packed.ulButtonPressed offset mismatch");
static_assert(offsetof(VRControllerState_t_Packed, ulButtonTouched) == 0xC, "VRControllerState_t_Packed.ulButtonTouched offset mismatch");
static_assert(offsetof(VRControllerState_t_Packed, rAxis0) == 0x14, "VRControllerState_t_Packed.rAxis0 offset mismatch");
static_assert(offsetof(VRControllerState_t_Packed, rAxis1) == 0x1C, "VRControllerState_t_Packed.rAxis1 offset mismatch");
static_assert(offsetof(VRControllerState_t_Packed, rAxis2) == 0x24, "VRControllerState_t_Packed.rAxis2 offset mismatch");
static_assert(offsetof(VRControllerState_t_Packed, rAxis3) == 0x2C, "VRControllerState_t_Packed.rAxis3 offset mismatch");
static_assert(offsetof(VRControllerState_t_Packed, rAxis4) == 0x34, "VRControllerState_t_Packed.rAxis4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
