#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpanFormat__FormatLiterals.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpanParse__TTT.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpanParse__TimeSpanToken.h"

#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_POSITIVEINVARIANT_OFFSET UNITYSDK_OFFSET(0x3EBD770)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_NEGATIVEINVARIANT_OFFSET UNITYSDK_OFFSET(0x3EBD7C0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_POSITIVELOCALIZED_OFFSET UNITYSDK_OFFSET(0x3EBD810)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_NEGATIVELOCALIZED_OFFSET UNITYSDK_OFFSET(0x3EBD880)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLAPPCOMPATMATCH_OFFSET UNITYSDK_OFFSET(0x3EBD8F0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_PARTIALAPPCOMPATMATCH_OFFSET UNITYSDK_OFFSET(0x3EBD930)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLMATCH_OFFSET UNITYSDK_OFFSET(0x3EBD970)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDMATCH_OFFSET UNITYSDK_OFFSET(0x3EBD9B0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMMATCH_OFFSET UNITYSDK_OFFSET(0x3EBD9F0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDHMMATCH_OFFSET UNITYSDK_OFFSET(0x3EBDA30)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMSMATCH_OFFSET UNITYSDK_OFFSET(0x3EBDA70)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDHMSMATCH_OFFSET UNITYSDK_OFFSET(0x3EBDAB0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMSFMATCH_OFFSET UNITYSDK_OFFSET(0x3EBDAF0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_INIT_OFFSET UNITYSDK_OFFSET(0x3EBDB30)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_PROCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x3EBDB40)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_ADDSEP_OFFSET UNITYSDK_OFFSET(0x3EBDB50)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_ADDNUM_OFFSET UNITYSDK_OFFSET(0x3EBDB60)

