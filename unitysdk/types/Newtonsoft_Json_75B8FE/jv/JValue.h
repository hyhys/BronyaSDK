#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/jt/JToken.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/jt/JTokenType.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E387EF0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E387E60)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E38D5B0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E38D760)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1E38D4E0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x1E38D810)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x1E38D690)
#define NEWTONSOFT_JSON_LINQ_JVALUE_DEEPEQUALS_OFFSET UNITYSDK_OFFSET(0x1E393E90)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GET_HASVALUES_OFFSET UNITYSDK_OFFSET(0x1E393F80)
#define NEWTONSOFT_JSON_LINQ_JVALUE_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E393F90)
#define NEWTONSOFT_JSON_LINQ_JVALUE_COMPAREFLOAT_OFFSET UNITYSDK_OFFSET(0x1E3946D0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CLONETOKEN_OFFSET UNITYSDK_OFFSET(0x1E3948A0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CREATECOMMENT_OFFSET UNITYSDK_OFFSET(0x1E38FBE0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CREATENULL_OFFSET UNITYSDK_OFFSET(0x1E38FC40)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CREATEUNDEFINED_OFFSET UNITYSDK_OFFSET(0x1E38FCA0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GETVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1E393BF0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GETSTRINGVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1E394920)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E394950)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E394960)
#define NEWTONSOFT_JSON_LINQ_JVALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x1E394970)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GETDEEPHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E395990)
#define NEWTONSOFT_JSON_LINQ_JVALUE_VALUESEQUALS_OFFSET UNITYSDK_OFFSET(0x1E393F30)
#define NEWTONSOFT_JSON_LINQ_JVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E395A30)
#define NEWTONSOFT_JSON_LINQ_JVALUE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E395A80)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E395B20)
#define NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E395BC0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E395C70)
#define NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x1E395C80)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1E395E60)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x1E395EE0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1E396000)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET UNITYSDK_OFFSET(0x1E396030)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x1E396060)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET UNITYSDK_OFFSET(0x1E396090)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET UNITYSDK_OFFSET(0x1E3960C0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET UNITYSDK_OFFSET(0x1E3960F0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET UNITYSDK_OFFSET(0x1E396120)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET UNITYSDK_OFFSET(0x1E396150)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET UNITYSDK_OFFSET(0x1E396180)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET UNITYSDK_OFFSET(0x1E3961B0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x1E3961E0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x1E396210)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x1E396240)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET UNITYSDK_OFFSET(0x1E396290)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET UNITYSDK_OFFSET(0x1E3962C0)

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9928u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__value_ = 0x30u;
    static constexpr ::std::size_t kField__valueType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E387EF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E387E60u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E38D5B0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E38D760u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1E38D4E0u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x1E38D810u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x1E38D690u;
    static constexpr ::std::uintptr_t kRva_DeepEquals = 0x1E393E90u;
    static constexpr int kSlot_DeepEquals = 11;
    static constexpr ::std::uintptr_t kRva_get_HasValues = 0x1E393F80u;
    static constexpr int kSlot_get_HasValues = 13;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E393F90u;
    static constexpr ::std::uintptr_t kRva_CompareFloat = 0x1E3946D0u;
    static constexpr ::std::uintptr_t kRva_CloneToken = 0x1E3948A0u;
    static constexpr int kSlot_CloneToken = 10;
    static constexpr ::std::uintptr_t kRva_CreateComment = 0x1E38FBE0u;
    static constexpr ::std::uintptr_t kRva_CreateNull = 0x1E38FC40u;
    static constexpr ::std::uintptr_t kRva_CreateUndefined = 0x1E38FCA0u;
    static constexpr ::std::uintptr_t kRva_GetValueType = 0x1E393BF0u;
    static constexpr ::std::uintptr_t kRva_GetStringValueType = 0x1E394920u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1E394950u;
    static constexpr int kSlot_get_Type = 12;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E394960u;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1E394970u;
    static constexpr int kSlot_WriteTo = 19;
    static constexpr ::std::uintptr_t kRva_GetDeepHashCode = 0x1E395990u;
    static constexpr int kSlot_GetDeepHashCode = 20;
    static constexpr ::std::uintptr_t kRva_ValuesEquals = 0x1E393F30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E395A30u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E395A80u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E395B20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E395BC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1E395C70u;
    static constexpr int kSlot_ToString_2 = 38;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x1E395C80u;
    static constexpr int kSlot_ToString_3 = 21;
    static constexpr ::std::uintptr_t kRva_System_IComparable_CompareTo = 0x1E395E60u;
    static constexpr int kSlot_System_IComparable_CompareTo = 22;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_GetTypeCode = 0x1E395EE0u;
    static constexpr int kSlot_System_IConvertible_GetTypeCode = 23;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToBoolean = 0x1E396000u;
    static constexpr int kSlot_System_IConvertible_ToBoolean = 24;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToChar = 0x1E396030u;
    static constexpr int kSlot_System_IConvertible_ToChar = 25;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSByte = 0x1E396060u;
    static constexpr int kSlot_System_IConvertible_ToSByte = 26;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToByte = 0x1E396090u;
    static constexpr int kSlot_System_IConvertible_ToByte = 27;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt16 = 0x1E3960C0u;
    static constexpr int kSlot_System_IConvertible_ToInt16 = 28;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt16 = 0x1E3960F0u;
    static constexpr int kSlot_System_IConvertible_ToUInt16 = 29;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt32 = 0x1E396120u;
    static constexpr int kSlot_System_IConvertible_ToInt32 = 30;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt32 = 0x1E396150u;
    static constexpr int kSlot_System_IConvertible_ToUInt32 = 31;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt64 = 0x1E396180u;
    static constexpr int kSlot_System_IConvertible_ToInt64 = 32;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt64 = 0x1E3961B0u;
    static constexpr int kSlot_System_IConvertible_ToUInt64 = 33;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSingle = 0x1E3961E0u;
    static constexpr int kSlot_System_IConvertible_ToSingle = 34;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDouble = 0x1E396210u;
    static constexpr int kSlot_System_IConvertible_ToDouble = 35;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDecimal = 0x1E396240u;
    static constexpr int kSlot_System_IConvertible_ToDecimal = 36;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDateTime = 0x1E396290u;
    static constexpr int kSlot_System_IConvertible_ToDateTime = 37;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToType = 0x1E3962C0u;
    static constexpr int kSlot_System_IConvertible_ToType = 39;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JValue_TypeDefinitionIndex = 9928u;
