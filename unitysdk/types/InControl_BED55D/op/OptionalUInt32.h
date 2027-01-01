#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_OPTIONALUINT32_CTOR_OFFSET UNITYSDK_OFFSET(0x3EA8F90)
#define INCONTROL_OPTIONALUINT32_GET_HASVALUE_OFFSET UNITYSDK_OFFSET(0xC800)
#define INCONTROL_OPTIONALUINT32_GET_HASNOVALUE_OFFSET UNITYSDK_OFFSET(0x3EA8A20)
#define INCONTROL_OPTIONALUINT32_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x3EA91F0)
#define INCONTROL_OPTIONALUINT32_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x3EA8F90)
#define INCONTROL_OPTIONALUINT32_CLEAR_OFFSET UNITYSDK_OFFSET(0x3EA8AA0)
#define INCONTROL_OPTIONALUINT32_GETVALUEORDEFAULT_OFFSET UNITYSDK_OFFSET(0x3EA9010)
#define INCONTROL_OPTIONALUINT32_GETVALUEORZERO_OFFSET UNITYSDK_OFFSET(0x3EA9020)
#define INCONTROL_OPTIONALUINT32_SETVALUE_OFFSET UNITYSDK_OFFSET(0x3EA8F90)
#define INCONTROL_OPTIONALUINT32_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EA9260)
#define INCONTROL_OPTIONALUINT32_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EA9060)
#define INCONTROL_OPTIONALUINT32_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0x3EA9080)
#define INCONTROL_OPTIONALUINT32_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1DA13E80)
#define INCONTROL_OPTIONALUINT32_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1DA13EA0)
#define INCONTROL_OPTIONALUINT32_OP_EQUALITY_OFFSET_2 UNITYSDK_OFFSET(0x1DA13EC0)
#define INCONTROL_OPTIONALUINT32_OP_INEQUALITY_OFFSET_2 UNITYSDK_OFFSET(0x1DA13ED0)
#define INCONTROL_OPTIONALUINT32_COMBINEHASHCODES_OFFSET UNITYSDK_OFFSET(0x1DA13EF0)
#define INCONTROL_OPTIONALUINT32_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EA9090)
#define INCONTROL_OPTIONALUINT32_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EA9290)
#define INCONTROL_OPTIONALUINT32_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1D9F8DC0)
#define INCONTROL_OPTIONALUINT32_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x1DA13F70)

namespace InControl {
namespace offsets {
struct OptionalUInt32_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42544u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hasValue = 0x0u;
    static constexpr ::std::size_t kField_value = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EA8F90u;
    static constexpr ::std::uintptr_t kRva_get_HasValue = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_HasNoValue = 0x3EA8A20u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x3EA91F0u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x3EA8F90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3EA8AA0u;
    static constexpr ::std::uintptr_t kRva_GetValueOrDefault = 0x3EA9010u;
    static constexpr ::std::uintptr_t kRva_GetValueOrZero = 0x3EA9020u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x3EA8F90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EA9260u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EA9060u;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0x3EA9080u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1DA13E80u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1DA13EA0u;
    static constexpr ::std::uintptr_t kRva_op_Equality_2 = 0x1DA13EC0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality_2 = 0x1DA13ED0u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes = 0x1DA13EF0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EA9090u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EA9290u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1D9F8DC0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x1DA13F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionalUInt32_TypeDefinitionIndex = 42544u;
#pragma pack(push, 1)
struct OptionalUInt32 {
    ::System::Boolean hasValue; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 value; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EA8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasValue { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasValue"; using Fn = Fn_get_HasValue; };
    ::System::Boolean get_HasValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_GET_HASVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_GET_HASVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNoValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNoValue { static constexpr ::std::uintptr_t rva = 0x3EA8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNoValue"; using Fn = Fn_get_HasNoValue; };
    ::System::Boolean get_HasNoValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_GET_HASNOVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_GET_HASNOVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x3EA91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::UInt32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x3EA8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3EA8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValueOrDefault = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetValueOrDefault { static constexpr ::std::uintptr_t rva = 0x3EA9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueOrDefault"; using Fn = Fn_GetValueOrDefault; };
    ::System::UInt32 GetValueOrDefault(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_GETVALUEORDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_GETVALUEORDEFAULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValueOrZero = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetValueOrZero { static constexpr ::std::uintptr_t rva = 0x3EA9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueOrZero"; using Fn = Fn_GetValueOrZero; };
    ::System::UInt32 GetValueOrZero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_GETVALUEORZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_GETVALUEORZERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x3EA8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_SETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EA9260u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::InControl::OptionalUInt32, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EA9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::InControl::OptionalUInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::OptionalUInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0x3EA9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    ::System::Boolean Equals_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_EQUALS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::InControl::OptionalUInt32, ::InControl::OptionalUInt32, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1DA13E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::InControl::OptionalUInt32 a1, ::InControl::OptionalUInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::OptionalUInt32, ::InControl::OptionalUInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::InControl::OptionalUInt32, ::InControl::OptionalUInt32, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1DA13EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::InControl::OptionalUInt32 a1, ::InControl::OptionalUInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::OptionalUInt32, ::InControl::OptionalUInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality_2 = ::System::Boolean (*)(::InControl::OptionalUInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_op_Equality_2 { static constexpr ::std::uintptr_t rva = 0x1DA13EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality_2; };
    static ::System::Boolean op_Equality_2(::InControl::OptionalUInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_OP_EQUALITY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::OptionalUInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_OP_EQUALITY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality_2 = ::System::Boolean (*)(::InControl::OptionalUInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_op_Inequality_2 { static constexpr ::std::uintptr_t rva = 0x1DA13ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality_2; };
    static ::System::Boolean op_Inequality_2(::InControl::OptionalUInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_OP_INEQUALITY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::OptionalUInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_OP_INEQUALITY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CombineHashCodes = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes { static constexpr ::std::uintptr_t rva = 0x1DA13EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes; };
    static ::System::Int32 CombineHashCodes(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_COMBINEHASHCODES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_COMBINEHASHCODES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EA9090u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EA9290u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_op_Implicit = ::InControl::OptionalUInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1D9F8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::InControl::OptionalUInt32 op_Implicit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::OptionalUInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit = ::System::UInt32 (*)(::InControl::OptionalUInt32, const ::MethodInfo*);
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x1DA13F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit; };
    static ::System::UInt32 op_Explicit(::InControl::OptionalUInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALUINT32_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::InControl::OptionalUInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALUINT32_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionalUInt32) == 0x8, "OptionalUInt32 size mismatch");
static_assert(offsetof(OptionalUInt32, hasValue) == 0x0, "OptionalUInt32.hasValue offset mismatch");
static_assert(offsetof(OptionalUInt32, value) == 0x4, "OptionalUInt32.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
