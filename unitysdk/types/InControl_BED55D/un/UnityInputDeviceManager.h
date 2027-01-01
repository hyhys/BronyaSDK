#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceManager.h"

#define INCONTROL_UNITYINPUTDEVICEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DAF6970)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DAF7040)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_QUERYJOYSTICKINFO_OFFSET UNITYSDK_OFFSET(0x1DAF6D40)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_GET_JOYSTICKINFOHASCHANGED_OFFSET UNITYSDK_OFFSET(0x1DAF7210)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_ATTACHDEVICES_OFFSET UNITYSDK_OFFSET(0x1DAF6E40)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_DETACHDEVICES_OFFSET UNITYSDK_OFFSET(0x1DAF7230)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_RELOADDEVICES_OFFSET UNITYSDK_OFFSET(0x1DAF7A80)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_ATTACHDEVICE_OFFSET UNITYSDK_OFFSET(0x1DAF7B90)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_HASATTACHEDDEVICEWITHJOYSTICKID_OFFSET UNITYSDK_OFFSET(0x1DAF7C30)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_DETECTJOYSTICKDEVICE_OFFSET UNITYSDK_OFFSET(0x1DAF7320)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_DETECTDEVICE_OFFSET UNITYSDK_OFFSET(0x1DAF7D90)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_ADDSYSTEMDEVICEPROFILE_OFFSET UNITYSDK_OFFSET(0x1DAF7F90)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_ADDSYSTEMDEVICEPROFILES_OFFSET UNITYSDK_OFFSET(0x1DAF6B50)

