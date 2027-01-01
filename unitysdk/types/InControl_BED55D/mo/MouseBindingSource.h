#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/bi/BindingSource.h"
#include "unitysdk/types/InControl_BED55D/mo/Mouse.h"

#define INCONTROL_MOUSEBINDINGSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9A5300)
#define INCONTROL_MOUSEBINDINGSOURCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1D9A5310)
#define INCONTROL_MOUSEBINDINGSOURCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9A5C20)
#define INCONTROL_MOUSEBINDINGSOURCE_GET_CONTROL_OFFSET UNITYSDK_OFFSET(0x1D9A52E0)
#define INCONTROL_MOUSEBINDINGSOURCE_SET_CONTROL_OFFSET UNITYSDK_OFFSET(0x1D9A52F0)
#define INCONTROL_MOUSEBINDINGSOURCE_BUTTONISPRESSED_OFFSET UNITYSDK_OFFSET(0x1D9A5320)
#define INCONTROL_MOUSEBINDINGSOURCE_NEGATIVESCROLLWHEELISACTIVE_OFFSET UNITYSDK_OFFSET(0x1D9A53A0)
#define INCONTROL_MOUSEBINDINGSOURCE_POSITIVESCROLLWHEELISACTIVE_OFFSET UNITYSDK_OFFSET(0x1D9A5440)
#define INCONTROL_MOUSEBINDINGSOURCE_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1D9A54E0)
#define INCONTROL_MOUSEBINDINGSOURCE_GETVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1D9A5900)
#define INCONTROL_MOUSEBINDINGSOURCE_GETSTATE_OFFSET UNITYSDK_OFFSET(0x1D9A5930)
#define INCONTROL_MOUSEBINDINGSOURCE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D9A5980)
#define INCONTROL_MOUSEBINDINGSOURCE_GET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0x1D9A5A30)
#define INCONTROL_MOUSEBINDINGSOURCE_GET_DEVICECLASS_OFFSET UNITYSDK_OFFSET(0x1D9A5A40)
#define INCONTROL_MOUSEBINDINGSOURCE_GET_DEVICESTYLE_OFFSET UNITYSDK_OFFSET(0x1D9A5A50)
#define INCONTROL_MOUSEBINDINGSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1D9A5A60)
#define INCONTROL_MOUSEBINDINGSOURCE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1D9A5AA0)
#define INCONTROL_MOUSEBINDINGSOURCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1D9A5AE0)
#define INCONTROL_MOUSEBINDINGSOURCE_GET_BINDINGSOURCETYPE_OFFSET UNITYSDK_OFFSET(0x1D9A5AF0)
#define INCONTROL_MOUSEBINDINGSOURCE_SAVE_OFFSET UNITYSDK_OFFSET(0x1D9A5B00)
#define INCONTROL_MOUSEBINDINGSOURCE_LOAD_OFFSET UNITYSDK_OFFSET(0x1D9A5B90)

