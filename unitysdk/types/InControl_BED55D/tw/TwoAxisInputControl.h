#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INCONTROL_TWOAXISINPUTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA28640)
#define INCONTROL_TWOAXISINPUTCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DA29030)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_X_OFFSET UNITYSDK_OFFSET(0x1DA28560)
#define INCONTROL_TWOAXISINPUTCONTROL_SET_X_OFFSET UNITYSDK_OFFSET(0x1DA28570)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_Y_OFFSET UNITYSDK_OFFSET(0x1DA28580)
#define INCONTROL_TWOAXISINPUTCONTROL_SET_Y_OFFSET UNITYSDK_OFFSET(0x1DA28590)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1DA285A0)
#define INCONTROL_TWOAXISINPUTCONTROL_SET_LEFT_OFFSET UNITYSDK_OFFSET(0x1DA285B0)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x1DA285C0)
#define INCONTROL_TWOAXISINPUTCONTROL_SET_RIGHT_OFFSET UNITYSDK_OFFSET(0x1DA285D0)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_UP_OFFSET UNITYSDK_OFFSET(0x1DA285E0)
#define INCONTROL_TWOAXISINPUTCONTROL_SET_UP_OFFSET UNITYSDK_OFFSET(0x1DA285F0)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_DOWN_OFFSET UNITYSDK_OFFSET(0x1DA28600)
#define INCONTROL_TWOAXISINPUTCONTROL_SET_DOWN_OFFSET UNITYSDK_OFFSET(0x1DA28610)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_UPDATETICK_OFFSET UNITYSDK_OFFSET(0x1DA28620)
#define INCONTROL_TWOAXISINPUTCONTROL_SET_UPDATETICK_OFFSET UNITYSDK_OFFSET(0x1DA28630)
#define INCONTROL_TWOAXISINPUTCONTROL_CLEARINPUTSTATE_OFFSET UNITYSDK_OFFSET(0x1DA287A0)
#define INCONTROL_TWOAXISINPUTCONTROL_FILTER_OFFSET UNITYSDK_OFFSET(0x1DA288A0)
#define INCONTROL_TWOAXISINPUTCONTROL_UPDATEWITHAXES_OFFSET UNITYSDK_OFFSET(0x1DA28930)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_SENSITIVITY_OFFSET UNITYSDK_OFFSET(0x1DA28C20)
#define INCONTROL_TWOAXISINPUTCONTROL_SET_SENSITIVITY_OFFSET UNITYSDK_OFFSET(0x1DA28C30)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_STATETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1DA28CB0)
#define INCONTROL_TWOAXISINPUTCONTROL_SET_STATETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1DA28CC0)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA28D40)
#define INCONTROL_TWOAXISINPUTCONTROL_SET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA28D50)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA28DD0)
#define INCONTROL_TWOAXISINPUTCONTROL_SET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA28DE0)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1DA28E60)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_LASTSTATE_OFFSET UNITYSDK_OFFSET(0x1DA28E70)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1DA28E80)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_LASTVALUE_OFFSET UNITYSDK_OFFSET(0x1DA28E90)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_VECTOR_OFFSET UNITYSDK_OFFSET(0x1DA28EA0)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_HASCHANGED_OFFSET UNITYSDK_OFFSET(0x1DA28EB0)
#define INCONTROL_TWOAXISINPUTCONTROL_SET_HASCHANGED_OFFSET UNITYSDK_OFFSET(0x1DA28EC0)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_ISPRESSED_OFFSET UNITYSDK_OFFSET(0x1DA28ED0)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_WASPRESSED_OFFSET UNITYSDK_OFFSET(0x1DA28EE0)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_WASRELEASED_OFFSET UNITYSDK_OFFSET(0x1DA28F00)
#define INCONTROL_TWOAXISINPUTCONTROL_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0x1DA28F20)
#define INCONTROL_TWOAXISINPUTCONTROL_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1DA28FC0)
#define INCONTROL_TWOAXISINPUTCONTROL_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1DA28FE0)
#define INCONTROL_TWOAXISINPUTCONTROL_OP_IMPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x1DA29000)

