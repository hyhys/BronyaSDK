#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/vr/VREvent_Data_t.h"
#include "unitysdk/types/ZFBrowser_2F1036/vr/VREvent_t.h"

#define ZENFULCRUM_VR_OPENVRBINDING_VREVENT_T_PACKED_CTOR_OFFSET UNITYSDK_OFFSET(0x3F317E0)
#define ZENFULCRUM_VR_OPENVRBINDING_VREVENT_T_PACKED_UNPACK_OFFSET UNITYSDK_OFFSET(0x3F31830)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_t_Packed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40891u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventType = 0x0u;
    static constexpr ::std::size_t kField_trackedDeviceIndex = 0x4u;
    static constexpr ::std::size_t kField_eventAgeSeconds = 0x8u;
    static constexpr ::std::size_t kField_data = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F317E0u;
    static constexpr ::std::uintptr_t kRva_Unpack = 0x3F31830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_t_Packed_TypeDefinitionIndex = 40891u;
#pragma pack(push, 1)
struct VREvent_t_Packed {
    ::System::UInt32 eventType; // 0x0
    ::System::UInt32 trackedDeviceIndex; // 0x4
    ::System::Single eventAgeSeconds; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::VREvent_Data_t data; // 0xC
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F317E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ZenFulcrum::VR::OpenVRBinding::VREvent_t a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_VREVENT_T_PACKED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_VREVENT_T_PACKED_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unpack = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t*, const ::MethodInfo*);
    struct Hook_Unpack { static constexpr ::std::uintptr_t rva = 0x3F31830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unpack"; using Fn = Fn_Unpack; };
    ::System::Void Unpack(::ZenFulcrum::VR::OpenVRBinding::VREvent_t* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_VREVENT_T_PACKED_UNPACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_VREVENT_T_PACKED_UNPACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_t_Packed) == 0x28, "VREvent_t_Packed size mismatch");
static_assert(offsetof(VREvent_t_Packed, eventType) == 0x0, "VREvent_t_Packed.eventType offset mismatch");
static_assert(offsetof(VREvent_t_Packed, trackedDeviceIndex) == 0x4, "VREvent_t_Packed.trackedDeviceIndex offset mismatch");
static_assert(offsetof(VREvent_t_Packed, eventAgeSeconds) == 0x8, "VREvent_t_Packed.eventAgeSeconds offset mismatch");
static_assert(offsetof(VREvent_t_Packed, data) == 0xC, "VREvent_t_Packed.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
