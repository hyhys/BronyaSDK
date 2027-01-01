#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomOutputDeviceObserver__OutputDeviceTyp.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriMonoBehaviour.h"

#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E41BC0)
#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_ADD_ONDEVICECONNECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x17E41130)
#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_REMOVE_ONDEVICECONNECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x17E41400)
#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_GET_ISDEVICECONNECTED_OFFSET UNITYSDK_OFFSET(0x17E41340)
#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_GET_DEVICETYPE_OFFSET UNITYSDK_OFFSET(0x17E413E0)
#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_ADD_ONDEVICECONNECTIONCHANGED_OFFSET_2 UNITYSDK_OFFSET(0x17E41290)
#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_REMOVE_ONDEVICECONNECTIONCHANGED_OFFSET_2 UNITYSDK_OFFSET(0x17E414B0)
#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E415E0)
#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E41960)
#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E41AB0)
#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E41BB0)

namespace CriWare {
namespace offsets {
struct CriAtomOutputDeviceObserver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41568u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dontDestroyOnLoad = 0x28u;
    static constexpr ::std::size_t kField_lastIsConnected = 0x29u;
    static constexpr ::std::size_t kField_isConnected = 0x2Au;
    static constexpr ::std::size_t kField_lastDeviceType = 0x2Cu;
    static constexpr ::std::size_t kField_deviceType = 0x30u;
    static constexpr ::std::uint32_t kStatic__onDeviceConnectionChanged = 0x28EF0u;
    static constexpr ::std::uint32_t kStatic_instance = 0x28EF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E41BC0u;
    static constexpr ::std::uintptr_t kRva_add_OnDeviceConnectionChanged = 0x17E41130u;
    static constexpr ::std::uintptr_t kRva_remove_OnDeviceConnectionChanged = 0x17E41400u;
    static constexpr ::std::uintptr_t kRva_get_IsDeviceConnected = 0x17E41340u;
    static constexpr ::std::uintptr_t kRva_get_DeviceType = 0x17E413E0u;
    static constexpr ::std::uintptr_t kRva_add_u_onDeviceConnectionChanged = 0x17E41290u;
    static constexpr ::std::uintptr_t kRva_remove_u_onDeviceConnectionChanged = 0x17E414B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E415E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E41960u;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E41AB0u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CriInternalLateUpdate = 0x17E41BB0u;
    static constexpr int kSlot_CriInternalLateUpdate = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomOutputDeviceObserver_TypeDefinitionIndex = 41568u;
#pragma pack(push, 1)
class CriAtomOutputDeviceObserver : public ::CriWare::CriMonoBehaviour {
public:
    using OutputDeviceType = ::CriWare::CriAtomOutputDeviceObserver__OutputDeviceType;
    using DeviceConnectionChangeCallback = ::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback;
    using UnsafeNativeMethods = ::CriWare::CriAtomOutputDeviceObserver__UnsafeNativeMethods;
    ::System::Boolean dontDestroyOnLoad; // 0x28
    ::System::Boolean lastIsConnected; // 0x29
    ::System::Boolean isConnected; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::CriWare::CriAtomOutputDeviceObserver__OutputDeviceType lastDeviceType; // 0x2C
    ::CriWare::CriAtomOutputDeviceObserver__OutputDeviceType deviceType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback** StaticGet__onDeviceConnectionChanged() noexcept {
        return reinterpret_cast<::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomOutputDeviceObserver_TypeDefinitionIndex, 0x28EF0u));
    }
    [[nodiscard]] static ::CriWare::CriAtomOutputDeviceObserver** StaticGet_instance() noexcept {
        return reinterpret_cast<::CriWare::CriAtomOutputDeviceObserver**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomOutputDeviceObserver_TypeDefinitionIndex, 0x28EF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E41BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnDeviceConnectionChanged = ::System::Void (*)(::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback*, const ::MethodInfo*);
    struct Hook_add_OnDeviceConnectionChanged { static constexpr ::std::uintptr_t rva = 0x17E41130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDeviceConnectionChanged"; using Fn = Fn_add_OnDeviceConnectionChanged; };
    static ::System::Void add_OnDeviceConnectionChanged(::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_ADD_ONDEVICECONNECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_ADD_ONDEVICECONNECTIONCHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnDeviceConnectionChanged = ::System::Void (*)(::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback*, const ::MethodInfo*);
    struct Hook_remove_OnDeviceConnectionChanged { static constexpr ::std::uintptr_t rva = 0x17E41400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDeviceConnectionChanged"; using Fn = Fn_remove_OnDeviceConnectionChanged; };
    static ::System::Void remove_OnDeviceConnectionChanged(::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_REMOVE_ONDEVICECONNECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_REMOVE_ONDEVICECONNECTIONCHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsDeviceConnected = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsDeviceConnected { static constexpr ::std::uintptr_t rva = 0x17E41340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeviceConnected"; using Fn = Fn_get_IsDeviceConnected; };
    static ::System::Boolean get_IsDeviceConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_GET_ISDEVICECONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_GET_ISDEVICECONNECTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DeviceType = ::CriWare::CriAtomOutputDeviceObserver__OutputDeviceType (*)(const ::MethodInfo*);
    struct Hook_get_DeviceType { static constexpr ::std::uintptr_t rva = 0x17E413E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceType"; using Fn = Fn_get_DeviceType; };
    static ::CriWare::CriAtomOutputDeviceObserver__OutputDeviceType get_DeviceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_GET_DEVICETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomOutputDeviceObserver__OutputDeviceType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_GET_DEVICETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_add_u_onDeviceConnectionChanged = ::System::Void (*)(::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback*, const ::MethodInfo*);
    struct Hook_add_u_onDeviceConnectionChanged { static constexpr ::std::uintptr_t rva = 0x17E41290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__onDeviceConnectionChanged"; using Fn = Fn_add_u_onDeviceConnectionChanged; };
    static ::System::Void add_u_onDeviceConnectionChanged(::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_ADD_ONDEVICECONNECTIONCHANGED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_ADD_ONDEVICECONNECTIONCHANGED_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_u_onDeviceConnectionChanged = ::System::Void (*)(::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback*, const ::MethodInfo*);
    struct Hook_remove_u_onDeviceConnectionChanged { static constexpr ::std::uintptr_t rva = 0x17E414B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__onDeviceConnectionChanged"; using Fn = Fn_remove_u_onDeviceConnectionChanged; };
    static ::System::Void remove_u_onDeviceConnectionChanged(::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_REMOVE_ONDEVICECONNECTIONCHANGED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomOutputDeviceObserver__DeviceConnectionChangeCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_REMOVE_ONDEVICECONNECTIONCHANGED_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E415E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E41960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E41AB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CriInternalLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalLateUpdate { static constexpr ::std::uintptr_t rva = 0x17E41BB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CriInternalLateUpdate"; using Fn = Fn_CriInternalLateUpdate; };
    ::System::Void CriInternalLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_CRIINTERNALLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_CRIINTERNALLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomOutputDeviceObserver) == 0x38, "CriAtomOutputDeviceObserver size mismatch");
static_assert(offsetof(CriAtomOutputDeviceObserver, dontDestroyOnLoad) == 0x28, "CriAtomOutputDeviceObserver.dontDestroyOnLoad offset mismatch");
static_assert(offsetof(CriAtomOutputDeviceObserver, lastIsConnected) == 0x29, "CriAtomOutputDeviceObserver.lastIsConnected offset mismatch");
static_assert(offsetof(CriAtomOutputDeviceObserver, isConnected) == 0x2A, "CriAtomOutputDeviceObserver.isConnected offset mismatch");
static_assert(offsetof(CriAtomOutputDeviceObserver, lastDeviceType) == 0x2C, "CriAtomOutputDeviceObserver.lastDeviceType offset mismatch");
static_assert(offsetof(CriAtomOutputDeviceObserver, deviceType) == 0x30, "CriAtomOutputDeviceObserver.deviceType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
