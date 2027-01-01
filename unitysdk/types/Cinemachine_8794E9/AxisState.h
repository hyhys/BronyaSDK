#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/AxisState__Recentering.h"
#include "unitysdk/types/Cinemachine_8794E9/AxisState__SpeedMode.h"

#define CINEMACHINE_AXISSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x30809F0)
#define CINEMACHINE_AXISSTATE_VALIDATE_OFFSET UNITYSDK_OFFSET(0x3080AB0)
#define CINEMACHINE_AXISSTATE_RESET_OFFSET UNITYSDK_OFFSET(0x3080AF0)
#define CINEMACHINE_AXISSTATE_SETINPUTAXISPROVIDER_OFFSET UNITYSDK_OFFSET(0x3080B00)
#define CINEMACHINE_AXISSTATE_GET_HASINPUTPROVIDER_OFFSET UNITYSDK_OFFSET(0x3080B10)
#define CINEMACHINE_AXISSTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0x3080B20)
#define CINEMACHINE_AXISSTATE_CLAMPVALUE_OFFSET UNITYSDK_OFFSET(0x3080B30)
#define CINEMACHINE_AXISSTATE_NORMALIZEANGLE_OFFSET UNITYSDK_OFFSET(0x3080BE0)
#define CINEMACHINE_AXISSTATE_CLAMPANGLE_OFFSET UNITYSDK_OFFSET(0x3080C40)
#define CINEMACHINE_AXISSTATE_MAXSPEEDUPDATE_OFFSET UNITYSDK_OFFSET(0x3080C50)
#define CINEMACHINE_AXISSTATE_GETMAXSPEED_OFFSET UNITYSDK_OFFSET(0x3080C60)
#define CINEMACHINE_AXISSTATE_GET_VALUERANGELOCKED_OFFSET UNITYSDK_OFFSET(0x3080CE0)
#define CINEMACHINE_AXISSTATE_SET_VALUERANGELOCKED_OFFSET UNITYSDK_OFFSET(0x3080CF0)
#define CINEMACHINE_AXISSTATE_GET_HASRECENTERING_OFFSET UNITYSDK_OFFSET(0x3080D00)
#define CINEMACHINE_AXISSTATE_SET_HASRECENTERING_OFFSET UNITYSDK_OFFSET(0x3080D10)

