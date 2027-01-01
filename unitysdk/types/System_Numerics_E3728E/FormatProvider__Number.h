#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/FormatProvider__Number__NumberBuffer.h"

#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2101A4D0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_ISWHITE_OFFSET UNITYSDK_OFFSET(0x21016BF0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_MATCHCHARS_OFFSET UNITYSDK_OFFSET(0x21016C10)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_MATCHCHARS_OFFSET_2 UNITYSDK_OFFSET(0x21016CC0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_PARSENUMBER_OFFSET UNITYSDK_OFFSET(0x21016D10)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_TRAILINGZEROS_OFFSET UNITYSDK_OFFSET(0x21017FB0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_TRYSTRINGTONUMBER_OFFSET UNITYSDK_OFFSET(0x21016A70)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_INT32TODECCHARS_OFFSET UNITYSDK_OFFSET(0x21018080)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_PARSEFORMATSPECIFIER_OFFSET UNITYSDK_OFFSET(0x21014510)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERTOSTRING_OFFSET UNITYSDK_OFFSET(0x210145D0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATCURRENCY_OFFSET UNITYSDK_OFFSET(0x210181D0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_WCSLEN_OFFSET UNITYSDK_OFFSET(0x21019FF0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATFIXED_OFFSET UNITYSDK_OFFSET(0x210185C0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATNUMBER_OFFSET UNITYSDK_OFFSET(0x21018D90)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATSCIENTIFIC_OFFSET UNITYSDK_OFFSET(0x21019260)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATEXPONENT_OFFSET UNITYSDK_OFFSET(0x2101A020)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATGENERAL_OFFSET UNITYSDK_OFFSET(0x21019590)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATPERCENT_OFFSET UNITYSDK_OFFSET(0x21019C00)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_ROUNDNUMBER_OFFSET UNITYSDK_OFFSET(0x210180E0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FINDSECTION_OFFSET UNITYSDK_OFFSET(0x2101A410)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERTOSTRINGFORMAT_OFFSET UNITYSDK_OFFSET(0x21015160)

