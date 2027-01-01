#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeFormatInfoScanner__FoundDatePattern.h"

#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1EC110)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GET_KNOWNWORDS_OFFSET UNITYSDK_OFFSET(0x1E1ED260)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SKIPWHITESPACESANDNONLETTER_OFFSET UNITYSDK_OFFSET(0x1E1ED910)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDDATEWORDORPOSTFIX_OFFSET UNITYSDK_OFFSET(0x1E1ED9C0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDDATEWORDS_OFFSET UNITYSDK_OFFSET(0x1E1EDE50)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SCANREPEATCHAR_OFFSET UNITYSDK_OFFSET(0x1E1EE210)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDIGNORABLESYMBOLS_OFFSET UNITYSDK_OFFSET(0x1E1EDD40)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SCANDATEWORD_OFFSET UNITYSDK_OFFSET(0x1E1EE2A0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETDATEWORDSOFDTFI_OFFSET UNITYSDK_OFFSET(0x1E1EC150)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGGENITIVEMONTH_OFFSET UNITYSDK_OFFSET(0x1E1E8400)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSESPACEINMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E8440)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSESPACEINDAYNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E86D0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSEHEBREWCALENDAR_OFFSET UNITYSDK_OFFSET(0x1E1E8810)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_EQUALSTRINGARRAYS_OFFSET UNITYSDK_OFFSET(0x1E1EE560)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ARRAYELEMENTSHAVESPACE_OFFSET UNITYSDK_OFFSET(0x1E1EE810)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ARRAYELEMENTSBEGINWITHDIGIT_OFFSET UNITYSDK_OFFSET(0x1E1EE610)

