#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_NUMBERFORMATTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E24C850)
#define SYSTEM_NUMBERFORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E24D3C0)
#define SYSTEM_NUMBERFORMATTER_GETFORMATTERTABLES_OFFSET UNITYSDK_OFFSET(0x1E24C800)
#define SYSTEM_NUMBERFORMATTER_GETTENPOWEROF_OFFSET UNITYSDK_OFFSET(0x1E24C8B0)
#define SYSTEM_NUMBERFORMATTER_INITDECHEXDIGITS_OFFSET UNITYSDK_OFFSET(0x1E24C8C0)
#define SYSTEM_NUMBERFORMATTER_INITDECHEXDIGITS_OFFSET_2 UNITYSDK_OFFSET(0x1E24CAA0)
#define SYSTEM_NUMBERFORMATTER_INITDECHEXDIGITS_OFFSET_3 UNITYSDK_OFFSET(0x1E24CCB0)
#define SYSTEM_NUMBERFORMATTER_FASTTODECHEX_OFFSET UNITYSDK_OFFSET(0x1E24C9B0)
#define SYSTEM_NUMBERFORMATTER_TODECHEX_OFFSET UNITYSDK_OFFSET(0x1E24C9F0)
#define SYSTEM_NUMBERFORMATTER_FASTDECHEXLEN_OFFSET UNITYSDK_OFFSET(0x1E24D000)
#define SYSTEM_NUMBERFORMATTER_DECHEXLEN_OFFSET UNITYSDK_OFFSET(0x1E24D030)
#define SYSTEM_NUMBERFORMATTER_DECHEXLEN_OFFSET_2 UNITYSDK_OFFSET(0x1E24D090)
#define SYSTEM_NUMBERFORMATTER_SCALEORDER_OFFSET UNITYSDK_OFFSET(0x1E24D220)
#define SYSTEM_NUMBERFORMATTER_INITIALFLOATINGPRECISION_OFFSET UNITYSDK_OFFSET(0x1E24D320)
#define SYSTEM_NUMBERFORMATTER_PARSEPRECISION_OFFSET UNITYSDK_OFFSET(0x1E24D360)
#define SYSTEM_NUMBERFORMATTER_INIT_OFFSET UNITYSDK_OFFSET(0x1E24D530)
#define SYSTEM_NUMBERFORMATTER_INITHEX_OFFSET UNITYSDK_OFFSET(0x1E24D670)
#define SYSTEM_NUMBERFORMATTER_INIT_OFFSET_2 UNITYSDK_OFFSET(0x1E24D6B0)
#define SYSTEM_NUMBERFORMATTER_INIT_OFFSET_3 UNITYSDK_OFFSET(0x1E24D730)
#define SYSTEM_NUMBERFORMATTER_INIT_OFFSET_4 UNITYSDK_OFFSET(0x1E24D7A0)
#define SYSTEM_NUMBERFORMATTER_INIT_OFFSET_5 UNITYSDK_OFFSET(0x1E24D820)
#define SYSTEM_NUMBERFORMATTER_INIT_OFFSET_6 UNITYSDK_OFFSET(0x1E24D8A0)
#define SYSTEM_NUMBERFORMATTER_INIT_OFFSET_7 UNITYSDK_OFFSET(0x1E24DC30)
#define SYSTEM_NUMBERFORMATTER_RESETCHARBUF_OFFSET UNITYSDK_OFFSET(0x1E24DD60)
#define SYSTEM_NUMBERFORMATTER_RESIZE_OFFSET UNITYSDK_OFFSET(0x1E24DDA0)
#define SYSTEM_NUMBERFORMATTER_APPEND_OFFSET UNITYSDK_OFFSET(0x1E24DDB0)
#define SYSTEM_NUMBERFORMATTER_APPEND_OFFSET_2 UNITYSDK_OFFSET(0x1E24DE20)
#define SYSTEM_NUMBERFORMATTER_APPEND_OFFSET_3 UNITYSDK_OFFSET(0x1E24DF30)
#define SYSTEM_NUMBERFORMATTER_GETNUMBERFORMATINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E24E040)
#define SYSTEM_NUMBERFORMATTER_SET_CURRENTCULTURE_OFFSET UNITYSDK_OFFSET(0x1E24D4A0)
#define SYSTEM_NUMBERFORMATTER_GET_INTEGERDIGITS_OFFSET UNITYSDK_OFFSET(0x1E24E060)
#define SYSTEM_NUMBERFORMATTER_GET_DECIMALDIGITS_OFFSET UNITYSDK_OFFSET(0x1E24E070)
#define SYSTEM_NUMBERFORMATTER_GET_ISFLOATINGSOURCE_OFFSET UNITYSDK_OFFSET(0x1E24E080)
#define SYSTEM_NUMBERFORMATTER_GET_ISZERO_OFFSET UNITYSDK_OFFSET(0x1E24E090)
#define SYSTEM_NUMBERFORMATTER_GET_ISZEROINTEGER_OFFSET UNITYSDK_OFFSET(0x1E24E0A0)
#define SYSTEM_NUMBERFORMATTER_ROUNDPOS_OFFSET UNITYSDK_OFFSET(0x1E24E0C0)
#define SYSTEM_NUMBERFORMATTER_ROUNDDECIMAL_OFFSET UNITYSDK_OFFSET(0x1E24E230)
#define SYSTEM_NUMBERFORMATTER_ROUNDBITS_OFFSET UNITYSDK_OFFSET(0x1E24E0D0)
#define SYSTEM_NUMBERFORMATTER_REMOVETRAILINGZEROS_OFFSET UNITYSDK_OFFSET(0x1E24E540)
#define SYSTEM_NUMBERFORMATTER_ADDONETODECHEX_OFFSET UNITYSDK_OFFSET(0x1E24E240)
#define SYSTEM_NUMBERFORMATTER_ADDONETODECHEX_OFFSET_2 UNITYSDK_OFFSET(0x1E24E570)
#define SYSTEM_NUMBERFORMATTER_COUNTTRAILINGZEROS_OFFSET UNITYSDK_OFFSET(0x1E24DAE0)
#define SYSTEM_NUMBERFORMATTER_COUNTTRAILINGZEROS_OFFSET_2 UNITYSDK_OFFSET(0x1E24E600)
#define SYSTEM_NUMBERFORMATTER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E24E650)
#define SYSTEM_NUMBERFORMATTER_RELEASE_OFFSET UNITYSDK_OFFSET(0x1E24E8D0)
#define SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET UNITYSDK_OFFSET(0x1E247A40)
#define SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E247910)
#define SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x1E247CB0)
#define SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_4 UNITYSDK_OFFSET(0x1E247B70)
#define SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_5 UNITYSDK_OFFSET(0x1E247DF0)
#define SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_6 UNITYSDK_OFFSET(0x1E247780)
#define SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_7 UNITYSDK_OFFSET(0x1E247680)
#define SYSTEM_NUMBERFORMATTER_INTEGERTOSTRING_OFFSET UNITYSDK_OFFSET(0x1E24E960)
#define SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_8 UNITYSDK_OFFSET(0x1E24EC50)
#define SYSTEM_NUMBERFORMATTER_FORMATCURRENCY_OFFSET UNITYSDK_OFFSET(0x1E24EF10)
#define SYSTEM_NUMBERFORMATTER_FORMATDECIMAL_OFFSET UNITYSDK_OFFSET(0x1E24F7F0)
#define SYSTEM_NUMBERFORMATTER_FORMATHEXADECIMAL_OFFSET UNITYSDK_OFFSET(0x1E2500F0)
#define SYSTEM_NUMBERFORMATTER_FORMATFIXEDPOINT_OFFSET UNITYSDK_OFFSET(0x1E24F8D0)
#define SYSTEM_NUMBERFORMATTER_FORMATROUNDTRIP_OFFSET UNITYSDK_OFFSET(0x1E24EDB0)
#define SYSTEM_NUMBERFORMATTER_FORMATROUNDTRIP_OFFSET_2 UNITYSDK_OFFSET(0x1E24EB20)
#define SYSTEM_NUMBERFORMATTER_FORMATGENERAL_OFFSET UNITYSDK_OFFSET(0x1E24F9D0)
#define SYSTEM_NUMBERFORMATTER_FORMATNUMBER_OFFSET UNITYSDK_OFFSET(0x1E24FBA0)
#define SYSTEM_NUMBERFORMATTER_FORMATPERCENT_OFFSET UNITYSDK_OFFSET(0x1E24FEC0)
#define SYSTEM_NUMBERFORMATTER_FORMATEXPONENTIAL_OFFSET UNITYSDK_OFFSET(0x1E24F890)
#define SYSTEM_NUMBERFORMATTER_FORMATEXPONENTIAL_OFFSET_2 UNITYSDK_OFFSET(0x1E251220)
#define SYSTEM_NUMBERFORMATTER_FORMATCUSTOM_OFFSET UNITYSDK_OFFSET(0x1E250210)
#define SYSTEM_NUMBERFORMATTER_ZEROTRIMEND_OFFSET UNITYSDK_OFFSET(0x1E2524B0)
#define SYSTEM_NUMBERFORMATTER_ISZEROONLY_OFFSET UNITYSDK_OFFSET(0x1E2523D0)
#define SYSTEM_NUMBERFORMATTER_APPENDNONNEGATIVENUMBER_OFFSET UNITYSDK_OFFSET(0x1E2520D0)
#define SYSTEM_NUMBERFORMATTER_APPENDINTEGERSTRING_OFFSET UNITYSDK_OFFSET(0x1E252330)
#define SYSTEM_NUMBERFORMATTER_APPENDINTEGERSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E250F60)
#define SYSTEM_NUMBERFORMATTER_APPENDDECIMALSTRING_OFFSET UNITYSDK_OFFSET(0x1E2523B0)
#define SYSTEM_NUMBERFORMATTER_APPENDDECIMALSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E250CD0)
#define SYSTEM_NUMBERFORMATTER_APPENDINTEGERSTRINGWITHGROUPSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E250A40)
#define SYSTEM_NUMBERFORMATTER_APPENDEXPONENT_OFFSET UNITYSDK_OFFSET(0x1E2513B0)
#define SYSTEM_NUMBERFORMATTER_APPENDONEDIGIT_OFFSET UNITYSDK_OFFSET(0x1E251310)
#define SYSTEM_NUMBERFORMATTER_APPENDDIGITS_OFFSET UNITYSDK_OFFSET(0x1E250CF0)
#define SYSTEM_NUMBERFORMATTER_APPENDDIGITS_OFFSET_2 UNITYSDK_OFFSET(0x1E2537D0)
#define SYSTEM_NUMBERFORMATTER_MULTIPLY10_OFFSET UNITYSDK_OFFSET(0x1E251300)
#define SYSTEM_NUMBERFORMATTER_DIVIDE10_OFFSET UNITYSDK_OFFSET(0x1E2520C0)
#define SYSTEM_NUMBERFORMATTER_GETCLONE_OFFSET UNITYSDK_OFFSET(0x1E251160)