namespace System::Globalization {
namespace offsets {
struct FormatProvider__Number_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3846u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_posNumberFormat = 0x80u;
    static constexpr ::std::uint32_t kStatic_s_posCurrencyFormats = 0x88u;
    static constexpr ::std::uint32_t kStatic_s_posPercentFormats = 0x90u;
    static constexpr ::std::uint32_t kStatic_s_negNumberFormats = 0x98u;
    static constexpr ::std::uint32_t kStatic_s_negCurrencyFormats = 0xA0u;
    static constexpr ::std::uint32_t kStatic_s_negPercentFormats = 0xA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2101A4D0u;
    static constexpr ::std::uintptr_t kRva_IsWhite = 0x21016BF0u;
    static constexpr ::std::uintptr_t kRva_MatchChars = 0x21016C10u;
    static constexpr ::std::uintptr_t kRva_MatchChars_2 = 0x21016CC0u;
    static constexpr ::std::uintptr_t kRva_ParseNumber = 0x21016D10u;
    static constexpr ::std::uintptr_t kRva_TrailingZeros = 0x21017FB0u;
    static constexpr ::std::uintptr_t kRva_TryStringToNumber = 0x21016A70u;
    static constexpr ::std::uintptr_t kRva_Int32ToDecChars = 0x21018080u;
    static constexpr ::std::uintptr_t kRva_ParseFormatSpecifier = 0x21014510u;
    static constexpr ::std::uintptr_t kRva_NumberToString = 0x210145D0u;
    static constexpr ::std::uintptr_t kRva_FormatCurrency = 0x210181D0u;
    static constexpr ::std::uintptr_t kRva_wcslen = 0x21019FF0u;
    static constexpr ::std::uintptr_t kRva_FormatFixed = 0x210185C0u;
    static constexpr ::std::uintptr_t kRva_FormatNumber = 0x21018D90u;
    static constexpr ::std::uintptr_t kRva_FormatScientific = 0x21019260u;
    static constexpr ::std::uintptr_t kRva_FormatExponent = 0x2101A020u;
    static constexpr ::std::uintptr_t kRva_FormatGeneral = 0x21019590u;
    static constexpr ::std::uintptr_t kRva_FormatPercent = 0x21019C00u;
    static constexpr ::std::uintptr_t kRva_RoundNumber = 0x210180E0u;
    static constexpr ::std::uintptr_t kRva_FindSection = 0x2101A410u;
    static constexpr ::std::uintptr_t kRva_NumberToStringFormat = 0x21015160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormatProvider__Number_TypeDefinitionIndex = 3846u;
#pragma pack(push, 1)
class FormatProvider__Number : public ::Il2CppObject {
public:
    using NumberBuffer = ::System::Globalization::FormatProvider__Number__NumberBuffer;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_s_posNumberFormat() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FormatProvider__Number_TypeDefinitionIndex, 0x80u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_posCurrencyFormats() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(FormatProvider__Number_TypeDefinitionIndex, 0x88u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_posPercentFormats() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(FormatProvider__Number_TypeDefinitionIndex, 0x90u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_negNumberFormats() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(FormatProvider__Number_TypeDefinitionIndex, 0x98u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_negCurrencyFormats() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(FormatProvider__Number_TypeDefinitionIndex, 0xA0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_negPercentFormats() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(FormatProvider__Number_TypeDefinitionIndex, 0xA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2101A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsWhite = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsWhite { static constexpr ::std::uintptr_t rva = 0x21016BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWhite"; using Fn = Fn_IsWhite; };
    static ::System::Boolean IsWhite(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_ISWHITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_ISWHITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MatchChars = ::System::Char* (*)(::System::Char*, ::System::String*, const ::MethodInfo*);
    struct Hook_MatchChars { static constexpr ::std::uintptr_t rva = 0x21016C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchChars"; using Fn = Fn_MatchChars; };
    static ::System::Char* MatchChars(::System::Char* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_MATCHCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_MATCHCHARS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MatchChars_2 = ::System::Char* (*)(::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_MatchChars_2 { static constexpr ::std::uintptr_t rva = 0x21016CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchChars"; using Fn = Fn_MatchChars_2; };
    static ::System::Char* MatchChars_2(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_MATCHCHARS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_MATCHCHARS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseNumber = ::System::Boolean (*)(::System::Char**, ::System::Globalization::NumberStyles, ::System::Globalization::FormatProvider__Number__NumberBuffer*, ::System::Text::StringBuilder*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ParseNumber { static constexpr ::std::uintptr_t rva = 0x21016D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNumber"; using Fn = Fn_ParseNumber; };
    static ::System::Boolean ParseNumber(::System::Char** a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::FormatProvider__Number__NumberBuffer* a3, ::System::Text::StringBuilder* a4, ::System::Globalization::NumberFormatInfo* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_PARSENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char**, ::System::Globalization::NumberStyles, ::System::Globalization::FormatProvider__Number__NumberBuffer*, ::System::Text::StringBuilder*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_PARSENUMBER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_TrailingZeros = ::System::Boolean (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrailingZeros { static constexpr ::std::uintptr_t rva = 0x21017FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrailingZeros"; using Fn = Fn_TrailingZeros; };
    static ::System::Boolean TrailingZeros(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_TRAILINGZEROS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_TRAILINGZEROS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryStringToNumber = ::System::Boolean (*)(::Il2CppObject*, ::System::Globalization::NumberStyles, ::System::Globalization::FormatProvider__Number__NumberBuffer*, ::System::Text::StringBuilder*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryStringToNumber { static constexpr ::std::uintptr_t rva = 0x21016A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStringToNumber"; using Fn = Fn_TryStringToNumber; };
    static ::System::Boolean TryStringToNumber(::Il2CppObject* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::FormatProvider__Number__NumberBuffer* a3, ::System::Text::StringBuilder* a4, ::System::Globalization::NumberFormatInfo* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_TRYSTRINGTONUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Globalization::NumberStyles, ::System::Globalization::FormatProvider__Number__NumberBuffer*, ::System::Text::StringBuilder*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_TRYSTRINGTONUMBER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Int32ToDecChars = ::System::Void (*)(::System::Char*, ::System::Int32*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Int32ToDecChars { static constexpr ::std::uintptr_t rva = 0x21018080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Int32ToDecChars"; using Fn = Fn_Int32ToDecChars; };
    static ::System::Void Int32ToDecChars(::System::Char* a1, ::System::Int32* a2, ::System::UInt32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_INT32TODECCHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Char*, ::System::Int32*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_INT32TODECCHARS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ParseFormatSpecifier = ::System::Char (*)(::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParseFormatSpecifier { static constexpr ::std::uintptr_t rva = 0x21014510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseFormatSpecifier"; using Fn = Fn_ParseFormatSpecifier; };
    static ::System::Char ParseFormatSpecifier(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_PARSEFORMATSPECIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_PARSEFORMATSPECIFIER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NumberToString = ::System::String* (*)(::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Char, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NumberToString { static constexpr ::std::uintptr_t rva = 0x210145D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToString"; using Fn = Fn_NumberToString; };
    static ::System::String* NumberToString(::System::Globalization::FormatProvider__Number__NumberBuffer a1, ::System::Char a2, ::System::Int32 a3, ::System::Globalization::NumberFormatInfo* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Char, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERTOSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FormatCurrency = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatCurrency { static constexpr ::std::uintptr_t rva = 0x210181D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatCurrency"; using Fn = Fn_FormatCurrency; };
    static ::System::Void FormatCurrency(::System::Text::StringBuilder* a1, ::System::Globalization::FormatProvider__Number__NumberBuffer a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Globalization::NumberFormatInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATCURRENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATCURRENCY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_wcslen = ::System::Int32 (*)(::System::Char*, const ::MethodInfo*);
    struct Hook_wcslen { static constexpr ::std::uintptr_t rva = 0x21019FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "wcslen"; using Fn = Fn_wcslen; };
    static ::System::Int32 wcslen(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_WCSLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_WCSLEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FormatFixed = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::Il2CppArray<::System::Int32>*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FormatFixed { static constexpr ::std::uintptr_t rva = 0x210185C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatFixed"; using Fn = Fn_FormatFixed; };
    static ::System::Void FormatFixed(::System::Text::StringBuilder* a1, ::System::Globalization::FormatProvider__Number__NumberBuffer a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Globalization::NumberFormatInfo* a5, ::Il2CppArray<::System::Int32>* a6, ::System::String* a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATFIXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::Il2CppArray<::System::Int32>*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATFIXED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_FormatNumber = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatNumber { static constexpr ::std::uintptr_t rva = 0x21018D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatNumber"; using Fn = Fn_FormatNumber; };
    static ::System::Void FormatNumber(::System::Text::StringBuilder* a1, ::System::Globalization::FormatProvider__Number__NumberBuffer a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Globalization::NumberFormatInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATNUMBER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FormatScientific = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Char, const ::MethodInfo*);
    struct Hook_FormatScientific { static constexpr ::std::uintptr_t rva = 0x21019260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatScientific"; using Fn = Fn_FormatScientific; };
    static ::System::Void FormatScientific(::System::Text::StringBuilder* a1, ::System::Globalization::FormatProvider__Number__NumberBuffer a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Globalization::NumberFormatInfo* a5, ::System::Char a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATSCIENTIFIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATSCIENTIFIC_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FormatExponent = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::NumberFormatInfo*, ::System::Int32, ::System::Char, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FormatExponent { static constexpr ::std::uintptr_t rva = 0x2101A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatExponent"; using Fn = Fn_FormatExponent; };
    static ::System::Void FormatExponent(::System::Text::StringBuilder* a1, ::System::Globalization::NumberFormatInfo* a2, ::System::Int32 a3, ::System::Char a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATEXPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::NumberFormatInfo*, ::System::Int32, ::System::Char, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATEXPONENT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FormatGeneral = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Char, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FormatGeneral { static constexpr ::std::uintptr_t rva = 0x21019590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatGeneral"; using Fn = Fn_FormatGeneral; };
    static ::System::Void FormatGeneral(::System::Text::StringBuilder* a1, ::System::Globalization::FormatProvider__Number__NumberBuffer a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Globalization::NumberFormatInfo* a5, ::System::Char a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATGENERAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Char, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATGENERAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FormatPercent = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatPercent { static constexpr ::std::uintptr_t rva = 0x21019C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatPercent"; using Fn = Fn_FormatPercent; };
    static ::System::Void FormatPercent(::System::Text::StringBuilder* a1, ::System::Globalization::FormatProvider__Number__NumberBuffer a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Globalization::NumberFormatInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATPERCENT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RoundNumber = ::System::Void (*)(::System::Globalization::FormatProvider__Number__NumberBuffer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RoundNumber { static constexpr ::std::uintptr_t rva = 0x210180E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoundNumber"; using Fn = Fn_RoundNumber; };
    static ::System::Void RoundNumber(::System::Globalization::FormatProvider__Number__NumberBuffer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_ROUNDNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Globalization::FormatProvider__Number__NumberBuffer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_ROUNDNUMBER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindSection = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindSection { static constexpr ::std::uintptr_t rva = 0x2101A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSection"; using Fn = Fn_FindSection; };
    static ::System::Int32 FindSection(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FINDSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FINDSECTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NumberToStringFormat = ::System::String* (*)(::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_NumberToStringFormat { static constexpr ::std::uintptr_t rva = 0x21015160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToStringFormat"; using Fn = Fn_NumberToStringFormat; };
    static ::System::String* NumberToStringFormat(::System::Globalization::FormatProvider__Number__NumberBuffer a1, ::System::String* a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERTOSTRINGFORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Globalization::FormatProvider__Number__NumberBuffer, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERTOSTRINGFORMAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormatProvider__Number) == 0x10, "FormatProvider__Number size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