namespace System::Globalization {
namespace offsets {
struct DateTimeFormatInfoScanner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 746u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_dateWords = 0x10u;
    static constexpr ::std::size_t kField_m_ymdFlags = 0x18u;
    static constexpr ::std::uint32_t kStatic_s_knownWords = 0xF7E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1EC110u;
    static constexpr ::std::uintptr_t kRva_get_KnownWords = 0x1E1ED260u;
    static constexpr ::std::uintptr_t kRva_SkipWhiteSpacesAndNonLetter = 0x1E1ED910u;
    static constexpr ::std::uintptr_t kRva_AddDateWordOrPostfix = 0x1E1ED9C0u;
    static constexpr ::std::uintptr_t kRva_AddDateWords = 0x1E1EDE50u;
    static constexpr ::std::uintptr_t kRva_ScanRepeatChar = 0x1E1EE210u;
    static constexpr ::std::uintptr_t kRva_AddIgnorableSymbols = 0x1E1EDD40u;
    static constexpr ::std::uintptr_t kRva_ScanDateWord = 0x1E1EE2A0u;
    static constexpr ::std::uintptr_t kRva_GetDateWordsOfDTFI = 0x1E1EC150u;
    static constexpr ::std::uintptr_t kRva_GetFormatFlagGenitiveMonth = 0x1E1E8400u;
    static constexpr ::std::uintptr_t kRva_GetFormatFlagUseSpaceInMonthNames = 0x1E1E8440u;
    static constexpr ::std::uintptr_t kRva_GetFormatFlagUseSpaceInDayNames = 0x1E1E86D0u;
    static constexpr ::std::uintptr_t kRva_GetFormatFlagUseHebrewCalendar = 0x1E1E8810u;
    static constexpr ::std::uintptr_t kRva_EqualStringArrays = 0x1E1EE560u;
    static constexpr ::std::uintptr_t kRva_ArrayElementsHaveSpace = 0x1E1EE810u;
    static constexpr ::std::uintptr_t kRva_ArrayElementsBeginWithDigit = 0x1E1EE610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimeFormatInfoScanner_TypeDefinitionIndex = 746u;
#pragma pack(push, 1)
class DateTimeFormatInfoScanner : public ::Il2CppObject {
public:
    using FoundDatePattern = ::System::Globalization::DateTimeFormatInfoScanner__FoundDatePattern;
    ::Il2CppList<::System::String*>* m_dateWords; // 0x10
    ::System::Globalization::DateTimeFormatInfoScanner__FoundDatePattern m_ymdFlags; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_s_knownWords() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeFormatInfoScanner_TypeDefinitionIndex, 0xF7E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1EC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KnownWords = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_get_KnownWords { static constexpr ::std::uintptr_t rva = 0x1E1ED260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KnownWords"; using Fn = Fn_get_KnownWords; };
    static ::Il2CppDictionary<::System::String*, ::System::String*>* get_KnownWords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GET_KNOWNWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GET_KNOWNWORDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SkipWhiteSpacesAndNonLetter = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SkipWhiteSpacesAndNonLetter { static constexpr ::std::uintptr_t rva = 0x1E1ED910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipWhiteSpacesAndNonLetter"; using Fn = Fn_SkipWhiteSpacesAndNonLetter; };
    static ::System::Int32 SkipWhiteSpacesAndNonLetter(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SKIPWHITESPACESANDNONLETTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SKIPWHITESPACESANDNONLETTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddDateWordOrPostfix = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddDateWordOrPostfix { static constexpr ::std::uintptr_t rva = 0x1E1ED9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDateWordOrPostfix"; using Fn = Fn_AddDateWordOrPostfix; };
    ::System::Void AddDateWordOrPostfix(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDDATEWORDORPOSTFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDDATEWORDORPOSTFIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddDateWords = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_AddDateWords { static constexpr ::std::uintptr_t rva = 0x1E1EDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDateWords"; using Fn = Fn_AddDateWords; };
    ::System::Int32 AddDateWords(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDDATEWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDDATEWORDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ScanRepeatChar = ::System::Int32 (*)(::System::String*, ::System::Char, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ScanRepeatChar { static constexpr ::std::uintptr_t rva = 0x1E1EE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanRepeatChar"; using Fn = Fn_ScanRepeatChar; };
    static ::System::Int32 ScanRepeatChar(::System::String* a1, ::System::Char a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SCANREPEATCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Char, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SCANREPEATCHAR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddIgnorableSymbols = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddIgnorableSymbols { static constexpr ::std::uintptr_t rva = 0x1E1EDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIgnorableSymbols"; using Fn = Fn_AddIgnorableSymbols; };
    ::System::Void AddIgnorableSymbols(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDIGNORABLESYMBOLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDIGNORABLESYMBOLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScanDateWord = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ScanDateWord { static constexpr ::std::uintptr_t rva = 0x1E1EE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanDateWord"; using Fn = Fn_ScanDateWord; };
    ::System::Void ScanDateWord(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SCANDATEWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SCANDATEWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDateWordsOfDTFI = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*);
    struct Hook_GetDateWordsOfDTFI { static constexpr ::std::uintptr_t rva = 0x1E1EC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDateWordsOfDTFI"; using Fn = Fn_GetDateWordsOfDTFI; };
    ::Il2CppArray<::System::String*>* GetDateWordsOfDTFI(::System::Globalization::DateTimeFormatInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETDATEWORDSOFDTFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETDATEWORDSOFDTFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFormatFlagGenitiveMonth = ::System::Globalization::FORMATFLAGS (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_GetFormatFlagGenitiveMonth { static constexpr ::std::uintptr_t rva = 0x1E1E8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatFlagGenitiveMonth"; using Fn = Fn_GetFormatFlagGenitiveMonth; };
    static ::System::Globalization::FORMATFLAGS GetFormatFlagGenitiveMonth(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGGENITIVEMONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::FORMATFLAGS (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGGENITIVEMONTH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFormatFlagUseSpaceInMonthNames = ::System::Globalization::FORMATFLAGS (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_GetFormatFlagUseSpaceInMonthNames { static constexpr ::std::uintptr_t rva = 0x1E1E8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatFlagUseSpaceInMonthNames"; using Fn = Fn_GetFormatFlagUseSpaceInMonthNames; };
    static ::System::Globalization::FORMATFLAGS GetFormatFlagUseSpaceInMonthNames(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSESPACEINMONTHNAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::FORMATFLAGS (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSESPACEINMONTHNAMES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFormatFlagUseSpaceInDayNames = ::System::Globalization::FORMATFLAGS (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_GetFormatFlagUseSpaceInDayNames { static constexpr ::std::uintptr_t rva = 0x1E1E86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatFlagUseSpaceInDayNames"; using Fn = Fn_GetFormatFlagUseSpaceInDayNames; };
    static ::System::Globalization::FORMATFLAGS GetFormatFlagUseSpaceInDayNames(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSESPACEINDAYNAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::FORMATFLAGS (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSESPACEINDAYNAMES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFormatFlagUseHebrewCalendar = ::System::Globalization::FORMATFLAGS (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetFormatFlagUseHebrewCalendar { static constexpr ::std::uintptr_t rva = 0x1E1E8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatFlagUseHebrewCalendar"; using Fn = Fn_GetFormatFlagUseHebrewCalendar; };
    static ::System::Globalization::FORMATFLAGS GetFormatFlagUseHebrewCalendar(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSEHEBREWCALENDAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::FORMATFLAGS (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSEHEBREWCALENDAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EqualStringArrays = ::System::Boolean (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_EqualStringArrays { static constexpr ::std::uintptr_t rva = 0x1E1EE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EqualStringArrays"; using Fn = Fn_EqualStringArrays; };
    static ::System::Boolean EqualStringArrays(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_EQUALSTRINGARRAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_EQUALSTRINGARRAYS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ArrayElementsHaveSpace = ::System::Boolean (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_ArrayElementsHaveSpace { static constexpr ::std::uintptr_t rva = 0x1E1EE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArrayElementsHaveSpace"; using Fn = Fn_ArrayElementsHaveSpace; };
    static ::System::Boolean ArrayElementsHaveSpace(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ARRAYELEMENTSHAVESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ARRAYELEMENTSHAVESPACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ArrayElementsBeginWithDigit = ::System::Boolean (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_ArrayElementsBeginWithDigit { static constexpr ::std::uintptr_t rva = 0x1E1EE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArrayElementsBeginWithDigit"; using Fn = Fn_ArrayElementsBeginWithDigit; };
    static ::System::Boolean ArrayElementsBeginWithDigit(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ARRAYELEMENTSBEGINWITHDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ARRAYELEMENTSBEGINWITHDIGIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimeFormatInfoScanner) == 0x20, "DateTimeFormatInfoScanner size mismatch");
static_assert(offsetof(DateTimeFormatInfoScanner, m_dateWords) == 0x10, "DateTimeFormatInfoScanner.m_dateWords offset mismatch");
static_assert(offsetof(DateTimeFormatInfoScanner, m_ymdFlags) == 0x18, "DateTimeFormatInfoScanner.m_ymdFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