namespace InControl {
namespace offsets {
struct TwoAxisInputControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42462u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Right_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Down_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_DeadZoneFunc = 0x20u;
    static constexpr ::std::size_t kField_m_Left_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Up_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UpdateTick_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_thisState = 0x40u;
    static constexpr ::std::size_t kField_lastValue = 0x44u;
    static constexpr ::std::size_t kField_thisValue = 0x4Cu;
    static constexpr ::std::size_t kField_stateThreshold = 0x54u;
    static constexpr ::std::size_t kField_m_X_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_lowerDeadZone = 0x5Cu;
    static constexpr ::std::size_t kField_upperDeadZone = 0x60u;
    static constexpr ::std::size_t kField_Raw = 0x64u;
    static constexpr ::std::size_t kField_m_HasChanged_k_u_BackingField = 0x65u;
    static constexpr ::std::size_t kField_lastState = 0x66u;
    static constexpr ::std::size_t kField_clearInputState = 0x67u;
    static constexpr ::std::size_t kField_m_Y_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_sensitivity = 0x6Cu;
    static constexpr ::std::uint32_t kStatic_Null = 0x3A7A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA28640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DA29030u;
    static constexpr ::std::uintptr_t kRva_get_X = 0x1DA28560u;
    static constexpr ::std::uintptr_t kRva_set_X = 0x1DA28570u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0x1DA28580u;
    static constexpr ::std::uintptr_t kRva_set_Y = 0x1DA28590u;
    static constexpr ::std::uintptr_t kRva_get_Left = 0x1DA285A0u;
    static constexpr ::std::uintptr_t kRva_set_Left = 0x1DA285B0u;
    static constexpr ::std::uintptr_t kRva_get_Right = 0x1DA285C0u;
    static constexpr ::std::uintptr_t kRva_set_Right = 0x1DA285D0u;
    static constexpr ::std::uintptr_t kRva_get_Up = 0x1DA285E0u;
    static constexpr ::std::uintptr_t kRva_set_Up = 0x1DA285F0u;
    static constexpr ::std::uintptr_t kRva_get_Down = 0x1DA28600u;
    static constexpr ::std::uintptr_t kRva_set_Down = 0x1DA28610u;
    static constexpr ::std::uintptr_t kRva_get_UpdateTick = 0x1DA28620u;
    static constexpr ::std::uintptr_t kRva_set_UpdateTick = 0x1DA28630u;
    static constexpr ::std::uintptr_t kRva_ClearInputState = 0x1DA287A0u;
    static constexpr int kSlot_ClearInputState = 8;
    static constexpr ::std::uintptr_t kRva_Filter = 0x1DA288A0u;
    static constexpr ::std::uintptr_t kRva_UpdateWithAxes = 0x1DA28930u;
    static constexpr ::std::uintptr_t kRva_get_Sensitivity = 0x1DA28C20u;
    static constexpr ::std::uintptr_t kRva_set_Sensitivity = 0x1DA28C30u;
    static constexpr ::std::uintptr_t kRva_get_StateThreshold = 0x1DA28CB0u;
    static constexpr ::std::uintptr_t kRva_set_StateThreshold = 0x1DA28CC0u;
    static constexpr ::std::uintptr_t kRva_get_LowerDeadZone = 0x1DA28D40u;
    static constexpr ::std::uintptr_t kRva_set_LowerDeadZone = 0x1DA28D50u;
    static constexpr ::std::uintptr_t kRva_get_UpperDeadZone = 0x1DA28DD0u;
    static constexpr ::std::uintptr_t kRva_set_UpperDeadZone = 0x1DA28DE0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x1DA28E60u;
    static constexpr ::std::uintptr_t kRva_get_LastState = 0x1DA28E70u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1DA28E80u;
    static constexpr ::std::uintptr_t kRva_get_LastValue = 0x1DA28E90u;
    static constexpr ::std::uintptr_t kRva_get_Vector = 0x1DA28EA0u;
    static constexpr ::std::uintptr_t kRva_get_HasChanged = 0x1DA28EB0u;
    static constexpr int kSlot_get_HasChanged = 4;
    static constexpr ::std::uintptr_t kRva_set_HasChanged = 0x1DA28EC0u;
    static constexpr ::std::uintptr_t kRva_get_IsPressed = 0x1DA28ED0u;
    static constexpr int kSlot_get_IsPressed = 5;
    static constexpr ::std::uintptr_t kRva_get_WasPressed = 0x1DA28EE0u;
    static constexpr int kSlot_get_WasPressed = 6;
    static constexpr ::std::uintptr_t kRva_get_WasReleased = 0x1DA28F00u;
    static constexpr int kSlot_get_WasReleased = 7;
    static constexpr ::std::uintptr_t kRva_get_Angle = 0x1DA28F20u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1DA28FC0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x1DA28FE0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_3 = 0x1DA29000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TwoAxisInputControl_TypeDefinitionIndex = 42462u;
#pragma pack(push, 1)
class TwoAxisInputControl : public ::Il2CppObject {
public:
    using u_u_O = ::InControl::TwoAxisInputControl__u_u_O;
    ::InControl::OneAxisInputControl* m_Right_k_u_BackingField; // 0x10
    ::InControl::OneAxisInputControl* m_Down_k_u_BackingField; // 0x18
    ::InControl::DeadZoneFunc* DeadZoneFunc; // 0x20
    ::InControl::OneAxisInputControl* m_Left_k_u_BackingField; // 0x28
    ::InControl::OneAxisInputControl* m_Up_k_u_BackingField; // 0x30
    ::System::UInt64 m_UpdateTick_k_u_BackingField; // 0x38
    ::System::Boolean thisState; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Vector2 lastValue; // 0x44
    ::UnityEngine::Vector2 thisValue; // 0x4C
    ::System::Single stateThreshold; // 0x54
    ::System::Single m_X_k_u_BackingField; // 0x58
    ::System::Single lowerDeadZone; // 0x5C
    ::System::Single upperDeadZone; // 0x60
    ::System::Boolean Raw; // 0x64
    ::System::Boolean m_HasChanged_k_u_BackingField; // 0x65
    ::System::Boolean lastState; // 0x66
    ::System::Boolean clearInputState; // 0x67
    ::System::Single m_Y_k_u_BackingField; // 0x68
    ::System::Single sensitivity; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::InControl::TwoAxisInputControl** StaticGet_Null() noexcept {
        return reinterpret_cast<::InControl::TwoAxisInputControl**>(::Il2CppClass::GetStaticFieldFromIndex(TwoAxisInputControl_TypeDefinitionIndex, 0x3A7A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA28640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DA29030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_X = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0x1DA28560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Single get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_X = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_X { static constexpr ::std::uintptr_t rva = 0x1DA28570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_X"; using Fn = Fn_set_X; };
    ::System::Void set_X(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0x1DA28580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Single get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Y = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Y { static constexpr ::std::uintptr_t rva = 0x1DA28590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Y"; using Fn = Fn_set_Y; };
    ::System::Void set_Y(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Left = ::InControl::OneAxisInputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Left { static constexpr ::std::uintptr_t rva = 0x1DA285A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Left"; using Fn = Fn_get_Left; };
    ::InControl::OneAxisInputControl* get_Left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_LEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::OneAxisInputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_LEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Left = ::System::Void (*)(void*, ::InControl::OneAxisInputControl*, const ::MethodInfo*);
    struct Hook_set_Left { static constexpr ::std::uintptr_t rva = 0x1DA285B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Left"; using Fn = Fn_set_Left; };
    ::System::Void set_Left(::InControl::OneAxisInputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_SET_LEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::OneAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_SET_LEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Right = ::InControl::OneAxisInputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right { static constexpr ::std::uintptr_t rva = 0x1DA285C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right"; using Fn = Fn_get_Right; };
    ::InControl::OneAxisInputControl* get_Right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_RIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::OneAxisInputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Right = ::System::Void (*)(void*, ::InControl::OneAxisInputControl*, const ::MethodInfo*);
    struct Hook_set_Right { static constexpr ::std::uintptr_t rva = 0x1DA285D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Right"; using Fn = Fn_set_Right; };
    ::System::Void set_Right(::InControl::OneAxisInputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_SET_RIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::OneAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_SET_RIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Up = ::InControl::OneAxisInputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Up { static constexpr ::std::uintptr_t rva = 0x1DA285E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Up"; using Fn = Fn_get_Up; };
    ::InControl::OneAxisInputControl* get_Up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_UP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::OneAxisInputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_UP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Up = ::System::Void (*)(void*, ::InControl::OneAxisInputControl*, const ::MethodInfo*);
    struct Hook_set_Up { static constexpr ::std::uintptr_t rva = 0x1DA285F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Up"; using Fn = Fn_set_Up; };
    ::System::Void set_Up(::InControl::OneAxisInputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_SET_UP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::OneAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_SET_UP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Down = ::InControl::OneAxisInputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Down { static constexpr ::std::uintptr_t rva = 0x1DA28600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Down"; using Fn = Fn_get_Down; };
    ::InControl::OneAxisInputControl* get_Down(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_DOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::OneAxisInputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_DOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Down = ::System::Void (*)(void*, ::InControl::OneAxisInputControl*, const ::MethodInfo*);
    struct Hook_set_Down { static constexpr ::std::uintptr_t rva = 0x1DA28610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Down"; using Fn = Fn_set_Down; };
    ::System::Void set_Down(::InControl::OneAxisInputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_SET_DOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::OneAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_SET_DOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpdateTick = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateTick { static constexpr ::std::uintptr_t rva = 0x1DA28620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateTick"; using Fn = Fn_get_UpdateTick; };
    ::System::UInt64 get_UpdateTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_UPDATETICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_UPDATETICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpdateTick = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_UpdateTick { static constexpr ::std::uintptr_t rva = 0x1DA28630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateTick"; using Fn = Fn_set_UpdateTick; };
    ::System::Void set_UpdateTick(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_SET_UPDATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_SET_UPDATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearInputState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInputState { static constexpr ::std::uintptr_t rva = 0x1DA287A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ClearInputState"; using Fn = Fn_ClearInputState; };
    ::System::Void ClearInputState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_CLEARINPUTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_CLEARINPUTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearInputState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Filter = ::System::Void (*)(void*, ::InControl::TwoAxisInputControl*, ::System::Single, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0x1DA288A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Void Filter(::InControl::TwoAxisInputControl* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_FILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TwoAxisInputControl*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_FILTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateWithAxes = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateWithAxes { static constexpr ::std::uintptr_t rva = 0x1DA28930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWithAxes"; using Fn = Fn_UpdateWithAxes; };
    ::System::Void UpdateWithAxes(::System::Single a1, ::System::Single a2, ::System::UInt64 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_UPDATEWITHAXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_UPDATEWITHAXES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Sensitivity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sensitivity { static constexpr ::std::uintptr_t rva = 0x1DA28C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sensitivity"; using Fn = Fn_get_Sensitivity; };
    ::System::Single get_Sensitivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_SENSITIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_SENSITIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Sensitivity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Sensitivity { static constexpr ::std::uintptr_t rva = 0x1DA28C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Sensitivity"; using Fn = Fn_set_Sensitivity; };
    ::System::Void set_Sensitivity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_SET_SENSITIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_SET_SENSITIVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateThreshold { static constexpr ::std::uintptr_t rva = 0x1DA28CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateThreshold"; using Fn = Fn_get_StateThreshold; };
    ::System::Single get_StateThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_STATETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_STATETHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StateThreshold { static constexpr ::std::uintptr_t rva = 0x1DA28CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateThreshold"; using Fn = Fn_set_StateThreshold; };
    ::System::Void set_StateThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_SET_STATETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_SET_STATETHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LowerDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA28D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowerDeadZone"; using Fn = Fn_get_LowerDeadZone; };
    ::System::Single get_LowerDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_LOWERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_LOWERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LowerDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA28D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LowerDeadZone"; using Fn = Fn_set_LowerDeadZone; };
    ::System::Void set_LowerDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_SET_LOWERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_SET_LOWERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpperDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA28DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpperDeadZone"; using Fn = Fn_get_UpperDeadZone; };
    ::System::Single get_UpperDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_UPPERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_UPPERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpperDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA28DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpperDeadZone"; using Fn = Fn_set_UpperDeadZone; };
    ::System::Void set_UpperDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_SET_UPPERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_SET_UPPERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x1DA28E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::System::Boolean get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastState { static constexpr ::std::uintptr_t rva = 0x1DA28E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastState"; using Fn = Fn_get_LastState; };
    ::System::Boolean get_LastState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_LASTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_LASTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1DA28E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::UnityEngine::Vector2 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastValue = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastValue { static constexpr ::std::uintptr_t rva = 0x1DA28E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastValue"; using Fn = Fn_get_LastValue; };
    ::UnityEngine::Vector2 get_LastValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_LASTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_LASTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Vector = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Vector { static constexpr ::std::uintptr_t rva = 0x1DA28EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Vector"; using Fn = Fn_get_Vector; };
    ::UnityEngine::Vector2 get_Vector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_VECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_VECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasChanged { static constexpr ::std::uintptr_t rva = 0x1DA28EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_HasChanged"; using Fn = Fn_get_HasChanged; };
    ::System::Boolean get_HasChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_HASCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_HASCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasChanged() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_HasChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasChanged { static constexpr ::std::uintptr_t rva = 0x1DA28EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasChanged"; using Fn = Fn_set_HasChanged; };
    ::System::Void set_HasChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_SET_HASCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_SET_HASCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPressed { static constexpr ::std::uintptr_t rva = 0x1DA28ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsPressed"; using Fn = Fn_get_IsPressed; };
    ::System::Boolean get_IsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_ISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_ISPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPressed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_WasPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WasPressed { static constexpr ::std::uintptr_t rva = 0x1DA28EE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_WasPressed"; using Fn = Fn_get_WasPressed; };
    ::System::Boolean get_WasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_WASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_WASPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_WasPressed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_WasReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WasReleased { static constexpr ::std::uintptr_t rva = 0x1DA28F00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_WasReleased"; using Fn = Fn_get_WasReleased; };
    ::System::Boolean get_WasReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_WASRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_WASRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_WasReleased() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Angle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Angle { static constexpr ::std::uintptr_t rva = 0x1DA28F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Angle"; using Fn = Fn_get_Angle; };
    ::System::Single get_Angle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_GET_ANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_GET_ANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::InControl::TwoAxisInputControl*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1DA28FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::InControl::TwoAxisInputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::TwoAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::UnityEngine::Vector2 (*)(::InControl::TwoAxisInputControl*, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x1DA28FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::UnityEngine::Vector2 op_Implicit_2(::InControl::TwoAxisInputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::InControl::TwoAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_3 = ::UnityEngine::Vector3 (*)(::InControl::TwoAxisInputControl*, const ::MethodInfo*);
    struct Hook_op_Implicit_3 { static constexpr ::std::uintptr_t rva = 0x1DA29000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_3; };
    static ::UnityEngine::Vector3 op_Implicit_3(::InControl::TwoAxisInputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TWOAXISINPUTCONTROL_OP_IMPLICIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::InControl::TwoAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TWOAXISINPUTCONTROL_OP_IMPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TwoAxisInputControl) == 0x70, "TwoAxisInputControl size mismatch");
static_assert(offsetof(TwoAxisInputControl, m_Right_k_u_BackingField) == 0x10, "TwoAxisInputControl.m_Right_k_u_BackingField offset mismatch");
static_assert(offsetof(TwoAxisInputControl, m_Down_k_u_BackingField) == 0x18, "TwoAxisInputControl.m_Down_k_u_BackingField offset mismatch");
static_assert(offsetof(TwoAxisInputControl, DeadZoneFunc) == 0x20, "TwoAxisInputControl.DeadZoneFunc offset mismatch");
static_assert(offsetof(TwoAxisInputControl, m_Left_k_u_BackingField) == 0x28, "TwoAxisInputControl.m_Left_k_u_BackingField offset mismatch");
static_assert(offsetof(TwoAxisInputControl, m_Up_k_u_BackingField) == 0x30, "TwoAxisInputControl.m_Up_k_u_BackingField offset mismatch");
static_assert(offsetof(TwoAxisInputControl, m_UpdateTick_k_u_BackingField) == 0x38, "TwoAxisInputControl.m_UpdateTick_k_u_BackingField offset mismatch");
static_assert(offsetof(TwoAxisInputControl, thisState) == 0x40, "TwoAxisInputControl.thisState offset mismatch");
static_assert(offsetof(TwoAxisInputControl, lastValue) == 0x44, "TwoAxisInputControl.lastValue offset mismatch");
static_assert(offsetof(TwoAxisInputControl, thisValue) == 0x4C, "TwoAxisInputControl.thisValue offset mismatch");
static_assert(offsetof(TwoAxisInputControl, stateThreshold) == 0x54, "TwoAxisInputControl.stateThreshold offset mismatch");
static_assert(offsetof(TwoAxisInputControl, m_X_k_u_BackingField) == 0x58, "TwoAxisInputControl.m_X_k_u_BackingField offset mismatch");
static_assert(offsetof(TwoAxisInputControl, lowerDeadZone) == 0x5C, "TwoAxisInputControl.lowerDeadZone offset mismatch");
static_assert(offsetof(TwoAxisInputControl, upperDeadZone) == 0x60, "TwoAxisInputControl.upperDeadZone offset mismatch");
static_assert(offsetof(TwoAxisInputControl, Raw) == 0x64, "TwoAxisInputControl.Raw offset mismatch");
static_assert(offsetof(TwoAxisInputControl, m_HasChanged_k_u_BackingField) == 0x65, "TwoAxisInputControl.m_HasChanged_k_u_BackingField offset mismatch");
static_assert(offsetof(TwoAxisInputControl, lastState) == 0x66, "TwoAxisInputControl.lastState offset mismatch");
static_assert(offsetof(TwoAxisInputControl, clearInputState) == 0x67, "TwoAxisInputControl.clearInputState offset mismatch");
static_assert(offsetof(TwoAxisInputControl, m_Y_k_u_BackingField) == 0x68, "TwoAxisInputControl.m_Y_k_u_BackingField offset mismatch");
static_assert(offsetof(TwoAxisInputControl, sensitivity) == 0x6C, "TwoAxisInputControl.sensitivity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
