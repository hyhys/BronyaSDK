#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/bi/BindingSource.h"

#define INCONTROL_DEVICEBINDINGSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D98AEF0)
#define INCONTROL_DEVICEBINDINGSOURCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1D98AF20)
#define INCONTROL_DEVICEBINDINGSOURCE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1D98AF40)
#define INCONTROL_DEVICEBINDINGSOURCE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1D98AF50)
#define INCONTROL_DEVICEBINDINGSOURCE_GET_INCLUDECONTROLS_OFFSET UNITYSDK_OFFSET(0x1D98AED0)
#define INCONTROL_DEVICEBINDINGSOURCE_SET_INCLUDECONTROLS_OFFSET UNITYSDK_OFFSET(0x1D98AEE0)
#define INCONTROL_DEVICEBINDINGSOURCE_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1D98AF90)
#define INCONTROL_DEVICEBINDINGSOURCE_GETSTATE_OFFSET UNITYSDK_OFFSET(0x1D98B230)
#define INCONTROL_DEVICEBINDINGSOURCE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D98B380)
#define INCONTROL_DEVICEBINDINGSOURCE_GET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0x1D98B600)
#define INCONTROL_DEVICEBINDINGSOURCE_GET_DEVICECLASS_OFFSET UNITYSDK_OFFSET(0x1D98B6E0)
#define INCONTROL_DEVICEBINDINGSOURCE_GET_DEVICESTYLE_OFFSET UNITYSDK_OFFSET(0x1D98B740)
#define INCONTROL_DEVICEBINDINGSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1D98B7A0)
#define INCONTROL_DEVICEBINDINGSOURCE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1D98B820)
#define INCONTROL_DEVICEBINDINGSOURCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1D98B8A0)
#define INCONTROL_DEVICEBINDINGSOURCE_GET_BINDINGSOURCETYPE_OFFSET UNITYSDK_OFFSET(0x1D98B940)
#define INCONTROL_DEVICEBINDINGSOURCE_SAVE_OFFSET UNITYSDK_OFFSET(0x1D98B950)
#define INCONTROL_DEVICEBINDINGSOURCE_LOAD_OFFSET UNITYSDK_OFFSET(0x1D98BB60)
#define INCONTROL_DEVICEBINDINGSOURCE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1D98BCF0)
#define INCONTROL_DEVICEBINDINGSOURCE_ISCOMBOCONTROL_OFFSET UNITYSDK_OFFSET(0x1D98BEC0)
#define INCONTROL_DEVICEBINDINGSOURCE_GETSTICKCONTROL_OFFSET UNITYSDK_OFFSET(0x1D98BEE0)
#define INCONTROL_DEVICEBINDINGSOURCE_ISSINGLECONTROL_OFFSET UNITYSDK_OFFSET(0x1D98C0A0)

