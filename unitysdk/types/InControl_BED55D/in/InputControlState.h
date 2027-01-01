#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_INPUTCONTROLSTATE_RESET_OFFSET UNITYSDK_OFFSET(0x3EA7FC0)
#define INCONTROL_INPUTCONTROLSTATE_SET_OFFSET UNITYSDK_OFFSET(0x3EA7FD0)
#define INCONTROL_INPUTCONTROLSTATE_SET_OFFSET_2 UNITYSDK_OFFSET(0x3EA8000)
#define INCONTROL_INPUTCONTROLSTATE_SET_OFFSET_3 UNITYSDK_OFFSET(0x3EA8030)
#define INCONTROL_INPUTCONTROLSTATE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1D993740)
#define INCONTROL_INPUTCONTROLSTATE_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1D993750)
#define INCONTROL_INPUTCONTROLSTATE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1D993760)
#define INCONTROL_INPUTCONTROLSTATE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1D9937A0)

namespace InControl {
namespace offsets {
struct InputControlState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42457u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x0u;
    static constexpr ::std::size_t kField_Value = 0x4u;
    static constexpr ::std::size_t kField_RawValue = 0x8u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x3EA7FC0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x3EA7FD0u;
    static constexpr ::std::uintptr_t kRva_Set_2 = 0x3EA8000u;
    static constexpr ::std::uintptr_t kRva_Set_3 = 0x3EA8030u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1D993740u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x1D993750u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1D993760u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1D9937A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputControlState_TypeDefinitionIndex = 42457u;
#pragma pack(push, 1)
struct InputControlState {
    ::System::Boolean State; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single Value; // 0x4
    ::System::Single RawValue; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x3EA7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSTATE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSTATE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x3EA7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSTATE_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSTATE_SET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Set_2 { static constexpr ::std::uintptr_t rva = 0x3EA8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set_2; };
    ::System::Void Set_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSTATE_SET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSTATE_SET_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set_3 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set_3 { static constexpr ::std::uintptr_t rva = 0x3EA8030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set_3; };
    ::System::Void Set_3(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSTATE_SET_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSTATE_SET_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::InControl::InputControlState, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1D993740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::InControl::InputControlState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSTATE_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::InputControlState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSTATE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::System::Single (*)(::InControl::InputControlState, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x1D993750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::System::Single op_Implicit_2(::InControl::InputControlState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSTATE_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::InControl::InputControlState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSTATE_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::InControl::InputControlState, ::InControl::InputControlState, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1D993760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::InControl::InputControlState a1, ::InControl::InputControlState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSTATE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::InputControlState, ::InControl::InputControlState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSTATE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::InControl::InputControlState, ::InControl::InputControlState, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1D9937A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::InControl::InputControlState a1, ::InControl::InputControlState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSTATE_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::InputControlState, ::InControl::InputControlState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSTATE_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputControlState) == 0xC, "InputControlState size mismatch");
static_assert(offsetof(InputControlState, State) == 0x0, "InputControlState.State offset mismatch");
static_assert(offsetof(InputControlState, Value) == 0x4, "InputControlState.Value offset mismatch");
static_assert(offsetof(InputControlState, RawValue) == 0x8, "InputControlState.RawValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
