#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDevice.h"

#define INCONTROL_UNITYINPUTDEVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DAF57B0)
#define INCONTROL_UNITYINPUTDEVICE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DAF57C0)
#define INCONTROL_UNITYINPUTDEVICE_GET_JOYSTICKID_OFFSET UNITYSDK_OFFSET(0x1DAF5790)
#define INCONTROL_UNITYINPUTDEVICE_SET_JOYSTICKID_OFFSET UNITYSDK_OFFSET(0x1DAF57A0)
#define INCONTROL_UNITYINPUTDEVICE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DAF6540)
#define INCONTROL_UNITYINPUTDEVICE_SETUPANALOGQUERIES_OFFSET UNITYSDK_OFFSET(0x1DAF6060)
#define INCONTROL_UNITYINPUTDEVICE_SETUPBUTTONQUERIES_OFFSET UNITYSDK_OFFSET(0x1DAF61A0)
#define INCONTROL_UNITYINPUTDEVICE_READRAWBUTTONSTATE_OFFSET UNITYSDK_OFFSET(0x1DAF6870)
#define INCONTROL_UNITYINPUTDEVICE_READRAWANALOGVALUE_OFFSET UNITYSDK_OFFSET(0x1DAF68E0)
#define INCONTROL_UNITYINPUTDEVICE_GET_ISSUPPORTEDONTHISPLATFORM_OFFSET UNITYSDK_OFFSET(0x1DAF6950)
#define INCONTROL_UNITYINPUTDEVICE_GET_ISKNOWN_OFFSET UNITYSDK_OFFSET(0x1DAF6510)
#define INCONTROL_UNITYINPUTDEVICE_GET_NUMUNKNOWNBUTTONS_OFFSET UNITYSDK_OFFSET(0x1DAF6520)
#define INCONTROL_UNITYINPUTDEVICE_GET_NUMUNKNOWNANALOGS_OFFSET UNITYSDK_OFFSET(0x1DAF6530)

