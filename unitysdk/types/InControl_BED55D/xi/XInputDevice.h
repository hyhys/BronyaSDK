#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/ga/GamePadState.h"
#include "unitysdk/types/InControl_BED55D/in/InputDevice.h"

#define INCONTROL_XINPUTDEVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB02770)
#define INCONTROL_XINPUTDEVICE_GET_DEVICEINDEX_OFFSET UNITYSDK_OFFSET(0x1DB02750)
#define INCONTROL_XINPUTDEVICE_SET_DEVICEINDEX_OFFSET UNITYSDK_OFFSET(0x1DB02760)
#define INCONTROL_XINPUTDEVICE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DB02BA0)
#define INCONTROL_XINPUTDEVICE_VIBRATE_OFFSET UNITYSDK_OFFSET(0x1DB03630)
#define INCONTROL_XINPUTDEVICE_GETSTATE_OFFSET UNITYSDK_OFFSET(0x1DB03580)
#define INCONTROL_XINPUTDEVICE_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0x1DB03800)

namespace InControl {
namespace offsets {
struct XInputDevice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42552u;
    static constexpr ::std::size_t kSize = 0x200u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_owner = 0x198u;
    static constexpr ::std::size_t kField_state = 0x1A0u;
    static constexpr ::std::size_t kField_m_DeviceIndex_k_u_BackingField = 0x1F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB02770u;
    static constexpr ::std::uintptr_t kRva_get_DeviceIndex = 0x1DB02750u;
    static constexpr ::std::uintptr_t kRva_set_DeviceIndex = 0x1DB02760u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DB02BA0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_Vibrate = 0x1DB03630u;
    static constexpr int kSlot_Vibrate = 5;
    static constexpr ::std::uintptr_t kRva_GetState = 0x1DB03580u;
    static constexpr ::std::uintptr_t kRva_get_IsConnected = 0x1DB03800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XInputDevice_TypeDefinitionIndex = 42552u;
#pragma pack(push, 1)
class XInputDevice : public ::InControl::InputDevice {
public:
    ::InControl::XInputDeviceManager* owner; // 0x198
    ::XInputDotNetPure::GamePadState state; // 0x1A0
    ::System::Int32 m_DeviceIndex_k_u_BackingField; // 0x1F8
    ::std::uint8_t _tail_pad_0x1FC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::InControl::XInputDeviceManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB02770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::InControl::XInputDeviceManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::InControl::XInputDeviceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DeviceIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceIndex { static constexpr ::std::uintptr_t rva = 0x1DB02750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceIndex"; using Fn = Fn_get_DeviceIndex; };
    ::System::Int32 get_DeviceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICE_GET_DEVICEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICE_GET_DEVICEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DeviceIndex { static constexpr ::std::uintptr_t rva = 0x1DB02760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceIndex"; using Fn = Fn_set_DeviceIndex; };
    ::System::Void set_DeviceIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICE_SET_DEVICEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICE_SET_DEVICEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DB02BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICE_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Vibrate = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Vibrate { static constexpr ::std::uintptr_t rva = 0x1DB03630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Vibrate"; using Fn = Fn_Vibrate; };
    ::System::Void Vibrate(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICE_VIBRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICE_VIBRATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Vibrate(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GetState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0x1DB03580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::System::Void GetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICE_GETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICE_GETSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnected { static constexpr ::std::uintptr_t rva = 0x1DB03800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConnected"; using Fn = Fn_get_IsConnected; };
    ::System::Boolean get_IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICE_GET_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICE_GET_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XInputDevice) == 0x200, "XInputDevice size mismatch");
static_assert(offsetof(XInputDevice, owner) == 0x198, "XInputDevice.owner offset mismatch");
static_assert(offsetof(XInputDevice, state) == 0x1A0, "XInputDevice.state offset mismatch");
static_assert(offsetof(XInputDevice, m_DeviceIndex_k_u_BackingField) == 0x1F8, "XInputDevice.m_DeviceIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
