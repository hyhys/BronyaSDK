#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/bi/BindingSource.h"
#include "unitysdk/types/InControl_BED55D/ke/KeyCombo.h"

#define INCONTROL_KEYBINDINGSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9A3320)
#define INCONTROL_KEYBINDINGSOURCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1D9A3330)
#define INCONTROL_KEYBINDINGSOURCE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1D9A3340)
#define INCONTROL_KEYBINDINGSOURCE_GET_CONTROL_OFFSET UNITYSDK_OFFSET(0x1D9A32F0)
#define INCONTROL_KEYBINDINGSOURCE_SET_CONTROL_OFFSET UNITYSDK_OFFSET(0x1D9A3310)
#define INCONTROL_KEYBINDINGSOURCE_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1D9A3560)
#define INCONTROL_KEYBINDINGSOURCE_GETSTATE_OFFSET UNITYSDK_OFFSET(0x1D9A35A0)
#define INCONTROL_KEYBINDINGSOURCE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D9A37E0)
#define INCONTROL_KEYBINDINGSOURCE_GET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0x1D9A3CA0)
#define INCONTROL_KEYBINDINGSOURCE_GET_DEVICECLASS_OFFSET UNITYSDK_OFFSET(0x1D9A3CE0)
#define INCONTROL_KEYBINDINGSOURCE_GET_DEVICESTYLE_OFFSET UNITYSDK_OFFSET(0x1D9A3CF0)
#define INCONTROL_KEYBINDINGSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1D9A3D00)
#define INCONTROL_KEYBINDINGSOURCE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1D9A3DA0)
#define INCONTROL_KEYBINDINGSOURCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1D9A3E20)
#define INCONTROL_KEYBINDINGSOURCE_GET_BINDINGSOURCETYPE_OFFSET UNITYSDK_OFFSET(0x1D9A3E80)
#define INCONTROL_KEYBINDINGSOURCE_LOAD_OFFSET UNITYSDK_OFFSET(0x1D9A3E90)
#define INCONTROL_KEYBINDINGSOURCE_SAVE_OFFSET UNITYSDK_OFFSET(0x1D9A4260)

namespace InControl {
namespace offsets {
struct KeyBindingSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42433u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Control_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9A3320u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1D9A3330u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1D9A3340u;
    static constexpr ::std::uintptr_t kRva_get_Control = 0x1D9A32F0u;
    static constexpr ::std::uintptr_t kRva_set_Control = 0x1D9A3310u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1D9A3560u;
    static constexpr int kSlot_GetValue = 5;
    static constexpr ::std::uintptr_t kRva_GetState = 0x1D9A35A0u;
    static constexpr int kSlot_GetState = 6;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D9A37E0u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_DeviceName = 0x1D9A3CA0u;
    static constexpr int kSlot_get_DeviceName = 9;
    static constexpr ::std::uintptr_t kRva_get_DeviceClass = 0x1D9A3CE0u;
    static constexpr int kSlot_get_DeviceClass = 10;
    static constexpr ::std::uintptr_t kRva_get_DeviceStyle = 0x1D9A3CF0u;
    static constexpr int kSlot_get_DeviceStyle = 11;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1D9A3D00u;
    static constexpr int kSlot_Equals = 7;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1D9A3DA0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1D9A3E20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_get_BindingSourceType = 0x1D9A3E80u;
    static constexpr int kSlot_get_BindingSourceType = 12;
    static constexpr ::std::uintptr_t kRva_Load = 0x1D9A3E90u;
    static constexpr int kSlot_Load = 14;
    static constexpr ::std::uintptr_t kRva_Save = 0x1D9A4260u;
    static constexpr int kSlot_Save = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyBindingSource_TypeDefinitionIndex = 42433u;
#pragma pack(push, 1)
class KeyBindingSource : public ::InControl::BindingSource {
public:
    ::InControl::KeyCombo m_Control_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9A3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::InControl::KeyCombo, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1D9A3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::InControl::KeyCombo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::KeyCombo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppArray<::InControl::Key>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1D9A3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppArray<::InControl::Key>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::Key>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Control = ::InControl::KeyCombo (*)(void*, const ::MethodInfo*);
    struct Hook_get_Control { static constexpr ::std::uintptr_t rva = 0x1D9A32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Control"; using Fn = Fn_get_Control; };
    ::InControl::KeyCombo get_Control(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_GET_CONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::KeyCombo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_GET_CONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Control = ::System::Void (*)(void*, ::InControl::KeyCombo, const ::MethodInfo*);
    struct Hook_set_Control { static constexpr ::std::uintptr_t rva = 0x1D9A3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Control"; using Fn = Fn_set_Control; };
    ::System::Void set_Control(::InControl::KeyCombo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_SET_CONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::KeyCombo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_SET_CONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValue = ::System::Single (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1D9A3560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::Single GetValue(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetValue(::InControl::InputDevice* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetState = ::System::Boolean (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0x1D9A35A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::System::Boolean GetState(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_GETSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetState(::InControl::InputDevice* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D9A37E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_DeviceName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceName { static constexpr ::std::uintptr_t rva = 0x1D9A3CA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DeviceName"; using Fn = Fn_get_DeviceName; };
    ::System::String* get_DeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_GET_DEVICENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_GET_DEVICENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DeviceName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_DeviceClass = ::InControl::InputDeviceClass (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceClass { static constexpr ::std::uintptr_t rva = 0x1D9A3CE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_DeviceClass"; using Fn = Fn_get_DeviceClass; };
    ::InControl::InputDeviceClass get_DeviceClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_GET_DEVICECLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceClass (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_GET_DEVICECLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::InControl::InputDeviceClass CallVirtual_get_DeviceClass() {
        return ::unitysdk::invoke_virtual<::InControl::InputDeviceClass>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_DeviceStyle = ::InControl::InputDeviceStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceStyle { static constexpr ::std::uintptr_t rva = 0x1D9A3CF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_DeviceStyle"; using Fn = Fn_get_DeviceStyle; };
    ::InControl::InputDeviceStyle get_DeviceStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_GET_DEVICESTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_GET_DEVICESTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::InControl::InputDeviceStyle CallVirtual_get_DeviceStyle() {
        return ::unitysdk::invoke_virtual<::InControl::InputDeviceStyle>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1D9A3D00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::InControl::BindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::InControl::BindingSource* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1D9A3DA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1D9A3E20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_get_BindingSourceType = ::InControl::BindingSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindingSourceType { static constexpr ::std::uintptr_t rva = 0x1D9A3E80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_BindingSourceType"; using Fn = Fn_get_BindingSourceType; };
    ::InControl::BindingSourceType get_BindingSourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_GET_BINDINGSOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::BindingSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_GET_BINDINGSOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::InControl::BindingSourceType CallVirtual_get_BindingSourceType() {
        return ::unitysdk::invoke_virtual<::InControl::BindingSourceType>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::IO::BinaryReader*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1D9A3E90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::IO::BinaryReader* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_LOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::System::IO::BinaryReader* a1, ::System::UInt16 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_Save = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Save { static constexpr ::std::uintptr_t rva = 0x1D9A4260u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Save"; using Fn = Fn_Save; };
    ::System::Void Save(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCE_SAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCE_SAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Save(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyBindingSource) == 0x38, "KeyBindingSource size mismatch");
static_assert(offsetof(KeyBindingSource, m_Control_k_u_BackingField) == 0x18, "KeyBindingSource.m_Control_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
