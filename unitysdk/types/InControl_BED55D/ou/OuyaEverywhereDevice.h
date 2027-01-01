#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDevice.h"

#define INCONTROL_OUYAEVERYWHEREDEVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA14000)
#define INCONTROL_OUYAEVERYWHEREDEVICE_GET_DEVICEINDEX_OFFSET UNITYSDK_OFFSET(0x1DA13FE0)
#define INCONTROL_OUYAEVERYWHEREDEVICE_SET_DEVICEINDEX_OFFSET UNITYSDK_OFFSET(0x1DA13FF0)
#define INCONTROL_OUYAEVERYWHEREDEVICE_BEFOREATTACH_OFFSET UNITYSDK_OFFSET(0x1DA14270)
#define INCONTROL_OUYAEVERYWHEREDEVICE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA14280)
#define INCONTROL_OUYAEVERYWHEREDEVICE_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0x1DA14290)

namespace InControl {
namespace offsets {
struct OuyaEverywhereDevice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42506u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeviceIndex_k_u_BackingField = 0x198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA14000u;
    static constexpr ::std::uintptr_t kRva_get_DeviceIndex = 0x1DA13FE0u;
    static constexpr ::std::uintptr_t kRva_set_DeviceIndex = 0x1DA13FF0u;
    static constexpr ::std::uintptr_t kRva_BeforeAttach = 0x1DA14270u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA14280u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_get_IsConnected = 0x1DA14290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OuyaEverywhereDevice_TypeDefinitionIndex = 42506u;
#pragma pack(push, 1)
class OuyaEverywhereDevice : public ::InControl::InputDevice {
public:
    ::System::Int32 m_DeviceIndex_k_u_BackingField; // 0x198
    ::std::uint8_t _tail_pad_0x19C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA14000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OUYAEVERYWHEREDEVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OUYAEVERYWHEREDEVICE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeviceIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceIndex { static constexpr ::std::uintptr_t rva = 0x1DA13FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceIndex"; using Fn = Fn_get_DeviceIndex; };
    ::System::Int32 get_DeviceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OUYAEVERYWHEREDEVICE_GET_DEVICEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OUYAEVERYWHEREDEVICE_GET_DEVICEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DeviceIndex { static constexpr ::std::uintptr_t rva = 0x1DA13FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceIndex"; using Fn = Fn_set_DeviceIndex; };
    ::System::Void set_DeviceIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OUYAEVERYWHEREDEVICE_SET_DEVICEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OUYAEVERYWHEREDEVICE_SET_DEVICEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeforeAttach = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforeAttach { static constexpr ::std::uintptr_t rva = 0x1DA14270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeforeAttach"; using Fn = Fn_BeforeAttach; };
    ::System::Void BeforeAttach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OUYAEVERYWHEREDEVICE_BEFOREATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OUYAEVERYWHEREDEVICE_BEFOREATTACH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA14280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OUYAEVERYWHEREDEVICE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OUYAEVERYWHEREDEVICE_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_get_IsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnected { static constexpr ::std::uintptr_t rva = 0x1DA14290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConnected"; using Fn = Fn_get_IsConnected; };
    ::System::Boolean get_IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OUYAEVERYWHEREDEVICE_GET_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OUYAEVERYWHEREDEVICE_GET_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OuyaEverywhereDevice) == 0x1A0, "OuyaEverywhereDevice size mismatch");
static_assert(offsetof(OuyaEverywhereDevice, m_DeviceIndex_k_u_BackingField) == 0x198, "OuyaEverywhereDevice.m_DeviceIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
