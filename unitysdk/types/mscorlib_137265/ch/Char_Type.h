#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_CHAR_TYPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E07BC90)
#define SYSTEM_CHAR_TYPE_ISLATIN1_OFFSET UNITYSDK_OFFSET(0x1E078D50)
#define SYSTEM_CHAR_TYPE_ISASCII_OFFSET UNITYSDK_OFFSET(0x1E078D60)
#define SYSTEM_CHAR_TYPE_GETLATIN1UNICODECATEGORY_OFFSET UNITYSDK_OFFSET(0x1E078D70)
#define SYSTEM_CHAR_TYPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EB1D20)
#define SYSTEM_CHAR_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB1D30)
#define SYSTEM_CHAR_TYPE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EB1D50)
#define SYSTEM_CHAR_TYPE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EB1D60)
#define SYSTEM_CHAR_TYPE_COMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x3EB1DF0)
#define SYSTEM_CHAR_TYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EB1E00)
#define SYSTEM_CHAR_TYPE_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EB1E00)
#define SYSTEM_CHAR_TYPE_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x1E078F00)
#define SYSTEM_CHAR_TYPE_PARSE_OFFSET UNITYSDK_OFFSET(0x1E078FE0)
#define SYSTEM_CHAR_TYPE_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1E079080)
#define SYSTEM_CHAR_TYPE_ISDIGIT_OFFSET UNITYSDK_OFFSET(0x1E0790A0)
#define SYSTEM_CHAR_TYPE_CHECKLETTER_OFFSET UNITYSDK_OFFSET(0x1E079120)
#define SYSTEM_CHAR_TYPE_ISLETTER_OFFSET UNITYSDK_OFFSET(0x1E079130)
#define SYSTEM_CHAR_TYPE_ISWHITESPACELATIN1_OFFSET UNITYSDK_OFFSET(0x1E0791E0)
#define SYSTEM_CHAR_TYPE_ISWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E076940)
#define SYSTEM_CHAR_TYPE_ISUPPER_OFFSET UNITYSDK_OFFSET(0x1E079210)
#define SYSTEM_CHAR_TYPE_ISLOWER_OFFSET UNITYSDK_OFFSET(0x1E0792C0)
#define SYSTEM_CHAR_TYPE_CHECKPUNCTUATION_OFFSET UNITYSDK_OFFSET(0x1E079370)
#define SYSTEM_CHAR_TYPE_ISPUNCTUATION_OFFSET UNITYSDK_OFFSET(0x1E079380)
#define SYSTEM_CHAR_TYPE_CHECKLETTERORDIGIT_OFFSET UNITYSDK_OFFSET(0x1E079420)
#define SYSTEM_CHAR_TYPE_ISLETTERORDIGIT_OFFSET UNITYSDK_OFFSET(0x1E079440)
#define SYSTEM_CHAR_TYPE_TOUPPER_OFFSET UNITYSDK_OFFSET(0x1E0794F0)
#define SYSTEM_CHAR_TYPE_TOUPPER_OFFSET_2 UNITYSDK_OFFSET(0x1E079630)
#define SYSTEM_CHAR_TYPE_TOUPPERINVARIANT_OFFSET UNITYSDK_OFFSET(0x1E0796C0)
#define SYSTEM_CHAR_TYPE_TOLOWER_OFFSET UNITYSDK_OFFSET(0x1E0796E0)
#define SYSTEM_CHAR_TYPE_TOLOWER_OFFSET_2 UNITYSDK_OFFSET(0x1E079820)
#define SYSTEM_CHAR_TYPE_TOLOWERINVARIANT_OFFSET UNITYSDK_OFFSET(0x1E0798B0)
#define SYSTEM_CHAR_TYPE_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x31240B0)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x3EB1E70)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET UNITYSDK_OFFSET(0x3072260)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x3EB1E80)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET UNITYSDK_OFFSET(0x3EB1F00)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET UNITYSDK_OFFSET(0x3EB1F80)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET UNITYSDK_OFFSET(0x3072260)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET UNITYSDK_OFFSET(0x3072260)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET UNITYSDK_OFFSET(0x3072260)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET UNITYSDK_OFFSET(0x3072260)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET UNITYSDK_OFFSET(0x3072260)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x3EB1FF0)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x3EB2000)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x3EB2010)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET UNITYSDK_OFFSET(0x3EB2020)
#define SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET UNITYSDK_OFFSET(0x3EB2030)
#define SYSTEM_CHAR_TYPE_ISCONTROL_OFFSET UNITYSDK_OFFSET(0x1E079F00)
#define SYSTEM_CHAR_TYPE_ISCONTROL_OFFSET_2 UNITYSDK_OFFSET(0x1E079F90)
#define SYSTEM_CHAR_TYPE_ISDIGIT_OFFSET_2 UNITYSDK_OFFSET(0x1E07A0E0)
#define SYSTEM_CHAR_TYPE_ISLETTER_OFFSET_2 UNITYSDK_OFFSET(0x1E07A200)
#define SYSTEM_CHAR_TYPE_ISLETTERORDIGIT_OFFSET_2 UNITYSDK_OFFSET(0x1E07A360)
#define SYSTEM_CHAR_TYPE_ISLOWER_OFFSET_2 UNITYSDK_OFFSET(0x1E07A4C0)
#define SYSTEM_CHAR_TYPE_CHECKNUMBER_OFFSET UNITYSDK_OFFSET(0x1E07A620)
#define SYSTEM_CHAR_TYPE_ISNUMBER_OFFSET UNITYSDK_OFFSET(0x1E07A630)
#define SYSTEM_CHAR_TYPE_ISNUMBER_OFFSET_2 UNITYSDK_OFFSET(0x1E07A6E0)
#define SYSTEM_CHAR_TYPE_ISPUNCTUATION_OFFSET_2 UNITYSDK_OFFSET(0x1E07A840)
#define SYSTEM_CHAR_TYPE_CHECKSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E07A990)
#define SYSTEM_CHAR_TYPE_ISSEPARATORLATIN1_OFFSET UNITYSDK_OFFSET(0x1E07A9A0)
#define SYSTEM_CHAR_TYPE_ISSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E07A9B0)
#define SYSTEM_CHAR_TYPE_ISSEPARATOR_OFFSET_2 UNITYSDK_OFFSET(0x1E07AA30)
#define SYSTEM_CHAR_TYPE_ISSURROGATE_OFFSET UNITYSDK_OFFSET(0x1E07AB50)
#define SYSTEM_CHAR_TYPE_ISSURROGATE_OFFSET_2 UNITYSDK_OFFSET(0x1E07AB60)
#define SYSTEM_CHAR_TYPE_CHECKSYMBOL_OFFSET UNITYSDK_OFFSET(0x1E07AC20)
#define SYSTEM_CHAR_TYPE_ISSYMBOL_OFFSET UNITYSDK_OFFSET(0x1E07AC30)
#define SYSTEM_CHAR_TYPE_ISSYMBOL_OFFSET_2 UNITYSDK_OFFSET(0x1E07ACD0)
#define SYSTEM_CHAR_TYPE_ISUPPER_OFFSET_2 UNITYSDK_OFFSET(0x1E07AE20)
#define SYSTEM_CHAR_TYPE_ISWHITESPACE_OFFSET_2 UNITYSDK_OFFSET(0x1E07AF70)
#define SYSTEM_CHAR_TYPE_GETUNICODECATEGORY_OFFSET UNITYSDK_OFFSET(0x1E07B120)
#define SYSTEM_CHAR_TYPE_GETUNICODECATEGORY_OFFSET_2 UNITYSDK_OFFSET(0x1E07B1A0)
#define SYSTEM_CHAR_TYPE_GETNUMERICVALUE_OFFSET UNITYSDK_OFFSET(0x1E07B370)
#define SYSTEM_CHAR_TYPE_GETNUMERICVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E07B3B0)
#define SYSTEM_CHAR_TYPE_ISHIGHSURROGATE_OFFSET UNITYSDK_OFFSET(0x1E07B470)
#define SYSTEM_CHAR_TYPE_ISHIGHSURROGATE_OFFSET_2 UNITYSDK_OFFSET(0x1E07B480)
#define SYSTEM_CHAR_TYPE_ISLOWSURROGATE_OFFSET UNITYSDK_OFFSET(0x1E07B530)
#define SYSTEM_CHAR_TYPE_ISLOWSURROGATE_OFFSET_2 UNITYSDK_OFFSET(0x1E07B540)
#define SYSTEM_CHAR_TYPE_ISSURROGATEPAIR_OFFSET UNITYSDK_OFFSET(0x1E07B5F0)
#define SYSTEM_CHAR_TYPE_ISSURROGATEPAIR_OFFSET_2 UNITYSDK_OFFSET(0x1E07B6D0)
#define SYSTEM_CHAR_TYPE_CONVERTFROMUTF32_OFFSET UNITYSDK_OFFSET(0x1E07B6F0)
#define SYSTEM_CHAR_TYPE_CONVERTTOUTF32_OFFSET UNITYSDK_OFFSET(0x1E07B8C0)
#define SYSTEM_CHAR_TYPE_CONVERTTOUTF32_OFFSET_2 UNITYSDK_OFFSET(0x1E07B9A0)

