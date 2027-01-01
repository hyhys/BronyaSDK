#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_OPTIONALINT16_CTOR_OFFSET UNITYSDK_OFFSET(0x3EA8CA0)
#define INCONTROL_OPTIONALINT16_GET_HASVALUE_OFFSET UNITYSDK_OFFSET(0xC800)
#define INCONTROL_OPTIONALINT16_GET_HASNOVALUE_OFFSET UNITYSDK_OFFSET(0x3EA8A20)
#define INCONTROL_OPTIONALINT16_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x3EA8E60)
#define INCONTROL_OPTIONALINT16_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x3EA8CA0)
#define INCONTROL_OPTIONALINT16_CLEAR_OFFSET UNITYSDK_OFFSET(0x3EA8D20)
#define INCONTROL_OPTIONALINT16_GETVALUEORDEFAULT_OFFSET UNITYSDK_OFFSET(0x3EA8D30)
#define INCONTROL_OPTIONALINT16_GETVALUEORZERO_OFFSET UNITYSDK_OFFSET(0x3EA8D40)
#define INCONTROL_OPTIONALINT16_SETVALUE_OFFSET UNITYSDK_OFFSET(0x3EA8CA0)
#define INCONTROL_OPTIONALINT16_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EA8ED0)
#define INCONTROL_OPTIONALINT16_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EA8F00)
#define INCONTROL_OPTIONALINT16_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0x3EA8D80)
#define INCONTROL_OPTIONALINT16_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1DA13650)
#define INCONTROL_OPTIONALINT16_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1DA13670)
#define INCONTROL_OPTIONALINT16_OP_EQUALITY_OFFSET_2 UNITYSDK_OFFSET(0x1DA13690)
#define INCONTROL_OPTIONALINT16_OP_INEQUALITY_OFFSET_2 UNITYSDK_OFFSET(0x1DA136A0)
#define INCONTROL_OPTIONALINT16_COMBINEHASHCODES_OFFSET UNITYSDK_OFFSET(0x1DA136C0)
#define INCONTROL_OPTIONALINT16_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EA8F20)
#define INCONTROL_OPTIONALINT16_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EA8F40)
#define INCONTROL_OPTIONALINT16_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1DA13740)
#define INCONTROL_OPTIONALINT16_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x1DA13750)

namespace InControl {
namespace offsets {
struct OptionalInt16_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42541u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hasValue = 0x0u;
    static constexpr ::std::size_t kField_value = 0x2u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EA8CA0u;
    static constexpr ::std::uintptr_t kRva_get_HasValue = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_HasNoValue = 0x3EA8A20u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x3EA8E60u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x3EA8CA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3EA8D20u;
    static constexpr ::std::uintptr_t kRva_GetValueOrDefault = 0x3EA8D30u;
    static constexpr ::std::uintptr_t kRva_GetValueOrZero = 0x3EA8D40u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x3EA8CA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EA8ED0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EA8F00u;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0x3EA8D80u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1DA13650u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1DA13670u;
    static constexpr ::std::uintptr_t kRva_op_Equality_2 = 0x1DA13690u;
    static constexpr ::std::uintptr_t kRva_op_Inequality_2 = 0x1DA136A0u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes = 0x1DA136C0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EA8F20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EA8F40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1DA13740u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x1DA13750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionalInt16_TypeDefinitionIndex = 42541u;
#pragma pack(push, 1)
struct OptionalInt16 {
    ::System::Boolean hasValue; // 0x0
    ::std::uint8_t _pad_0x1[0x1];
    ::System::Int16 value; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EA8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasValue { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasValue"; using Fn = Fn_get_HasValue; };
    ::System::Boolean get_HasValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_GET_HASVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_GET_HASVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNoValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNoValue { static constexpr ::std::uintptr_t rva = 0x3EA8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNoValue"; using Fn = Fn_get_HasNoValue; };
    ::System::Boolean get_HasNoValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_GET_HASNOVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_GET_HASNOVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x3EA8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Int16 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x3EA8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3EA8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValueOrDefault = ::System::Int16 (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetValueOrDefault { static constexpr ::std::uintptr_t rva = 0x3EA8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueOrDefault"; using Fn = Fn_GetValueOrDefault; };
    ::System::Int16 GetValueOrDefault(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_GETVALUEORDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_GETVALUEORDEFAULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValueOrZero = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetValueOrZero { static constexpr ::std::uintptr_t rva = 0x3EA8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueOrZero"; using Fn = Fn_GetValueOrZero; };
    ::System::Int16 GetValueOrZero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_GETVALUEORZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_GETVALUEORZERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x3EA8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_SETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EA8ED0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::InControl::OptionalInt16, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EA8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::InControl::OptionalInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::OptionalInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0x3EA8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    ::System::Boolean Equals_3(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_EQUALS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::InControl::OptionalInt16, ::InControl::OptionalInt16, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1DA13650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::InControl::OptionalInt16 a1, ::InControl::OptionalInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::OptionalInt16, ::InControl::OptionalInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::InControl::OptionalInt16, ::InControl::OptionalInt16, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1DA13670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::InControl::OptionalInt16 a1, ::InControl::OptionalInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::OptionalInt16, ::InControl::OptionalInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality_2 = ::System::Boolean (*)(::InControl::OptionalInt16, ::System::Int16, const ::MethodInfo*);
    struct Hook_op_Equality_2 { static constexpr ::std::uintptr_t rva = 0x1DA13690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality_2; };
    static ::System::Boolean op_Equality_2(::InControl::OptionalInt16 a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_OP_EQUALITY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::OptionalInt16, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_OP_EQUALITY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality_2 = ::System::Boolean (*)(::InControl::OptionalInt16, ::System::Int16, const ::MethodInfo*);
    struct Hook_op_Inequality_2 { static constexpr ::std::uintptr_t rva = 0x1DA136A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality_2; };
    static ::System::Boolean op_Inequality_2(::InControl::OptionalInt16 a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_OP_INEQUALITY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::OptionalInt16, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_OP_INEQUALITY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CombineHashCodes = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes { static constexpr ::std::uintptr_t rva = 0x1DA136C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes; };
    static ::System::Int32 CombineHashCodes(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_COMBINEHASHCODES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_COMBINEHASHCODES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EA8F20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EA8F40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_op_Implicit = ::InControl::OptionalInt16 (*)(::System::Int16, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1DA13740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::InControl::OptionalInt16 op_Implicit(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::OptionalInt16 (*)(::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit = ::System::Int16 (*)(::InControl::OptionalInt16, const ::MethodInfo*);
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x1DA13750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit; };
    static ::System::Int16 op_Explicit(::InControl::OptionalInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALINT16_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::InControl::OptionalInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALINT16_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionalInt16) == 0x4, "OptionalInt16 size mismatch");
static_assert(offsetof(OptionalInt16, hasValue) == 0x0, "OptionalInt16.hasValue offset mismatch");
static_assert(offsetof(OptionalInt16, value) == 0x2, "OptionalInt16.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