namespace InControl {
namespace offsets {
struct UnityInputDevice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42530u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_profile = 0x198u;
    static constexpr ::std::size_t kField_m_JoystickId_k_u_BackingField = 0x1A0u;
    static constexpr ::std::uint32_t kStatic_analogQueries = 0x43810u;
    static constexpr ::std::uint32_t kStatic_buttonQueries = 0x43818u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DAF57B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DAF57C0u;
    static constexpr ::std::uintptr_t kRva_get_JoystickId = 0x1DAF5790u;
    static constexpr ::std::uintptr_t kRva_set_JoystickId = 0x1DAF57A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DAF6540u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_SetupAnalogQueries = 0x1DAF6060u;
    static constexpr ::std::uintptr_t kRva_SetupButtonQueries = 0x1DAF61A0u;
    static constexpr ::std::uintptr_t kRva_ReadRawButtonState = 0x1DAF6870u;
    static constexpr int kSlot_ReadRawButtonState = 13;
    static constexpr ::std::uintptr_t kRva_ReadRawAnalogValue = 0x1DAF68E0u;
    static constexpr int kSlot_ReadRawAnalogValue = 14;
    static constexpr ::std::uintptr_t kRva_get_IsSupportedOnThisPlatform = 0x1DAF6950u;
    static constexpr int kSlot_get_IsSupportedOnThisPlatform = 9;
    static constexpr ::std::uintptr_t kRva_get_IsKnown = 0x1DAF6510u;
    static constexpr int kSlot_get_IsKnown = 10;
    static constexpr ::std::uintptr_t kRva_get_NumUnknownButtons = 0x1DAF6520u;
    static constexpr int kSlot_get_NumUnknownButtons = 12;
    static constexpr ::std::uintptr_t kRva_get_NumUnknownAnalogs = 0x1DAF6530u;
    static constexpr int kSlot_get_NumUnknownAnalogs = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityInputDevice_TypeDefinitionIndex = 42530u;
#pragma pack(push, 1)
class UnityInputDevice : public ::InControl::InputDevice {
public:
    ::InControl::InputDeviceProfile* profile; // 0x198
    ::System::Int32 m_JoystickId_k_u_BackingField; // 0x1A0
    ::std::uint8_t _tail_pad_0x1A4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_analogQueries() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(UnityInputDevice_TypeDefinitionIndex, 0x43810u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::KeyCode>** StaticGet_buttonQueries() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::KeyCode>**>(::Il2CppClass::GetStaticFieldFromIndex(UnityInputDevice_TypeDefinitionIndex, 0x43818u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DAF57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::InControl::InputDeviceProfile*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DAF57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::InControl::InputDeviceProfile* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceProfile*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_JoystickId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_JoystickId { static constexpr ::std::uintptr_t rva = 0x1DAF5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JoystickId"; using Fn = Fn_get_JoystickId; };
    ::System::Int32 get_JoystickId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_GET_JOYSTICKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_GET_JOYSTICKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JoystickId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_JoystickId { static constexpr ::std::uintptr_t rva = 0x1DAF57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JoystickId"; using Fn = Fn_set_JoystickId; };
    ::System::Void set_JoystickId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_SET_JOYSTICKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_SET_JOYSTICKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DAF6540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_SetupAnalogQueries = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetupAnalogQueries { static constexpr ::std::uintptr_t rva = 0x1DAF6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupAnalogQueries"; using Fn = Fn_SetupAnalogQueries; };
    static ::System::Void SetupAnalogQueries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_SETUPANALOGQUERIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_SETUPANALOGQUERIES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetupButtonQueries = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetupButtonQueries { static constexpr ::std::uintptr_t rva = 0x1DAF61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupButtonQueries"; using Fn = Fn_SetupButtonQueries; };
    static ::System::Void SetupButtonQueries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_SETUPBUTTONQUERIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_SETUPBUTTONQUERIES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReadRawButtonState = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadRawButtonState { static constexpr ::std::uintptr_t rva = 0x1DAF6870u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadRawButtonState"; using Fn = Fn_ReadRawButtonState; };
    ::System::Boolean ReadRawButtonState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_READRAWBUTTONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_READRAWBUTTONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ReadRawButtonState(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ReadRawAnalogValue = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadRawAnalogValue { static constexpr ::std::uintptr_t rva = 0x1DAF68E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ReadRawAnalogValue"; using Fn = Fn_ReadRawAnalogValue; };
    ::System::Single ReadRawAnalogValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_READRAWANALOGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_READRAWANALOGVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ReadRawAnalogValue(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_IsSupportedOnThisPlatform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSupportedOnThisPlatform { static constexpr ::std::uintptr_t rva = 0x1DAF6950u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsSupportedOnThisPlatform"; using Fn = Fn_get_IsSupportedOnThisPlatform; };
    ::System::Boolean get_IsSupportedOnThisPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_GET_ISSUPPORTEDONTHISPLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_GET_ISSUPPORTEDONTHISPLATFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSupportedOnThisPlatform() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsKnown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsKnown { static constexpr ::std::uintptr_t rva = 0x1DAF6510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsKnown"; using Fn = Fn_get_IsKnown; };
    ::System::Boolean get_IsKnown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_GET_ISKNOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_GET_ISKNOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsKnown() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_NumUnknownButtons = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumUnknownButtons { static constexpr ::std::uintptr_t rva = 0x1DAF6520u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_NumUnknownButtons"; using Fn = Fn_get_NumUnknownButtons; };
    ::System::Int32 get_NumUnknownButtons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_GET_NUMUNKNOWNBUTTONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_GET_NUMUNKNOWNBUTTONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_NumUnknownButtons() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_NumUnknownAnalogs = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumUnknownAnalogs { static constexpr ::std::uintptr_t rva = 0x1DAF6530u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_NumUnknownAnalogs"; using Fn = Fn_get_NumUnknownAnalogs; };
    ::System::Int32 get_NumUnknownAnalogs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICE_GET_NUMUNKNOWNANALOGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICE_GET_NUMUNKNOWNANALOGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_NumUnknownAnalogs() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityInputDevice) == 0x1A8, "UnityInputDevice size mismatch");
static_assert(offsetof(UnityInputDevice, profile) == 0x198, "UnityInputDevice.profile offset mismatch");
static_assert(offsetof(UnityInputDevice, m_JoystickId_k_u_BackingField) == 0x1A0, "UnityInputDevice.m_JoystickId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
