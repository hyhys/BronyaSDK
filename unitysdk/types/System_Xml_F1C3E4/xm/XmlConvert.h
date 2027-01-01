#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_XML_XMLCONVERT_CCTOR_OFFSET UNITYSDK_OFFSET(0x211003B0)
#define SYSTEM_XML_XMLCONVERT_ENCODENAME_OFFSET UNITYSDK_OFFSET(0x210BBDC0)
#define SYSTEM_XML_XMLCONVERT_ENCODELOCALNAME_OFFSET UNITYSDK_OFFSET(0x210B6B60)
#define SYSTEM_XML_XMLCONVERT_DECODENAME_OFFSET UNITYSDK_OFFSET(0x210C8090)
#define SYSTEM_XML_XMLCONVERT_ENCODENAME_OFFSET_2 UNITYSDK_OFFSET(0x210F7EC0)
#define SYSTEM_XML_XMLCONVERT_FROMHEX_OFFSET UNITYSDK_OFFSET(0x210F8F40)
#define SYSTEM_XML_XMLCONVERT_FROMBINHEXSTRING_OFFSET UNITYSDK_OFFSET(0x210F8F60)
#define SYSTEM_XML_XMLCONVERT_FROMBINHEXSTRING_OFFSET_2 UNITYSDK_OFFSET(0x210F9080)
#define SYSTEM_XML_XMLCONVERT_TOBINHEXSTRING_OFFSET UNITYSDK_OFFSET(0x210F9140)
#define SYSTEM_XML_XMLCONVERT_VERIFYNAME_OFFSET UNITYSDK_OFFSET(0x210F91B0)
#define SYSTEM_XML_XMLCONVERT_TRYVERIFYNAME_OFFSET UNITYSDK_OFFSET(0x210F9540)
#define SYSTEM_XML_XMLCONVERT_VERIFYQNAME_OFFSET UNITYSDK_OFFSET(0x210F9710)
#define SYSTEM_XML_XMLCONVERT_VERIFYNCNAME_OFFSET UNITYSDK_OFFSET(0x210E4840)
#define SYSTEM_XML_XMLCONVERT_VERIFYNCNAME_OFFSET_2 UNITYSDK_OFFSET(0x210F99C0)
#define SYSTEM_XML_XMLCONVERT_TRYVERIFYNCNAME_OFFSET UNITYSDK_OFFSET(0x210F9AC0)
#define SYSTEM_XML_XMLCONVERT_TRYVERIFYTOKEN_OFFSET UNITYSDK_OFFSET(0x210F9C00)
#define SYSTEM_XML_XMLCONVERT_TRYVERIFYNMTOKEN_OFFSET UNITYSDK_OFFSET(0x210F9D20)
#define SYSTEM_XML_XMLCONVERT_TRYVERIFYNORMALIZEDSTRING_OFFSET UNITYSDK_OFFSET(0x210F9EE0)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x210F9F90)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x210F9FB0)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x210FA060)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_4 UNITYSDK_OFFSET(0x210FA0F0)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_5 UNITYSDK_OFFSET(0x210FA180)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_6 UNITYSDK_OFFSET(0x210FA210)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_7 UNITYSDK_OFFSET(0x210FA2A0)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_8 UNITYSDK_OFFSET(0x210FA330)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_9 UNITYSDK_OFFSET(0x210FA3C0)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_10 UNITYSDK_OFFSET(0x210FA450)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_11 UNITYSDK_OFFSET(0x210FA4E0)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_12 UNITYSDK_OFFSET(0x210FA740)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_13 UNITYSDK_OFFSET(0x210FA8E0)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_14 UNITYSDK_OFFSET(0x210FA9E0)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_15 UNITYSDK_OFFSET(0x210FAF60)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_16 UNITYSDK_OFFSET(0x210FAFA0)
#define SYSTEM_XML_XMLCONVERT_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x210CA950)
#define SYSTEM_XML_XMLCONVERT_TRYTOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x210FB050)
#define SYSTEM_XML_XMLCONVERT_TOCHAR_OFFSET UNITYSDK_OFFSET(0x210FB3D0)
#define SYSTEM_XML_XMLCONVERT_TRYTOCHAR_OFFSET UNITYSDK_OFFSET(0x210FB470)
#define SYSTEM_XML_XMLCONVERT_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x210FB690)
#define SYSTEM_XML_XMLCONVERT_TRYTODECIMAL_OFFSET UNITYSDK_OFFSET(0x210FB770)
#define SYSTEM_XML_XMLCONVERT_TOINTEGER_OFFSET UNITYSDK_OFFSET(0x210FBA30)
#define SYSTEM_XML_XMLCONVERT_TRYTOINTEGER_OFFSET UNITYSDK_OFFSET(0x210FBB10)
#define SYSTEM_XML_XMLCONVERT_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x210FBDD0)
#define SYSTEM_XML_XMLCONVERT_TRYTOSBYTE_OFFSET UNITYSDK_OFFSET(0x210FBE70)
#define SYSTEM_XML_XMLCONVERT_TOINT16_OFFSET UNITYSDK_OFFSET(0x210FC100)
#define SYSTEM_XML_XMLCONVERT_TRYTOINT16_OFFSET UNITYSDK_OFFSET(0x210FC1A0)
#define SYSTEM_XML_XMLCONVERT_TOINT32_OFFSET UNITYSDK_OFFSET(0x210FC430)
#define SYSTEM_XML_XMLCONVERT_TRYTOINT32_OFFSET UNITYSDK_OFFSET(0x210FC4D0)
#define SYSTEM_XML_XMLCONVERT_TOINT64_OFFSET UNITYSDK_OFFSET(0x210FC750)
#define SYSTEM_XML_XMLCONVERT_TRYTOINT64_OFFSET UNITYSDK_OFFSET(0x210FC7F0)
#define SYSTEM_XML_XMLCONVERT_TOBYTE_OFFSET UNITYSDK_OFFSET(0x210FCA70)
#define SYSTEM_XML_XMLCONVERT_TRYTOBYTE_OFFSET UNITYSDK_OFFSET(0x210FCB10)
#define SYSTEM_XML_XMLCONVERT_TOUINT16_OFFSET UNITYSDK_OFFSET(0x210FCDA0)
#define SYSTEM_XML_XMLCONVERT_TRYTOUINT16_OFFSET UNITYSDK_OFFSET(0x210FCE40)
#define SYSTEM_XML_XMLCONVERT_TOUINT32_OFFSET UNITYSDK_OFFSET(0x210FD0D0)
#define SYSTEM_XML_XMLCONVERT_TRYTOUINT32_OFFSET UNITYSDK_OFFSET(0x210FD170)
#define SYSTEM_XML_XMLCONVERT_TOUINT64_OFFSET UNITYSDK_OFFSET(0x210FD3F0)
#define SYSTEM_XML_XMLCONVERT_TRYTOUINT64_OFFSET UNITYSDK_OFFSET(0x210FD490)
#define SYSTEM_XML_XMLCONVERT_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x210FD710)
#define SYSTEM_XML_XMLCONVERT_TRYTOSINGLE_OFFSET UNITYSDK_OFFSET(0x210FD980)
#define SYSTEM_XML_XMLCONVERT_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x210FDDA0)
#define SYSTEM_XML_XMLCONVERT_TRYTODOUBLE_OFFSET UNITYSDK_OFFSET(0x210FE010)
#define SYSTEM_XML_XMLCONVERT_TRYTOTIMESPAN_OFFSET UNITYSDK_OFFSET(0x210FE440)
#define SYSTEM_XML_XMLCONVERT_GET_ALLDATETIMEFORMATS_OFFSET UNITYSDK_OFFSET(0x210FE490)
#define SYSTEM_XML_XMLCONVERT_CREATEALLDATETIMEFORMATS_OFFSET UNITYSDK_OFFSET(0x210FE560)
#define SYSTEM_XML_XMLCONVERT_TODATETIME_OFFSET UNITYSDK_OFFSET(0x210FE820)
#define SYSTEM_XML_XMLCONVERT_TODATETIME_OFFSET_2 UNITYSDK_OFFSET(0x210FE900)
#define SYSTEM_XML_XMLCONVERT_TODATETIME_OFFSET_3 UNITYSDK_OFFSET(0x210FE980)
#define SYSTEM_XML_XMLCONVERT_TOGUID_OFFSET UNITYSDK_OFFSET(0x210FED40)
#define SYSTEM_XML_XMLCONVERT_TRYTOGUID_OFFSET UNITYSDK_OFFSET(0x210FED60)
#define SYSTEM_XML_XMLCONVERT_SWITCHTOLOCALTIME_OFFSET UNITYSDK_OFFSET(0x210FAD80)
#define SYSTEM_XML_XMLCONVERT_SWITCHTOUTCTIME_OFFSET UNITYSDK_OFFSET(0x210FAE40)
#define SYSTEM_XML_XMLCONVERT_TOURI_OFFSET UNITYSDK_OFFSET(0x210E48A0)
#define SYSTEM_XML_XMLCONVERT_TRYTOURI_OFFSET UNITYSDK_OFFSET(0x210FEF00)
#define SYSTEM_XML_XMLCONVERT_STREQUAL_OFFSET UNITYSDK_OFFSET(0x210FF390)
#define SYSTEM_XML_XMLCONVERT_TRIMSTRING_OFFSET UNITYSDK_OFFSET(0x210FAFB0)
#define SYSTEM_XML_XMLCONVERT_TRIMSTRINGSTART_OFFSET UNITYSDK_OFFSET(0x210FF460)
#define SYSTEM_XML_XMLCONVERT_TRIMSTRINGEND_OFFSET UNITYSDK_OFFSET(0x210FF4E0)
#define SYSTEM_XML_XMLCONVERT_SPLITSTRING_OFFSET UNITYSDK_OFFSET(0x210FF580)
#define SYSTEM_XML_XMLCONVERT_ISNEGATIVEZERO_OFFSET UNITYSDK_OFFSET(0x210FA6C0)
#define SYSTEM_XML_XMLCONVERT_DOUBLETOINT64BITS_OFFSET UNITYSDK_OFFSET(0x210FF600)
#define SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x210FF610)
#define SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x210FF7C0)
#define SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_OFFSET_3 UNITYSDK_OFFSET(0x210F97F0)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_OFFSET UNITYSDK_OFFSET(0x210FF9D0)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x210FFA90)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_OFFSET_3 UNITYSDK_OFFSET(0x210FFB00)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_OFFSET UNITYSDK_OFFSET(0x210FFDC0)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x210FFE20)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_OFFSET_3 UNITYSDK_OFFSET(0x210FFF20)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDCHAREXCEPTION_OFFSET UNITYSDK_OFFSET(0x210FFFC0)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDCHAREXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x211001E0)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDNAMECHAREXCEPTION_OFFSET UNITYSDK_OFFSET(0x210F92B0)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDNAMEARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21100250)