namespace System {
namespace offsets {
struct NumberFormatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 414u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cbuf = 0x10u;
    static constexpr ::std::size_t kField__nfi = 0x18u;
    static constexpr ::std::size_t kField__val2 = 0x20u;
    static constexpr ::std::size_t kField__digitsLen = 0x24u;
    static constexpr ::std::size_t kField__infinity = 0x28u;
    static constexpr ::std::size_t kField__specifierIsUpper = 0x29u;
    static constexpr ::std::size_t kField__isCustomFormat = 0x2Au;
    static constexpr ::std::size_t kField__decPointPos = 0x2Cu;
    static constexpr ::std::size_t kField__val3 = 0x30u;
    static constexpr ::std::size_t kField__val4 = 0x34u;
    static constexpr ::std::size_t kField__defPrecision = 0x38u;
    static constexpr ::std::size_t kField__precision = 0x3Cu;
    static constexpr ::std::size_t kField__specifier = 0x40u;
    static constexpr ::std::size_t kField_m_NaN = 0x42u;
    static constexpr ::std::size_t kField__positive = 0x43u;
    static constexpr ::std::size_t kField__offset = 0x44u;
    static constexpr ::std::size_t kField__ind = 0x48u;
    static constexpr ::std::size_t kField__val1 = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_TensExponentTable = 0x6400u;
    static constexpr ::std::uint32_t kStatic_DigitUpperTable = 0x6408u;
    static constexpr ::std::uint32_t kStatic_TenPowersList = 0x6410u;
    static constexpr ::std::uint32_t kStatic_DecHexDigits = 0x6418u;
    static constexpr ::std::uint32_t kStatic_DigitLowerTable = 0x6420u;
    static constexpr ::std::uint32_t kStatic_MantissaBitsTable = 0x6428u;
    static constexpr ::std::uint32_t kStatic_userFormatProvider = 0x0u;
    static constexpr ::std::uint32_t kStatic_threadNumberFormatter = 0x8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E24C850u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E24D3C0u;
    static constexpr ::std::uintptr_t kRva_GetFormatterTables = 0x1E24C800u;
    static constexpr ::std::uintptr_t kRva_GetTenPowerOf = 0x1E24C8B0u;
    static constexpr ::std::uintptr_t kRva_InitDecHexDigits = 0x1E24C8C0u;
    static constexpr ::std::uintptr_t kRva_InitDecHexDigits_2 = 0x1E24CAA0u;
    static constexpr ::std::uintptr_t kRva_InitDecHexDigits_3 = 0x1E24CCB0u;
    static constexpr ::std::uintptr_t kRva_FastToDecHex = 0x1E24C9B0u;
    static constexpr ::std::uintptr_t kRva_ToDecHex = 0x1E24C9F0u;
    static constexpr ::std::uintptr_t kRva_FastDecHexLen = 0x1E24D000u;
    static constexpr ::std::uintptr_t kRva_DecHexLen = 0x1E24D030u;
    static constexpr ::std::uintptr_t kRva_DecHexLen_2 = 0x1E24D090u;
    static constexpr ::std::uintptr_t kRva_ScaleOrder = 0x1E24D220u;
    static constexpr ::std::uintptr_t kRva_InitialFloatingPrecision = 0x1E24D320u;
    static constexpr ::std::uintptr_t kRva_ParsePrecision = 0x1E24D360u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E24D530u;
    static constexpr ::std::uintptr_t kRva_InitHex = 0x1E24D670u;
    static constexpr ::std::uintptr_t kRva_Init_2 = 0x1E24D6B0u;
    static constexpr ::std::uintptr_t kRva_Init_3 = 0x1E24D730u;
    static constexpr ::std::uintptr_t kRva_Init_4 = 0x1E24D7A0u;
    static constexpr ::std::uintptr_t kRva_Init_5 = 0x1E24D820u;
    static constexpr ::std::uintptr_t kRva_Init_6 = 0x1E24D8A0u;
    static constexpr ::std::uintptr_t kRva_Init_7 = 0x1E24DC30u;
    static constexpr ::std::uintptr_t kRva_ResetCharBuf = 0x1E24DD60u;
    static constexpr ::std::uintptr_t kRva_Resize = 0x1E24DDA0u;
    static constexpr ::std::uintptr_t kRva_Append = 0x1E24DDB0u;
    static constexpr ::std::uintptr_t kRva_Append_2 = 0x1E24DE20u;
    static constexpr ::std::uintptr_t kRva_Append_3 = 0x1E24DF30u;
    static constexpr ::std::uintptr_t kRva_GetNumberFormatInstance = 0x1E24E040u;
    static constexpr ::std::uintptr_t kRva_set_CurrentCulture = 0x1E24D4A0u;
    static constexpr ::std::uintptr_t kRva_get_IntegerDigits = 0x1E24E060u;
    static constexpr ::std::uintptr_t kRva_get_DecimalDigits = 0x1E24E070u;
    static constexpr ::std::uintptr_t kRva_get_IsFloatingSource = 0x1E24E080u;
    static constexpr ::std::uintptr_t kRva_get_IsZero = 0x1E24E090u;
    static constexpr ::std::uintptr_t kRva_get_IsZeroInteger = 0x1E24E0A0u;
    static constexpr ::std::uintptr_t kRva_RoundPos = 0x1E24E0C0u;
    static constexpr ::std::uintptr_t kRva_RoundDecimal = 0x1E24E230u;
    static constexpr ::std::uintptr_t kRva_RoundBits = 0x1E24E0D0u;
    static constexpr ::std::uintptr_t kRva_RemoveTrailingZeros = 0x1E24E540u;
    static constexpr ::std::uintptr_t kRva_AddOneToDecHex = 0x1E24E240u;
    static constexpr ::std::uintptr_t kRva_AddOneToDecHex_2 = 0x1E24E570u;
    static constexpr ::std::uintptr_t kRva_CountTrailingZeros = 0x1E24DAE0u;
    static constexpr ::std::uintptr_t kRva_CountTrailingZeros_2 = 0x1E24E600u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x1E24E650u;
    static constexpr ::std::uintptr_t kRva_Release = 0x1E24E8D0u;
    static constexpr ::std::uintptr_t kRva_NumberToString = 0x1E247A40u;
    static constexpr ::std::uintptr_t kRva_NumberToString_2 = 0x1E247910u;
    static constexpr ::std::uintptr_t kRva_NumberToString_3 = 0x1E247CB0u;
    static constexpr ::std::uintptr_t kRva_NumberToString_4 = 0x1E247B70u;
    static constexpr ::std::uintptr_t kRva_NumberToString_5 = 0x1E247DF0u;
    static constexpr ::std::uintptr_t kRva_NumberToString_6 = 0x1E247780u;
    static constexpr ::std::uintptr_t kRva_NumberToString_7 = 0x1E247680u;
    static constexpr ::std::uintptr_t kRva_IntegerToString = 0x1E24E960u;
    static constexpr ::std::uintptr_t kRva_NumberToString_8 = 0x1E24EC50u;
    static constexpr ::std::uintptr_t kRva_FormatCurrency = 0x1E24EF10u;
    static constexpr ::std::uintptr_t kRva_FormatDecimal = 0x1E24F7F0u;
    static constexpr ::std::uintptr_t kRva_FormatHexadecimal = 0x1E2500F0u;
    static constexpr ::std::uintptr_t kRva_FormatFixedPoint = 0x1E24F8D0u;
    static constexpr ::std::uintptr_t kRva_FormatRoundtrip = 0x1E24EDB0u;
    static constexpr ::std::uintptr_t kRva_FormatRoundtrip_2 = 0x1E24EB20u;
    static constexpr ::std::uintptr_t kRva_FormatGeneral = 0x1E24F9D0u;
    static constexpr ::std::uintptr_t kRva_FormatNumber = 0x1E24FBA0u;
    static constexpr ::std::uintptr_t kRva_FormatPercent = 0x1E24FEC0u;
    static constexpr ::std::uintptr_t kRva_FormatExponential = 0x1E24F890u;
    static constexpr ::std::uintptr_t kRva_FormatExponential_2 = 0x1E251220u;
    static constexpr ::std::uintptr_t kRva_FormatCustom = 0x1E250210u;
    static constexpr ::std::uintptr_t kRva_ZeroTrimEnd = 0x1E2524B0u;
    static constexpr ::std::uintptr_t kRva_IsZeroOnly = 0x1E2523D0u;
    static constexpr ::std::uintptr_t kRva_AppendNonNegativeNumber = 0x1E2520D0u;
    static constexpr ::std::uintptr_t kRva_AppendIntegerString = 0x1E252330u;
    static constexpr ::std::uintptr_t kRva_AppendIntegerString_2 = 0x1E250F60u;
    static constexpr ::std::uintptr_t kRva_AppendDecimalString = 0x1E2523B0u;
    static constexpr ::std::uintptr_t kRva_AppendDecimalString_2 = 0x1E250CD0u;
    static constexpr ::std::uintptr_t kRva_AppendIntegerStringWithGroupSeparator = 0x1E250A40u;
    static constexpr ::std::uintptr_t kRva_AppendExponent = 0x1E2513B0u;
    static constexpr ::std::uintptr_t kRva_AppendOneDigit = 0x1E251310u;
    static constexpr ::std::uintptr_t kRva_AppendDigits = 0x1E250CF0u;
    static constexpr ::std::uintptr_t kRva_AppendDigits_2 = 0x1E2537D0u;
    static constexpr ::std::uintptr_t kRva_Multiply10 = 0x1E251300u;
    static constexpr ::std::uintptr_t kRva_Divide10 = 0x1E2520C0u;
    static constexpr ::std::uintptr_t kRva_GetClone = 0x1E251160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NumberFormatter_TypeDefinitionIndex = 414u;
#pragma pack(push, 1)
class NumberFormatter : public ::Il2CppObject {
public:
    using CustomInfo = ::System::NumberFormatter__CustomInfo;
    ::Il2CppArray<::System::Char>* _cbuf; // 0x10
    ::System::Globalization::NumberFormatInfo* _nfi; // 0x18
    ::System::UInt32 _val2; // 0x20
    ::System::Int32 _digitsLen; // 0x24
    ::System::Boolean _infinity; // 0x28
    ::System::Boolean _specifierIsUpper; // 0x29
    ::System::Boolean _isCustomFormat; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Int32 _decPointPos; // 0x2C
    ::System::UInt32 _val3; // 0x30
    ::System::UInt32 _val4; // 0x34
    ::System::Int32 _defPrecision; // 0x38
    ::System::Int32 _precision; // 0x3C
    ::System::Char _specifier; // 0x40
    ::System::Boolean m_NaN; // 0x42
    ::System::Boolean _positive; // 0x43
    ::System::Int32 _offset; // 0x44
    ::System::Int32 _ind; // 0x48
    ::System::UInt32 _val1; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32** StaticGet_TensExponentTable() noexcept {
        return reinterpret_cast<::System::Int32**>(::Il2CppClass::GetStaticFieldFromIndex(NumberFormatter_TypeDefinitionIndex, 0x6400u));
    }
    [[nodiscard]] static ::System::Char** StaticGet_DigitUpperTable() noexcept {
        return reinterpret_cast<::System::Char**>(::Il2CppClass::GetStaticFieldFromIndex(NumberFormatter_TypeDefinitionIndex, 0x6408u));
    }
    [[nodiscard]] static ::System::Int64** StaticGet_TenPowersList() noexcept {
        return reinterpret_cast<::System::Int64**>(::Il2CppClass::GetStaticFieldFromIndex(NumberFormatter_TypeDefinitionIndex, 0x6410u));
    }
    [[nodiscard]] static ::System::Int32** StaticGet_DecHexDigits() noexcept {
        return reinterpret_cast<::System::Int32**>(::Il2CppClass::GetStaticFieldFromIndex(NumberFormatter_TypeDefinitionIndex, 0x6418u));
    }
    [[nodiscard]] static ::System::Char** StaticGet_DigitLowerTable() noexcept {
        return reinterpret_cast<::System::Char**>(::Il2CppClass::GetStaticFieldFromIndex(NumberFormatter_TypeDefinitionIndex, 0x6420u));
    }
    [[nodiscard]] static ::System::UInt64** StaticGet_MantissaBitsTable() noexcept {
        return reinterpret_cast<::System::UInt64**>(::Il2CppClass::GetStaticFieldFromIndex(NumberFormatter_TypeDefinitionIndex, 0x6428u));
    }
    [[nodiscard]] static ::System::NumberFormatter** StaticGet_userFormatProvider() noexcept {
        return reinterpret_cast<::System::NumberFormatter**>(::Il2CppClass::GetStaticFieldFromIndex(NumberFormatter_TypeDefinitionIndex, 0x0u));
    }
    [[nodiscard]] static ::System::NumberFormatter** StaticGet_threadNumberFormatter() noexcept {
        return reinterpret_cast<::System::NumberFormatter**>(::Il2CppClass::GetStaticFieldFromIndex(NumberFormatter_TypeDefinitionIndex, 0x8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E24C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::Thread*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E24D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::Thread* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Thread*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFormatterTables = ::System::Void (*)(::System::UInt64**, ::System::Int32**, ::System::Char**, ::System::Char**, ::System::Int64**, ::System::Int32**, const ::MethodInfo*);
    struct Hook_GetFormatterTables { static constexpr ::std::uintptr_t rva = 0x1E24C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatterTables"; using Fn = Fn_GetFormatterTables; };
    static ::System::Void GetFormatterTables(::System::UInt64** a1, ::System::Int32** a2, ::System::Char** a3, ::System::Char** a4, ::System::Int64** a5, ::System::Int32** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_GETFORMATTERTABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64**, ::System::Int32**, ::System::Char**, ::System::Char**, ::System::Int64**, ::System::Int32**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_GETFORMATTERTABLES_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetTenPowerOf = ::System::Int64 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetTenPowerOf { static constexpr ::std::uintptr_t rva = 0x1E24C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTenPowerOf"; using Fn = Fn_GetTenPowerOf; };
    static ::System::Int64 GetTenPowerOf(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_GETTENPOWEROF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_GETTENPOWEROF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitDecHexDigits = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitDecHexDigits { static constexpr ::std::uintptr_t rva = 0x1E24C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDecHexDigits"; using Fn = Fn_InitDecHexDigits; };
    ::System::Void InitDecHexDigits(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INITDECHEXDIGITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INITDECHEXDIGITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitDecHexDigits_2 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_InitDecHexDigits_2 { static constexpr ::std::uintptr_t rva = 0x1E24CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDecHexDigits"; using Fn = Fn_InitDecHexDigits_2; };
    ::System::Void InitDecHexDigits_2(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INITDECHEXDIGITS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INITDECHEXDIGITS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitDecHexDigits_3 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_InitDecHexDigits_3 { static constexpr ::std::uintptr_t rva = 0x1E24CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDecHexDigits"; using Fn = Fn_InitDecHexDigits_3; };
    ::System::Void InitDecHexDigits_3(::System::UInt32 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INITDECHEXDIGITS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INITDECHEXDIGITS_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FastToDecHex = ::System::UInt32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FastToDecHex { static constexpr ::std::uintptr_t rva = 0x1E24C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastToDecHex"; using Fn = Fn_FastToDecHex; };
    static ::System::UInt32 FastToDecHex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FASTTODECHEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FASTTODECHEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToDecHex = ::System::UInt32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ToDecHex { static constexpr ::std::uintptr_t rva = 0x1E24C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDecHex"; using Fn = Fn_ToDecHex; };
    static ::System::UInt32 ToDecHex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_TODECHEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_TODECHEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FastDecHexLen = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FastDecHexLen { static constexpr ::std::uintptr_t rva = 0x1E24D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastDecHexLen"; using Fn = Fn_FastDecHexLen; };
    static ::System::Int32 FastDecHexLen(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FASTDECHEXLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FASTDECHEXLEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecHexLen = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_DecHexLen { static constexpr ::std::uintptr_t rva = 0x1E24D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecHexLen"; using Fn = Fn_DecHexLen; };
    static ::System::Int32 DecHexLen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_DECHEXLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_DECHEXLEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecHexLen_2 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DecHexLen_2 { static constexpr ::std::uintptr_t rva = 0x1E24D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecHexLen"; using Fn = Fn_DecHexLen_2; };
    ::System::Int32 DecHexLen_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_DECHEXLEN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_DECHEXLEN_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScaleOrder = ::System::Int32 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ScaleOrder { static constexpr ::std::uintptr_t rva = 0x1E24D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScaleOrder"; using Fn = Fn_ScaleOrder; };
    static ::System::Int32 ScaleOrder(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_SCALEORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_SCALEORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitialFloatingPrecision = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_InitialFloatingPrecision { static constexpr ::std::uintptr_t rva = 0x1E24D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitialFloatingPrecision"; using Fn = Fn_InitialFloatingPrecision; };
    ::System::Int32 InitialFloatingPrecision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INITIALFLOATINGPRECISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INITIALFLOATINGPRECISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParsePrecision = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParsePrecision { static constexpr ::std::uintptr_t rva = 0x1E24D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParsePrecision"; using Fn = Fn_ParsePrecision; };
    static ::System::Int32 ParsePrecision(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_PARSEPRECISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_PARSEPRECISION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E24D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitHex = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_InitHex { static constexpr ::std::uintptr_t rva = 0x1E24D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitHex"; using Fn = Fn_InitHex; };
    ::System::Void InitHex(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INITHEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INITHEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init_2 { static constexpr ::std::uintptr_t rva = 0x1E24D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_2; };
    ::System::Void Init_2(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INIT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Init_3 = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init_3 { static constexpr ::std::uintptr_t rva = 0x1E24D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_3; };
    ::System::Void Init_3(::System::String* a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INIT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INIT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Init_4 = ::System::Void (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_Init_4 { static constexpr ::std::uintptr_t rva = 0x1E24D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_4; };
    ::System::Void Init_4(::System::String* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INIT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INIT_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init_5 = ::System::Void (*)(void*, ::System::String*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Init_5 { static constexpr ::std::uintptr_t rva = 0x1E24D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_5; };
    ::System::Void Init_5(::System::String* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INIT_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INIT_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init_6 = ::System::Void (*)(void*, ::System::String*, ::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init_6 { static constexpr ::std::uintptr_t rva = 0x1E24D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_6; };
    ::System::Void Init_6(::System::String* a1, ::System::Double a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INIT_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INIT_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Init_7 = ::System::Void (*)(void*, ::System::String*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Init_7 { static constexpr ::std::uintptr_t rva = 0x1E24DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_7; };
    ::System::Void Init_7(::System::String* a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INIT_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INIT_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetCharBuf = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResetCharBuf { static constexpr ::std::uintptr_t rva = 0x1E24DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCharBuf"; using Fn = Fn_ResetCharBuf; };
    ::System::Void ResetCharBuf(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_RESETCHARBUF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_RESETCHARBUF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Resize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Resize { static constexpr ::std::uintptr_t rva = 0x1E24DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resize"; using Fn = Fn_Resize; };
    ::System::Void Resize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_RESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_RESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0x1E24DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::System::Void Append(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_2 = ::System::Void (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_Append_2 { static constexpr ::std::uintptr_t rva = 0x1E24DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_2; };
    ::System::Void Append_2(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPEND_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Append_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Append_3 { static constexpr ::std::uintptr_t rva = 0x1E24DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_3; };
    ::System::Void Append_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPEND_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPEND_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNumberFormatInstance = ::System::Globalization::NumberFormatInfo* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_GetNumberFormatInstance { static constexpr ::std::uintptr_t rva = 0x1E24E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumberFormatInstance"; using Fn = Fn_GetNumberFormatInstance; };
    ::System::Globalization::NumberFormatInfo* GetNumberFormatInstance(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_GETNUMBERFORMATINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::NumberFormatInfo* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_GETNUMBERFORMATINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_CurrentCulture = ::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_set_CurrentCulture { static constexpr ::std::uintptr_t rva = 0x1E24D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCulture"; using Fn = Fn_set_CurrentCulture; };
    ::System::Void set_CurrentCulture(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_SET_CURRENTCULTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_SET_CURRENTCULTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntegerDigits = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntegerDigits { static constexpr ::std::uintptr_t rva = 0x1E24E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntegerDigits"; using Fn = Fn_get_IntegerDigits; };
    ::System::Int32 get_IntegerDigits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_GET_INTEGERDIGITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_GET_INTEGERDIGITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DecimalDigits = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecimalDigits { static constexpr ::std::uintptr_t rva = 0x1E24E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecimalDigits"; using Fn = Fn_get_DecimalDigits; };
    ::System::Int32 get_DecimalDigits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_GET_DECIMALDIGITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_GET_DECIMALDIGITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFloatingSource = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFloatingSource { static constexpr ::std::uintptr_t rva = 0x1E24E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFloatingSource"; using Fn = Fn_get_IsFloatingSource; };
    ::System::Boolean get_IsFloatingSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_GET_ISFLOATINGSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_GET_ISFLOATINGSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsZero = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsZero { static constexpr ::std::uintptr_t rva = 0x1E24E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsZero"; using Fn = Fn_get_IsZero; };
    ::System::Boolean get_IsZero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_GET_ISZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_GET_ISZERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsZeroInteger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsZeroInteger { static constexpr ::std::uintptr_t rva = 0x1E24E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsZeroInteger"; using Fn = Fn_get_IsZeroInteger; };
    ::System::Boolean get_IsZeroInteger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_GET_ISZEROINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_GET_ISZEROINTEGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RoundPos = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RoundPos { static constexpr ::std::uintptr_t rva = 0x1E24E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoundPos"; using Fn = Fn_RoundPos; };
    ::System::Void RoundPos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_ROUNDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_ROUNDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RoundDecimal = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RoundDecimal { static constexpr ::std::uintptr_t rva = 0x1E24E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoundDecimal"; using Fn = Fn_RoundDecimal; };
    ::System::Boolean RoundDecimal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_ROUNDDECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_ROUNDDECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RoundBits = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RoundBits { static constexpr ::std::uintptr_t rva = 0x1E24E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoundBits"; using Fn = Fn_RoundBits; };
    ::System::Boolean RoundBits(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_ROUNDBITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_ROUNDBITS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTrailingZeros = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveTrailingZeros { static constexpr ::std::uintptr_t rva = 0x1E24E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTrailingZeros"; using Fn = Fn_RemoveTrailingZeros; };
    ::System::Void RemoveTrailingZeros(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_REMOVETRAILINGZEROS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_REMOVETRAILINGZEROS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOneToDecHex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddOneToDecHex { static constexpr ::std::uintptr_t rva = 0x1E24E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOneToDecHex"; using Fn = Fn_AddOneToDecHex; };
    ::System::Void AddOneToDecHex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_ADDONETODECHEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_ADDONETODECHEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOneToDecHex_2 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_AddOneToDecHex_2 { static constexpr ::std::uintptr_t rva = 0x1E24E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOneToDecHex"; using Fn = Fn_AddOneToDecHex_2; };
    static ::System::UInt32 AddOneToDecHex_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_ADDONETODECHEX_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_ADDONETODECHEX_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CountTrailingZeros = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CountTrailingZeros { static constexpr ::std::uintptr_t rva = 0x1E24DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountTrailingZeros"; using Fn = Fn_CountTrailingZeros; };
    ::System::Int32 CountTrailingZeros(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_COUNTTRAILINGZEROS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_COUNTTRAILINGZEROS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CountTrailingZeros_2 = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CountTrailingZeros_2 { static constexpr ::std::uintptr_t rva = 0x1E24E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountTrailingZeros"; using Fn = Fn_CountTrailingZeros_2; };
    static ::System::Int32 CountTrailingZeros_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_COUNTTRAILINGZEROS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_COUNTTRAILINGZEROS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInstance = ::System::NumberFormatter* (*)(::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x1E24E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::System::NumberFormatter* GetInstance(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::NumberFormatter* (*)(::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_GETINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x1E24E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NumberToString = ::System::String* (*)(::System::String*, ::System::UInt32, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_NumberToString { static constexpr ::std::uintptr_t rva = 0x1E247A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToString"; using Fn = Fn_NumberToString; };
    static ::System::String* NumberToString(::System::String* a1, ::System::UInt32 a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::UInt32, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NumberToString_2 = ::System::String* (*)(::System::String*, ::System::Int32, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_NumberToString_2 { static constexpr ::std::uintptr_t rva = 0x1E247910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToString"; using Fn = Fn_NumberToString_2; };
    static ::System::String* NumberToString_2(::System::String* a1, ::System::Int32 a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NumberToString_3 = ::System::String* (*)(::System::String*, ::System::UInt64, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_NumberToString_3 { static constexpr ::std::uintptr_t rva = 0x1E247CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToString"; using Fn = Fn_NumberToString_3; };
    static ::System::String* NumberToString_3(::System::String* a1, ::System::UInt64 a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::UInt64, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NumberToString_4 = ::System::String* (*)(::System::String*, ::System::Int64, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_NumberToString_4 { static constexpr ::std::uintptr_t rva = 0x1E247B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToString"; using Fn = Fn_NumberToString_4; };
    static ::System::String* NumberToString_4(::System::String* a1, ::System::Int64 a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int64, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NumberToString_5 = ::System::String* (*)(::System::String*, ::System::Single, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_NumberToString_5 { static constexpr ::std::uintptr_t rva = 0x1E247DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToString"; using Fn = Fn_NumberToString_5; };
    static ::System::String* NumberToString_5(::System::String* a1, ::System::Single a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Single, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NumberToString_6 = ::System::String* (*)(::System::String*, ::System::Double, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_NumberToString_6 { static constexpr ::std::uintptr_t rva = 0x1E247780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToString"; using Fn = Fn_NumberToString_6; };
    static ::System::String* NumberToString_6(::System::String* a1, ::System::Double a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Double, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_6);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NumberToString_7 = ::System::String* (*)(::System::String*, ::System::Decimal, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_NumberToString_7 { static constexpr ::std::uintptr_t rva = 0x1E247680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToString"; using Fn = Fn_NumberToString_7; };
    static ::System::String* NumberToString_7(::System::String* a1, ::System::Decimal a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Decimal, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_7);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IntegerToString = ::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_IntegerToString { static constexpr ::std::uintptr_t rva = 0x1E24E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntegerToString"; using Fn = Fn_IntegerToString; };
    ::System::String* IntegerToString(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_INTEGERTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_INTEGERTOSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NumberToString_8 = ::System::String* (*)(void*, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_NumberToString_8 { static constexpr ::std::uintptr_t rva = 0x1E24EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToString"; using Fn = Fn_NumberToString_8; };
    ::System::String* NumberToString_8(::System::String* a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_NUMBERTOSTRING_OFFSET_8);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FormatCurrency = ::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatCurrency { static constexpr ::std::uintptr_t rva = 0x1E24EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatCurrency"; using Fn = Fn_FormatCurrency; };
    ::System::String* FormatCurrency(::System::Int32 a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FORMATCURRENCY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FORMATCURRENCY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FormatDecimal = ::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatDecimal { static constexpr ::std::uintptr_t rva = 0x1E24F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatDecimal"; using Fn = Fn_FormatDecimal; };
    ::System::String* FormatDecimal(::System::Int32 a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FORMATDECIMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FORMATDECIMAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FormatHexadecimal = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FormatHexadecimal { static constexpr ::std::uintptr_t rva = 0x1E2500F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatHexadecimal"; using Fn = Fn_FormatHexadecimal; };
    ::System::String* FormatHexadecimal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FORMATHEXADECIMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FORMATHEXADECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FormatFixedPoint = ::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatFixedPoint { static constexpr ::std::uintptr_t rva = 0x1E24F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatFixedPoint"; using Fn = Fn_FormatFixedPoint; };
    ::System::String* FormatFixedPoint(::System::Int32 a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FORMATFIXEDPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FORMATFIXEDPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FormatRoundtrip = ::System::String* (*)(void*, ::System::Double, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatRoundtrip { static constexpr ::std::uintptr_t rva = 0x1E24EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatRoundtrip"; using Fn = Fn_FormatRoundtrip; };
    ::System::String* FormatRoundtrip(::System::Double a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FORMATROUNDTRIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Double, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FORMATROUNDTRIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FormatRoundtrip_2 = ::System::String* (*)(void*, ::System::Single, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatRoundtrip_2 { static constexpr ::std::uintptr_t rva = 0x1E24EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatRoundtrip"; using Fn = Fn_FormatRoundtrip_2; };
    ::System::String* FormatRoundtrip_2(::System::Single a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FORMATROUNDTRIP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Single, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FORMATROUNDTRIP_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FormatGeneral = ::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatGeneral { static constexpr ::std::uintptr_t rva = 0x1E24F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatGeneral"; using Fn = Fn_FormatGeneral; };
    ::System::String* FormatGeneral(::System::Int32 a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FORMATGENERAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FORMATGENERAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FormatNumber = ::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatNumber { static constexpr ::std::uintptr_t rva = 0x1E24FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatNumber"; using Fn = Fn_FormatNumber; };
    ::System::String* FormatNumber(::System::Int32 a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FORMATNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FORMATNUMBER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FormatPercent = ::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatPercent { static constexpr ::std::uintptr_t rva = 0x1E24FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatPercent"; using Fn = Fn_FormatPercent; };
    ::System::String* FormatPercent(::System::Int32 a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FORMATPERCENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FORMATPERCENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FormatExponential = ::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatExponential { static constexpr ::std::uintptr_t rva = 0x1E24F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatExponential"; using Fn = Fn_FormatExponential; };
    ::System::String* FormatExponential(::System::Int32 a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FORMATEXPONENTIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FORMATEXPONENTIAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FormatExponential_2 = ::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FormatExponential_2 { static constexpr ::std::uintptr_t rva = 0x1E251220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatExponential"; using Fn = Fn_FormatExponential_2; };
    ::System::String* FormatExponential_2(::System::Int32 a1, ::System::Globalization::NumberFormatInfo* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FORMATEXPONENTIAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FORMATEXPONENTIAL_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatCustom = ::System::String* (*)(void*, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatCustom { static constexpr ::std::uintptr_t rva = 0x1E250210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatCustom"; using Fn = Fn_FormatCustom; };
    ::System::String* FormatCustom(::System::String* a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_FORMATCUSTOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_FORMATCUSTOM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ZeroTrimEnd = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ZeroTrimEnd { static constexpr ::std::uintptr_t rva = 0x1E2524B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ZeroTrimEnd"; using Fn = Fn_ZeroTrimEnd; };
    static ::System::Void ZeroTrimEnd(::System::Text::StringBuilder* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_ZEROTRIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_ZEROTRIMEND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsZeroOnly = ::System::Boolean (*)(::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_IsZeroOnly { static constexpr ::std::uintptr_t rva = 0x1E2523D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsZeroOnly"; using Fn = Fn_IsZeroOnly; };
    static ::System::Boolean IsZeroOnly(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_ISZEROONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_ISZEROONLY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendNonNegativeNumber = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AppendNonNegativeNumber { static constexpr ::std::uintptr_t rva = 0x1E2520D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendNonNegativeNumber"; using Fn = Fn_AppendNonNegativeNumber; };
    static ::System::Void AppendNonNegativeNumber(::System::Text::StringBuilder* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPENDNONNEGATIVENUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPENDNONNEGATIVENUMBER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AppendIntegerString = ::System::Void (*)(void*, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_AppendIntegerString { static constexpr ::std::uintptr_t rva = 0x1E252330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendIntegerString"; using Fn = Fn_AppendIntegerString; };
    ::System::Void AppendIntegerString(::System::Int32 a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPENDINTEGERSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPENDINTEGERSTRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendIntegerString_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AppendIntegerString_2 { static constexpr ::std::uintptr_t rva = 0x1E250F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendIntegerString"; using Fn = Fn_AppendIntegerString_2; };
    ::System::Void AppendIntegerString_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPENDINTEGERSTRING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPENDINTEGERSTRING_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendDecimalString = ::System::Void (*)(void*, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_AppendDecimalString { static constexpr ::std::uintptr_t rva = 0x1E2523B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendDecimalString"; using Fn = Fn_AppendDecimalString; };
    ::System::Void AppendDecimalString(::System::Int32 a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPENDDECIMALSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPENDDECIMALSTRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendDecimalString_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AppendDecimalString_2 { static constexpr ::std::uintptr_t rva = 0x1E250CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendDecimalString"; using Fn = Fn_AppendDecimalString_2; };
    ::System::Void AppendDecimalString_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPENDDECIMALSTRING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPENDDECIMALSTRING_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendIntegerStringWithGroupSeparator = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendIntegerStringWithGroupSeparator { static constexpr ::std::uintptr_t rva = 0x1E250A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendIntegerStringWithGroupSeparator"; using Fn = Fn_AppendIntegerStringWithGroupSeparator; };
    ::System::Void AppendIntegerStringWithGroupSeparator(::Il2CppArray<::System::Int32>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPENDINTEGERSTRINGWITHGROUPSEPARATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPENDINTEGERSTRINGWITHGROUPSEPARATOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendExponent = ::System::Void (*)(void*, ::System::Globalization::NumberFormatInfo*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AppendExponent { static constexpr ::std::uintptr_t rva = 0x1E2513B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendExponent"; using Fn = Fn_AppendExponent; };
    ::System::Void AppendExponent(::System::Globalization::NumberFormatInfo* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPENDEXPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::NumberFormatInfo*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPENDEXPONENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AppendOneDigit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AppendOneDigit { static constexpr ::std::uintptr_t rva = 0x1E251310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendOneDigit"; using Fn = Fn_AppendOneDigit; };
    ::System::Void AppendOneDigit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPENDONEDIGIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPENDONEDIGIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendDigits = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AppendDigits { static constexpr ::std::uintptr_t rva = 0x1E250CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendDigits"; using Fn = Fn_AppendDigits; };
    ::System::Void AppendDigits(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPENDDIGITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPENDDIGITS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendDigits_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_AppendDigits_2 { static constexpr ::std::uintptr_t rva = 0x1E2537D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendDigits"; using Fn = Fn_AppendDigits_2; };
    ::System::Void AppendDigits_2(::System::Int32 a1, ::System::Int32 a2, ::System::Text::StringBuilder* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_APPENDDIGITS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_APPENDDIGITS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Multiply10 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Multiply10 { static constexpr ::std::uintptr_t rva = 0x1E251300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply10"; using Fn = Fn_Multiply10; };
    ::System::Void Multiply10(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_MULTIPLY10_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_MULTIPLY10_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Divide10 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Divide10 { static constexpr ::std::uintptr_t rva = 0x1E2520C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Divide10"; using Fn = Fn_Divide10; };
    ::System::Void Divide10(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_DIVIDE10_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_DIVIDE10_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClone = ::System::NumberFormatter* (*)(void*, const ::MethodInfo*);
    struct Hook_GetClone { static constexpr ::std::uintptr_t rva = 0x1E251160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClone"; using Fn = Fn_GetClone; };
    ::System::NumberFormatter* GetClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_GETCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::NumberFormatter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_GETCLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NumberFormatter) == 0x50, "NumberFormatter size mismatch");
static_assert(offsetof(NumberFormatter, _cbuf) == 0x10, "NumberFormatter._cbuf offset mismatch");
static_assert(offsetof(NumberFormatter, _nfi) == 0x18, "NumberFormatter._nfi offset mismatch");
static_assert(offsetof(NumberFormatter, _val2) == 0x20, "NumberFormatter._val2 offset mismatch");
static_assert(offsetof(NumberFormatter, _digitsLen) == 0x24, "NumberFormatter._digitsLen offset mismatch");
static_assert(offsetof(NumberFormatter, _infinity) == 0x28, "NumberFormatter._infinity offset mismatch");
static_assert(offsetof(NumberFormatter, _specifierIsUpper) == 0x29, "NumberFormatter._specifierIsUpper offset mismatch");
static_assert(offsetof(NumberFormatter, _isCustomFormat) == 0x2A, "NumberFormatter._isCustomFormat offset mismatch");
static_assert(offsetof(NumberFormatter, _decPointPos) == 0x2C, "NumberFormatter._decPointPos offset mismatch");
static_assert(offsetof(NumberFormatter, _val3) == 0x30, "NumberFormatter._val3 offset mismatch");
static_assert(offsetof(NumberFormatter, _val4) == 0x34, "NumberFormatter._val4 offset mismatch");
static_assert(offsetof(NumberFormatter, _defPrecision) == 0x38, "NumberFormatter._defPrecision offset mismatch");
static_assert(offsetof(NumberFormatter, _precision) == 0x3C, "NumberFormatter._precision offset mismatch");
static_assert(offsetof(NumberFormatter, _specifier) == 0x40, "NumberFormatter._specifier offset mismatch");
static_assert(offsetof(NumberFormatter, m_NaN) == 0x42, "NumberFormatter.m_NaN offset mismatch");
static_assert(offsetof(NumberFormatter, _positive) == 0x43, "NumberFormatter._positive offset mismatch");
static_assert(offsetof(NumberFormatter, _offset) == 0x44, "NumberFormatter._offset offset mismatch");
static_assert(offsetof(NumberFormatter, _ind) == 0x48, "NumberFormatter._ind offset mismatch");
static_assert(offsetof(NumberFormatter, _val1) == 0x4C, "NumberFormatter._val1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
