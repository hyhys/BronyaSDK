#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_BOOLEAN_TYPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E076D00)
#define SYSTEM_BOOLEAN_TYPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EB1880)
#define SYSTEM_BOOLEAN_TYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EB1890)
#define SYSTEM_BOOLEAN_TYPE_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EB1890)
#define SYSTEM_BOOLEAN_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB18B0)
#define SYSTEM_BOOLEAN_TYPE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EB18D0)
#define SYSTEM_BOOLEAN_TYPE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EB18E0)
#define SYSTEM_BOOLEAN_TYPE_COMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x3EB1970)
#define SYSTEM_BOOLEAN_TYPE_PARSE_OFFSET UNITYSDK_OFFSET(0x1E0764B0)
#define SYSTEM_BOOLEAN_TYPE_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1E076580)
#define SYSTEM_BOOLEAN_TYPE_TRIMWHITESPACEANDNULL_OFFSET UNITYSDK_OFFSET(0x1E076670)
#define SYSTEM_BOOLEAN_TYPE_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x3171210)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x3EB1990)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET UNITYSDK_OFFSET(0x3EB19A0)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x3EB1990)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET UNITYSDK_OFFSET(0x3EB1990)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET UNITYSDK_OFFSET(0x3EB1880)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET UNITYSDK_OFFSET(0x3EB1880)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET UNITYSDK_OFFSET(0x3EB1880)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET UNITYSDK_OFFSET(0x3EB1880)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET UNITYSDK_OFFSET(0x3EB1880)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET UNITYSDK_OFFSET(0x3EB1880)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x3EB19B0)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x3EB19D0)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x3EB19F0)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET UNITYSDK_OFFSET(0x3EB1A40)
#define SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET UNITYSDK_OFFSET(0x3EB1A50)

