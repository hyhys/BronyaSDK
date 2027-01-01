#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceInfo.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceManager.h"

#define INCONTROL_NATIVEINPUTDEVICEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA0E470)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0x1DA0E920)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA0E9A0)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_DETECTDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA0F0F0)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_ATTACHDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA0F7F0)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_DETACHDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA0F610)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_FINDATTACHEDDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA0F590)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_FINDDETACHEDDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA0F710)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_SYSTEMFINDDETACHEDDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA0F8E0)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_ADDSYSTEMDEVICEPROFILE_OFFSET UNITYSDK_OFFSET(0x1DA0FB20)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_ADDSYSTEMDEVICEPROFILES_OFFSET UNITYSDK_OFFSET(0x1DA0E750)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_CHECKPLATFORMSUPPORT_OFFSET UNITYSDK_OFFSET(0x1DA0FBB0)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_ENABLE_OFFSET UNITYSDK_OFFSET(0x1DA0FED0)

namespace InControl {
namespace offsets {
struct NativeInputDeviceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42500u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_detachedDevices = 0x18u;
    static constexpr ::std::size_t kField_systemDeviceProfiles = 0x20u;
    static constexpr ::std::size_t kField_customDeviceProfiles = 0x28u;
    static constexpr ::std::size_t kField_deviceEvents = 0x30u;
    static constexpr ::std::size_t kField_attachedDevices = 0x38u;
    static constexpr ::std::uint32_t kStatic_CustomFindDetachedDevice = 0x3EB00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA0E470u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x1DA0E920u;
    static constexpr int kSlot_Destroy = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA0E9A0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_DetectDevice = 0x1DA0F0F0u;
    static constexpr ::std::uintptr_t kRva_AttachDevice = 0x1DA0F7F0u;
    static constexpr ::std::uintptr_t kRva_DetachDevice = 0x1DA0F610u;
    static constexpr ::std::uintptr_t kRva_FindAttachedDevice = 0x1DA0F590u;
    static constexpr ::std::uintptr_t kRva_FindDetachedDevice = 0x1DA0F710u;
    static constexpr ::std::uintptr_t kRva_SystemFindDetachedDevice = 0x1DA0F8E0u;
    static constexpr ::std::uintptr_t kRva_AddSystemDeviceProfile = 0x1DA0FB20u;
    static constexpr ::std::uintptr_t kRva_AddSystemDeviceProfiles = 0x1DA0E750u;
    static constexpr ::std::uintptr_t kRva_CheckPlatformSupport = 0x1DA0FBB0u;
    static constexpr ::std::uintptr_t kRva_Enable = 0x1DA0FED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeInputDeviceManager_TypeDefinitionIndex = 42500u;
#pragma pack(push, 1)
class NativeInputDeviceManager : public ::InControl::InputDeviceManager {
public:
    using u_u_c_u_DisplayClass9_0 = ::InControl::NativeInputDeviceManager__u_u_c_u_DisplayClass9_0;
    ::Il2CppList<::InControl::NativeInputDevice*>* detachedDevices; // 0x18
    ::Il2CppList<::InControl::InputDeviceProfile*>* systemDeviceProfiles; // 0x20
    ::Il2CppList<::InControl::InputDeviceProfile*>* customDeviceProfiles; // 0x28
    ::Il2CppArray<::System::UInt32>* deviceEvents; // 0x30
    ::Il2CppList<::InControl::NativeInputDevice*>* attachedDevices; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CustomFindDetachedDevice() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NativeInputDeviceManager_TypeDefinitionIndex, 0x3EB00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA0E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x1DA0E920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA0E9A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_DetectDevice = ::System::Void (*)(void*, ::System::UInt32, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_DetectDevice { static constexpr ::std::uintptr_t rva = 0x1DA0F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectDevice"; using Fn = Fn_DetectDevice; };
    ::System::Void DetectDevice(::System::UInt32 a1, ::InControl::InputDeviceInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_DETECTDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_DETECTDEVICE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AttachDevice = ::System::Void (*)(void*, ::InControl::NativeInputDevice*, const ::MethodInfo*);
    struct Hook_AttachDevice { static constexpr ::std::uintptr_t rva = 0x1DA0F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachDevice"; using Fn = Fn_AttachDevice; };
    ::System::Void AttachDevice(::InControl::NativeInputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_ATTACHDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::NativeInputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_ATTACHDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DetachDevice = ::System::Void (*)(void*, ::InControl::NativeInputDevice*, const ::MethodInfo*);
    struct Hook_DetachDevice { static constexpr ::std::uintptr_t rva = 0x1DA0F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachDevice"; using Fn = Fn_DetachDevice; };
    ::System::Void DetachDevice(::InControl::NativeInputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_DETACHDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::NativeInputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_DETACHDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindAttachedDevice = ::InControl::NativeInputDevice* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindAttachedDevice { static constexpr ::std::uintptr_t rva = 0x1DA0F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAttachedDevice"; using Fn = Fn_FindAttachedDevice; };
    ::InControl::NativeInputDevice* FindAttachedDevice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_FINDATTACHEDDEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::NativeInputDevice* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_FINDATTACHEDDEVICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindDetachedDevice = ::InControl::NativeInputDevice* (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_FindDetachedDevice { static constexpr ::std::uintptr_t rva = 0x1DA0F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindDetachedDevice"; using Fn = Fn_FindDetachedDevice; };
    ::InControl::NativeInputDevice* FindDetachedDevice(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_FINDDETACHEDDEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::NativeInputDevice* (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_FINDDETACHEDDEVICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SystemFindDetachedDevice = ::InControl::NativeInputDevice* (*)(::InControl::InputDeviceInfo, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SystemFindDetachedDevice { static constexpr ::std::uintptr_t rva = 0x1DA0F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SystemFindDetachedDevice"; using Fn = Fn_SystemFindDetachedDevice; };
    static ::InControl::NativeInputDevice* SystemFindDetachedDevice(::InControl::InputDeviceInfo a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_SYSTEMFINDDETACHEDDEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::NativeInputDevice* (*)(::InControl::InputDeviceInfo, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_SYSTEMFINDDETACHEDDEVICE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddSystemDeviceProfile = ::System::Void (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*);
    struct Hook_AddSystemDeviceProfile { static constexpr ::std::uintptr_t rva = 0x1DA0FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSystemDeviceProfile"; using Fn = Fn_AddSystemDeviceProfile; };
    ::System::Void AddSystemDeviceProfile(::InControl::InputDeviceProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_ADDSYSTEMDEVICEPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_ADDSYSTEMDEVICEPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSystemDeviceProfiles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddSystemDeviceProfiles { static constexpr ::std::uintptr_t rva = 0x1DA0E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSystemDeviceProfiles"; using Fn = Fn_AddSystemDeviceProfiles; };
    ::System::Void AddSystemDeviceProfiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_ADDSYSTEMDEVICEPROFILES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_ADDSYSTEMDEVICEPROFILES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckPlatformSupport = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckPlatformSupport { static constexpr ::std::uintptr_t rva = 0x1DA0FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPlatformSupport"; using Fn = Fn_CheckPlatformSupport; };
    static ::System::Boolean CheckPlatformSupport(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_CHECKPLATFORMSUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_CHECKPLATFORMSUPPORT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Enable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_Enable { static constexpr ::std::uintptr_t rva = 0x1DA0FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enable"; using Fn = Fn_Enable; };
    static ::System::Boolean Enable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_ENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_ENABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeInputDeviceManager) == 0x40, "NativeInputDeviceManager size mismatch");
static_assert(offsetof(NativeInputDeviceManager, detachedDevices) == 0x18, "NativeInputDeviceManager.detachedDevices offset mismatch");
static_assert(offsetof(NativeInputDeviceManager, systemDeviceProfiles) == 0x20, "NativeInputDeviceManager.systemDeviceProfiles offset mismatch");
static_assert(offsetof(NativeInputDeviceManager, customDeviceProfiles) == 0x28, "NativeInputDeviceManager.customDeviceProfiles offset mismatch");
static_assert(offsetof(NativeInputDeviceManager, deviceEvents) == 0x30, "NativeInputDeviceManager.deviceEvents offset mismatch");
static_assert(offsetof(NativeInputDeviceManager, attachedDevices) == 0x38, "NativeInputDeviceManager.attachedDevices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