namespace InControl {
namespace offsets {
struct UnityInputDeviceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42531u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_joystickNames = 0x18u;
    static constexpr ::std::size_t kField_customDeviceProfiles = 0x20u;
    static constexpr ::std::size_t kField_systemDeviceProfiles = 0x28u;
    static constexpr ::std::size_t kField_joystickCount = 0x30u;
    static constexpr ::std::size_t kField_joystickHash = 0x34u;
    static constexpr ::std::size_t kField_lastJoystickCount = 0x38u;
    static constexpr ::std::size_t kField_deviceRefreshTimer = 0x3Cu;
    static constexpr ::std::size_t kField_lastJoystickHash = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DAF6970u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DAF7040u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_QueryJoystickInfo = 0x1DAF6D40u;
    static constexpr ::std::uintptr_t kRva_get_JoystickInfoHasChanged = 0x1DAF7210u;
    static constexpr ::std::uintptr_t kRva_AttachDevices = 0x1DAF6E40u;
    static constexpr ::std::uintptr_t kRva_DetachDevices = 0x1DAF7230u;
    static constexpr ::std::uintptr_t kRva_ReloadDevices = 0x1DAF7A80u;
    static constexpr ::std::uintptr_t kRva_AttachDevice = 0x1DAF7B90u;
    static constexpr ::std::uintptr_t kRva_HasAttachedDeviceWithJoystickId = 0x1DAF7C30u;
    static constexpr ::std::uintptr_t kRva_DetectJoystickDevice = 0x1DAF7320u;
    static constexpr ::std::uintptr_t kRva_DetectDevice = 0x1DAF7D90u;
    static constexpr ::std::uintptr_t kRva_AddSystemDeviceProfile = 0x1DAF7F90u;
    static constexpr ::std::uintptr_t kRva_AddSystemDeviceProfiles = 0x1DAF6B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityInputDeviceManager_TypeDefinitionIndex = 42531u;
#pragma pack(push, 1)
class UnityInputDeviceManager : public ::InControl::InputDeviceManager {
public:
    using u_u_c_u_DisplayClass20_0 = ::InControl::UnityInputDeviceManager__u_u_c_u_DisplayClass20_0;
    ::Il2CppArray<::System::String*>* joystickNames; // 0x18
    ::Il2CppList<::InControl::InputDeviceProfile*>* customDeviceProfiles; // 0x20
    ::Il2CppList<::InControl::InputDeviceProfile*>* systemDeviceProfiles; // 0x28
    ::System::Int32 joystickCount; // 0x30
    ::System::Int32 joystickHash; // 0x34
    ::System::Int32 lastJoystickCount; // 0x38
    ::System::Single deviceRefreshTimer; // 0x3C
    ::System::Int32 lastJoystickHash; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DAF6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DAF7040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_QueryJoystickInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QueryJoystickInfo { static constexpr ::std::uintptr_t rva = 0x1DAF6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryJoystickInfo"; using Fn = Fn_QueryJoystickInfo; };
    ::System::Void QueryJoystickInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_QUERYJOYSTICKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_QUERYJOYSTICKINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JoystickInfoHasChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_JoystickInfoHasChanged { static constexpr ::std::uintptr_t rva = 0x1DAF7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JoystickInfoHasChanged"; using Fn = Fn_get_JoystickInfoHasChanged; };
    ::System::Boolean get_JoystickInfoHasChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_GET_JOYSTICKINFOHASCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_GET_JOYSTICKINFOHASCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AttachDevices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AttachDevices { static constexpr ::std::uintptr_t rva = 0x1DAF6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachDevices"; using Fn = Fn_AttachDevices; };
    ::System::Void AttachDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_ATTACHDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_ATTACHDEVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DetachDevices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DetachDevices { static constexpr ::std::uintptr_t rva = 0x1DAF7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachDevices"; using Fn = Fn_DetachDevices; };
    ::System::Void DetachDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_DETACHDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_DETACHDEVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReloadDevices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReloadDevices { static constexpr ::std::uintptr_t rva = 0x1DAF7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadDevices"; using Fn = Fn_ReloadDevices; };
    ::System::Void ReloadDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_RELOADDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_RELOADDEVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AttachDevice = ::System::Void (*)(void*, ::InControl::UnityInputDevice*, const ::MethodInfo*);
    struct Hook_AttachDevice { static constexpr ::std::uintptr_t rva = 0x1DAF7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachDevice"; using Fn = Fn_AttachDevice; };
    ::System::Void AttachDevice(::InControl::UnityInputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_ATTACHDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::UnityInputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_ATTACHDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAttachedDeviceWithJoystickId = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasAttachedDeviceWithJoystickId { static constexpr ::std::uintptr_t rva = 0x1DAF7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAttachedDeviceWithJoystickId"; using Fn = Fn_HasAttachedDeviceWithJoystickId; };
    ::System::Boolean HasAttachedDeviceWithJoystickId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_HASATTACHEDDEVICEWITHJOYSTICKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_HASATTACHEDDEVICEWITHJOYSTICKID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DetectJoystickDevice = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_DetectJoystickDevice { static constexpr ::std::uintptr_t rva = 0x1DAF7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectJoystickDevice"; using Fn = Fn_DetectJoystickDevice; };
    ::System::Void DetectJoystickDevice(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_DETECTJOYSTICKDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_DETECTJOYSTICKDEVICE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DetectDevice = ::InControl::InputDeviceProfile* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DetectDevice { static constexpr ::std::uintptr_t rva = 0x1DAF7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectDevice"; using Fn = Fn_DetectDevice; };
    ::InControl::InputDeviceProfile* DetectDevice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_DETECTDEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceProfile* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_DETECTDEVICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSystemDeviceProfile = ::System::Void (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*);
    struct Hook_AddSystemDeviceProfile { static constexpr ::std::uintptr_t rva = 0x1DAF7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSystemDeviceProfile"; using Fn = Fn_AddSystemDeviceProfile; };
    ::System::Void AddSystemDeviceProfile(::InControl::InputDeviceProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_ADDSYSTEMDEVICEPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_ADDSYSTEMDEVICEPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSystemDeviceProfiles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddSystemDeviceProfiles { static constexpr ::std::uintptr_t rva = 0x1DAF6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSystemDeviceProfiles"; using Fn = Fn_AddSystemDeviceProfiles; };
    ::System::Void AddSystemDeviceProfiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_ADDSYSTEMDEVICEPROFILES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_ADDSYSTEMDEVICEPROFILES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityInputDeviceManager) == 0x48, "UnityInputDeviceManager size mismatch");
static_assert(offsetof(UnityInputDeviceManager, joystickNames) == 0x18, "UnityInputDeviceManager.joystickNames offset mismatch");
static_assert(offsetof(UnityInputDeviceManager, customDeviceProfiles) == 0x20, "UnityInputDeviceManager.customDeviceProfiles offset mismatch");
static_assert(offsetof(UnityInputDeviceManager, systemDeviceProfiles) == 0x28, "UnityInputDeviceManager.systemDeviceProfiles offset mismatch");
static_assert(offsetof(UnityInputDeviceManager, joystickCount) == 0x30, "UnityInputDeviceManager.joystickCount offset mismatch");
static_assert(offsetof(UnityInputDeviceManager, joystickHash) == 0x34, "UnityInputDeviceManager.joystickHash offset mismatch");
static_assert(offsetof(UnityInputDeviceManager, lastJoystickCount) == 0x38, "UnityInputDeviceManager.lastJoystickCount offset mismatch");
static_assert(offsetof(UnityInputDeviceManager, deviceRefreshTimer) == 0x3C, "UnityInputDeviceManager.deviceRefreshTimer offset mismatch");
static_assert(offsetof(UnityInputDeviceManager, lastJoystickHash) == 0x40, "UnityInputDeviceManager.lastJoystickHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