namespace System::Xml {
namespace offsets {
struct XmlConvert_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1943u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_allDateTimeFormats = 0x348A0u;
    static constexpr ::std::uint32_t kStatic_WhitespaceChars = 0x348A8u;
    static constexpr ::std::uint32_t kStatic_c_EncodeCharPattern = 0x348B0u;
    static constexpr ::std::uint32_t kStatic_xmlCharType = 0x348B8u;
    static constexpr ::std::uint32_t kStatic_c_DecodeCharPattern = 0x348C0u;
    static constexpr ::std::uint32_t kStatic_crt = 0x348C8u;
    static constexpr ::std::uint32_t kStatic_c_EncodedCharLength = 0xC8C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211003B0u;
    static constexpr ::std::uintptr_t kRva_EncodeName = 0x210BBDC0u;
    static constexpr ::std::uintptr_t kRva_EncodeLocalName = 0x210B6B60u;
    static constexpr ::std::uintptr_t kRva_DecodeName = 0x210C8090u;
    static constexpr ::std::uintptr_t kRva_EncodeName_2 = 0x210F7EC0u;
    static constexpr ::std::uintptr_t kRva_FromHex = 0x210F8F40u;
    static constexpr ::std::uintptr_t kRva_FromBinHexString = 0x210F8F60u;
    static constexpr ::std::uintptr_t kRva_FromBinHexString_2 = 0x210F9080u;
    static constexpr ::std::uintptr_t kRva_ToBinHexString = 0x210F9140u;
    static constexpr ::std::uintptr_t kRva_VerifyName = 0x210F91B0u;
    static constexpr ::std::uintptr_t kRva_TryVerifyName = 0x210F9540u;
    static constexpr ::std::uintptr_t kRva_VerifyQName = 0x210F9710u;
    static constexpr ::std::uintptr_t kRva_VerifyNCName = 0x210E4840u;
    static constexpr ::std::uintptr_t kRva_VerifyNCName_2 = 0x210F99C0u;
    static constexpr ::std::uintptr_t kRva_TryVerifyNCName = 0x210F9AC0u;
    static constexpr ::std::uintptr_t kRva_TryVerifyTOKEN = 0x210F9C00u;
    static constexpr ::std::uintptr_t kRva_TryVerifyNMTOKEN = 0x210F9D20u;
    static constexpr ::std::uintptr_t kRva_TryVerifyNormalizedString = 0x210F9EE0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x210F9F90u;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x210F9FB0u;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x210FA060u;
    static constexpr ::std::uintptr_t kRva_ToString_4 = 0x210FA0F0u;
    static constexpr ::std::uintptr_t kRva_ToString_5 = 0x210FA180u;
    static constexpr ::std::uintptr_t kRva_ToString_6 = 0x210FA210u;
    static constexpr ::std::uintptr_t kRva_ToString_7 = 0x210FA2A0u;
    static constexpr ::std::uintptr_t kRva_ToString_8 = 0x210FA330u;
    static constexpr ::std::uintptr_t kRva_ToString_9 = 0x210FA3C0u;
    static constexpr ::std::uintptr_t kRva_ToString_10 = 0x210FA450u;
    static constexpr ::std::uintptr_t kRva_ToString_11 = 0x210FA4E0u;
    static constexpr ::std::uintptr_t kRva_ToString_12 = 0x210FA740u;
    static constexpr ::std::uintptr_t kRva_ToString_13 = 0x210FA8E0u;
    static constexpr ::std::uintptr_t kRva_ToString_14 = 0x210FA9E0u;
    static constexpr ::std::uintptr_t kRva_ToString_15 = 0x210FAF60u;
    static constexpr ::std::uintptr_t kRva_ToString_16 = 0x210FAFA0u;
    static constexpr ::std::uintptr_t kRva_ToBoolean = 0x210CA950u;
    static constexpr ::std::uintptr_t kRva_TryToBoolean = 0x210FB050u;
    static constexpr ::std::uintptr_t kRva_ToChar = 0x210FB3D0u;
    static constexpr ::std::uintptr_t kRva_TryToChar = 0x210FB470u;
    static constexpr ::std::uintptr_t kRva_ToDecimal = 0x210FB690u;
    static constexpr ::std::uintptr_t kRva_TryToDecimal = 0x210FB770u;
    static constexpr ::std::uintptr_t kRva_ToInteger = 0x210FBA30u;
    static constexpr ::std::uintptr_t kRva_TryToInteger = 0x210FBB10u;
    static constexpr ::std::uintptr_t kRva_ToSByte = 0x210FBDD0u;
    static constexpr ::std::uintptr_t kRva_TryToSByte = 0x210FBE70u;
    static constexpr ::std::uintptr_t kRva_ToInt16 = 0x210FC100u;
    static constexpr ::std::uintptr_t kRva_TryToInt16 = 0x210FC1A0u;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x210FC430u;
    static constexpr ::std::uintptr_t kRva_TryToInt32 = 0x210FC4D0u;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0x210FC750u;
    static constexpr ::std::uintptr_t kRva_TryToInt64 = 0x210FC7F0u;
    static constexpr ::std::uintptr_t kRva_ToByte = 0x210FCA70u;
    static constexpr ::std::uintptr_t kRva_TryToByte = 0x210FCB10u;
    static constexpr ::std::uintptr_t kRva_ToUInt16 = 0x210FCDA0u;
    static constexpr ::std::uintptr_t kRva_TryToUInt16 = 0x210FCE40u;
    static constexpr ::std::uintptr_t kRva_ToUInt32 = 0x210FD0D0u;
    static constexpr ::std::uintptr_t kRva_TryToUInt32 = 0x210FD170u;
    static constexpr ::std::uintptr_t kRva_ToUInt64 = 0x210FD3F0u;
    static constexpr ::std::uintptr_t kRva_TryToUInt64 = 0x210FD490u;
    static constexpr ::std::uintptr_t kRva_ToSingle = 0x210FD710u;
    static constexpr ::std::uintptr_t kRva_TryToSingle = 0x210FD980u;
    static constexpr ::std::uintptr_t kRva_ToDouble = 0x210FDDA0u;
    static constexpr ::std::uintptr_t kRva_TryToDouble = 0x210FE010u;
    static constexpr ::std::uintptr_t kRva_TryToTimeSpan = 0x210FE440u;
    static constexpr ::std::uintptr_t kRva_get_AllDateTimeFormats = 0x210FE490u;
    static constexpr ::std::uintptr_t kRva_CreateAllDateTimeFormats = 0x210FE560u;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x210FE820u;
    static constexpr ::std::uintptr_t kRva_ToDateTime_2 = 0x210FE900u;
    static constexpr ::std::uintptr_t kRva_ToDateTime_3 = 0x210FE980u;
    static constexpr ::std::uintptr_t kRva_ToGuid = 0x210FED40u;
    static constexpr ::std::uintptr_t kRva_TryToGuid = 0x210FED60u;
    static constexpr ::std::uintptr_t kRva_SwitchToLocalTime = 0x210FAD80u;
    static constexpr ::std::uintptr_t kRva_SwitchToUtcTime = 0x210FAE40u;
    static constexpr ::std::uintptr_t kRva_ToUri = 0x210E48A0u;
    static constexpr ::std::uintptr_t kRva_TryToUri = 0x210FEF00u;
    static constexpr ::std::uintptr_t kRva_StrEqual = 0x210FF390u;
    static constexpr ::std::uintptr_t kRva_TrimString = 0x210FAFB0u;
    static constexpr ::std::uintptr_t kRva_TrimStringStart = 0x210FF460u;
    static constexpr ::std::uintptr_t kRva_TrimStringEnd = 0x210FF4E0u;
    static constexpr ::std::uintptr_t kRva_SplitString = 0x210FF580u;
    static constexpr ::std::uintptr_t kRva_IsNegativeZero = 0x210FA6C0u;
    static constexpr ::std::uintptr_t kRva_DoubleToInt64Bits = 0x210FF600u;
    static constexpr ::std::uintptr_t kRva_CreateException = 0x210FF610u;
    static constexpr ::std::uintptr_t kRva_CreateException_2 = 0x210FF7C0u;
    static constexpr ::std::uintptr_t kRva_CreateException_3 = 0x210F97F0u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidSurrogatePairException = 0x210FF9D0u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidSurrogatePairException_2 = 0x210FFA90u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidSurrogatePairException_3 = 0x210FFB00u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidHighSurrogateCharException = 0x210FFDC0u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidHighSurrogateCharException_2 = 0x210FFE20u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidHighSurrogateCharException_3 = 0x210FFF20u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidCharException = 0x210FFFC0u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidCharException_2 = 0x211001E0u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidNameCharException = 0x210F92B0u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidNameArgumentException = 0x21100250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlConvert_TypeDefinitionIndex = 1943u;
#pragma pack(push, 1)
class XmlConvert : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_allDateTimeFormats() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlConvert_TypeDefinitionIndex, 0x348A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_WhitespaceChars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlConvert_TypeDefinitionIndex, 0x348A8u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_c_EncodeCharPattern() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(XmlConvert_TypeDefinitionIndex, 0x348B0u));
    }
    [[nodiscard]] static ::System::Xml::XmlCharType* StaticGet_xmlCharType() noexcept {
        return reinterpret_cast<::System::Xml::XmlCharType*>(::Il2CppClass::GetStaticFieldFromIndex(XmlConvert_TypeDefinitionIndex, 0x348B8u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_c_DecodeCharPattern() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(XmlConvert_TypeDefinitionIndex, 0x348C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_crt() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlConvert_TypeDefinitionIndex, 0x348C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_c_EncodedCharLength() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XmlConvert_TypeDefinitionIndex, 0xC8C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211003B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EncodeName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EncodeName { static constexpr ::std::uintptr_t rva = 0x210BBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeName"; using Fn = Fn_EncodeName; };
    static ::System::String* EncodeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_ENCODENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_ENCODENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EncodeLocalName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EncodeLocalName { static constexpr ::std::uintptr_t rva = 0x210B6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeLocalName"; using Fn = Fn_EncodeLocalName; };
    static ::System::String* EncodeLocalName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_ENCODELOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_ENCODELOCALNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecodeName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DecodeName { static constexpr ::std::uintptr_t rva = 0x210C8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeName"; using Fn = Fn_DecodeName; };
    static ::System::String* DecodeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_DECODENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_DECODENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EncodeName_2 = ::System::String* (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EncodeName_2 { static constexpr ::std::uintptr_t rva = 0x210F7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeName"; using Fn = Fn_EncodeName_2; };
    static ::System::String* EncodeName_2(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_ENCODENAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_ENCODENAME_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FromHex = ::System::Int32 (*)(::System::Char, const ::MethodInfo*);
    struct Hook_FromHex { static constexpr ::std::uintptr_t rva = 0x210F8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromHex"; using Fn = Fn_FromHex; };
    static ::System::Int32 FromHex(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_FROMHEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_FROMHEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromBinHexString = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromBinHexString { static constexpr ::std::uintptr_t rva = 0x210F8F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinHexString"; using Fn = Fn_FromBinHexString; };
    static ::Il2CppArray<::System::Byte>* FromBinHexString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_FROMBINHEXSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_FROMBINHEXSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromBinHexString_2 = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FromBinHexString_2 { static constexpr ::std::uintptr_t rva = 0x210F9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinHexString"; using Fn = Fn_FromBinHexString_2; };
    static ::Il2CppArray<::System::Byte>* FromBinHexString_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_FROMBINHEXSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_FROMBINHEXSTRING_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToBinHexString = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ToBinHexString { static constexpr ::std::uintptr_t rva = 0x210F9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBinHexString"; using Fn = Fn_ToBinHexString; };
    static ::System::String* ToBinHexString(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOBINHEXSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOBINHEXSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_VerifyName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_VerifyName { static constexpr ::std::uintptr_t rva = 0x210F91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyName"; using Fn = Fn_VerifyName; };
    static ::System::String* VerifyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_VERIFYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_VERIFYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryVerifyName = ::System::Exception* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TryVerifyName { static constexpr ::std::uintptr_t rva = 0x210F9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryVerifyName"; using Fn = Fn_TryVerifyName; };
    static ::System::Exception* TryVerifyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYVERIFYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYVERIFYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_VerifyQName = ::System::String* (*)(::System::String*, ::System::Xml::ExceptionType, const ::MethodInfo*);
    struct Hook_VerifyQName { static constexpr ::std::uintptr_t rva = 0x210F9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyQName"; using Fn = Fn_VerifyQName; };
    static ::System::String* VerifyQName(::System::String* a1, ::System::Xml::ExceptionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_VERIFYQNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Xml::ExceptionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_VERIFYQNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_VerifyNCName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_VerifyNCName { static constexpr ::std::uintptr_t rva = 0x210E4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyNCName"; using Fn = Fn_VerifyNCName; };
    static ::System::String* VerifyNCName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_VERIFYNCNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_VERIFYNCNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_VerifyNCName_2 = ::System::String* (*)(::System::String*, ::System::Xml::ExceptionType, const ::MethodInfo*);
    struct Hook_VerifyNCName_2 { static constexpr ::std::uintptr_t rva = 0x210F99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyNCName"; using Fn = Fn_VerifyNCName_2; };
    static ::System::String* VerifyNCName_2(::System::String* a1, ::System::Xml::ExceptionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_VERIFYNCNAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Xml::ExceptionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_VERIFYNCNAME_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryVerifyNCName = ::System::Exception* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TryVerifyNCName { static constexpr ::std::uintptr_t rva = 0x210F9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryVerifyNCName"; using Fn = Fn_TryVerifyNCName; };
    static ::System::Exception* TryVerifyNCName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYVERIFYNCNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYVERIFYNCNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryVerifyTOKEN = ::System::Exception* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TryVerifyTOKEN { static constexpr ::std::uintptr_t rva = 0x210F9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryVerifyTOKEN"; using Fn = Fn_TryVerifyTOKEN; };
    static ::System::Exception* TryVerifyTOKEN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYVERIFYTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYVERIFYTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryVerifyNMTOKEN = ::System::Exception* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TryVerifyNMTOKEN { static constexpr ::std::uintptr_t rva = 0x210F9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryVerifyNMTOKEN"; using Fn = Fn_TryVerifyNMTOKEN; };
    static ::System::Exception* TryVerifyNMTOKEN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYVERIFYNMTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYVERIFYNMTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryVerifyNormalizedString = ::System::Exception* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TryVerifyNormalizedString { static constexpr ::std::uintptr_t rva = 0x210F9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryVerifyNormalizedString"; using Fn = Fn_TryVerifyNormalizedString; };
    static ::System::Exception* TryVerifyNormalizedString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYVERIFYNORMALIZEDSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYVERIFYNORMALIZEDSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x210F9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    static ::System::String* ToString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_2 = ::System::String* (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x210F9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    static ::System::String* ToString_2(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_3 = ::System::String* (*)(::System::SByte, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x210FA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    static ::System::String* ToString_3(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_4 = ::System::String* (*)(::System::Int16, const ::MethodInfo*);
    struct Hook_ToString_4 { static constexpr ::std::uintptr_t rva = 0x210FA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_4; };
    static ::System::String* ToString_4(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_5 = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ToString_5 { static constexpr ::std::uintptr_t rva = 0x210FA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_5; };
    static ::System::String* ToString_5(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_6 = ::System::String* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ToString_6 { static constexpr ::std::uintptr_t rva = 0x210FA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_6; };
    static ::System::String* ToString_6(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_7 = ::System::String* (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_ToString_7 { static constexpr ::std::uintptr_t rva = 0x210FA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_7; };
    static ::System::String* ToString_7(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_8 = ::System::String* (*)(::System::UInt16, const ::MethodInfo*);
    struct Hook_ToString_8 { static constexpr ::std::uintptr_t rva = 0x210FA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_8; };
    static ::System::String* ToString_8(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_8);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_9 = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ToString_9 { static constexpr ::std::uintptr_t rva = 0x210FA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_9; };
    static ::System::String* ToString_9(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_10 = ::System::String* (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_ToString_10 { static constexpr ::std::uintptr_t rva = 0x210FA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_10; };
    static ::System::String* ToString_10(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_10);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_11 = ::System::String* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_ToString_11 { static constexpr ::std::uintptr_t rva = 0x210FA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_11; };
    static ::System::String* ToString_11(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_11);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_12 = ::System::String* (*)(::System::Double, const ::MethodInfo*);
    struct Hook_ToString_12 { static constexpr ::std::uintptr_t rva = 0x210FA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_12; };
    static ::System::String* ToString_12(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_12 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_12);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_13 = ::System::String* (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_ToString_13 { static constexpr ::std::uintptr_t rva = 0x210FA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_13; };
    static ::System::String* ToString_13(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_13 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_13);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_14 = ::System::String* (*)(::System::DateTime, ::System::Xml::XmlDateTimeSerializationMode, const ::MethodInfo*);
    struct Hook_ToString_14 { static constexpr ::std::uintptr_t rva = 0x210FA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_14; };
    static ::System::String* ToString_14(::System::DateTime a1, ::System::Xml::XmlDateTimeSerializationMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_14 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, ::System::Xml::XmlDateTimeSerializationMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_14);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString_15 = ::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_ToString_15 { static constexpr ::std::uintptr_t rva = 0x210FAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_15; };
    static ::System::String* ToString_15(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_15 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_15);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_16 = ::System::String* (*)(::System::Guid, const ::MethodInfo*);
    struct Hook_ToString_16 { static constexpr ::std::uintptr_t rva = 0x210FAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_16; };
    static ::System::String* ToString_16(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_16 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET_16);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToBoolean = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToBoolean { static constexpr ::std::uintptr_t rva = 0x210CA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean; };
    static ::System::Boolean ToBoolean(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOBOOLEAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToBoolean = ::System::Exception* (*)(::System::String*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TryToBoolean { static constexpr ::std::uintptr_t rva = 0x210FB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToBoolean"; using Fn = Fn_TryToBoolean; };
    static ::System::Exception* TryToBoolean(::System::String* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOBOOLEAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOBOOLEAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToChar = ::System::Char (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToChar { static constexpr ::std::uintptr_t rva = 0x210FB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToChar"; using Fn = Fn_ToChar; };
    static ::System::Char ToChar(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOCHAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToChar = ::System::Exception* (*)(::System::String*, ::System::Char*, const ::MethodInfo*);
    struct Hook_TryToChar { static constexpr ::std::uintptr_t rva = 0x210FB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToChar"; using Fn = Fn_TryToChar; };
    static ::System::Exception* TryToChar(::System::String* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOCHAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOCHAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToDecimal = ::System::Decimal (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToDecimal { static constexpr ::std::uintptr_t rva = 0x210FB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDecimal"; using Fn = Fn_ToDecimal; };
    static ::System::Decimal ToDecimal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TODECIMAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToDecimal = ::System::Exception* (*)(::System::String*, ::System::Decimal*, const ::MethodInfo*);
    struct Hook_TryToDecimal { static constexpr ::std::uintptr_t rva = 0x210FB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToDecimal"; using Fn = Fn_TryToDecimal; };
    static ::System::Exception* TryToDecimal(::System::String* a1, ::System::Decimal* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTODECIMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTODECIMAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToInteger = ::System::Decimal (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToInteger { static constexpr ::std::uintptr_t rva = 0x210FBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInteger"; using Fn = Fn_ToInteger; };
    static ::System::Decimal ToInteger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOINTEGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToInteger = ::System::Exception* (*)(::System::String*, ::System::Decimal*, const ::MethodInfo*);
    struct Hook_TryToInteger { static constexpr ::std::uintptr_t rva = 0x210FBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToInteger"; using Fn = Fn_TryToInteger; };
    static ::System::Exception* TryToInteger(::System::String* a1, ::System::Decimal* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOINTEGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOINTEGER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToSByte = ::System::SByte (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToSByte { static constexpr ::std::uintptr_t rva = 0x210FBDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSByte"; using Fn = Fn_ToSByte; };
    static ::System::SByte ToSByte(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSBYTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToSByte = ::System::Exception* (*)(::System::String*, ::System::SByte*, const ::MethodInfo*);
    struct Hook_TryToSByte { static constexpr ::std::uintptr_t rva = 0x210FBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToSByte"; using Fn = Fn_TryToSByte; };
    static ::System::Exception* TryToSByte(::System::String* a1, ::System::SByte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOSBYTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::SByte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOSBYTE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToInt16 = ::System::Int16 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToInt16 { static constexpr ::std::uintptr_t rva = 0x210FC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt16"; using Fn = Fn_ToInt16; };
    static ::System::Int16 ToInt16(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOINT16_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToInt16 = ::System::Exception* (*)(::System::String*, ::System::Int16*, const ::MethodInfo*);
    struct Hook_TryToInt16 { static constexpr ::std::uintptr_t rva = 0x210FC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToInt16"; using Fn = Fn_TryToInt16; };
    static ::System::Exception* TryToInt16(::System::String* a1, ::System::Int16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOINT16_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOINT16_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x210FC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    static ::System::Int32 ToInt32(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToInt32 = ::System::Exception* (*)(::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryToInt32 { static constexpr ::std::uintptr_t rva = 0x210FC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToInt32"; using Fn = Fn_TryToInt32; };
    static ::System::Exception* TryToInt32(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToInt64 = ::System::Int64 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0x210FC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    static ::System::Int64 ToInt64(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOINT64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToInt64 = ::System::Exception* (*)(::System::String*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_TryToInt64 { static constexpr ::std::uintptr_t rva = 0x210FC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToInt64"; using Fn = Fn_TryToInt64; };
    static ::System::Exception* TryToInt64(::System::String* a1, ::System::Int64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOINT64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToByte = ::System::Byte (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToByte { static constexpr ::std::uintptr_t rva = 0x210FCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToByte"; using Fn = Fn_ToByte; };
    static ::System::Byte ToByte(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOBYTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToByte = ::System::Exception* (*)(::System::String*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_TryToByte { static constexpr ::std::uintptr_t rva = 0x210FCB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToByte"; using Fn = Fn_TryToByte; };
    static ::System::Exception* TryToByte(::System::String* a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOBYTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOBYTE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUInt16 = ::System::UInt16 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x210FCDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt16"; using Fn = Fn_ToUInt16; };
    static ::System::UInt16 ToUInt16(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOUINT16_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToUInt16 = ::System::Exception* (*)(::System::String*, ::System::UInt16*, const ::MethodInfo*);
    struct Hook_TryToUInt16 { static constexpr ::std::uintptr_t rva = 0x210FCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToUInt16"; using Fn = Fn_TryToUInt16; };
    static ::System::Exception* TryToUInt16(::System::String* a1, ::System::UInt16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOUINT16_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::UInt16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOUINT16_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUInt32 = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x210FD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt32"; using Fn = Fn_ToUInt32; };
    static ::System::UInt32 ToUInt32(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOUINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToUInt32 = ::System::Exception* (*)(::System::String*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryToUInt32 { static constexpr ::std::uintptr_t rva = 0x210FD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToUInt32"; using Fn = Fn_TryToUInt32; };
    static ::System::Exception* TryToUInt32(::System::String* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOUINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOUINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUInt64 = ::System::UInt64 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x210FD3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt64"; using Fn = Fn_ToUInt64; };
    static ::System::UInt64 ToUInt64(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOUINT64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToUInt64 = ::System::Exception* (*)(::System::String*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_TryToUInt64 { static constexpr ::std::uintptr_t rva = 0x210FD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToUInt64"; using Fn = Fn_TryToUInt64; };
    static ::System::Exception* TryToUInt64(::System::String* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOUINT64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOUINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToSingle = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToSingle { static constexpr ::std::uintptr_t rva = 0x210FD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle; };
    static ::System::Single ToSingle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOSINGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToSingle = ::System::Exception* (*)(::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_TryToSingle { static constexpr ::std::uintptr_t rva = 0x210FD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToSingle"; using Fn = Fn_TryToSingle; };
    static ::System::Exception* TryToSingle(::System::String* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOSINGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOSINGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToDouble = ::System::Double (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToDouble { static constexpr ::std::uintptr_t rva = 0x210FDDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble; };
    static ::System::Double ToDouble(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TODOUBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToDouble = ::System::Exception* (*)(::System::String*, ::System::Double*, const ::MethodInfo*);
    struct Hook_TryToDouble { static constexpr ::std::uintptr_t rva = 0x210FE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToDouble"; using Fn = Fn_TryToDouble; };
    static ::System::Exception* TryToDouble(::System::String* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTODOUBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTODOUBLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryToTimeSpan = ::System::Exception* (*)(::System::String*, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryToTimeSpan { static constexpr ::std::uintptr_t rva = 0x210FE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToTimeSpan"; using Fn = Fn_TryToTimeSpan; };
    static ::System::Exception* TryToTimeSpan(::System::String* a1, ::System::TimeSpan* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOTIMESPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOTIMESPAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_AllDateTimeFormats = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_get_AllDateTimeFormats { static constexpr ::std::uintptr_t rva = 0x210FE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllDateTimeFormats"; using Fn = Fn_get_AllDateTimeFormats; };
    static ::Il2CppArray<::System::String*>* get_AllDateTimeFormats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_GET_ALLDATETIMEFORMATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_GET_ALLDATETIMEFORMATS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateAllDateTimeFormats = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CreateAllDateTimeFormats { static constexpr ::std::uintptr_t rva = 0x210FE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAllDateTimeFormats"; using Fn = Fn_CreateAllDateTimeFormats; };
    static ::System::Void CreateAllDateTimeFormats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEALLDATETIMEFORMATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEALLDATETIMEFORMATS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToDateTime = ::System::DateTime (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x210FE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    static ::System::DateTime ToDateTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TODATETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToDateTime_2 = ::System::DateTime (*)(::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_ToDateTime_2 { static constexpr ::std::uintptr_t rva = 0x210FE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime_2; };
    static ::System::DateTime ToDateTime_2(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TODATETIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TODATETIME_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToDateTime_3 = ::System::DateTime (*)(::System::String*, ::System::Xml::XmlDateTimeSerializationMode, const ::MethodInfo*);
    struct Hook_ToDateTime_3 { static constexpr ::std::uintptr_t rva = 0x210FE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime_3; };
    static ::System::DateTime ToDateTime_3(::System::String* a1, ::System::Xml::XmlDateTimeSerializationMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TODATETIME_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, ::System::Xml::XmlDateTimeSerializationMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TODATETIME_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToGuid = ::System::Guid (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToGuid { static constexpr ::std::uintptr_t rva = 0x210FED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToGuid"; using Fn = Fn_ToGuid; };
    static ::System::Guid ToGuid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOGUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOGUID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToGuid = ::System::Exception* (*)(::System::String*, ::System::Guid*, const ::MethodInfo*);
    struct Hook_TryToGuid { static constexpr ::std::uintptr_t rva = 0x210FED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToGuid"; using Fn = Fn_TryToGuid; };
    static ::System::Exception* TryToGuid(::System::String* a1, ::System::Guid* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOGUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Guid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOGUID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SwitchToLocalTime = ::System::DateTime (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_SwitchToLocalTime { static constexpr ::std::uintptr_t rva = 0x210FAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToLocalTime"; using Fn = Fn_SwitchToLocalTime; };
    static ::System::DateTime SwitchToLocalTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_SWITCHTOLOCALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_SWITCHTOLOCALTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SwitchToUtcTime = ::System::DateTime (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_SwitchToUtcTime { static constexpr ::std::uintptr_t rva = 0x210FAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToUtcTime"; using Fn = Fn_SwitchToUtcTime; };
    static ::System::DateTime SwitchToUtcTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_SWITCHTOUTCTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_SWITCHTOUTCTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUri = ::System::Uri* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToUri { static constexpr ::std::uintptr_t rva = 0x210E48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUri"; using Fn = Fn_ToUri; };
    static ::System::Uri* ToUri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TOURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TOURI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryToUri = ::System::Exception* (*)(::System::String*, ::System::Uri**, const ::MethodInfo*);
    struct Hook_TryToUri { static constexpr ::std::uintptr_t rva = 0x210FEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToUri"; using Fn = Fn_TryToUri; };
    static ::System::Exception* TryToUri(::System::String* a1, ::System::Uri** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRYTOURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Uri**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRYTOURI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StrEqual = ::System::Boolean (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_StrEqual { static constexpr ::std::uintptr_t rva = 0x210FF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StrEqual"; using Fn = Fn_StrEqual; };
    static ::System::Boolean StrEqual(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_STREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_STREQUAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TrimString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TrimString { static constexpr ::std::uintptr_t rva = 0x210FAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimString"; using Fn = Fn_TrimString; };
    static ::System::String* TrimString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRIMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRIMSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TrimStringStart = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TrimStringStart { static constexpr ::std::uintptr_t rva = 0x210FF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimStringStart"; using Fn = Fn_TrimStringStart; };
    static ::System::String* TrimStringStart(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRIMSTRINGSTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRIMSTRINGSTART_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TrimStringEnd = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TrimStringEnd { static constexpr ::std::uintptr_t rva = 0x210FF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimStringEnd"; using Fn = Fn_TrimStringEnd; };
    static ::System::String* TrimStringEnd(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_TRIMSTRINGEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_TRIMSTRINGEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SplitString = ::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SplitString { static constexpr ::std::uintptr_t rva = 0x210FF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitString"; using Fn = Fn_SplitString; };
    static ::Il2CppArray<::System::String*>* SplitString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_SPLITSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_SPLITSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNegativeZero = ::System::Boolean (*)(::System::Double, const ::MethodInfo*);
    struct Hook_IsNegativeZero { static constexpr ::std::uintptr_t rva = 0x210FA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNegativeZero"; using Fn = Fn_IsNegativeZero; };
    static ::System::Boolean IsNegativeZero(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_ISNEGATIVEZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_ISNEGATIVEZERO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoubleToInt64Bits = ::System::Int64 (*)(::System::Double, const ::MethodInfo*);
    struct Hook_DoubleToInt64Bits { static constexpr ::std::uintptr_t rva = 0x210FF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoubleToInt64Bits"; using Fn = Fn_DoubleToInt64Bits; };
    static ::System::Int64 DoubleToInt64Bits(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_DOUBLETOINT64BITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_DOUBLETOINT64BITS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateException = ::System::Exception* (*)(::System::String*, ::System::String*, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateException { static constexpr ::std::uintptr_t rva = 0x210FF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateException"; using Fn = Fn_CreateException; };
    static ::System::Exception* CreateException(::System::String* a1, ::System::String* a2, ::System::Xml::ExceptionType a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::String*, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateException_2 = ::System::Exception* (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::ExceptionType, const ::MethodInfo*);
    struct Hook_CreateException_2 { static constexpr ::std::uintptr_t rva = 0x210FF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateException"; using Fn = Fn_CreateException_2; };
    static ::System::Exception* CreateException_2(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Xml::ExceptionType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::ExceptionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateException_3 = ::System::Exception* (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateException_3 { static constexpr ::std::uintptr_t rva = 0x210F97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateException"; using Fn = Fn_CreateException_3; };
    static ::System::Exception* CreateException_3(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Xml::ExceptionType a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateInvalidSurrogatePairException = ::System::Exception* (*)(::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_CreateInvalidSurrogatePairException { static constexpr ::std::uintptr_t rva = 0x210FF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidSurrogatePairException"; using Fn = Fn_CreateInvalidSurrogatePairException; };
    static ::System::Exception* CreateInvalidSurrogatePairException(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateInvalidSurrogatePairException_2 = ::System::Exception* (*)(::System::Char, ::System::Char, ::System::Xml::ExceptionType, const ::MethodInfo*);
    struct Hook_CreateInvalidSurrogatePairException_2 { static constexpr ::std::uintptr_t rva = 0x210FFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidSurrogatePairException"; using Fn = Fn_CreateInvalidSurrogatePairException_2; };
    static ::System::Exception* CreateInvalidSurrogatePairException_2(::System::Char a1, ::System::Char a2, ::System::Xml::ExceptionType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Char, ::System::Char, ::System::Xml::ExceptionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateInvalidSurrogatePairException_3 = ::System::Exception* (*)(::System::Char, ::System::Char, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateInvalidSurrogatePairException_3 { static constexpr ::std::uintptr_t rva = 0x210FFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidSurrogatePairException"; using Fn = Fn_CreateInvalidSurrogatePairException_3; };
    static ::System::Exception* CreateInvalidSurrogatePairException_3(::System::Char a1, ::System::Char a2, ::System::Xml::ExceptionType a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Char, ::System::Char, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateInvalidHighSurrogateCharException = ::System::Exception* (*)(::System::Char, const ::MethodInfo*);
    struct Hook_CreateInvalidHighSurrogateCharException { static constexpr ::std::uintptr_t rva = 0x210FFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidHighSurrogateCharException"; using Fn = Fn_CreateInvalidHighSurrogateCharException; };
    static ::System::Exception* CreateInvalidHighSurrogateCharException(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateInvalidHighSurrogateCharException_2 = ::System::Exception* (*)(::System::Char, ::System::Xml::ExceptionType, const ::MethodInfo*);
    struct Hook_CreateInvalidHighSurrogateCharException_2 { static constexpr ::std::uintptr_t rva = 0x210FFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidHighSurrogateCharException"; using Fn = Fn_CreateInvalidHighSurrogateCharException_2; };
    static ::System::Exception* CreateInvalidHighSurrogateCharException_2(::System::Char a1, ::System::Xml::ExceptionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Char, ::System::Xml::ExceptionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateInvalidHighSurrogateCharException_3 = ::System::Exception* (*)(::System::Char, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateInvalidHighSurrogateCharException_3 { static constexpr ::std::uintptr_t rva = 0x210FFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidHighSurrogateCharException"; using Fn = Fn_CreateInvalidHighSurrogateCharException_3; };
    static ::System::Exception* CreateInvalidHighSurrogateCharException_3(::System::Char a1, ::System::Xml::ExceptionType a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Char, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateInvalidCharException = ::System::Exception* (*)(::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_CreateInvalidCharException { static constexpr ::std::uintptr_t rva = 0x210FFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidCharException"; using Fn = Fn_CreateInvalidCharException; };
    static ::System::Exception* CreateInvalidCharException(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEINVALIDCHAREXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEINVALIDCHAREXCEPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateInvalidCharException_2 = ::System::Exception* (*)(::System::Char, ::System::Char, ::System::Xml::ExceptionType, const ::MethodInfo*);
    struct Hook_CreateInvalidCharException_2 { static constexpr ::std::uintptr_t rva = 0x211001E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidCharException"; using Fn = Fn_CreateInvalidCharException_2; };
    static ::System::Exception* CreateInvalidCharException_2(::System::Char a1, ::System::Char a2, ::System::Xml::ExceptionType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEINVALIDCHAREXCEPTION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Char, ::System::Char, ::System::Xml::ExceptionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEINVALIDCHAREXCEPTION_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateInvalidNameCharException = ::System::Exception* (*)(::System::String*, ::System::Int32, ::System::Xml::ExceptionType, const ::MethodInfo*);
    struct Hook_CreateInvalidNameCharException { static constexpr ::std::uintptr_t rva = 0x210F92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidNameCharException"; using Fn = Fn_CreateInvalidNameCharException; };
    static ::System::Exception* CreateInvalidNameCharException(::System::String* a1, ::System::Int32 a2, ::System::Xml::ExceptionType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEINVALIDNAMECHAREXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Int32, ::System::Xml::ExceptionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEINVALIDNAMECHAREXCEPTION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateInvalidNameArgumentException = ::System::ArgumentException* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateInvalidNameArgumentException { static constexpr ::std::uintptr_t rva = 0x21100250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidNameArgumentException"; using Fn = Fn_CreateInvalidNameArgumentException; };
    static ::System::ArgumentException* CreateInvalidNameArgumentException(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONVERT_CREATEINVALIDNAMEARGUMENTEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ArgumentException* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONVERT_CREATEINVALIDNAMEARGUMENTEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlConvert) == 0x10, "XmlConvert size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