namespace Cinemachine {
namespace offsets {
struct AxisState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41383u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x0u;
    static constexpr ::std::size_t kField_m_SpeedMode = 0x4u;
    static constexpr ::std::size_t kField_m_MaxSpeed = 0x8u;
    static constexpr ::std::size_t kField_m_AccelTime = 0xCu;
    static constexpr ::std::size_t kField_m_DecelTime = 0x10u;
    static constexpr ::std::size_t kField_m_InputAxisName = 0x18u;
    static constexpr ::std::size_t kField_m_InputAxisValue = 0x20u;
    static constexpr ::std::size_t kField_m_InvertInput = 0x24u;
    static constexpr ::std::size_t kField_m_MinValue = 0x28u;
    static constexpr ::std::size_t kField_m_MaxValue = 0x2Cu;
    static constexpr ::std::size_t kField_m_MinClampValue = 0x30u;
    static constexpr ::std::size_t kField_m_MaxClampValue = 0x34u;
    static constexpr ::std::size_t kField_m_Wrap = 0x38u;
    static constexpr ::std::size_t kField_m_Recentering = 0x3Cu;
    static constexpr ::std::size_t kField_m_AngleLimitMode = 0x58u;
    static constexpr ::std::size_t kField_m_AngleLimitOrign = 0x5Cu;
    static constexpr ::std::size_t kField_mCurrentSpeed = 0x60u;
    static constexpr ::std::size_t kField_m_InputAxisProvider = 0x68u;
    static constexpr ::std::size_t kField_m_InputAxisIndex = 0x70u;
    static constexpr ::std::size_t kField_m_ValueRangeLocked_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_HasRecentering_k_u_BackingField = 0x75u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30809F0u;
    static constexpr ::std::uintptr_t kRva_Validate = 0x3080AB0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x3080AF0u;
    static constexpr ::std::uintptr_t kRva_SetInputAxisProvider = 0x3080B00u;
    static constexpr ::std::uintptr_t kRva_get_HasInputProvider = 0x3080B10u;
    static constexpr ::std::uintptr_t kRva_Update = 0x3080B20u;
    static constexpr ::std::uintptr_t kRva_ClampValue = 0x3080B30u;
    static constexpr ::std::uintptr_t kRva_NormalizeAngle = 0x3080BE0u;
    static constexpr ::std::uintptr_t kRva_ClampAngle = 0x3080C40u;
    static constexpr ::std::uintptr_t kRva_MaxSpeedUpdate = 0x3080C50u;
    static constexpr ::std::uintptr_t kRva_GetMaxSpeed = 0x3080C60u;
    static constexpr ::std::uintptr_t kRva_get_ValueRangeLocked = 0x3080CE0u;
    static constexpr ::std::uintptr_t kRva_set_ValueRangeLocked = 0x3080CF0u;
    static constexpr ::std::uintptr_t kRva_get_HasRecentering = 0x3080D00u;
    static constexpr ::std::uintptr_t kRva_set_HasRecentering = 0x3080D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AxisState_TypeDefinitionIndex = 41383u;
#pragma pack(push, 1)
struct AxisState {
    using SpeedMode = ::Cinemachine::AxisState__SpeedMode;
    using IInputAxisProvider = ::Cinemachine::AxisState__IInputAxisProvider;
    using Recentering = ::Cinemachine::AxisState__Recentering;
    ::System::Single Value; // 0x0
    ::Cinemachine::AxisState__SpeedMode m_SpeedMode; // 0x4
    ::System::Single m_MaxSpeed; // 0x8
    ::System::Single m_AccelTime; // 0xC
    ::System::Single m_DecelTime; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* m_InputAxisName; // 0x18
    ::System::Single m_InputAxisValue; // 0x20
    ::System::Boolean m_InvertInput; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single m_MinValue; // 0x28
    ::System::Single m_MaxValue; // 0x2C
    ::System::Single m_MinClampValue; // 0x30
    ::System::Single m_MaxClampValue; // 0x34
    ::System::Boolean m_Wrap; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::Cinemachine::AxisState__Recentering m_Recentering; // 0x3C
    ::System::Boolean m_AngleLimitMode; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single m_AngleLimitOrign; // 0x5C
    ::System::Single mCurrentSpeed; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::Cinemachine::AxisState__IInputAxisProvider* m_InputAxisProvider; // 0x68
    ::System::Int32 m_InputAxisIndex; // 0x70
    ::System::Boolean m_ValueRangeLocked_k_u_BackingField; // 0x74
    ::System::Boolean m_HasRecentering_k_u_BackingField; // 0x75
    ::std::uint8_t _tail_pad_0x76[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30809F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::String* a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Validate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x3080AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Void Validate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_VALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x3080AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInputAxisProvider = ::System::Void (*)(void*, ::System::Int32, ::Cinemachine::AxisState__IInputAxisProvider*, const ::MethodInfo*);
    struct Hook_SetInputAxisProvider { static constexpr ::std::uintptr_t rva = 0x3080B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputAxisProvider"; using Fn = Fn_SetInputAxisProvider; };
    ::System::Void SetInputAxisProvider(::System::Int32 a1, ::Cinemachine::AxisState__IInputAxisProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_SETINPUTAXISPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Cinemachine::AxisState__IInputAxisProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_SETINPUTAXISPROVIDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_HasInputProvider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInputProvider { static constexpr ::std::uintptr_t rva = 0x3080B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInputProvider"; using Fn = Fn_get_HasInputProvider; };
    ::System::Boolean get_HasInputProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_GET_HASINPUTPROVIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_GET_HASINPUTPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x3080B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_UPDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClampValue = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ClampValue { static constexpr ::std::uintptr_t rva = 0x3080B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampValue"; using Fn = Fn_ClampValue; };
    ::System::Single ClampValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_CLAMPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_CLAMPVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NormalizeAngle = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NormalizeAngle { static constexpr ::std::uintptr_t rva = 0x3080BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NormalizeAngle"; using Fn = Fn_NormalizeAngle; };
    ::System::Single NormalizeAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_NORMALIZEANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_NORMALIZEANGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClampAngle = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ClampAngle { static constexpr ::std::uintptr_t rva = 0x3080C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampAngle"; using Fn = Fn_ClampAngle; };
    ::System::Single ClampAngle(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_CLAMPANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_CLAMPANGLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MaxSpeedUpdate = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MaxSpeedUpdate { static constexpr ::std::uintptr_t rva = 0x3080C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxSpeedUpdate"; using Fn = Fn_MaxSpeedUpdate; };
    ::System::Boolean MaxSpeedUpdate(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_MAXSPEEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_MAXSPEEDUPDATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaxSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxSpeed { static constexpr ::std::uintptr_t rva = 0x3080C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxSpeed"; using Fn = Fn_GetMaxSpeed; };
    ::System::Single GetMaxSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_GETMAXSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_GETMAXSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueRangeLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueRangeLocked { static constexpr ::std::uintptr_t rva = 0x3080CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueRangeLocked"; using Fn = Fn_get_ValueRangeLocked; };
    ::System::Boolean get_ValueRangeLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_GET_VALUERANGELOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_GET_VALUERANGELOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ValueRangeLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ValueRangeLocked { static constexpr ::std::uintptr_t rva = 0x3080CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ValueRangeLocked"; using Fn = Fn_set_ValueRangeLocked; };
    ::System::Void set_ValueRangeLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_SET_VALUERANGELOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_SET_VALUERANGELOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRecentering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecentering { static constexpr ::std::uintptr_t rva = 0x3080D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRecentering"; using Fn = Fn_get_HasRecentering; };
    ::System::Boolean get_HasRecentering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_GET_HASRECENTERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_GET_HASRECENTERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasRecentering = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasRecentering { static constexpr ::std::uintptr_t rva = 0x3080D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasRecentering"; using Fn = Fn_set_HasRecentering; };
    ::System::Void set_HasRecentering(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_SET_HASRECENTERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_SET_HASRECENTERING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AxisState) == 0x78, "AxisState size mismatch");
static_assert(offsetof(AxisState, Value) == 0x0, "AxisState.Value offset mismatch");
static_assert(offsetof(AxisState, m_SpeedMode) == 0x4, "AxisState.m_SpeedMode offset mismatch");
static_assert(offsetof(AxisState, m_MaxSpeed) == 0x8, "AxisState.m_MaxSpeed offset mismatch");
static_assert(offsetof(AxisState, m_AccelTime) == 0xC, "AxisState.m_AccelTime offset mismatch");
static_assert(offsetof(AxisState, m_DecelTime) == 0x10, "AxisState.m_DecelTime offset mismatch");
static_assert(offsetof(AxisState, m_InputAxisName) == 0x18, "AxisState.m_InputAxisName offset mismatch");
static_assert(offsetof(AxisState, m_InputAxisValue) == 0x20, "AxisState.m_InputAxisValue offset mismatch");
static_assert(offsetof(AxisState, m_InvertInput) == 0x24, "AxisState.m_InvertInput offset mismatch");
static_assert(offsetof(AxisState, m_MinValue) == 0x28, "AxisState.m_MinValue offset mismatch");
static_assert(offsetof(AxisState, m_MaxValue) == 0x2C, "AxisState.m_MaxValue offset mismatch");
static_assert(offsetof(AxisState, m_MinClampValue) == 0x30, "AxisState.m_MinClampValue offset mismatch");
static_assert(offsetof(AxisState, m_MaxClampValue) == 0x34, "AxisState.m_MaxClampValue offset mismatch");
static_assert(offsetof(AxisState, m_Wrap) == 0x38, "AxisState.m_Wrap offset mismatch");
static_assert(offsetof(AxisState, m_Recentering) == 0x3C, "AxisState.m_Recentering offset mismatch");
static_assert(offsetof(AxisState, m_AngleLimitMode) == 0x58, "AxisState.m_AngleLimitMode offset mismatch");
static_assert(offsetof(AxisState, m_AngleLimitOrign) == 0x5C, "AxisState.m_AngleLimitOrign offset mismatch");
static_assert(offsetof(AxisState, mCurrentSpeed) == 0x60, "AxisState.mCurrentSpeed offset mismatch");
static_assert(offsetof(AxisState, m_InputAxisProvider) == 0x68, "AxisState.m_InputAxisProvider offset mismatch");
static_assert(offsetof(AxisState, m_InputAxisIndex) == 0x70, "AxisState.m_InputAxisIndex offset mismatch");
static_assert(offsetof(AxisState, m_ValueRangeLocked_k_u_BackingField) == 0x74, "AxisState.m_ValueRangeLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(AxisState, m_HasRecentering_k_u_BackingField) == 0x75, "AxisState.m_HasRecentering_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