namespace System {
namespace offsets {
struct Char_Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 209u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_value = 0x0u;
    static constexpr ::std::uint32_t kStatic_categoryForLatin1 = 0x76E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E07BC90u;
    static constexpr ::std::uintptr_t kRva_IsLatin1 = 0x1E078D50u;
    static constexpr ::std::uintptr_t kRva_IsAscii = 0x1E078D60u;
    static constexpr ::std::uintptr_t kRva_GetLatin1UnicodeCategory = 0x1E078D70u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EB1D20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB1D30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EB1D50u;
    static constexpr int kSlot_Equals_2 = 23;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EB1D60u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo_2 = 0x3EB1DF0u;
    static constexpr int kSlot_CompareTo_2 = 22;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EB1E00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EB1E00u;
    static constexpr int kSlot_ToString_2 = 20;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x1E078F00u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E078FE0u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x1E079080u;
    static constexpr ::std::uintptr_t kRva_IsDigit = 0x1E0790A0u;
    static constexpr ::std::uintptr_t kRva_CheckLetter = 0x1E079120u;
    static constexpr ::std::uintptr_t kRva_IsLetter = 0x1E079130u;
    static constexpr ::std::uintptr_t kRva_IsWhiteSpaceLatin1 = 0x1E0791E0u;
    static constexpr ::std::uintptr_t kRva_IsWhiteSpace = 0x1E076940u;
    static constexpr ::std::uintptr_t kRva_IsUpper = 0x1E079210u;
    static constexpr ::std::uintptr_t kRva_IsLower = 0x1E0792C0u;
    static constexpr ::std::uintptr_t kRva_CheckPunctuation = 0x1E079370u;
    static constexpr ::std::uintptr_t kRva_IsPunctuation = 0x1E079380u;
    static constexpr ::std::uintptr_t kRva_CheckLetterOrDigit = 0x1E079420u;
    static constexpr ::std::uintptr_t kRva_IsLetterOrDigit = 0x1E079440u;
    static constexpr ::std::uintptr_t kRva_ToUpper = 0x1E0794F0u;
    static constexpr ::std::uintptr_t kRva_ToUpper_2 = 0x1E079630u;
    static constexpr ::std::uintptr_t kRva_ToUpperInvariant = 0x1E0796C0u;
    static constexpr ::std::uintptr_t kRva_ToLower = 0x1E0796E0u;
    static constexpr ::std::uintptr_t kRva_ToLower_2 = 0x1E079820u;
    static constexpr ::std::uintptr_t kRva_ToLowerInvariant = 0x1E0798B0u;
    static constexpr ::std::uintptr_t kRva_GetTypeCode = 0x31240B0u;
    static constexpr int kSlot_GetTypeCode = 5;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToBoolean = 0x3EB1E70u;
    static constexpr int kSlot_System_IConvertible_ToBoolean = 6;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToChar = 0x3072260u;
    static constexpr int kSlot_System_IConvertible_ToChar = 7;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSByte = 0x3EB1E80u;
    static constexpr int kSlot_System_IConvertible_ToSByte = 8;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToByte = 0x3EB1F00u;
    static constexpr int kSlot_System_IConvertible_ToByte = 9;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt16 = 0x3EB1F80u;
    static constexpr int kSlot_System_IConvertible_ToInt16 = 10;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt16 = 0x3072260u;
    static constexpr int kSlot_System_IConvertible_ToUInt16 = 11;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt32 = 0x3072260u;
    static constexpr int kSlot_System_IConvertible_ToInt32 = 12;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt32 = 0x3072260u;
    static constexpr int kSlot_System_IConvertible_ToUInt32 = 13;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt64 = 0x3072260u;
    static constexpr int kSlot_System_IConvertible_ToInt64 = 14;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt64 = 0x3072260u;
    static constexpr int kSlot_System_IConvertible_ToUInt64 = 15;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSingle = 0x3EB1FF0u;
    static constexpr int kSlot_System_IConvertible_ToSingle = 16;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDouble = 0x3EB2000u;
    static constexpr int kSlot_System_IConvertible_ToDouble = 17;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDecimal = 0x3EB2010u;
    static constexpr int kSlot_System_IConvertible_ToDecimal = 18;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDateTime = 0x3EB2020u;
    static constexpr int kSlot_System_IConvertible_ToDateTime = 19;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToType = 0x3EB2030u;
    static constexpr int kSlot_System_IConvertible_ToType = 21;
    static constexpr ::std::uintptr_t kRva_IsControl = 0x1E079F00u;
    static constexpr ::std::uintptr_t kRva_IsControl_2 = 0x1E079F90u;
    static constexpr ::std::uintptr_t kRva_IsDigit_2 = 0x1E07A0E0u;
    static constexpr ::std::uintptr_t kRva_IsLetter_2 = 0x1E07A200u;
    static constexpr ::std::uintptr_t kRva_IsLetterOrDigit_2 = 0x1E07A360u;
    static constexpr ::std::uintptr_t kRva_IsLower_2 = 0x1E07A4C0u;
    static constexpr ::std::uintptr_t kRva_CheckNumber = 0x1E07A620u;
    static constexpr ::std::uintptr_t kRva_IsNumber = 0x1E07A630u;
    static constexpr ::std::uintptr_t kRva_IsNumber_2 = 0x1E07A6E0u;
    static constexpr ::std::uintptr_t kRva_IsPunctuation_2 = 0x1E07A840u;
    static constexpr ::std::uintptr_t kRva_CheckSeparator = 0x1E07A990u;
    static constexpr ::std::uintptr_t kRva_IsSeparatorLatin1 = 0x1E07A9A0u;
    static constexpr ::std::uintptr_t kRva_IsSeparator = 0x1E07A9B0u;
    static constexpr ::std::uintptr_t kRva_IsSeparator_2 = 0x1E07AA30u;
    static constexpr ::std::uintptr_t kRva_IsSurrogate = 0x1E07AB50u;
    static constexpr ::std::uintptr_t kRva_IsSurrogate_2 = 0x1E07AB60u;
    static constexpr ::std::uintptr_t kRva_CheckSymbol = 0x1E07AC20u;
    static constexpr ::std::uintptr_t kRva_IsSymbol = 0x1E07AC30u;
    static constexpr ::std::uintptr_t kRva_IsSymbol_2 = 0x1E07ACD0u;
    static constexpr ::std::uintptr_t kRva_IsUpper_2 = 0x1E07AE20u;
    static constexpr ::std::uintptr_t kRva_IsWhiteSpace_2 = 0x1E07AF70u;
    static constexpr ::std::uintptr_t kRva_GetUnicodeCategory = 0x1E07B120u;
    static constexpr ::std::uintptr_t kRva_GetUnicodeCategory_2 = 0x1E07B1A0u;
    static constexpr ::std::uintptr_t kRva_GetNumericValue = 0x1E07B370u;
    static constexpr ::std::uintptr_t kRva_GetNumericValue_2 = 0x1E07B3B0u;
    static constexpr ::std::uintptr_t kRva_IsHighSurrogate = 0x1E07B470u;
    static constexpr ::std::uintptr_t kRva_IsHighSurrogate_2 = 0x1E07B480u;
    static constexpr ::std::uintptr_t kRva_IsLowSurrogate = 0x1E07B530u;
    static constexpr ::std::uintptr_t kRva_IsLowSurrogate_2 = 0x1E07B540u;
    static constexpr ::std::uintptr_t kRva_IsSurrogatePair = 0x1E07B5F0u;
    static constexpr ::std::uintptr_t kRva_IsSurrogatePair_2 = 0x1E07B6D0u;
    static constexpr ::std::uintptr_t kRva_ConvertFromUtf32 = 0x1E07B6F0u;
    static constexpr ::std::uintptr_t kRva_ConvertToUtf32 = 0x1E07B8C0u;
    static constexpr ::std::uintptr_t kRva_ConvertToUtf32_2 = 0x1E07B9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Char_Type_TypeDefinitionIndex = 209u;
#pragma pack(push, 1)
struct Char_Type {
    ::System::Char m_value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_categoryForLatin1() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(Char_Type_TypeDefinitionIndex, 0x76E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E07BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsLatin1 = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsLatin1 { static constexpr ::std::uintptr_t rva = 0x1E078D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLatin1"; using Fn = Fn_IsLatin1; };
    static ::System::Boolean IsLatin1(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISLATIN1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISLATIN1_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAscii = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsAscii { static constexpr ::std::uintptr_t rva = 0x1E078D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAscii"; using Fn = Fn_IsAscii; };
    static ::System::Boolean IsAscii(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISASCII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISASCII_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLatin1UnicodeCategory = ::System::Globalization::UnicodeCategory (*)(::System::Char, const ::MethodInfo*);
    struct Hook_GetLatin1UnicodeCategory { static constexpr ::std::uintptr_t rva = 0x1E078D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLatin1UnicodeCategory"; using Fn = Fn_GetLatin1UnicodeCategory; };
    static ::System::Globalization::UnicodeCategory GetLatin1UnicodeCategory(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_GETLATIN1UNICODECATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::UnicodeCategory (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_GETLATIN1UNICODECATEGORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EB1D20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB1D30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EB1D50u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EB1D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo_2 = ::System::Int32 (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_CompareTo_2 { static constexpr ::std::uintptr_t rva = 0x3EB1DF0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo_2; };
    ::System::Int32 CompareTo_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_COMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_COMPARETO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo_2(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EB1E00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EB1E00u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_ToString_3 = ::System::String* (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x1E078F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    static ::System::String* ToString_3(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_TOSTRING_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Parse = ::System::Char (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E078FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::Char Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::Char*, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x1E079080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsDigit = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsDigit { static constexpr ::std::uintptr_t rva = 0x1E0790A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDigit"; using Fn = Fn_IsDigit; };
    static ::System::Boolean IsDigit(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISDIGIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckLetter = ::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*);
    struct Hook_CheckLetter { static constexpr ::std::uintptr_t rva = 0x1E079120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLetter"; using Fn = Fn_CheckLetter; };
    static ::System::Boolean CheckLetter(::System::Globalization::UnicodeCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_CHECKLETTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_CHECKLETTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLetter = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsLetter { static constexpr ::std::uintptr_t rva = 0x1E079130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLetter"; using Fn = Fn_IsLetter; };
    static ::System::Boolean IsLetter(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISLETTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISLETTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWhiteSpaceLatin1 = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsWhiteSpaceLatin1 { static constexpr ::std::uintptr_t rva = 0x1E0791E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWhiteSpaceLatin1"; using Fn = Fn_IsWhiteSpaceLatin1; };
    static ::System::Boolean IsWhiteSpaceLatin1(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISWHITESPACELATIN1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISWHITESPACELATIN1_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWhiteSpace = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsWhiteSpace { static constexpr ::std::uintptr_t rva = 0x1E076940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWhiteSpace"; using Fn = Fn_IsWhiteSpace; };
    static ::System::Boolean IsWhiteSpace(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISWHITESPACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsUpper = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsUpper { static constexpr ::std::uintptr_t rva = 0x1E079210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUpper"; using Fn = Fn_IsUpper; };
    static ::System::Boolean IsUpper(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISUPPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISUPPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLower = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsLower { static constexpr ::std::uintptr_t rva = 0x1E0792C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLower"; using Fn = Fn_IsLower; };
    static ::System::Boolean IsLower(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISLOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISLOWER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckPunctuation = ::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*);
    struct Hook_CheckPunctuation { static constexpr ::std::uintptr_t rva = 0x1E079370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPunctuation"; using Fn = Fn_CheckPunctuation; };
    static ::System::Boolean CheckPunctuation(::System::Globalization::UnicodeCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_CHECKPUNCTUATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_CHECKPUNCTUATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPunctuation = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsPunctuation { static constexpr ::std::uintptr_t rva = 0x1E079380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPunctuation"; using Fn = Fn_IsPunctuation; };
    static ::System::Boolean IsPunctuation(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISPUNCTUATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISPUNCTUATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckLetterOrDigit = ::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*);
    struct Hook_CheckLetterOrDigit { static constexpr ::std::uintptr_t rva = 0x1E079420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLetterOrDigit"; using Fn = Fn_CheckLetterOrDigit; };
    static ::System::Boolean CheckLetterOrDigit(::System::Globalization::UnicodeCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_CHECKLETTERORDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_CHECKLETTERORDIGIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLetterOrDigit = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsLetterOrDigit { static constexpr ::std::uintptr_t rva = 0x1E079440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLetterOrDigit"; using Fn = Fn_IsLetterOrDigit; };
    static ::System::Boolean IsLetterOrDigit(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISLETTERORDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISLETTERORDIGIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUpper = ::System::Char (*)(::System::Char, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_ToUpper { static constexpr ::std::uintptr_t rva = 0x1E0794F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpper"; using Fn = Fn_ToUpper; };
    static ::System::Char ToUpper(::System::Char a1, ::System::Globalization::CultureInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_TOUPPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_TOUPPER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUpper_2 = ::System::Char (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ToUpper_2 { static constexpr ::std::uintptr_t rva = 0x1E079630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpper"; using Fn = Fn_ToUpper_2; };
    static ::System::Char ToUpper_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_TOUPPER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_TOUPPER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUpperInvariant = ::System::Char (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ToUpperInvariant { static constexpr ::std::uintptr_t rva = 0x1E0796C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpperInvariant"; using Fn = Fn_ToUpperInvariant; };
    static ::System::Char ToUpperInvariant(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_TOUPPERINVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_TOUPPERINVARIANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToLower = ::System::Char (*)(::System::Char, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_ToLower { static constexpr ::std::uintptr_t rva = 0x1E0796E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLower"; using Fn = Fn_ToLower; };
    static ::System::Char ToLower(::System::Char a1, ::System::Globalization::CultureInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_TOLOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_TOLOWER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToLower_2 = ::System::Char (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ToLower_2 { static constexpr ::std::uintptr_t rva = 0x1E079820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLower"; using Fn = Fn_ToLower_2; };
    static ::System::Char ToLower_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_TOLOWER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_TOLOWER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToLowerInvariant = ::System::Char (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ToLowerInvariant { static constexpr ::std::uintptr_t rva = 0x1E0798B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLowerInvariant"; using Fn = Fn_ToLowerInvariant; };
    static ::System::Char ToLowerInvariant(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_TOLOWERINVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_TOLOWERINVARIANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeCode = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x31240B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode; };
    ::System::TypeCode GetTypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_GETTYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TypeCode CallVirtual_GetTypeCode() {
        return ::unitysdk::invoke_virtual<::System::TypeCode>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_IConvertible_ToBoolean = ::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToBoolean { static constexpr ::std::uintptr_t rva = 0x3EB1E70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.IConvertible.ToBoolean"; using Fn = Fn_System_IConvertible_ToBoolean; };
    ::System::Boolean System_IConvertible_ToBoolean(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_IConvertible_ToBoolean(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_System_IConvertible_ToChar = ::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToChar { static constexpr ::std::uintptr_t rva = 0x3072260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IConvertible.ToChar"; using Fn = Fn_System_IConvertible_ToChar; };
    ::System::Char System_IConvertible_ToChar(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_System_IConvertible_ToChar(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_System_IConvertible_ToSByte = ::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSByte { static constexpr ::std::uintptr_t rva = 0x3EB1E80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.IConvertible.ToSByte"; using Fn = Fn_System_IConvertible_ToSByte; };
    ::System::SByte System_IConvertible_ToSByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::SByte CallVirtual_System_IConvertible_ToSByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::SByte>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_System_IConvertible_ToByte = ::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToByte { static constexpr ::std::uintptr_t rva = 0x3EB1F00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.IConvertible.ToByte"; using Fn = Fn_System_IConvertible_ToByte; };
    ::System::Byte System_IConvertible_ToByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Byte CallVirtual_System_IConvertible_ToByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Byte>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_System_IConvertible_ToInt16 = ::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt16 { static constexpr ::std::uintptr_t rva = 0x3EB1F80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.IConvertible.ToInt16"; using Fn = Fn_System_IConvertible_ToInt16; };
    ::System::Int16 System_IConvertible_ToInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int16 CallVirtual_System_IConvertible_ToInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int16>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_System_IConvertible_ToUInt16 = ::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x3072260u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.IConvertible.ToUInt16"; using Fn = Fn_System_IConvertible_ToUInt16; };
    ::System::UInt16 System_IConvertible_ToUInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt16 CallVirtual_System_IConvertible_ToUInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt16>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_System_IConvertible_ToInt32 = ::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt32 { static constexpr ::std::uintptr_t rva = 0x3072260u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.IConvertible.ToInt32"; using Fn = Fn_System_IConvertible_ToInt32; };
    ::System::Int32 System_IConvertible_ToInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IConvertible_ToInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_System_IConvertible_ToUInt32 = ::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x3072260u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.IConvertible.ToUInt32"; using Fn = Fn_System_IConvertible_ToUInt32; };
    ::System::UInt32 System_IConvertible_ToUInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_System_IConvertible_ToUInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_System_IConvertible_ToInt64 = ::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt64 { static constexpr ::std::uintptr_t rva = 0x3072260u; static constexpr int slot = 14; static constexpr ::std::string_view name = "System.IConvertible.ToInt64"; using Fn = Fn_System_IConvertible_ToInt64; };
    ::System::Int64 System_IConvertible_ToInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_System_IConvertible_ToInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_System_IConvertible_ToUInt64 = ::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x3072260u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.IConvertible.ToUInt64"; using Fn = Fn_System_IConvertible_ToUInt64; };
    ::System::UInt64 System_IConvertible_ToUInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_System_IConvertible_ToUInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_System_IConvertible_ToSingle = ::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSingle { static constexpr ::std::uintptr_t rva = 0x3EB1FF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "System.IConvertible.ToSingle"; using Fn = Fn_System_IConvertible_ToSingle; };
    ::System::Single System_IConvertible_ToSingle(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_System_IConvertible_ToSingle(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_System_IConvertible_ToDouble = ::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDouble { static constexpr ::std::uintptr_t rva = 0x3EB2000u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.IConvertible.ToDouble"; using Fn = Fn_System_IConvertible_ToDouble; };
    ::System::Double System_IConvertible_ToDouble(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_System_IConvertible_ToDouble(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    struct Hook_System_IConvertible_ToDecimal { static constexpr ::std::uintptr_t rva = 0x3EB2010u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.IConvertible.ToDecimal"; };
    template <typename _SdkRet = ::System::Decimal>
    _SdkRet System_IConvertible_ToDecimal(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    template <typename _SdkRet = ::System::Decimal>
    _SdkRet CallVirtual_System_IConvertible_ToDecimal(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<_SdkRet>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    struct Hook_System_IConvertible_ToDateTime { static constexpr ::std::uintptr_t rva = 0x3EB2020u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.IConvertible.ToDateTime"; };
    template <typename _SdkRet = ::System::DateTime>
    _SdkRet System_IConvertible_ToDateTime(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    template <typename _SdkRet = ::System::DateTime>
    _SdkRet CallVirtual_System_IConvertible_ToDateTime(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<_SdkRet>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_System_IConvertible_ToType = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToType { static constexpr ::std::uintptr_t rva = 0x3EB2030u; static constexpr int slot = 21; static constexpr ::std::string_view name = "System.IConvertible.ToType"; using Fn = Fn_System_IConvertible_ToType; };
    ::Il2CppObject* System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_IsControl = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsControl { static constexpr ::std::uintptr_t rva = 0x1E079F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsControl"; using Fn = Fn_IsControl; };
    static ::System::Boolean IsControl(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISCONTROL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsControl_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsControl_2 { static constexpr ::std::uintptr_t rva = 0x1E079F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsControl"; using Fn = Fn_IsControl_2; };
    static ::System::Boolean IsControl_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISCONTROL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISCONTROL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsDigit_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsDigit_2 { static constexpr ::std::uintptr_t rva = 0x1E07A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDigit"; using Fn = Fn_IsDigit_2; };
    static ::System::Boolean IsDigit_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISDIGIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISDIGIT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsLetter_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsLetter_2 { static constexpr ::std::uintptr_t rva = 0x1E07A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLetter"; using Fn = Fn_IsLetter_2; };
    static ::System::Boolean IsLetter_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISLETTER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISLETTER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsLetterOrDigit_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsLetterOrDigit_2 { static constexpr ::std::uintptr_t rva = 0x1E07A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLetterOrDigit"; using Fn = Fn_IsLetterOrDigit_2; };
    static ::System::Boolean IsLetterOrDigit_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISLETTERORDIGIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISLETTERORDIGIT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsLower_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsLower_2 { static constexpr ::std::uintptr_t rva = 0x1E07A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLower"; using Fn = Fn_IsLower_2; };
    static ::System::Boolean IsLower_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISLOWER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISLOWER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckNumber = ::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*);
    struct Hook_CheckNumber { static constexpr ::std::uintptr_t rva = 0x1E07A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNumber"; using Fn = Fn_CheckNumber; };
    static ::System::Boolean CheckNumber(::System::Globalization::UnicodeCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_CHECKNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_CHECKNUMBER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNumber = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsNumber { static constexpr ::std::uintptr_t rva = 0x1E07A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNumber"; using Fn = Fn_IsNumber; };
    static ::System::Boolean IsNumber(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISNUMBER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNumber_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsNumber_2 { static constexpr ::std::uintptr_t rva = 0x1E07A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNumber"; using Fn = Fn_IsNumber_2; };
    static ::System::Boolean IsNumber_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISNUMBER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISNUMBER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPunctuation_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsPunctuation_2 { static constexpr ::std::uintptr_t rva = 0x1E07A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPunctuation"; using Fn = Fn_IsPunctuation_2; };
    static ::System::Boolean IsPunctuation_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISPUNCTUATION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISPUNCTUATION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckSeparator = ::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*);
    struct Hook_CheckSeparator { static constexpr ::std::uintptr_t rva = 0x1E07A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSeparator"; using Fn = Fn_CheckSeparator; };
    static ::System::Boolean CheckSeparator(::System::Globalization::UnicodeCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_CHECKSEPARATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_CHECKSEPARATOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSeparatorLatin1 = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsSeparatorLatin1 { static constexpr ::std::uintptr_t rva = 0x1E07A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSeparatorLatin1"; using Fn = Fn_IsSeparatorLatin1; };
    static ::System::Boolean IsSeparatorLatin1(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISSEPARATORLATIN1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISSEPARATORLATIN1_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSeparator = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsSeparator { static constexpr ::std::uintptr_t rva = 0x1E07A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSeparator"; using Fn = Fn_IsSeparator; };
    static ::System::Boolean IsSeparator(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISSEPARATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISSEPARATOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSeparator_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsSeparator_2 { static constexpr ::std::uintptr_t rva = 0x1E07AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSeparator"; using Fn = Fn_IsSeparator_2; };
    static ::System::Boolean IsSeparator_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISSEPARATOR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISSEPARATOR_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSurrogate = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsSurrogate { static constexpr ::std::uintptr_t rva = 0x1E07AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSurrogate"; using Fn = Fn_IsSurrogate; };
    static ::System::Boolean IsSurrogate(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISSURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISSURROGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSurrogate_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsSurrogate_2 { static constexpr ::std::uintptr_t rva = 0x1E07AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSurrogate"; using Fn = Fn_IsSurrogate_2; };
    static ::System::Boolean IsSurrogate_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISSURROGATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISSURROGATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckSymbol = ::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*);
    struct Hook_CheckSymbol { static constexpr ::std::uintptr_t rva = 0x1E07AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSymbol"; using Fn = Fn_CheckSymbol; };
    static ::System::Boolean CheckSymbol(::System::Globalization::UnicodeCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_CHECKSYMBOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_CHECKSYMBOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSymbol = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsSymbol { static constexpr ::std::uintptr_t rva = 0x1E07AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSymbol"; using Fn = Fn_IsSymbol; };
    static ::System::Boolean IsSymbol(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISSYMBOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISSYMBOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSymbol_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsSymbol_2 { static constexpr ::std::uintptr_t rva = 0x1E07ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSymbol"; using Fn = Fn_IsSymbol_2; };
    static ::System::Boolean IsSymbol_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISSYMBOL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISSYMBOL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsUpper_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsUpper_2 { static constexpr ::std::uintptr_t rva = 0x1E07AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUpper"; using Fn = Fn_IsUpper_2; };
    static ::System::Boolean IsUpper_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISUPPER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISUPPER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsWhiteSpace_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsWhiteSpace_2 { static constexpr ::std::uintptr_t rva = 0x1E07AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWhiteSpace"; using Fn = Fn_IsWhiteSpace_2; };
    static ::System::Boolean IsWhiteSpace_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISWHITESPACE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISWHITESPACE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUnicodeCategory = ::System::Globalization::UnicodeCategory (*)(::System::Char, const ::MethodInfo*);
    struct Hook_GetUnicodeCategory { static constexpr ::std::uintptr_t rva = 0x1E07B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnicodeCategory"; using Fn = Fn_GetUnicodeCategory; };
    static ::System::Globalization::UnicodeCategory GetUnicodeCategory(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_GETUNICODECATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::UnicodeCategory (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_GETUNICODECATEGORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUnicodeCategory_2 = ::System::Globalization::UnicodeCategory (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUnicodeCategory_2 { static constexpr ::std::uintptr_t rva = 0x1E07B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnicodeCategory"; using Fn = Fn_GetUnicodeCategory_2; };
    static ::System::Globalization::UnicodeCategory GetUnicodeCategory_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_GETUNICODECATEGORY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::UnicodeCategory (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_GETUNICODECATEGORY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNumericValue = ::System::Double (*)(::System::Char, const ::MethodInfo*);
    struct Hook_GetNumericValue { static constexpr ::std::uintptr_t rva = 0x1E07B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumericValue"; using Fn = Fn_GetNumericValue; };
    static ::System::Double GetNumericValue(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_GETNUMERICVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_GETNUMERICVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNumericValue_2 = ::System::Double (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNumericValue_2 { static constexpr ::std::uintptr_t rva = 0x1E07B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumericValue"; using Fn = Fn_GetNumericValue_2; };
    static ::System::Double GetNumericValue_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_GETNUMERICVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_GETNUMERICVALUE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsHighSurrogate = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsHighSurrogate { static constexpr ::std::uintptr_t rva = 0x1E07B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHighSurrogate"; using Fn = Fn_IsHighSurrogate; };
    static ::System::Boolean IsHighSurrogate(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISHIGHSURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISHIGHSURROGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsHighSurrogate_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsHighSurrogate_2 { static constexpr ::std::uintptr_t rva = 0x1E07B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHighSurrogate"; using Fn = Fn_IsHighSurrogate_2; };
    static ::System::Boolean IsHighSurrogate_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISHIGHSURROGATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISHIGHSURROGATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsLowSurrogate = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsLowSurrogate { static constexpr ::std::uintptr_t rva = 0x1E07B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLowSurrogate"; using Fn = Fn_IsLowSurrogate; };
    static ::System::Boolean IsLowSurrogate(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISLOWSURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISLOWSURROGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLowSurrogate_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsLowSurrogate_2 { static constexpr ::std::uintptr_t rva = 0x1E07B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLowSurrogate"; using Fn = Fn_IsLowSurrogate_2; };
    static ::System::Boolean IsLowSurrogate_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISLOWSURROGATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISLOWSURROGATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSurrogatePair = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsSurrogatePair { static constexpr ::std::uintptr_t rva = 0x1E07B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSurrogatePair"; using Fn = Fn_IsSurrogatePair; };
    static ::System::Boolean IsSurrogatePair(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISSURROGATEPAIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISSURROGATEPAIR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSurrogatePair_2 = ::System::Boolean (*)(::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_IsSurrogatePair_2 { static constexpr ::std::uintptr_t rva = 0x1E07B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSurrogatePair"; using Fn = Fn_IsSurrogatePair_2; };
    static ::System::Boolean IsSurrogatePair_2(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_ISSURROGATEPAIR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_ISSURROGATEPAIR_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertFromUtf32 = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ConvertFromUtf32 { static constexpr ::std::uintptr_t rva = 0x1E07B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertFromUtf32"; using Fn = Fn_ConvertFromUtf32; };
    static ::System::String* ConvertFromUtf32(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_CONVERTFROMUTF32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_CONVERTFROMUTF32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertToUtf32 = ::System::Int32 (*)(::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_ConvertToUtf32 { static constexpr ::std::uintptr_t rva = 0x1E07B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToUtf32"; using Fn = Fn_ConvertToUtf32; };
    static ::System::Int32 ConvertToUtf32(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_CONVERTTOUTF32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_CONVERTTOUTF32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertToUtf32_2 = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConvertToUtf32_2 { static constexpr ::std::uintptr_t rva = 0x1E07B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToUtf32"; using Fn = Fn_ConvertToUtf32_2; };
    static ::System::Int32 ConvertToUtf32_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CHAR_TYPE_CONVERTTOUTF32_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CHAR_TYPE_CONVERTTOUTF32_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Char_Type) == 0x2, "Char_Type size mismatch");
static_assert(offsetof(Char_Type, m_value) == 0x0, "Char_Type.m_value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