namespace InControl {
namespace offsets {
struct MouseBindingSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42437u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Control_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_JitterThreshold = 0xDF70u;
    static constexpr ::std::uint32_t kStatic_ScaleY = 0xDF74u;
    static constexpr ::std::uint32_t kStatic_ScaleX = 0xDF78u;
    static constexpr ::std::uint32_t kStatic_ScaleZ = 0xDF7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9A5300u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1D9A5310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D9A5C20u;
    static constexpr ::std::uintptr_t kRva_get_Control = 0x1D9A52E0u;
    static constexpr ::std::uintptr_t kRva_set_Control = 0x1D9A52F0u;
    static constexpr ::std::uintptr_t kRva_ButtonIsPressed = 0x1D9A5320u;
    static constexpr ::std::uintptr_t kRva_NegativeScrollWheelIsActive = 0x1D9A53A0u;
    static constexpr ::std::uintptr_t kRva_PositiveScrollWheelIsActive = 0x1D9A5440u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1D9A54E0u;
    static constexpr ::std::uintptr_t kRva_GetValue_2 = 0x1D9A5900u;
    static constexpr int kSlot_GetValue_2 = 5;
    static constexpr ::std::uintptr_t kRva_GetState = 0x1D9A5930u;
    static constexpr int kSlot_GetState = 6;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D9A5980u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_DeviceName = 0x1D9A5A30u;
    static constexpr int kSlot_get_DeviceName = 9;
    static constexpr ::std::uintptr_t kRva_get_DeviceClass = 0x1D9A5A40u;
    static constexpr int kSlot_get_DeviceClass = 10;
    static constexpr ::std::uintptr_t kRva_get_DeviceStyle = 0x1D9A5A50u;
    static constexpr int kSlot_get_DeviceStyle = 11;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1D9A5A60u;
    static constexpr int kSlot_Equals = 7;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1D9A5AA0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1D9A5AE0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_get_BindingSourceType = 0x1D9A5AF0u;
    static constexpr int kSlot_get_BindingSourceType = 12;
    static constexpr ::std::uintptr_t kRva_Save = 0x1D9A5B00u;
    static constexpr int kSlot_Save = 13;
    static constexpr ::std::uintptr_t kRva_Load = 0x1D9A5B90u;
    static constexpr int kSlot_Load = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MouseBindingSource_TypeDefinitionIndex = 42437u;
#pragma pack(push, 1)
class MouseBindingSource : public ::InControl::BindingSource {
public:
    ::InControl::Mouse m_Control_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_JitterThreshold() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MouseBindingSource_TypeDefinitionIndex, 0xDF70u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_ScaleY() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MouseBindingSource_TypeDefinitionIndex, 0xDF74u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_ScaleX() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MouseBindingSource_TypeDefinitionIndex, 0xDF78u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_ScaleZ() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MouseBindingSource_TypeDefinitionIndex, 0xDF7Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9A5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::InControl::Mouse, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1D9A5310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::InControl::Mouse a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Mouse, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D9A5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Control = ::InControl::Mouse (*)(void*, const ::MethodInfo*);
    struct Hook_get_Control { static constexpr ::std::uintptr_t rva = 0x1D9A52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Control"; using Fn = Fn_get_Control; };
    ::InControl::Mouse get_Control(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_GET_CONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::Mouse (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_GET_CONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Control = ::System::Void (*)(void*, ::InControl::Mouse, const ::MethodInfo*);
    struct Hook_set_Control { static constexpr ::std::uintptr_t rva = 0x1D9A52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Control"; using Fn = Fn_set_Control; };
    ::System::Void set_Control(::InControl::Mouse a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_SET_CONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Mouse, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_SET_CONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ButtonIsPressed = ::System::Boolean (*)(::InControl::Mouse, const ::MethodInfo*);
    struct Hook_ButtonIsPressed { static constexpr ::std::uintptr_t rva = 0x1D9A5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ButtonIsPressed"; using Fn = Fn_ButtonIsPressed; };
    static ::System::Boolean ButtonIsPressed(::InControl::Mouse a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_BUTTONISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::Mouse, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_BUTTONISPRESSED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NegativeScrollWheelIsActive = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_NegativeScrollWheelIsActive { static constexpr ::std::uintptr_t rva = 0x1D9A53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NegativeScrollWheelIsActive"; using Fn = Fn_NegativeScrollWheelIsActive; };
    static ::System::Boolean NegativeScrollWheelIsActive(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_NEGATIVESCROLLWHEELISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_NEGATIVESCROLLWHEELISACTIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PositiveScrollWheelIsActive = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_PositiveScrollWheelIsActive { static constexpr ::std::uintptr_t rva = 0x1D9A5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PositiveScrollWheelIsActive"; using Fn = Fn_PositiveScrollWheelIsActive; };
    static ::System::Boolean PositiveScrollWheelIsActive(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_POSITIVESCROLLWHEELISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_POSITIVESCROLLWHEELISACTIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValue = ::System::Single (*)(::InControl::Mouse, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1D9A54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    static ::System::Single GetValue(::InControl::Mouse a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::InControl::Mouse, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_GETVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValue_2 = ::System::Single (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_GetValue_2 { static constexpr ::std::uintptr_t rva = 0x1D9A5900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue_2; };
    ::System::Single GetValue_2(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_GETVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_GETVALUE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetValue_2(::InControl::InputDevice* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetState = ::System::Boolean (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0x1D9A5930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::System::Boolean GetState(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_GETSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetState(::InControl::InputDevice* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D9A5980u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_DeviceName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceName { static constexpr ::std::uintptr_t rva = 0x1D9A5A30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DeviceName"; using Fn = Fn_get_DeviceName; };
    ::System::String* get_DeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_GET_DEVICENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_GET_DEVICENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DeviceName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_DeviceClass = ::InControl::InputDeviceClass (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceClass { static constexpr ::std::uintptr_t rva = 0x1D9A5A40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_DeviceClass"; using Fn = Fn_get_DeviceClass; };
    ::InControl::InputDeviceClass get_DeviceClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_GET_DEVICECLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceClass (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_GET_DEVICECLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::InControl::InputDeviceClass CallVirtual_get_DeviceClass() {
        return ::unitysdk::invoke_virtual<::InControl::InputDeviceClass>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_DeviceStyle = ::InControl::InputDeviceStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceStyle { static constexpr ::std::uintptr_t rva = 0x1D9A5A50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_DeviceStyle"; using Fn = Fn_get_DeviceStyle; };
    ::InControl::InputDeviceStyle get_DeviceStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_GET_DEVICESTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_GET_DEVICESTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::InControl::InputDeviceStyle CallVirtual_get_DeviceStyle() {
        return ::unitysdk::invoke_virtual<::InControl::InputDeviceStyle>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1D9A5A60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::InControl::BindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::InControl::BindingSource* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1D9A5AA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1D9A5AE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_get_BindingSourceType = ::InControl::BindingSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindingSourceType { static constexpr ::std::uintptr_t rva = 0x1D9A5AF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_BindingSourceType"; using Fn = Fn_get_BindingSourceType; };
    ::InControl::BindingSourceType get_BindingSourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_GET_BINDINGSOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::BindingSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_GET_BINDINGSOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::InControl::BindingSourceType CallVirtual_get_BindingSourceType() {
        return ::unitysdk::invoke_virtual<::InControl::BindingSourceType>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Save = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Save { static constexpr ::std::uintptr_t rva = 0x1D9A5B00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Save"; using Fn = Fn_Save; };
    ::System::Void Save(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_SAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_SAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Save(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::IO::BinaryReader*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1D9A5B90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::IO::BinaryReader* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCE_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCE_LOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::System::IO::BinaryReader* a1, ::System::UInt16 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MouseBindingSource) == 0x20, "MouseBindingSource size mismatch");
static_assert(offsetof(MouseBindingSource, m_Control_k_u_BackingField) == 0x18, "MouseBindingSource.m_Control_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
