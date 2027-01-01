#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SINGLE_TYPE_ISINFINITY_OFFSET UNITYSDK_OFFSET(0x1E0BE9F0)
#define SYSTEM_SINGLE_TYPE_ISPOSITIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x1E0BEA10)
#define SYSTEM_SINGLE_TYPE_ISNEGATIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x1E0BEA20)
#define SYSTEM_SINGLE_TYPE_ISNAN_OFFSET UNITYSDK_OFFSET(0x1E0BEA30)
#define SYSTEM_SINGLE_TYPE_ISFINITE_OFFSET UNITYSDK_OFFSET(0x1E0BEA50)
#define SYSTEM_SINGLE_TYPE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EB2FE0)
#define SYSTEM_SINGLE_TYPE_COMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x3EB30B0)
#define SYSTEM_SINGLE_TYPE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E0BEB80)
#define SYSTEM_SINGLE_TYPE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E0BEB90)
#define SYSTEM_SINGLE_TYPE_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x1E0BEBA0)
#define SYSTEM_SINGLE_TYPE_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x1E0BEBB0)
#define SYSTEM_SINGLE_TYPE_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x1E0BEBC0)
#define SYSTEM_SINGLE_TYPE_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x1E0BEBD0)
#define SYSTEM_SINGLE_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB3100)
#define SYSTEM_SINGLE_TYPE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EB3150)
#define SYSTEM_SINGLE_TYPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EB3190)
#define SYSTEM_SINGLE_TYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EB31B0)
#define SYSTEM_SINGLE_TYPE_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EB31E0)
#define SYSTEM_SINGLE_TYPE_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x3EB3210)
#define SYSTEM_SINGLE_TYPE_TOSTRING_OFFSET_4 UNITYSDK_OFFSET(0x3EB3240)
#define SYSTEM_SINGLE_TYPE_PARSE_OFFSET UNITYSDK_OFFSET(0x1E0BED60)
#define SYSTEM_SINGLE_TYPE_PARSE_OFFSET_2 UNITYSDK_OFFSET(0x1E0BEDA0)
#define SYSTEM_SINGLE_TYPE_PARSE_OFFSET_3 UNITYSDK_OFFSET(0x1E0BEDD0)
#define SYSTEM_SINGLE_TYPE_PARSE_OFFSET_4 UNITYSDK_OFFSET(0x1E0BEE00)
#define SYSTEM_SINGLE_TYPE_PARSE_OFFSET_5 UNITYSDK_OFFSET(0x1E0BED90)
#define SYSTEM_SINGLE_TYPE_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1E0BEE40)
#define SYSTEM_SINGLE_TYPE_TRYPARSE_OFFSET_2 UNITYSDK_OFFSET(0x1E0BF0A0)
#define SYSTEM_SINGLE_TYPE_TRYPARSE_OFFSET_3 UNITYSDK_OFFSET(0x1E0BEE70)
#define SYSTEM_SINGLE_TYPE_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x3EB3280)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x3EB3290)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET UNITYSDK_OFFSET(0x3EB32B0)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x3EB32C0)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET UNITYSDK_OFFSET(0x3EB32D0)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET UNITYSDK_OFFSET(0x3EB32E0)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET UNITYSDK_OFFSET(0x3EB32F0)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET UNITYSDK_OFFSET(0x3EB3300)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET UNITYSDK_OFFSET(0x3EB33D0)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET UNITYSDK_OFFSET(0x3EB3460)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET UNITYSDK_OFFSET(0x3EB3530)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x1D00)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x3EB3600)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x3EB3610)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET UNITYSDK_OFFSET(0x3EB3670)
#define SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET UNITYSDK_OFFSET(0x3EB3680)

