#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x3F0BD40)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F0BD50)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3F0BD60)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3F0BD70)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x3F0BD80)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x13070)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_BOOLVALUE_OFFSET UNITYSDK_OFFSET(0x3F0BC80)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_SET_BOOLVALUE_OFFSET UNITYSDK_OFFSET(0x3F0BC90)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_INTVALUE_OFFSET UNITYSDK_OFFSET(0x3F0BD30)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_FLOATVALUE_OFFSET UNITYSDK_OFFSET(0x3F0BCE0)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_STRINGVALUE_OFFSET UNITYSDK_OFFSET(0x3F0BD90)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETVARIABLE_OFFSET UNITYSDK_OFFSET(0x215857E0)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETBOOLFORMANAGED_OFFSET UNITYSDK_OFFSET(0x215859D0)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_SETBOOLFORMANAGED_OFFSET UNITYSDK_OFFSET(0x215859E0)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETSTRINGFORMANAGED_OFFSET UNITYSDK_OFFSET(0x21585A20)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETFLOATFORMANAGED_OFFSET UNITYSDK_OFFSET(0x21585A00)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETINTFORMANAGED_OFFSET UNITYSDK_OFFSET(0x215859F0)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x215852E0)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x21585300)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_OP_IMPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x21585320)
#define UNITYENGINE_CONSOLEVARIABLEPROPERTY_OP_IMPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x21585340)

namespace UnityEngine {
namespace offsets {
struct ConsoleVariableProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4055u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__value_ = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F0BD40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F0BD50u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3F0BD60u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3F0BD70u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x3F0BD80u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x13070u;
    static constexpr ::std::uintptr_t kRva_get_BoolValue = 0x3F0BC80u;
    static constexpr ::std::uintptr_t kRva_set_BoolValue = 0x3F0BC90u;
    static constexpr ::std::uintptr_t kRva_get_IntValue = 0x3F0BD30u;
    static constexpr ::std::uintptr_t kRva_get_FloatValue = 0x3F0BCE0u;
    static constexpr ::std::uintptr_t kRva_get_StringValue = 0x3F0BD90u;
    static constexpr ::std::uintptr_t kRva_GetVariable = 0x215857E0u;
    static constexpr ::std::uintptr_t kRva_GetBoolForManaged = 0x215859D0u;
    static constexpr ::std::uintptr_t kRva_SetBoolForManaged = 0x215859E0u;
    static constexpr ::std::uintptr_t kRva_GetStringForManaged = 0x21585A20u;
    static constexpr ::std::uintptr_t kRva_GetFloatForManaged = 0x21585A00u;
    static constexpr ::std::uintptr_t kRva_GetIntForManaged = 0x215859F0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x215852E0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x21585300u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_3 = 0x21585320u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_4 = 0x21585340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleVariableProperty_TypeDefinitionIndex = 4055u;
#pragma pack(push, 1)
struct ConsoleVariableProperty {
    ::System::String* m_Name_k_u_BackingField; // 0x0
    ::System::IntPtr _value_; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F0BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F0BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3F0BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3F0BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::String* a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x3F0BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x13070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoolValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoolValue { static constexpr ::std::uintptr_t rva = 0x3F0BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoolValue"; using Fn = Fn_get_BoolValue; };
    ::System::Boolean get_BoolValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_BOOLVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_BOOLVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoolValue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BoolValue { static constexpr ::std::uintptr_t rva = 0x3F0BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoolValue"; using Fn = Fn_set_BoolValue; };
    ::System::Void set_BoolValue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_SET_BOOLVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_SET_BOOLVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntValue { static constexpr ::std::uintptr_t rva = 0x3F0BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntValue"; using Fn = Fn_get_IntValue; };
    ::System::Int32 get_IntValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_INTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_INTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloatValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloatValue { static constexpr ::std::uintptr_t rva = 0x3F0BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloatValue"; using Fn = Fn_get_FloatValue; };
    ::System::Single get_FloatValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_FLOATVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_FLOATVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StringValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StringValue { static constexpr ::std::uintptr_t rva = 0x3F0BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StringValue"; using Fn = Fn_get_StringValue; };
    ::System::String* get_StringValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_STRINGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_GET_STRINGVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVariable = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetVariable { static constexpr ::std::uintptr_t rva = 0x215857E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVariable"; using Fn = Fn_GetVariable; };
    static ::System::IntPtr GetVariable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETVARIABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETVARIABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBoolForManaged = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetBoolForManaged { static constexpr ::std::uintptr_t rva = 0x215859D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoolForManaged"; using Fn = Fn_GetBoolForManaged; };
    static ::System::Boolean GetBoolForManaged(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETBOOLFORMANAGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETBOOLFORMANAGED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetBoolForManaged = ::System::Void (*)(::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBoolForManaged { static constexpr ::std::uintptr_t rva = 0x215859E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoolForManaged"; using Fn = Fn_SetBoolForManaged; };
    static ::System::Void SetBoolForManaged(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_SETBOOLFORMANAGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_SETBOOLFORMANAGED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStringForManaged = ::System::String* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetStringForManaged { static constexpr ::std::uintptr_t rva = 0x21585A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringForManaged"; using Fn = Fn_GetStringForManaged; };
    static ::System::String* GetStringForManaged(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETSTRINGFORMANAGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETSTRINGFORMANAGED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFloatForManaged = ::System::Single (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetFloatForManaged { static constexpr ::std::uintptr_t rva = 0x21585A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatForManaged"; using Fn = Fn_GetFloatForManaged; };
    static ::System::Single GetFloatForManaged(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETFLOATFORMANAGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETFLOATFORMANAGED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIntForManaged = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetIntForManaged { static constexpr ::std::uintptr_t rva = 0x215859F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIntForManaged"; using Fn = Fn_GetIntForManaged; };
    static ::System::Int32 GetIntForManaged(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETINTFORMANAGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_GETINTFORMANAGED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::ConsoleVariableProperty, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x215852E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::ConsoleVariableProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ConsoleVariableProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::System::Int32 (*)(::UnityEngine::ConsoleVariableProperty, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x21585300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::System::Int32 op_Implicit_2(::UnityEngine::ConsoleVariableProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ConsoleVariableProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_3 = ::System::String* (*)(::UnityEngine::ConsoleVariableProperty, const ::MethodInfo*);
    struct Hook_op_Implicit_3 { static constexpr ::std::uintptr_t rva = 0x21585320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_3; };
    static ::System::String* op_Implicit_3(::UnityEngine::ConsoleVariableProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_OP_IMPLICIT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::ConsoleVariableProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_OP_IMPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_4 = ::System::Single (*)(::UnityEngine::ConsoleVariableProperty, const ::MethodInfo*);
    struct Hook_op_Implicit_4 { static constexpr ::std::uintptr_t rva = 0x21585340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_4; };
    static ::System::Single op_Implicit_4(::UnityEngine::ConsoleVariableProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEPROPERTY_OP_IMPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ConsoleVariableProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEPROPERTY_OP_IMPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleVariableProperty) == 0x10, "ConsoleVariableProperty size mismatch");
static_assert(offsetof(ConsoleVariableProperty, m_Name_k_u_BackingField) == 0x0, "ConsoleVariableProperty.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(ConsoleVariableProperty, _value_) == 0x8, "ConsoleVariableProperty._value_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