namespace InControl {
namespace offsets {
struct DeviceBindingSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42430u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IncludeControls_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D98AEF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1D98AF20u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1D98AF40u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1D98AF50u;
    static constexpr ::std::uintptr_t kRva_get_IncludeControls = 0x1D98AED0u;
    static constexpr ::std::uintptr_t kRva_set_IncludeControls = 0x1D98AEE0u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1D98AF90u;
    static constexpr int kSlot_GetValue = 5;
    static constexpr ::std::uintptr_t kRva_GetState = 0x1D98B230u;
    static constexpr int kSlot_GetState = 6;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D98B380u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_DeviceName = 0x1D98B600u;
    static constexpr int kSlot_get_DeviceName = 9;
    static constexpr ::std::uintptr_t kRva_get_DeviceClass = 0x1D98B6E0u;
    static constexpr int kSlot_get_DeviceClass = 10;
    static constexpr ::std::uintptr_t kRva_get_DeviceStyle = 0x1D98B740u;
    static constexpr int kSlot_get_DeviceStyle = 11;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1D98B7A0u;
    static constexpr int kSlot_Equals = 7;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1D98B820u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1D98B8A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_get_BindingSourceType = 0x1D98B940u;
    static constexpr int kSlot_get_BindingSourceType = 12;
    static constexpr ::std::uintptr_t kRva_Save = 0x1D98B950u;
    static constexpr int kSlot_Save = 13;
    static constexpr ::std::uintptr_t kRva_Load = 0x1D98BB60u;
    static constexpr int kSlot_Load = 14;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1D98BCF0u;
    static constexpr int kSlot_get_IsValid = 15;
    static constexpr ::std::uintptr_t kRva_IsComboControl = 0x1D98BEC0u;
    static constexpr ::std::uintptr_t kRva_GetStickControl = 0x1D98BEE0u;
    static constexpr ::std::uintptr_t kRva_IsSingleControl = 0x1D98C0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceBindingSource_TypeDefinitionIndex = 42430u;
#pragma pack(push, 1)
class DeviceBindingSource : public ::InControl::BindingSource {
public:
    ::Il2CppArray<::InControl::InputControlType>* m_IncludeControls_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D98AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::InControl::DeviceBindingSource*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1D98AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::InControl::DeviceBindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::DeviceBindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControlType>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1D98AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppArray<::InControl::InputControlType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControlType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1D98AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncludeControls = ::Il2CppArray<::InControl::InputControlType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncludeControls { static constexpr ::std::uintptr_t rva = 0x1D98AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncludeControls"; using Fn = Fn_get_IncludeControls; };
    ::Il2CppArray<::InControl::InputControlType>* get_IncludeControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_GET_INCLUDECONTROLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::InControl::InputControlType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_GET_INCLUDECONTROLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncludeControls = ::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControlType>*, const ::MethodInfo*);
    struct Hook_set_IncludeControls { static constexpr ::std::uintptr_t rva = 0x1D98AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncludeControls"; using Fn = Fn_set_IncludeControls; };
    ::System::Void set_IncludeControls(::Il2CppArray<::InControl::InputControlType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_SET_INCLUDECONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControlType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_SET_INCLUDECONTROLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValue = ::System::Single (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1D98AF90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::Single GetValue(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetValue(::InControl::InputDevice* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetState = ::System::Boolean (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0x1D98B230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::System::Boolean GetState(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_GETSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetState(::InControl::InputDevice* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D98B380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_DeviceName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceName { static constexpr ::std::uintptr_t rva = 0x1D98B600u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DeviceName"; using Fn = Fn_get_DeviceName; };
    ::System::String* get_DeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_GET_DEVICENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_GET_DEVICENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DeviceName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_DeviceClass = ::InControl::InputDeviceClass (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceClass { static constexpr ::std::uintptr_t rva = 0x1D98B6E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_DeviceClass"; using Fn = Fn_get_DeviceClass; };
    ::InControl::InputDeviceClass get_DeviceClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_GET_DEVICECLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceClass (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_GET_DEVICECLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::InControl::InputDeviceClass CallVirtual_get_DeviceClass() {
        return ::unitysdk::invoke_virtual<::InControl::InputDeviceClass>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_DeviceStyle = ::InControl::InputDeviceStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceStyle { static constexpr ::std::uintptr_t rva = 0x1D98B740u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_DeviceStyle"; using Fn = Fn_get_DeviceStyle; };
    ::InControl::InputDeviceStyle get_DeviceStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_GET_DEVICESTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_GET_DEVICESTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::InControl::InputDeviceStyle CallVirtual_get_DeviceStyle() {
        return ::unitysdk::invoke_virtual<::InControl::InputDeviceStyle>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1D98B7A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::InControl::BindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::InControl::BindingSource* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1D98B820u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1D98B8A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_get_BindingSourceType = ::InControl::BindingSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindingSourceType { static constexpr ::std::uintptr_t rva = 0x1D98B940u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_BindingSourceType"; using Fn = Fn_get_BindingSourceType; };
    ::InControl::BindingSourceType get_BindingSourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_GET_BINDINGSOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::BindingSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_GET_BINDINGSOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::InControl::BindingSourceType CallVirtual_get_BindingSourceType() {
        return ::unitysdk::invoke_virtual<::InControl::BindingSourceType>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Save = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Save { static constexpr ::std::uintptr_t rva = 0x1D98B950u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Save"; using Fn = Fn_Save; };
    ::System::Void Save(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_SAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_SAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Save(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::IO::BinaryReader*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1D98BB60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::IO::BinaryReader* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_LOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::System::IO::BinaryReader* a1, ::System::UInt16 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1D98BCF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IsComboControl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsComboControl { static constexpr ::std::uintptr_t rva = 0x1D98BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsComboControl"; using Fn = Fn_IsComboControl; };
    ::System::Boolean IsComboControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_ISCOMBOCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_ISCOMBOCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStickControl = ::InControl::TwoAxisInputControl* (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_GetStickControl { static constexpr ::std::uintptr_t rva = 0x1D98BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStickControl"; using Fn = Fn_GetStickControl; };
    ::InControl::TwoAxisInputControl* GetStickControl(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_GETSTICKCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::TwoAxisInputControl* (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_GETSTICKCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSingleControl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSingleControl { static constexpr ::std::uintptr_t rva = 0x1D98C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSingleControl"; using Fn = Fn_IsSingleControl; };
    ::System::Boolean IsSingleControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCE_ISSINGLECONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCE_ISSINGLECONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceBindingSource) == 0x20, "DeviceBindingSource size mismatch");
static_assert(offsetof(DeviceBindingSource, m_IncludeControls_k_u_BackingField) == 0x18, "DeviceBindingSource.m_IncludeControls_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