namespace System {
namespace offsets {
struct Single_Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 328u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_value = 0x0u;
    static constexpr ::std::uintptr_t kRva_IsInfinity = 0x1E0BE9F0u;
    static constexpr ::std::uintptr_t kRva_IsPositiveInfinity = 0x1E0BEA10u;
    static constexpr ::std::uintptr_t kRva_IsNegativeInfinity = 0x1E0BEA20u;
    static constexpr ::std::uintptr_t kRva_IsNaN = 0x1E0BEA30u;
    static constexpr ::std::uintptr_t kRva_IsFinite = 0x1E0BEA50u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EB2FE0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo_2 = 0x3EB30B0u;
    static constexpr int kSlot_CompareTo_2 = 23;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E0BEB80u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E0BEB90u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x1E0BEBA0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0x1E0BEBB0u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0x1E0BEBC0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0x1E0BEBD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB3100u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EB3150u;
    static constexpr int kSlot_Equals_2 = 24;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EB3190u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EB31B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EB31E0u;
    static constexpr int kSlot_ToString_2 = 21;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x3EB3210u;
    static constexpr ::std::uintptr_t kRva_ToString_4 = 0x3EB3240u;
    static constexpr int kSlot_ToString_4 = 5;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E0BED60u;
    static constexpr ::std::uintptr_t kRva_Parse_2 = 0x1E0BEDA0u;
    static constexpr ::std::uintptr_t kRva_Parse_3 = 0x1E0BEDD0u;
    static constexpr ::std::uintptr_t kRva_Parse_4 = 0x1E0BEE00u;
    static constexpr ::std::uintptr_t kRva_Parse_5 = 0x1E0BED90u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x1E0BEE40u;
    static constexpr ::std::uintptr_t kRva_TryParse_2 = 0x1E0BF0A0u;
    static constexpr ::std::uintptr_t kRva_TryParse_3 = 0x1E0BEE70u;
    static constexpr ::std::uintptr_t kRva_GetTypeCode = 0x3EB3280u;
    static constexpr int kSlot_GetTypeCode = 6;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToBoolean = 0x3EB3290u;
    static constexpr int kSlot_System_IConvertible_ToBoolean = 7;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToChar = 0x3EB32B0u;
    static constexpr int kSlot_System_IConvertible_ToChar = 8;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSByte = 0x3EB32C0u;
    static constexpr int kSlot_System_IConvertible_ToSByte = 9;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToByte = 0x3EB32D0u;
    static constexpr int kSlot_System_IConvertible_ToByte = 10;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt16 = 0x3EB32E0u;
    static constexpr int kSlot_System_IConvertible_ToInt16 = 11;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt16 = 0x3EB32F0u;
    static constexpr int kSlot_System_IConvertible_ToUInt16 = 12;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt32 = 0x3EB3300u;
    static constexpr int kSlot_System_IConvertible_ToInt32 = 13;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt32 = 0x3EB33D0u;
    static constexpr int kSlot_System_IConvertible_ToUInt32 = 14;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt64 = 0x3EB3460u;
    static constexpr int kSlot_System_IConvertible_ToInt64 = 15;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt64 = 0x3EB3530u;
    static constexpr int kSlot_System_IConvertible_ToUInt64 = 16;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSingle = 0x1D00u;
    static constexpr int kSlot_System_IConvertible_ToSingle = 17;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDouble = 0x3EB3600u;
    static constexpr int kSlot_System_IConvertible_ToDouble = 18;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDecimal = 0x3EB3610u;
    static constexpr int kSlot_System_IConvertible_ToDecimal = 19;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDateTime = 0x3EB3670u;
    static constexpr int kSlot_System_IConvertible_ToDateTime = 20;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToType = 0x3EB3680u;
    static constexpr int kSlot_System_IConvertible_ToType = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Single_Type_TypeDefinitionIndex = 328u;
#pragma pack(push, 1)
struct Single_Type {
    ::System::Single m_value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsInfinity = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_IsInfinity { static constexpr ::std::uintptr_t rva = 0x1E0BE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInfinity"; using Fn = Fn_IsInfinity; };
    static ::System::Boolean IsInfinity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_ISINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_ISINFINITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPositiveInfinity = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_IsPositiveInfinity { static constexpr ::std::uintptr_t rva = 0x1E0BEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPositiveInfinity"; using Fn = Fn_IsPositiveInfinity; };
    static ::System::Boolean IsPositiveInfinity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_ISPOSITIVEINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_ISPOSITIVEINFINITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNegativeInfinity = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_IsNegativeInfinity { static constexpr ::std::uintptr_t rva = 0x1E0BEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNegativeInfinity"; using Fn = Fn_IsNegativeInfinity; };
    static ::System::Boolean IsNegativeInfinity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_ISNEGATIVEINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_ISNEGATIVEINFINITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNaN = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_IsNaN { static constexpr ::std::uintptr_t rva = 0x1E0BEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNaN"; using Fn = Fn_IsNaN; };
    static ::System::Boolean IsNaN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_ISNAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_ISNAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFinite = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_IsFinite { static constexpr ::std::uintptr_t rva = 0x1E0BEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinite"; using Fn = Fn_IsFinite; };
    static ::System::Boolean IsFinite(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_ISFINITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_ISFINITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EB2FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo_2 = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CompareTo_2 { static constexpr ::std::uintptr_t rva = 0x3EB30B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo_2; };
    ::System::Int32 CompareTo_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_COMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_COMPARETO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo_2(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E0BEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E0BEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x1E0BEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0x1E0BEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x1E0BEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x1E0BEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB3100u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EB3150u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EB3190u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EB31B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EB31E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x3EB3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString_4 = ::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_4 { static constexpr ::std::uintptr_t rva = 0x3EB3240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_4; };
    ::System::String* ToString_4(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_TOSTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_TOSTRING_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_4(::System::String* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Parse = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E0BED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::Single Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Parse_2 = ::System::Single (*)(::System::String*, ::System::Globalization::NumberStyles, const ::MethodInfo*);
    struct Hook_Parse_2 { static constexpr ::std::uintptr_t rva = 0x1E0BEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_2; };
    static ::System::Single Parse_2(::System::String* a1, ::System::Globalization::NumberStyles a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_PARSE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::System::Globalization::NumberStyles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_PARSE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Parse_3 = ::System::Single (*)(::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_Parse_3 { static constexpr ::std::uintptr_t rva = 0x1E0BEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_3; };
    static ::System::Single Parse_3(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_PARSE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_PARSE_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Parse_4 = ::System::Single (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_Parse_4 { static constexpr ::std::uintptr_t rva = 0x1E0BEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_4; };
    static ::System::Single Parse_4(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_PARSE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_PARSE_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Parse_5 = ::System::Single (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_Parse_5 { static constexpr ::std::uintptr_t rva = 0x1E0BED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_5; };
    static ::System::Single Parse_5(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_PARSE_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_PARSE_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x1E0BEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParse_2 = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::IFormatProvider*, ::System::Single*, const ::MethodInfo*);
    struct Hook_TryParse_2 { static constexpr ::std::uintptr_t rva = 0x1E0BF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse_2; };
    static ::System::Boolean TryParse_2(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::IFormatProvider* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_TRYPARSE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::IFormatProvider*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_TRYPARSE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParse_3 = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Single*, const ::MethodInfo*);
    struct Hook_TryParse_3 { static constexpr ::std::uintptr_t rva = 0x1E0BEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse_3; };
    static ::System::Boolean TryParse_3(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_TRYPARSE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_TRYPARSE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTypeCode = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x3EB3280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode; };
    ::System::TypeCode GetTypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_GETTYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TypeCode CallVirtual_GetTypeCode() {
        return ::unitysdk::invoke_virtual<::System::TypeCode>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_IConvertible_ToBoolean = ::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToBoolean { static constexpr ::std::uintptr_t rva = 0x3EB3290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IConvertible.ToBoolean"; using Fn = Fn_System_IConvertible_ToBoolean; };
    ::System::Boolean System_IConvertible_ToBoolean(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_IConvertible_ToBoolean(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_System_IConvertible_ToChar = ::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToChar { static constexpr ::std::uintptr_t rva = 0x3EB32B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.IConvertible.ToChar"; using Fn = Fn_System_IConvertible_ToChar; };
    ::System::Char System_IConvertible_ToChar(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_System_IConvertible_ToChar(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_System_IConvertible_ToSByte = ::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSByte { static constexpr ::std::uintptr_t rva = 0x3EB32C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.IConvertible.ToSByte"; using Fn = Fn_System_IConvertible_ToSByte; };
    ::System::SByte System_IConvertible_ToSByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::SByte CallVirtual_System_IConvertible_ToSByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::SByte>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_System_IConvertible_ToByte = ::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToByte { static constexpr ::std::uintptr_t rva = 0x3EB32D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.IConvertible.ToByte"; using Fn = Fn_System_IConvertible_ToByte; };
    ::System::Byte System_IConvertible_ToByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Byte CallVirtual_System_IConvertible_ToByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Byte>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_System_IConvertible_ToInt16 = ::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt16 { static constexpr ::std::uintptr_t rva = 0x3EB32E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.IConvertible.ToInt16"; using Fn = Fn_System_IConvertible_ToInt16; };
    ::System::Int16 System_IConvertible_ToInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int16 CallVirtual_System_IConvertible_ToInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int16>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_System_IConvertible_ToUInt16 = ::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x3EB32F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.IConvertible.ToUInt16"; using Fn = Fn_System_IConvertible_ToUInt16; };
    ::System::UInt16 System_IConvertible_ToUInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt16 CallVirtual_System_IConvertible_ToUInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt16>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_System_IConvertible_ToInt32 = ::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt32 { static constexpr ::std::uintptr_t rva = 0x3EB3300u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.IConvertible.ToInt32"; using Fn = Fn_System_IConvertible_ToInt32; };
    ::System::Int32 System_IConvertible_ToInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IConvertible_ToInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_System_IConvertible_ToUInt32 = ::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x3EB33D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "System.IConvertible.ToUInt32"; using Fn = Fn_System_IConvertible_ToUInt32; };
    ::System::UInt32 System_IConvertible_ToUInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_System_IConvertible_ToUInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_System_IConvertible_ToInt64 = ::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt64 { static constexpr ::std::uintptr_t rva = 0x3EB3460u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.IConvertible.ToInt64"; using Fn = Fn_System_IConvertible_ToInt64; };
    ::System::Int64 System_IConvertible_ToInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_System_IConvertible_ToInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_System_IConvertible_ToUInt64 = ::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x3EB3530u; static constexpr int slot = 16; static constexpr ::std::string_view name = "System.IConvertible.ToUInt64"; using Fn = Fn_System_IConvertible_ToUInt64; };
    ::System::UInt64 System_IConvertible_ToUInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_System_IConvertible_ToUInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_System_IConvertible_ToSingle = ::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSingle { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.IConvertible.ToSingle"; using Fn = Fn_System_IConvertible_ToSingle; };
    ::System::Single System_IConvertible_ToSingle(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_System_IConvertible_ToSingle(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_System_IConvertible_ToDouble = ::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDouble { static constexpr ::std::uintptr_t rva = 0x3EB3600u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.IConvertible.ToDouble"; using Fn = Fn_System_IConvertible_ToDouble; };
    ::System::Double System_IConvertible_ToDouble(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_System_IConvertible_ToDouble(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    struct Hook_System_IConvertible_ToDecimal { static constexpr ::std::uintptr_t rva = 0x3EB3610u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.IConvertible.ToDecimal"; };
    template <typename _SdkRet = ::System::Decimal>
    _SdkRet System_IConvertible_ToDecimal(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    template <typename _SdkRet = ::System::Decimal>
    _SdkRet CallVirtual_System_IConvertible_ToDecimal(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<_SdkRet>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    struct Hook_System_IConvertible_ToDateTime { static constexpr ::std::uintptr_t rva = 0x3EB3670u; static constexpr int slot = 20; static constexpr ::std::string_view name = "System.IConvertible.ToDateTime"; };
    template <typename _SdkRet = ::System::DateTime>
    _SdkRet System_IConvertible_ToDateTime(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    template <typename _SdkRet = ::System::DateTime>
    _SdkRet CallVirtual_System_IConvertible_ToDateTime(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<_SdkRet>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_System_IConvertible_ToType = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToType { static constexpr ::std::uintptr_t rva = 0x3EB3680u; static constexpr int slot = 22; static constexpr ::std::string_view name = "System.IConvertible.ToType"; using Fn = Fn_System_IConvertible_ToType; };
    ::Il2CppObject* System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SINGLE_TYPE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Single_Type) == 0x4, "Single_Type size mismatch");
static_assert(offsetof(Single_Type, m_value) == 0x0, "Single_Type.m_value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