namespace System::Globalization {
namespace offsets {
struct TimeSpanParse__TimeSpanRawInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 778u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lastSeenTTT = 0x0u;
    static constexpr ::std::size_t kField_tokenCount = 0x4u;
    static constexpr ::std::size_t kField_SepCount = 0x8u;
    static constexpr ::std::size_t kField_NumCount = 0xCu;
    static constexpr ::std::size_t kField_literals = 0x10u;
    static constexpr ::std::size_t kField_numbers = 0x18u;
    static constexpr ::std::size_t kField_m_posLoc = 0x20u;
    static constexpr ::std::size_t kField_m_negLoc = 0x48u;
    static constexpr ::std::size_t kField_m_posLocInit = 0x70u;
    static constexpr ::std::size_t kField_m_negLocInit = 0x71u;
    static constexpr ::std::size_t kField_m_fullPosPattern = 0x78u;
    static constexpr ::std::size_t kField_m_fullNegPattern = 0x80u;
    static constexpr ::std::uintptr_t kRva_get_PositiveInvariant = 0x3EBD770u;
    static constexpr ::std::uintptr_t kRva_get_NegativeInvariant = 0x3EBD7C0u;
    static constexpr ::std::uintptr_t kRva_get_PositiveLocalized = 0x3EBD810u;
    static constexpr ::std::uintptr_t kRva_get_NegativeLocalized = 0x3EBD880u;
    static constexpr ::std::uintptr_t kRva_FullAppCompatMatch = 0x3EBD8F0u;
    static constexpr ::std::uintptr_t kRva_PartialAppCompatMatch = 0x3EBD930u;
    static constexpr ::std::uintptr_t kRva_FullMatch = 0x3EBD970u;
    static constexpr ::std::uintptr_t kRva_FullDMatch = 0x3EBD9B0u;
    static constexpr ::std::uintptr_t kRva_FullHMMatch = 0x3EBD9F0u;
    static constexpr ::std::uintptr_t kRva_FullDHMMatch = 0x3EBDA30u;
    static constexpr ::std::uintptr_t kRva_FullHMSMatch = 0x3EBDA70u;
    static constexpr ::std::uintptr_t kRva_FullDHMSMatch = 0x3EBDAB0u;
    static constexpr ::std::uintptr_t kRva_FullHMSFMatch = 0x3EBDAF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3EBDB30u;
    static constexpr ::std::uintptr_t kRva_ProcessToken = 0x3EBDB40u;
    static constexpr ::std::uintptr_t kRva_AddSep = 0x3EBDB50u;
    static constexpr ::std::uintptr_t kRva_AddNum = 0x3EBDB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpanParse__TimeSpanRawInfo_TypeDefinitionIndex = 778u;
#pragma pack(push, 1)
struct TimeSpanParse__TimeSpanRawInfo {
    ::System::Globalization::TimeSpanParse__TTT lastSeenTTT; // 0x0
    ::System::Int32 tokenCount; // 0x4
    ::System::Int32 SepCount; // 0x8
    ::System::Int32 NumCount; // 0xC
    ::Il2CppArray<::System::String*>* literals; // 0x10
    ::Il2CppArray<::System::Globalization::TimeSpanParse__TimeSpanToken>* numbers; // 0x18
    ::System::Globalization::TimeSpanFormat__FormatLiterals m_posLoc; // 0x20
    ::System::Globalization::TimeSpanFormat__FormatLiterals m_negLoc; // 0x48
    ::System::Boolean m_posLocInit; // 0x70
    ::System::Boolean m_negLocInit; // 0x71
    ::std::uint8_t _pad_0x72[0x6];
    ::System::String* m_fullPosPattern; // 0x78
    ::System::String* m_fullNegPattern; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_PositiveInvariant = ::System::Globalization::TimeSpanFormat__FormatLiterals (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositiveInvariant { static constexpr ::std::uintptr_t rva = 0x3EBD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositiveInvariant"; using Fn = Fn_get_PositiveInvariant; };
    ::System::Globalization::TimeSpanFormat__FormatLiterals get_PositiveInvariant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_POSITIVEINVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::TimeSpanFormat__FormatLiterals (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_POSITIVEINVARIANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NegativeInvariant = ::System::Globalization::TimeSpanFormat__FormatLiterals (*)(void*, const ::MethodInfo*);
    struct Hook_get_NegativeInvariant { static constexpr ::std::uintptr_t rva = 0x3EBD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NegativeInvariant"; using Fn = Fn_get_NegativeInvariant; };
    ::System::Globalization::TimeSpanFormat__FormatLiterals get_NegativeInvariant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_NEGATIVEINVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::TimeSpanFormat__FormatLiterals (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_NEGATIVEINVARIANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PositiveLocalized = ::System::Globalization::TimeSpanFormat__FormatLiterals (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositiveLocalized { static constexpr ::std::uintptr_t rva = 0x3EBD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositiveLocalized"; using Fn = Fn_get_PositiveLocalized; };
    ::System::Globalization::TimeSpanFormat__FormatLiterals get_PositiveLocalized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_POSITIVELOCALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::TimeSpanFormat__FormatLiterals (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_POSITIVELOCALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NegativeLocalized = ::System::Globalization::TimeSpanFormat__FormatLiterals (*)(void*, const ::MethodInfo*);
    struct Hook_get_NegativeLocalized { static constexpr ::std::uintptr_t rva = 0x3EBD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NegativeLocalized"; using Fn = Fn_get_NegativeLocalized; };
    ::System::Globalization::TimeSpanFormat__FormatLiterals get_NegativeLocalized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_NEGATIVELOCALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::TimeSpanFormat__FormatLiterals (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_NEGATIVELOCALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FullAppCompatMatch = ::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*);
    struct Hook_FullAppCompatMatch { static constexpr ::std::uintptr_t rva = 0x3EBD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullAppCompatMatch"; using Fn = Fn_FullAppCompatMatch; };
    ::System::Boolean FullAppCompatMatch(::System::Globalization::TimeSpanFormat__FormatLiterals a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLAPPCOMPATMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLAPPCOMPATMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PartialAppCompatMatch = ::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*);
    struct Hook_PartialAppCompatMatch { static constexpr ::std::uintptr_t rva = 0x3EBD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PartialAppCompatMatch"; using Fn = Fn_PartialAppCompatMatch; };
    ::System::Boolean PartialAppCompatMatch(::System::Globalization::TimeSpanFormat__FormatLiterals a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_PARTIALAPPCOMPATMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_PARTIALAPPCOMPATMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FullMatch = ::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*);
    struct Hook_FullMatch { static constexpr ::std::uintptr_t rva = 0x3EBD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullMatch"; using Fn = Fn_FullMatch; };
    ::System::Boolean FullMatch(::System::Globalization::TimeSpanFormat__FormatLiterals a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FullDMatch = ::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*);
    struct Hook_FullDMatch { static constexpr ::std::uintptr_t rva = 0x3EBD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullDMatch"; using Fn = Fn_FullDMatch; };
    ::System::Boolean FullDMatch(::System::Globalization::TimeSpanFormat__FormatLiterals a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FullHMMatch = ::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*);
    struct Hook_FullHMMatch { static constexpr ::std::uintptr_t rva = 0x3EBD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullHMMatch"; using Fn = Fn_FullHMMatch; };
    ::System::Boolean FullHMMatch(::System::Globalization::TimeSpanFormat__FormatLiterals a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FullDHMMatch = ::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*);
    struct Hook_FullDHMMatch { static constexpr ::std::uintptr_t rva = 0x3EBDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullDHMMatch"; using Fn = Fn_FullDHMMatch; };
    ::System::Boolean FullDHMMatch(::System::Globalization::TimeSpanFormat__FormatLiterals a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDHMMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDHMMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FullHMSMatch = ::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*);
    struct Hook_FullHMSMatch { static constexpr ::std::uintptr_t rva = 0x3EBDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullHMSMatch"; using Fn = Fn_FullHMSMatch; };
    ::System::Boolean FullHMSMatch(::System::Globalization::TimeSpanFormat__FormatLiterals a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMSMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMSMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FullDHMSMatch = ::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*);
    struct Hook_FullDHMSMatch { static constexpr ::std::uintptr_t rva = 0x3EBDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullDHMSMatch"; using Fn = Fn_FullDHMSMatch; };
    ::System::Boolean FullDHMSMatch(::System::Globalization::TimeSpanFormat__FormatLiterals a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDHMSMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDHMSMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FullHMSFMatch = ::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*);
    struct Hook_FullHMSFMatch { static constexpr ::std::uintptr_t rva = 0x3EBDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullHMSFMatch"; using Fn = Fn_FullHMSFMatch; };
    ::System::Boolean FullHMSFMatch(::System::Globalization::TimeSpanFormat__FormatLiterals a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMSFMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Globalization::TimeSpanFormat__FormatLiterals, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMSFMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3EBDB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Globalization::DateTimeFormatInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessToken = ::System::Boolean (*)(void*, ::System::Globalization::TimeSpanParse__TimeSpanToken*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_ProcessToken { static constexpr ::std::uintptr_t rva = 0x3EBDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessToken"; using Fn = Fn_ProcessToken; };
    ::System::Boolean ProcessToken(::System::Globalization::TimeSpanParse__TimeSpanToken* a1, ::System::Globalization::TimeSpanParse__TimeSpanResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_PROCESSTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Globalization::TimeSpanParse__TimeSpanToken*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_PROCESSTOKEN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddSep = ::System::Boolean (*)(void*, ::System::String*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_AddSep { static constexpr ::std::uintptr_t rva = 0x3EBDB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSep"; using Fn = Fn_AddSep; };
    ::System::Boolean AddSep(::System::String* a1, ::System::Globalization::TimeSpanParse__TimeSpanResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_ADDSEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_ADDSEP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddNum = ::System::Boolean (*)(void*, ::System::Globalization::TimeSpanParse__TimeSpanToken, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_AddNum { static constexpr ::std::uintptr_t rva = 0x3EBDB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNum"; using Fn = Fn_AddNum; };
    ::System::Boolean AddNum(::System::Globalization::TimeSpanParse__TimeSpanToken a1, ::System::Globalization::TimeSpanParse__TimeSpanResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_ADDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Globalization::TimeSpanParse__TimeSpanToken, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_ADDNUM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpanParse__TimeSpanRawInfo) == 0x88, "TimeSpanParse__TimeSpanRawInfo size mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanRawInfo, lastSeenTTT) == 0x0, "TimeSpanParse__TimeSpanRawInfo.lastSeenTTT offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanRawInfo, tokenCount) == 0x4, "TimeSpanParse__TimeSpanRawInfo.tokenCount offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanRawInfo, SepCount) == 0x8, "TimeSpanParse__TimeSpanRawInfo.SepCount offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanRawInfo, NumCount) == 0xC, "TimeSpanParse__TimeSpanRawInfo.NumCount offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanRawInfo, literals) == 0x10, "TimeSpanParse__TimeSpanRawInfo.literals offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanRawInfo, numbers) == 0x18, "TimeSpanParse__TimeSpanRawInfo.numbers offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanRawInfo, m_posLoc) == 0x20, "TimeSpanParse__TimeSpanRawInfo.m_posLoc offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanRawInfo, m_negLoc) == 0x48, "TimeSpanParse__TimeSpanRawInfo.m_negLoc offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanRawInfo, m_posLocInit) == 0x70, "TimeSpanParse__TimeSpanRawInfo.m_posLocInit offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanRawInfo, m_negLocInit) == 0x71, "TimeSpanParse__TimeSpanRawInfo.m_negLocInit offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanRawInfo, m_fullPosPattern) == 0x78, "TimeSpanParse__TimeSpanRawInfo.m_fullPosPattern offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanRawInfo, m_fullNegPattern) == 0x80, "TimeSpanParse__TimeSpanRawInfo.m_fullNegPattern offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