#pragma pack(push, 1)
class JValue : public ::Newtonsoft::Json::Linq::JToken {
public:
    ::Il2CppObject* _value_; // 0x30
    ::Newtonsoft::Json::Linq::JTokenType _valueType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Linq::JTokenType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E387EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Newtonsoft::Json::Linq::JTokenType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Linq::JTokenType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JValue*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E387E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Newtonsoft::Json::Linq::JValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E38D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E38D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1E38D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x1E38D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x1E38D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_CTOR_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeepEquals = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_DeepEquals { static constexpr ::std::uintptr_t rva = 0x1E393E90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DeepEquals"; using Fn = Fn_DeepEquals; };
    ::System::Boolean DeepEquals(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_DEEPEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_DEEPEQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DeepEquals(::Newtonsoft::Json::Linq::JToken* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_HasValues = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasValues { static constexpr ::std::uintptr_t rva = 0x1E393F80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_HasValues"; using Fn = Fn_get_HasValues; };
    ::System::Boolean get_HasValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_GET_HASVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_GET_HASVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasValues() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Compare = ::System::Int32 (*)(::Newtonsoft::Json::Linq::JTokenType, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E393F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::System::Int32 Compare(::Newtonsoft::Json::Linq::JTokenType a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Newtonsoft::Json::Linq::JTokenType, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_COMPARE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareFloat = ::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareFloat { static constexpr ::std::uintptr_t rva = 0x1E3946D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareFloat"; using Fn = Fn_CompareFloat; };
    static ::System::Int32 CompareFloat(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_COMPAREFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_COMPAREFLOAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CloneToken = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneToken { static constexpr ::std::uintptr_t rva = 0x1E3948A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CloneToken"; using Fn = Fn_CloneToken; };
    ::Newtonsoft::Json::Linq::JToken* CloneToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_CLONETOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_CLONETOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JToken* CallVirtual_CloneToken() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JToken*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CreateComment = ::Newtonsoft::Json::Linq::JValue* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateComment { static constexpr ::std::uintptr_t rva = 0x1E38FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateComment"; using Fn = Fn_CreateComment; };
    static ::Newtonsoft::Json::Linq::JValue* CreateComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_CREATECOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JValue* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_CREATECOMMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateNull = ::Newtonsoft::Json::Linq::JValue* (*)(const ::MethodInfo*);
    struct Hook_CreateNull { static constexpr ::std::uintptr_t rva = 0x1E38FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNull"; using Fn = Fn_CreateNull; };
    static ::Newtonsoft::Json::Linq::JValue* CreateNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_CREATENULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JValue* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_CREATENULL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateUndefined = ::Newtonsoft::Json::Linq::JValue* (*)(const ::MethodInfo*);
    struct Hook_CreateUndefined { static constexpr ::std::uintptr_t rva = 0x1E38FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUndefined"; using Fn = Fn_CreateUndefined; };
    static ::Newtonsoft::Json::Linq::JValue* CreateUndefined(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_CREATEUNDEFINED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JValue* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_CREATEUNDEFINED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetValueType = ::Newtonsoft::Json::Linq::JTokenType (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetValueType { static constexpr ::std::uintptr_t rva = 0x1E393BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueType"; using Fn = Fn_GetValueType; };
    static ::Newtonsoft::Json::Linq::JTokenType GetValueType(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_GETVALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JTokenType (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_GETVALUETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStringValueType = ::Newtonsoft::Json::Linq::JTokenType (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetStringValueType { static constexpr ::std::uintptr_t rva = 0x1E394920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringValueType"; using Fn = Fn_GetStringValueType; };
    static ::Newtonsoft::Json::Linq::JTokenType GetStringValueType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_GETSTRINGVALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JTokenType (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_GETSTRINGVALUETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Type = ::Newtonsoft::Json::Linq::JTokenType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1E394950u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::Newtonsoft::Json::Linq::JTokenType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JTokenType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JTokenType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JTokenType>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E394960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1E394970u; static constexpr int slot = 19; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_WRITETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_GetDeepHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeepHashCode { static constexpr ::std::uintptr_t rva = 0x1E395990u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetDeepHashCode"; using Fn = Fn_GetDeepHashCode; };
    ::System::Int32 GetDeepHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_GETDEEPHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_GETDEEPHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetDeepHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_ValuesEquals = ::System::Boolean (*)(::Newtonsoft::Json::Linq::JValue*, ::Newtonsoft::Json::Linq::JValue*, const ::MethodInfo*);
    struct Hook_ValuesEquals { static constexpr ::std::uintptr_t rva = 0x1E393F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValuesEquals"; using Fn = Fn_ValuesEquals; };
    static ::System::Boolean ValuesEquals(::Newtonsoft::Json::Linq::JValue* a1, ::Newtonsoft::Json::Linq::JValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_VALUESEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Linq::JValue*, ::Newtonsoft::Json::Linq::JValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_VALUESEQUALS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JValue*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E395A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Newtonsoft::Json::Linq::JValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E395A80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E395B20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E395BC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1E395C70u; static constexpr int slot = 38; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x1E395C80u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_3(::System::String* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_System_IComparable_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_IComparable_CompareTo { static constexpr ::std::uintptr_t rva = 0x1E395E60u; static constexpr int slot = 22; static constexpr ::std::string_view name = "System.IComparable.CompareTo"; using Fn = Fn_System_IComparable_CompareTo; };
    ::System::Int32 System_IComparable_CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_System_IConvertible_GetTypeCode = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_System_IConvertible_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x1E395EE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "System.IConvertible.GetTypeCode"; using Fn = Fn_System_IConvertible_GetTypeCode; };
    ::System::TypeCode System_IConvertible_GetTypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_GETTYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TypeCode CallVirtual_System_IConvertible_GetTypeCode() {
        return ::unitysdk::invoke_virtual<::System::TypeCode>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_System_IConvertible_ToBoolean = ::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToBoolean { static constexpr ::std::uintptr_t rva = 0x1E396000u; static constexpr int slot = 24; static constexpr ::std::string_view name = "System.IConvertible.ToBoolean"; using Fn = Fn_System_IConvertible_ToBoolean; };
    ::System::Boolean System_IConvertible_ToBoolean(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_IConvertible_ToBoolean(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_System_IConvertible_ToChar = ::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToChar { static constexpr ::std::uintptr_t rva = 0x1E396030u; static constexpr int slot = 25; static constexpr ::std::string_view name = "System.IConvertible.ToChar"; using Fn = Fn_System_IConvertible_ToChar; };
    ::System::Char System_IConvertible_ToChar(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_System_IConvertible_ToChar(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_System_IConvertible_ToSByte = ::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSByte { static constexpr ::std::uintptr_t rva = 0x1E396060u; static constexpr int slot = 26; static constexpr ::std::string_view name = "System.IConvertible.ToSByte"; using Fn = Fn_System_IConvertible_ToSByte; };
    ::System::SByte System_IConvertible_ToSByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::SByte CallVirtual_System_IConvertible_ToSByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::SByte>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_System_IConvertible_ToByte = ::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToByte { static constexpr ::std::uintptr_t rva = 0x1E396090u; static constexpr int slot = 27; static constexpr ::std::string_view name = "System.IConvertible.ToByte"; using Fn = Fn_System_IConvertible_ToByte; };
    ::System::Byte System_IConvertible_ToByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Byte CallVirtual_System_IConvertible_ToByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Byte>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_System_IConvertible_ToInt16 = ::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt16 { static constexpr ::std::uintptr_t rva = 0x1E3960C0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "System.IConvertible.ToInt16"; using Fn = Fn_System_IConvertible_ToInt16; };
    ::System::Int16 System_IConvertible_ToInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int16 CallVirtual_System_IConvertible_ToInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int16>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_System_IConvertible_ToUInt16 = ::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x1E3960F0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "System.IConvertible.ToUInt16"; using Fn = Fn_System_IConvertible_ToUInt16; };
    ::System::UInt16 System_IConvertible_ToUInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt16 CallVirtual_System_IConvertible_ToUInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt16>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_System_IConvertible_ToInt32 = ::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt32 { static constexpr ::std::uintptr_t rva = 0x1E396120u; static constexpr int slot = 30; static constexpr ::std::string_view name = "System.IConvertible.ToInt32"; using Fn = Fn_System_IConvertible_ToInt32; };
    ::System::Int32 System_IConvertible_ToInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IConvertible_ToInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_System_IConvertible_ToUInt32 = ::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x1E396150u; static constexpr int slot = 31; static constexpr ::std::string_view name = "System.IConvertible.ToUInt32"; using Fn = Fn_System_IConvertible_ToUInt32; };
    ::System::UInt32 System_IConvertible_ToUInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_System_IConvertible_ToUInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_System_IConvertible_ToInt64 = ::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt64 { static constexpr ::std::uintptr_t rva = 0x1E396180u; static constexpr int slot = 32; static constexpr ::std::string_view name = "System.IConvertible.ToInt64"; using Fn = Fn_System_IConvertible_ToInt64; };
    ::System::Int64 System_IConvertible_ToInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_System_IConvertible_ToInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_System_IConvertible_ToUInt64 = ::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x1E3961B0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "System.IConvertible.ToUInt64"; using Fn = Fn_System_IConvertible_ToUInt64; };
    ::System::UInt64 System_IConvertible_ToUInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_System_IConvertible_ToUInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_System_IConvertible_ToSingle = ::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSingle { static constexpr ::std::uintptr_t rva = 0x1E3961E0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "System.IConvertible.ToSingle"; using Fn = Fn_System_IConvertible_ToSingle; };
    ::System::Single System_IConvertible_ToSingle(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_System_IConvertible_ToSingle(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_System_IConvertible_ToDouble = ::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDouble { static constexpr ::std::uintptr_t rva = 0x1E396210u; static constexpr int slot = 35; static constexpr ::std::string_view name = "System.IConvertible.ToDouble"; using Fn = Fn_System_IConvertible_ToDouble; };
    ::System::Double System_IConvertible_ToDouble(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_System_IConvertible_ToDouble(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_System_IConvertible_ToDecimal = ::System::Decimal (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDecimal { static constexpr ::std::uintptr_t rva = 0x1E396240u; static constexpr int slot = 36; static constexpr ::std::string_view name = "System.IConvertible.ToDecimal"; using Fn = Fn_System_IConvertible_ToDecimal; };
    ::System::Decimal System_IConvertible_ToDecimal(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Decimal CallVirtual_System_IConvertible_ToDecimal(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_System_IConvertible_ToDateTime = ::System::DateTime (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDateTime { static constexpr ::std::uintptr_t rva = 0x1E396290u; static constexpr int slot = 37; static constexpr ::std::string_view name = "System.IConvertible.ToDateTime"; using Fn = Fn_System_IConvertible_ToDateTime; };
    ::System::DateTime System_IConvertible_ToDateTime(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_System_IConvertible_ToDateTime(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_System_IConvertible_ToType = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToType { static constexpr ::std::uintptr_t rva = 0x1E3962C0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "System.IConvertible.ToType"; using Fn = Fn_System_IConvertible_ToType; };
    ::Il2CppObject* System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JValue) == 0x40, "JValue size mismatch");
static_assert(offsetof(JValue, _value_) == 0x30, "JValue._value_ offset mismatch");
static_assert(offsetof(JValue, _valueType) == 0x38, "JValue._valueType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq
