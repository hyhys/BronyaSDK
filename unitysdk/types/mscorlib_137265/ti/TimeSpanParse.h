#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpanParse__TimeSpanToken.h"

#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E20ACA0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_VALIDATESTYLES_OFFSET UNITYSDK_OFFSET(0x1E2025A0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYTIMETOTICKS_OFFSET UNITYSDK_OFFSET(0x1E202610)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSE_OFFSET UNITYSDK_OFFSET(0x1E202840)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1E202F40)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACT_OFFSET UNITYSDK_OFFSET(0x1E202FD0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEEXACT_OFFSET UNITYSDK_OFFSET(0x1E203330)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACTMULTIPLE_OFFSET UNITYSDK_OFFSET(0x1E2033E0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEEXACTMULTIPLE_OFFSET UNITYSDK_OFFSET(0x1E203830)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSETIMESPAN_OFFSET UNITYSDK_OFFSET(0x1E2028F0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINALSTATE_OFFSET UNITYSDK_OFFSET(0x1E203DB0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_DHMSF_OFFSET UNITYSDK_OFFSET(0x1E207C50)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HMS_F_D_OFFSET UNITYSDK_OFFSET(0x1E206120)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HM_S_D_OFFSET UNITYSDK_OFFSET(0x1E2049E0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HM_OFFSET UNITYSDK_OFFSET(0x1E204510)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_D_OFFSET UNITYSDK_OFFSET(0x1E204020)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEEXACTTIMESPAN_OFFSET UNITYSDK_OFFSET(0x1E203080)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEBYFORMAT_OFFSET UNITYSDK_OFFSET(0x1E2092A0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACTDIGITS_OFFSET UNITYSDK_OFFSET(0x1E20A390)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACTDIGITS_OFFSET_2 UNITYSDK_OFFSET(0x1E20A540)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACTLITERAL_OFFSET UNITYSDK_OFFSET(0x1E20A650)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSETIMESPANCONSTANT_OFFSET UNITYSDK_OFFSET(0x1E209270)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEEXACTMULTIPLETIMESPAN_OFFSET UNITYSDK_OFFSET(0x1E203490)

namespace System::Globalization {
namespace offsets {
struct TimeSpanParse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 771u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_zero = 0x11260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E20ACA0u;
    static constexpr ::std::uintptr_t kRva_ValidateStyles = 0x1E2025A0u;
    static constexpr ::std::uintptr_t kRva_TryTimeToTicks = 0x1E202610u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E202840u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x1E202F40u;
    static constexpr ::std::uintptr_t kRva_ParseExact = 0x1E202FD0u;
    static constexpr ::std::uintptr_t kRva_TryParseExact = 0x1E203330u;
    static constexpr ::std::uintptr_t kRva_ParseExactMultiple = 0x1E2033E0u;
    static constexpr ::std::uintptr_t kRva_TryParseExactMultiple = 0x1E203830u;
    static constexpr ::std::uintptr_t kRva_TryParseTimeSpan = 0x1E2028F0u;
    static constexpr ::std::uintptr_t kRva_ProcessTerminalState = 0x1E203DB0u;
    static constexpr ::std::uintptr_t kRva_ProcessTerminal_DHMSF = 0x1E207C50u;
    static constexpr ::std::uintptr_t kRva_ProcessTerminal_HMS_F_D = 0x1E206120u;
    static constexpr ::std::uintptr_t kRva_ProcessTerminal_HM_S_D = 0x1E2049E0u;
    static constexpr ::std::uintptr_t kRva_ProcessTerminal_HM = 0x1E204510u;
    static constexpr ::std::uintptr_t kRva_ProcessTerminal_D = 0x1E204020u;
    static constexpr ::std::uintptr_t kRva_TryParseExactTimeSpan = 0x1E203080u;
    static constexpr ::std::uintptr_t kRva_TryParseByFormat = 0x1E2092A0u;
    static constexpr ::std::uintptr_t kRva_ParseExactDigits = 0x1E20A390u;
    static constexpr ::std::uintptr_t kRva_ParseExactDigits_2 = 0x1E20A540u;
    static constexpr ::std::uintptr_t kRva_ParseExactLiteral = 0x1E20A650u;
    static constexpr ::std::uintptr_t kRva_TryParseTimeSpanConstant = 0x1E209270u;
    static constexpr ::std::uintptr_t kRva_TryParseExactMultipleTimeSpan = 0x1E203490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpanParse_TypeDefinitionIndex = 771u;
#pragma pack(push, 1)
class TimeSpanParse : public ::Il2CppObject {
public:
    using TimeSpanThrowStyle = ::System::Globalization::TimeSpanParse__TimeSpanThrowStyle;
    using ParseFailureKind = ::System::Globalization::TimeSpanParse__ParseFailureKind;
    using TimeSpanStandardStyles = ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles;
    using TTT = ::System::Globalization::TimeSpanParse__TTT;
    using TimeSpanToken = ::System::Globalization::TimeSpanParse__TimeSpanToken;
    using TimeSpanTokenizer = ::System::Globalization::TimeSpanParse__TimeSpanTokenizer;
    using TimeSpanRawInfo = ::System::Globalization::TimeSpanParse__TimeSpanRawInfo;
    using TimeSpanResult = ::System::Globalization::TimeSpanParse__TimeSpanResult;
    using StringParser = ::System::Globalization::TimeSpanParse__StringParser;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Globalization::TimeSpanParse__TimeSpanToken* StaticGet_zero() noexcept {
        return reinterpret_cast<::System::Globalization::TimeSpanParse__TimeSpanToken*>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpanParse_TypeDefinitionIndex, 0x11260u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E20ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ValidateStyles = ::System::Void (*)(::System::Globalization::TimeSpanStyles, ::System::String*, const ::MethodInfo*);
    struct Hook_ValidateStyles { static constexpr ::std::uintptr_t rva = 0x1E2025A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateStyles"; using Fn = Fn_ValidateStyles; };
    static ::System::Void ValidateStyles(::System::Globalization::TimeSpanStyles a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_VALIDATESTYLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Globalization::TimeSpanStyles, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_VALIDATESTYLES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryTimeToTicks = ::System::Boolean (*)(::System::Boolean, ::System::Globalization::TimeSpanParse__TimeSpanToken, ::System::Globalization::TimeSpanParse__TimeSpanToken, ::System::Globalization::TimeSpanParse__TimeSpanToken, ::System::Globalization::TimeSpanParse__TimeSpanToken, ::System::Globalization::TimeSpanParse__TimeSpanToken, ::System::Int64*, const ::MethodInfo*);
    struct Hook_TryTimeToTicks { static constexpr ::std::uintptr_t rva = 0x1E202610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTimeToTicks"; using Fn = Fn_TryTimeToTicks; };
    static ::System::Boolean TryTimeToTicks(::System::Boolean a1, ::System::Globalization::TimeSpanParse__TimeSpanToken a2, ::System::Globalization::TimeSpanParse__TimeSpanToken a3, ::System::Globalization::TimeSpanParse__TimeSpanToken a4, ::System::Globalization::TimeSpanParse__TimeSpanToken a5, ::System::Globalization::TimeSpanParse__TimeSpanToken a6, ::System::Int64* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYTIMETOTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::System::Globalization::TimeSpanParse__TimeSpanToken, ::System::Globalization::TimeSpanParse__TimeSpanToken, ::System::Globalization::TimeSpanParse__TimeSpanToken, ::System::Globalization::TimeSpanParse__TimeSpanToken, ::System::Globalization::TimeSpanParse__TimeSpanToken, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYTIMETOTICKS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Parse = ::System::TimeSpan (*)(::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E202840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::TimeSpan Parse(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::IFormatProvider*, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x1E202F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::IFormatProvider* a2, ::System::TimeSpan* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IFormatProvider*, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseExact = ::System::TimeSpan (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, const ::MethodInfo*);
    struct Hook_ParseExact { static constexpr ::std::uintptr_t rva = 0x1E202FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExact"; using Fn = Fn_ParseExact; };
    static ::System::TimeSpan ParseExact(::System::String* a1, ::System::String* a2, ::System::IFormatProvider* a3, ::System::Globalization::TimeSpanStyles a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseExact = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryParseExact { static constexpr ::std::uintptr_t rva = 0x1E203330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseExact"; using Fn = Fn_TryParseExact; };
    static ::System::Boolean TryParseExact(::System::String* a1, ::System::String* a2, ::System::IFormatProvider* a3, ::System::Globalization::TimeSpanStyles a4, ::System::TimeSpan* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEEXACT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ParseExactMultiple = ::System::TimeSpan (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, const ::MethodInfo*);
    struct Hook_ParseExactMultiple { static constexpr ::std::uintptr_t rva = 0x1E2033E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExactMultiple"; using Fn = Fn_ParseExactMultiple; };
    static ::System::TimeSpan ParseExactMultiple(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::IFormatProvider* a3, ::System::Globalization::TimeSpanStyles a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACTMULTIPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACTMULTIPLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseExactMultiple = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryParseExactMultiple { static constexpr ::std::uintptr_t rva = 0x1E203830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseExactMultiple"; using Fn = Fn_TryParseExactMultiple; };
    static ::System::Boolean TryParseExactMultiple(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::IFormatProvider* a3, ::System::Globalization::TimeSpanStyles a4, ::System::TimeSpan* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEEXACTMULTIPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEEXACTMULTIPLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TryParseTimeSpan = ::System::Boolean (*)(::System::String*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::IFormatProvider*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_TryParseTimeSpan { static constexpr ::std::uintptr_t rva = 0x1E2028F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseTimeSpan"; using Fn = Fn_TryParseTimeSpan; };
    static ::System::Boolean TryParseTimeSpan(::System::String* a1, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles a2, ::System::IFormatProvider* a3, ::System::Globalization::TimeSpanParse__TimeSpanResult* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSETIMESPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::IFormatProvider*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSETIMESPAN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ProcessTerminalState = ::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanRawInfo*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_ProcessTerminalState { static constexpr ::std::uintptr_t rva = 0x1E203DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTerminalState"; using Fn = Fn_ProcessTerminalState; };
    static ::System::Boolean ProcessTerminalState(::System::Globalization::TimeSpanParse__TimeSpanRawInfo* a1, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles a2, ::System::Globalization::TimeSpanParse__TimeSpanResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINALSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanRawInfo*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINALSTATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ProcessTerminal_DHMSF = ::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanRawInfo*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_ProcessTerminal_DHMSF { static constexpr ::std::uintptr_t rva = 0x1E207C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTerminal_DHMSF"; using Fn = Fn_ProcessTerminal_DHMSF; };
    static ::System::Boolean ProcessTerminal_DHMSF(::System::Globalization::TimeSpanParse__TimeSpanRawInfo* a1, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles a2, ::System::Globalization::TimeSpanParse__TimeSpanResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_DHMSF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanRawInfo*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_DHMSF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ProcessTerminal_HMS_F_D = ::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanRawInfo*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_ProcessTerminal_HMS_F_D { static constexpr ::std::uintptr_t rva = 0x1E206120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTerminal_HMS_F_D"; using Fn = Fn_ProcessTerminal_HMS_F_D; };
    static ::System::Boolean ProcessTerminal_HMS_F_D(::System::Globalization::TimeSpanParse__TimeSpanRawInfo* a1, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles a2, ::System::Globalization::TimeSpanParse__TimeSpanResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HMS_F_D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanRawInfo*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HMS_F_D_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ProcessTerminal_HM_S_D = ::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanRawInfo*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_ProcessTerminal_HM_S_D { static constexpr ::std::uintptr_t rva = 0x1E2049E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTerminal_HM_S_D"; using Fn = Fn_ProcessTerminal_HM_S_D; };
    static ::System::Boolean ProcessTerminal_HM_S_D(::System::Globalization::TimeSpanParse__TimeSpanRawInfo* a1, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles a2, ::System::Globalization::TimeSpanParse__TimeSpanResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HM_S_D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanRawInfo*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HM_S_D_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ProcessTerminal_HM = ::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanRawInfo*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_ProcessTerminal_HM { static constexpr ::std::uintptr_t rva = 0x1E204510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTerminal_HM"; using Fn = Fn_ProcessTerminal_HM; };
    static ::System::Boolean ProcessTerminal_HM(::System::Globalization::TimeSpanParse__TimeSpanRawInfo* a1, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles a2, ::System::Globalization::TimeSpanParse__TimeSpanResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanRawInfo*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ProcessTerminal_D = ::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanRawInfo*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_ProcessTerminal_D { static constexpr ::std::uintptr_t rva = 0x1E204020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTerminal_D"; using Fn = Fn_ProcessTerminal_D; };
    static ::System::Boolean ProcessTerminal_D(::System::Globalization::TimeSpanParse__TimeSpanRawInfo* a1, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles a2, ::System::Globalization::TimeSpanParse__TimeSpanResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanRawInfo*, ::System::Globalization::TimeSpanParse__TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_D_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParseExactTimeSpan = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_TryParseExactTimeSpan { static constexpr ::std::uintptr_t rva = 0x1E203080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseExactTimeSpan"; using Fn = Fn_TryParseExactTimeSpan; };
    static ::System::Boolean TryParseExactTimeSpan(::System::String* a1, ::System::String* a2, ::System::IFormatProvider* a3, ::System::Globalization::TimeSpanStyles a4, ::System::Globalization::TimeSpanParse__TimeSpanResult* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEEXACTTIMESPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEEXACTTIMESPAN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TryParseByFormat = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Globalization::TimeSpanStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_TryParseByFormat { static constexpr ::std::uintptr_t rva = 0x1E2092A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseByFormat"; using Fn = Fn_TryParseByFormat; };
    static ::System::Boolean TryParseByFormat(::System::String* a1, ::System::String* a2, ::System::Globalization::TimeSpanStyles a3, ::System::Globalization::TimeSpanParse__TimeSpanResult* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEBYFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Globalization::TimeSpanStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEBYFORMAT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ParseExactDigits = ::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanTokenizer*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParseExactDigits { static constexpr ::std::uintptr_t rva = 0x1E20A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExactDigits"; using Fn = Fn_ParseExactDigits; };
    static ::System::Boolean ParseExactDigits(::System::Globalization::TimeSpanParse__TimeSpanTokenizer* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACTDIGITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanTokenizer*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACTDIGITS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseExactDigits_2 = ::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanTokenizer*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParseExactDigits_2 { static constexpr ::std::uintptr_t rva = 0x1E20A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExactDigits"; using Fn = Fn_ParseExactDigits_2; };
    static ::System::Boolean ParseExactDigits_2(::System::Globalization::TimeSpanParse__TimeSpanTokenizer* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACTDIGITS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanTokenizer*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACTDIGITS_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ParseExactLiteral = ::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanTokenizer*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_ParseExactLiteral { static constexpr ::std::uintptr_t rva = 0x1E20A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExactLiteral"; using Fn = Fn_ParseExactLiteral; };
    static ::System::Boolean ParseExactLiteral(::System::Globalization::TimeSpanParse__TimeSpanTokenizer* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACTLITERAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::TimeSpanParse__TimeSpanTokenizer*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSEEXACTLITERAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParseTimeSpanConstant = ::System::Boolean (*)(::System::String*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_TryParseTimeSpanConstant { static constexpr ::std::uintptr_t rva = 0x1E209270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseTimeSpanConstant"; using Fn = Fn_TryParseTimeSpanConstant; };
    static ::System::Boolean TryParseTimeSpanConstant(::System::String* a1, ::System::Globalization::TimeSpanParse__TimeSpanResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSETIMESPANCONSTANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSETIMESPANCONSTANT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParseExactMultipleTimeSpan = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_TryParseExactMultipleTimeSpan { static constexpr ::std::uintptr_t rva = 0x1E203490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseExactMultipleTimeSpan"; using Fn = Fn_TryParseExactMultipleTimeSpan; };
    static ::System::Boolean TryParseExactMultipleTimeSpan(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::IFormatProvider* a3, ::System::Globalization::TimeSpanStyles a4, ::System::Globalization::TimeSpanParse__TimeSpanResult* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEEXACTMULTIPLETIMESPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSEEXACTMULTIPLETIMESPAN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpanParse) == 0x10, "TimeSpanParse size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