namespace System {
namespace offsets {
struct Boolean_Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 205u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_value = 0x0u;
    static constexpr ::std::uint32_t kStatic_FalseString = 0x7640u;
    static constexpr ::std::uint32_t kStatic_TrueString = 0x7648u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E076D00u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EB1880u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EB1890u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EB1890u;
    static constexpr int kSlot_ToString_2 = 20;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB18B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EB18D0u;
    static constexpr int kSlot_Equals_2 = 23;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EB18E0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo_2 = 0x3EB1970u;
    static constexpr int kSlot_CompareTo_2 = 22;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E0764B0u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x1E076580u;
    static constexpr ::std::uintptr_t kRva_TrimWhiteSpaceAndNull = 0x1E076670u;
    static constexpr ::std::uintptr_t kRva_GetTypeCode = 0x3171210u;
    static constexpr int kSlot_GetTypeCode = 5;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToBoolean = 0x3EB1990u;
    static constexpr int kSlot_System_IConvertible_ToBoolean = 6;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToChar = 0x3EB19A0u;
    static constexpr int kSlot_System_IConvertible_ToChar = 7;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSByte = 0x3EB1990u;
    static constexpr int kSlot_System_IConvertible_ToSByte = 8;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToByte = 0x3EB1990u;
    static constexpr int kSlot_System_IConvertible_ToByte = 9;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt16 = 0x3EB1880u;
    static constexpr int kSlot_System_IConvertible_ToInt16 = 10;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt16 = 0x3EB1880u;
    static constexpr int kSlot_System_IConvertible_ToUInt16 = 11;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt32 = 0x3EB1880u;
    static constexpr int kSlot_System_IConvertible_ToInt32 = 12;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt32 = 0x3EB1880u;
    static constexpr int kSlot_System_IConvertible_ToUInt32 = 13;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt64 = 0x3EB1880u;
    static constexpr int kSlot_System_IConvertible_ToInt64 = 14;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt64 = 0x3EB1880u;
    static constexpr int kSlot_System_IConvertible_ToUInt64 = 15;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSingle = 0x3EB19B0u;
    static constexpr int kSlot_System_IConvertible_ToSingle = 16;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDouble = 0x3EB19D0u;
    static constexpr int kSlot_System_IConvertible_ToDouble = 17;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDecimal = 0x3EB19F0u;
    static constexpr int kSlot_System_IConvertible_ToDecimal = 18;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDateTime = 0x3EB1A40u;
    static constexpr int kSlot_System_IConvertible_ToDateTime = 19;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToType = 0x3EB1A50u;
    static constexpr int kSlot_System_IConvertible_ToType = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Boolean_Type_TypeDefinitionIndex = 205u;
#pragma pack(push, 1)
struct Boolean_Type {
    ::System::Boolean m_value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FalseString() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Boolean_Type_TypeDefinitionIndex, 0x7640u));
    }
    [[nodiscard]] static ::System::String** StaticGet_TrueString() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Boolean_Type_TypeDefinitionIndex, 0x7648u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E076D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EB1880u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EB1890u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EB1890u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB18B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EB18D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EB18E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo_2 = ::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CompareTo_2 { static constexpr ::std::uintptr_t rva = 0x3EB1970u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo_2; };
    ::System::Int32 CompareTo_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_COMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_COMPARETO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Parse = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E0764B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::Boolean Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x1E076580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TrimWhiteSpaceAndNull = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TrimWhiteSpaceAndNull { static constexpr ::std::uintptr_t rva = 0x1E076670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimWhiteSpaceAndNull"; using Fn = Fn_TrimWhiteSpaceAndNull; };
    static ::System::String* TrimWhiteSpaceAndNull(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_TRIMWHITESPACEANDNULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_TRIMWHITESPACEANDNULL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeCode = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x3171210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode; };
    ::System::TypeCode GetTypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_GETTYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TypeCode CallVirtual_GetTypeCode() {
        return ::unitysdk::invoke_virtual<::System::TypeCode>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_IConvertible_ToBoolean = ::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToBoolean { static constexpr ::std::uintptr_t rva = 0x3EB1990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.IConvertible.ToBoolean"; using Fn = Fn_System_IConvertible_ToBoolean; };
    ::System::Boolean System_IConvertible_ToBoolean(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_IConvertible_ToBoolean(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_System_IConvertible_ToChar = ::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToChar { static constexpr ::std::uintptr_t rva = 0x3EB19A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IConvertible.ToChar"; using Fn = Fn_System_IConvertible_ToChar; };
    ::System::Char System_IConvertible_ToChar(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_System_IConvertible_ToChar(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_System_IConvertible_ToSByte = ::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSByte { static constexpr ::std::uintptr_t rva = 0x3EB1990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.IConvertible.ToSByte"; using Fn = Fn_System_IConvertible_ToSByte; };
    ::System::SByte System_IConvertible_ToSByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::SByte CallVirtual_System_IConvertible_ToSByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::SByte>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_System_IConvertible_ToByte = ::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToByte { static constexpr ::std::uintptr_t rva = 0x3EB1990u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.IConvertible.ToByte"; using Fn = Fn_System_IConvertible_ToByte; };
    ::System::Byte System_IConvertible_ToByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Byte CallVirtual_System_IConvertible_ToByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Byte>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_System_IConvertible_ToInt16 = ::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt16 { static constexpr ::std::uintptr_t rva = 0x3EB1880u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.IConvertible.ToInt16"; using Fn = Fn_System_IConvertible_ToInt16; };
    ::System::Int16 System_IConvertible_ToInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int16 CallVirtual_System_IConvertible_ToInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int16>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_System_IConvertible_ToUInt16 = ::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x3EB1880u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.IConvertible.ToUInt16"; using Fn = Fn_System_IConvertible_ToUInt16; };
    ::System::UInt16 System_IConvertible_ToUInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt16 CallVirtual_System_IConvertible_ToUInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt16>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_System_IConvertible_ToInt32 = ::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt32 { static constexpr ::std::uintptr_t rva = 0x3EB1880u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.IConvertible.ToInt32"; using Fn = Fn_System_IConvertible_ToInt32; };
    ::System::Int32 System_IConvertible_ToInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IConvertible_ToInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_System_IConvertible_ToUInt32 = ::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x3EB1880u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.IConvertible.ToUInt32"; using Fn = Fn_System_IConvertible_ToUInt32; };
    ::System::UInt32 System_IConvertible_ToUInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_System_IConvertible_ToUInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_System_IConvertible_ToInt64 = ::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt64 { static constexpr ::std::uintptr_t rva = 0x3EB1880u; static constexpr int slot = 14; static constexpr ::std::string_view name = "System.IConvertible.ToInt64"; using Fn = Fn_System_IConvertible_ToInt64; };
    ::System::Int64 System_IConvertible_ToInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_System_IConvertible_ToInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_System_IConvertible_ToUInt64 = ::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x3EB1880u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.IConvertible.ToUInt64"; using Fn = Fn_System_IConvertible_ToUInt64; };
    ::System::UInt64 System_IConvertible_ToUInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_System_IConvertible_ToUInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_System_IConvertible_ToSingle = ::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSingle { static constexpr ::std::uintptr_t rva = 0x3EB19B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "System.IConvertible.ToSingle"; using Fn = Fn_System_IConvertible_ToSingle; };
    ::System::Single System_IConvertible_ToSingle(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_System_IConvertible_ToSingle(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_System_IConvertible_ToDouble = ::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDouble { static constexpr ::std::uintptr_t rva = 0x3EB19D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.IConvertible.ToDouble"; using Fn = Fn_System_IConvertible_ToDouble; };
    ::System::Double System_IConvertible_ToDouble(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_System_IConvertible_ToDouble(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    struct Hook_System_IConvertible_ToDecimal { static constexpr ::std::uintptr_t rva = 0x3EB19F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.IConvertible.ToDecimal"; };
    template <typename _SdkRet = ::System::Decimal>
    _SdkRet System_IConvertible_ToDecimal(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    template <typename _SdkRet = ::System::Decimal>
    _SdkRet CallVirtual_System_IConvertible_ToDecimal(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<_SdkRet>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    struct Hook_System_IConvertible_ToDateTime { static constexpr ::std::uintptr_t rva = 0x3EB1A40u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.IConvertible.ToDateTime"; };
    template <typename _SdkRet = ::System::DateTime>
    _SdkRet System_IConvertible_ToDateTime(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    template <typename _SdkRet = ::System::DateTime>
    _SdkRet CallVirtual_System_IConvertible_ToDateTime(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<_SdkRet>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_System_IConvertible_ToType = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToType { static constexpr ::std::uintptr_t rva = 0x3EB1A50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "System.IConvertible.ToType"; using Fn = Fn_System_IConvertible_ToType; };
    ::Il2CppObject* System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BOOLEAN_TYPE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Boolean_Type) == 0x1, "Boolean_Type size mismatch");
static_assert(offsetof(Boolean_Type, m_value) == 0x0, "Boolean_Type.m_value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
