#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_TEXT_ENCODING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DFE80)
#define SYSTEM_TEXT_ENCODING_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0DFF10)
#define SYSTEM_TEXT_ENCODING_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E0DFFD0)
#define SYSTEM_TEXT_ENCODING_SETDEFAULTFALLBACKS_OFFSET UNITYSDK_OFFSET(0x1E0E00C0)
#define SYSTEM_TEXT_ENCODING_ONDESERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E0E0120)
#define SYSTEM_TEXT_ENCODING_ONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E0E0130)
#define SYSTEM_TEXT_ENCODING_ONDESERIALIZING_OFFSET_2 UNITYSDK_OFFSET(0x1E0E01D0)
#define SYSTEM_TEXT_ENCODING_ONDESERIALIZED_OFFSET_2 UNITYSDK_OFFSET(0x1E0E01E0)
#define SYSTEM_TEXT_ENCODING_ONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E0E0280)
#define SYSTEM_TEXT_ENCODING_DESERIALIZEENCODING_OFFSET UNITYSDK_OFFSET(0x1E0E0290)
#define SYSTEM_TEXT_ENCODING_SERIALIZEENCODING_OFFSET UNITYSDK_OFFSET(0x1E0E0610)
#define SYSTEM_TEXT_ENCODING_CONVERT_OFFSET UNITYSDK_OFFSET(0x1E0E08C0)
#define SYSTEM_TEXT_ENCODING_CONVERT_OFFSET_2 UNITYSDK_OFFSET(0x1E0E0950)
#define SYSTEM_TEXT_ENCODING_GET_INTERNALSYNCOBJECT_OFFSET UNITYSDK_OFFSET(0x1E0E0B40)
#define SYSTEM_TEXT_ENCODING_REGISTERPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E0E0B90)
#define SYSTEM_TEXT_ENCODING_GETENCODING_OFFSET UNITYSDK_OFFSET(0x1E0E0F60)
#define SYSTEM_TEXT_ENCODING_GETENCODING_OFFSET_2 UNITYSDK_OFFSET(0x1E0E2D20)
#define SYSTEM_TEXT_ENCODING_GETENCODING_OFFSET_3 UNITYSDK_OFFSET(0x1E0E3130)
#define SYSTEM_TEXT_ENCODING_GETENCODING_OFFSET_4 UNITYSDK_OFFSET(0x1E0E3320)
#define SYSTEM_TEXT_ENCODING_GETENCODINGS_OFFSET UNITYSDK_OFFSET(0x1E0E3530)
#define SYSTEM_TEXT_ENCODING_GETPREAMBLE_OFFSET UNITYSDK_OFFSET(0x1E0E3560)
#define SYSTEM_TEXT_ENCODING_GETDATAITEM_OFFSET UNITYSDK_OFFSET(0x1E0E35A0)
#define SYSTEM_TEXT_ENCODING_GET_BODYNAME_OFFSET UNITYSDK_OFFSET(0x1E0E3670)
#define SYSTEM_TEXT_ENCODING_GET_ENCODINGNAME_OFFSET UNITYSDK_OFFSET(0x1E0E3730)
#define SYSTEM_TEXT_ENCODING_GET_HEADERNAME_OFFSET UNITYSDK_OFFSET(0x1E0E3740)
#define SYSTEM_TEXT_ENCODING_GET_WEBNAME_OFFSET UNITYSDK_OFFSET(0x1E0E3800)
#define SYSTEM_TEXT_ENCODING_GET_WINDOWSCODEPAGE_OFFSET UNITYSDK_OFFSET(0x1E0E38C0)
#define SYSTEM_TEXT_ENCODING_GET_ISBROWSERDISPLAY_OFFSET UNITYSDK_OFFSET(0x1E0E3960)
#define SYSTEM_TEXT_ENCODING_GET_ISBROWSERSAVE_OFFSET UNITYSDK_OFFSET(0x1E0E39A0)
#define SYSTEM_TEXT_ENCODING_GET_ISMAILNEWSDISPLAY_OFFSET UNITYSDK_OFFSET(0x1E0E39E0)
#define SYSTEM_TEXT_ENCODING_GET_ISMAILNEWSSAVE_OFFSET UNITYSDK_OFFSET(0x1E0E3A20)
#define SYSTEM_TEXT_ENCODING_GET_ISSINGLEBYTE_OFFSET UNITYSDK_OFFSET(0x1E0E3A60)
#define SYSTEM_TEXT_ENCODING_GET_ENCODERFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0E3A70)
#define SYSTEM_TEXT_ENCODING_SET_ENCODERFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0E2FF0)
#define SYSTEM_TEXT_ENCODING_GET_DECODERFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0E3A80)
#define SYSTEM_TEXT_ENCODING_SET_DECODERFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0E3090)
#define SYSTEM_TEXT_ENCODING_CLONE_OFFSET UNITYSDK_OFFSET(0x1E0E3A90)
#define SYSTEM_TEXT_ENCODING_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x1E0E3B70)
#define SYSTEM_TEXT_ENCODING_GET_ASCII_OFFSET UNITYSDK_OFFSET(0x1E0E22C0)
#define SYSTEM_TEXT_ENCODING_GET_LATIN1_OFFSET UNITYSDK_OFFSET(0x1E0E2320)
#define SYSTEM_TEXT_ENCODING_GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1E0E3C10)
#define SYSTEM_TEXT_ENCODING_GETBYTECOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1E0E3D10)
#define SYSTEM_TEXT_ENCODING_GETBYTECOUNT_OFFSET_4 UNITYSDK_OFFSET(0x1E0E3E60)
#define SYSTEM_TEXT_ENCODING_GETBYTECOUNT_OFFSET_5 UNITYSDK_OFFSET(0x1E0E4000)
#define SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1E0E4090)
#define SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_2 UNITYSDK_OFFSET(0x1E0E4190)
#define SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_4 UNITYSDK_OFFSET(0x1E0E42D0)
#define SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_5 UNITYSDK_OFFSET(0x1E0E4440)
#define SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_6 UNITYSDK_OFFSET(0x1E0E45B0)
#define SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_7 UNITYSDK_OFFSET(0x1E0E4660)
#define SYSTEM_TEXT_ENCODING_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0E48A0)
#define SYSTEM_TEXT_ENCODING_GETCHARCOUNT_OFFSET_3 UNITYSDK_OFFSET(0x1E0E49A0)
#define SYSTEM_TEXT_ENCODING_GETCHARCOUNT_OFFSET_4 UNITYSDK_OFFSET(0x1E0E4B40)
#define SYSTEM_TEXT_ENCODING_GETCHARS_OFFSET UNITYSDK_OFFSET(0x1E0E4BD0)
#define SYSTEM_TEXT_ENCODING_GETCHARS_OFFSET_2 UNITYSDK_OFFSET(0x1E0E4CD0)
#define SYSTEM_TEXT_ENCODING_GETCHARS_OFFSET_4 UNITYSDK_OFFSET(0x1E0E4E10)
#define SYSTEM_TEXT_ENCODING_GETCHARS_OFFSET_5 UNITYSDK_OFFSET(0x1E0E5060)
#define SYSTEM_TEXT_ENCODING_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1E0E5110)
#define SYSTEM_TEXT_ENCODING_GET_CODEPAGE_OFFSET UNITYSDK_OFFSET(0x1E0E51B0)
#define SYSTEM_TEXT_ENCODING_ISALWAYSNORMALIZED_OFFSET UNITYSDK_OFFSET(0x1E0E51C0)
#define SYSTEM_TEXT_ENCODING_ISALWAYSNORMALIZED_OFFSET_2 UNITYSDK_OFFSET(0x1E0E5250)
#define SYSTEM_TEXT_ENCODING_GETDECODER_OFFSET UNITYSDK_OFFSET(0x1E0E5260)
#define SYSTEM_TEXT_ENCODING_CREATEDEFAULTENCODING_OFFSET UNITYSDK_OFFSET(0x1E0E52B0)
#define SYSTEM_TEXT_ENCODING_SETREADONLY_OFFSET UNITYSDK_OFFSET(0x1E0E54D0)
#define SYSTEM_TEXT_ENCODING_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1E0E1D80)
#define SYSTEM_TEXT_ENCODING_GETENCODER_OFFSET UNITYSDK_OFFSET(0x1E0E54E0)
#define SYSTEM_TEXT_ENCODING_GETSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E0E5530)
#define SYSTEM_TEXT_ENCODING_GETSTRING_OFFSET_3 UNITYSDK_OFFSET(0x1E0E5610)
#define SYSTEM_TEXT_ENCODING_GET_UNICODE_OFFSET UNITYSDK_OFFSET(0x1E0E1E00)
#define SYSTEM_TEXT_ENCODING_GET_BIGENDIANUNICODE_OFFSET UNITYSDK_OFFSET(0x1E0E1EE0)
#define SYSTEM_TEXT_ENCODING_GET_UTF7_OFFSET UNITYSDK_OFFSET(0x1E0E1FC0)
#define SYSTEM_TEXT_ENCODING_GET_UTF8_OFFSET UNITYSDK_OFFSET(0x1E0E21F0)
#define SYSTEM_TEXT_ENCODING_GET_UTF32_OFFSET UNITYSDK_OFFSET(0x1E0E20D0)
#define SYSTEM_TEXT_ENCODING_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E0E58B0)
#define SYSTEM_TEXT_ENCODING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E0E5A40)
#define SYSTEM_TEXT_ENCODING_GETBESTFITUNICODETOBYTESDATA_OFFSET UNITYSDK_OFFSET(0x1E0E5B70)
#define SYSTEM_TEXT_ENCODING_GETBESTFITBYTESTOUNICODEDATA_OFFSET UNITYSDK_OFFSET(0x1E0E5BB0)
#define SYSTEM_TEXT_ENCODING_THROWBYTESOVERFLOW_OFFSET UNITYSDK_OFFSET(0x1E0E5BF0)
#define SYSTEM_TEXT_ENCODING_THROWBYTESOVERFLOW_OFFSET_2 UNITYSDK_OFFSET(0x1E0E5CE0)
#define SYSTEM_TEXT_ENCODING_THROWCHARSOVERFLOW_OFFSET UNITYSDK_OFFSET(0x1E0E5DA0)
#define SYSTEM_TEXT_ENCODING_THROWCHARSOVERFLOW_OFFSET_2 UNITYSDK_OFFSET(0x1E0E5E90)

namespace System::Text {
namespace offsets {
struct Encoding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 489u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dataItem = 0x10u;
    static constexpr ::std::size_t kField_decoderFallback = 0x18u;
    static constexpr ::std::size_t kField_encoderFallback = 0x20u;
    static constexpr ::std::size_t kField_m_isReadOnly = 0x28u;
    static constexpr ::std::size_t kField_m_deserializedFromEverett = 0x29u;
    static constexpr ::std::size_t kField_m_codePage = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_s_InternalSyncObject = 0x278D0u;
    static constexpr ::std::uint32_t kStatic_unicodeEncoding = 0x278D8u;
    static constexpr ::std::uint32_t kStatic_defaultEncoding = 0x278E0u;
    static constexpr ::std::uint32_t kStatic_utf7Encoding = 0x278E8u;
    static constexpr ::std::uint32_t kStatic_utf32Encoding = 0x278F0u;
    static constexpr ::std::uint32_t kStatic_asciiEncoding = 0x278F8u;
    static constexpr ::std::uint32_t kStatic_utf8Encoding = 0x27900u;
    static constexpr ::std::uint32_t kStatic_latin1Encoding = 0x27908u;
    static constexpr ::std::uint32_t kStatic_encodings = 0x27910u;
    static constexpr ::std::uint32_t kStatic_bigEndianUnicode = 0x27918u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0DFE80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0DFF10u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E0DFFD0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultFallbacks = 0x1E0E00C0u;
    static constexpr int kSlot_SetDefaultFallbacks = 5;
    static constexpr ::std::uintptr_t kRva_OnDeserializing = 0x1E0E0120u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized = 0x1E0E0130u;
    static constexpr ::std::uintptr_t kRva_OnDeserializing_2 = 0x1E0E01D0u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized_2 = 0x1E0E01E0u;
    static constexpr ::std::uintptr_t kRva_OnSerializing = 0x1E0E0280u;
    static constexpr ::std::uintptr_t kRva_DeserializeEncoding = 0x1E0E0290u;
    static constexpr ::std::uintptr_t kRva_SerializeEncoding = 0x1E0E0610u;
    static constexpr ::std::uintptr_t kRva_Convert = 0x1E0E08C0u;
    static constexpr ::std::uintptr_t kRva_Convert_2 = 0x1E0E0950u;
    static constexpr ::std::uintptr_t kRva_get_InternalSyncObject = 0x1E0E0B40u;
    static constexpr ::std::uintptr_t kRva_RegisterProvider = 0x1E0E0B90u;
    static constexpr ::std::uintptr_t kRva_GetEncoding = 0x1E0E0F60u;
    static constexpr ::std::uintptr_t kRva_GetEncoding_2 = 0x1E0E2D20u;
    static constexpr ::std::uintptr_t kRva_GetEncoding_3 = 0x1E0E3130u;
    static constexpr ::std::uintptr_t kRva_GetEncoding_4 = 0x1E0E3320u;
    static constexpr ::std::uintptr_t kRva_GetEncodings = 0x1E0E3530u;
    static constexpr ::std::uintptr_t kRva_GetPreamble = 0x1E0E3560u;
    static constexpr int kSlot_GetPreamble = 6;
    static constexpr ::std::uintptr_t kRva_GetDataItem = 0x1E0E35A0u;
    static constexpr ::std::uintptr_t kRva_get_BodyName = 0x1E0E3670u;
    static constexpr int kSlot_get_BodyName = 7;
    static constexpr ::std::uintptr_t kRva_get_EncodingName = 0x1E0E3730u;
    static constexpr int kSlot_get_EncodingName = 8;
    static constexpr ::std::uintptr_t kRva_get_HeaderName = 0x1E0E3740u;
    static constexpr int kSlot_get_HeaderName = 9;
    static constexpr ::std::uintptr_t kRva_get_WebName = 0x1E0E3800u;
    static constexpr int kSlot_get_WebName = 10;
    static constexpr ::std::uintptr_t kRva_get_WindowsCodePage = 0x1E0E38C0u;
    static constexpr int kSlot_get_WindowsCodePage = 11;
    static constexpr ::std::uintptr_t kRva_get_IsBrowserDisplay = 0x1E0E3960u;
    static constexpr int kSlot_get_IsBrowserDisplay = 12;
    static constexpr ::std::uintptr_t kRva_get_IsBrowserSave = 0x1E0E39A0u;
    static constexpr int kSlot_get_IsBrowserSave = 13;
    static constexpr ::std::uintptr_t kRva_get_IsMailNewsDisplay = 0x1E0E39E0u;
    static constexpr int kSlot_get_IsMailNewsDisplay = 14;
    static constexpr ::std::uintptr_t kRva_get_IsMailNewsSave = 0x1E0E3A20u;
    static constexpr int kSlot_get_IsMailNewsSave = 15;
    static constexpr ::std::uintptr_t kRva_get_IsSingleByte = 0x1E0E3A60u;
    static constexpr int kSlot_get_IsSingleByte = 16;
    static constexpr ::std::uintptr_t kRva_get_EncoderFallback = 0x1E0E3A70u;
    static constexpr ::std::uintptr_t kRva_set_EncoderFallback = 0x1E0E2FF0u;
    static constexpr ::std::uintptr_t kRva_get_DecoderFallback = 0x1E0E3A80u;
    static constexpr ::std::uintptr_t kRva_set_DecoderFallback = 0x1E0E3090u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E0E3A90u;
    static constexpr int kSlot_Clone = 17;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x1E0E3B70u;
    static constexpr ::std::uintptr_t kRva_get_ASCII = 0x1E0E22C0u;
    static constexpr ::std::uintptr_t kRva_get_Latin1 = 0x1E0E2320u;
    static constexpr ::std::uintptr_t kRva_GetByteCount = 0x1E0E3C10u;
    static constexpr int kSlot_GetByteCount = 18;
    static constexpr ::std::uintptr_t kRva_GetByteCount_2 = 0x1E0E3D10u;
    static constexpr int kSlot_GetByteCount_2 = 19;
    static constexpr ::std::uintptr_t kRva_GetByteCount_4 = 0x1E0E3E60u;
    static constexpr int kSlot_GetByteCount_4 = 21;
    static constexpr ::std::uintptr_t kRva_GetByteCount_5 = 0x1E0E4000u;
    static constexpr int kSlot_GetByteCount_5 = 22;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1E0E4090u;
    static constexpr int kSlot_GetBytes = 23;
    static constexpr ::std::uintptr_t kRva_GetBytes_2 = 0x1E0E4190u;
    static constexpr int kSlot_GetBytes_2 = 24;
    static constexpr ::std::uintptr_t kRva_GetBytes_4 = 0x1E0E42D0u;
    static constexpr int kSlot_GetBytes_4 = 26;
    static constexpr ::std::uintptr_t kRva_GetBytes_5 = 0x1E0E4440u;
    static constexpr int kSlot_GetBytes_5 = 27;
    static constexpr ::std::uintptr_t kRva_GetBytes_6 = 0x1E0E45B0u;
    static constexpr int kSlot_GetBytes_6 = 28;
    static constexpr ::std::uintptr_t kRva_GetBytes_7 = 0x1E0E4660u;
    static constexpr int kSlot_GetBytes_7 = 29;
    static constexpr ::std::uintptr_t kRva_GetCharCount = 0x1E0E48A0u;
    static constexpr int kSlot_GetCharCount = 30;
    static constexpr ::std::uintptr_t kRva_GetCharCount_3 = 0x1E0E49A0u;
    static constexpr int kSlot_GetCharCount_3 = 32;
    static constexpr ::std::uintptr_t kRva_GetCharCount_4 = 0x1E0E4B40u;
    static constexpr int kSlot_GetCharCount_4 = 33;
    static constexpr ::std::uintptr_t kRva_GetChars = 0x1E0E4BD0u;
    static constexpr int kSlot_GetChars = 34;
    static constexpr ::std::uintptr_t kRva_GetChars_2 = 0x1E0E4CD0u;
    static constexpr int kSlot_GetChars_2 = 35;
    static constexpr ::std::uintptr_t kRva_GetChars_4 = 0x1E0E4E10u;
    static constexpr int kSlot_GetChars_4 = 37;
    static constexpr ::std::uintptr_t kRva_GetChars_5 = 0x1E0E5060u;
    static constexpr int kSlot_GetChars_5 = 38;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1E0E5110u;
    static constexpr ::std::uintptr_t kRva_get_CodePage = 0x1E0E51B0u;
    static constexpr int kSlot_get_CodePage = 39;
    static constexpr ::std::uintptr_t kRva_IsAlwaysNormalized = 0x1E0E51C0u;
    static constexpr ::std::uintptr_t kRva_IsAlwaysNormalized_2 = 0x1E0E5250u;
    static constexpr int kSlot_IsAlwaysNormalized_2 = 40;
    static constexpr ::std::uintptr_t kRva_GetDecoder = 0x1E0E5260u;
    static constexpr int kSlot_GetDecoder = 41;
    static constexpr ::std::uintptr_t kRva_CreateDefaultEncoding = 0x1E0E52B0u;
    static constexpr ::std::uintptr_t kRva_setReadOnly = 0x1E0E54D0u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x1E0E1D80u;
    static constexpr ::std::uintptr_t kRva_GetEncoder = 0x1E0E54E0u;
    static constexpr int kSlot_GetEncoder = 42;
    static constexpr ::std::uintptr_t kRva_GetString_2 = 0x1E0E5530u;
    static constexpr int kSlot_GetString_2 = 45;
    static constexpr ::std::uintptr_t kRva_GetString_3 = 0x1E0E5610u;
    static constexpr int kSlot_GetString_3 = 46;
    static constexpr ::std::uintptr_t kRva_get_Unicode = 0x1E0E1E00u;
    static constexpr ::std::uintptr_t kRva_get_BigEndianUnicode = 0x1E0E1EE0u;
    static constexpr ::std::uintptr_t kRva_get_UTF7 = 0x1E0E1FC0u;
    static constexpr ::std::uintptr_t kRva_get_UTF8 = 0x1E0E21F0u;
    static constexpr ::std::uintptr_t kRva_get_UTF32 = 0x1E0E20D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E0E58B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E0E5A40u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetBestFitUnicodeToBytesData = 0x1E0E5B70u;
    static constexpr int kSlot_GetBestFitUnicodeToBytesData = 47;
    static constexpr ::std::uintptr_t kRva_GetBestFitBytesToUnicodeData = 0x1E0E5BB0u;
    static constexpr int kSlot_GetBestFitBytesToUnicodeData = 48;
    static constexpr ::std::uintptr_t kRva_ThrowBytesOverflow = 0x1E0E5BF0u;
    static constexpr ::std::uintptr_t kRva_ThrowBytesOverflow_2 = 0x1E0E5CE0u;
    static constexpr ::std::uintptr_t kRva_ThrowCharsOverflow = 0x1E0E5DA0u;
    static constexpr ::std::uintptr_t kRva_ThrowCharsOverflow_2 = 0x1E0E5E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Encoding_TypeDefinitionIndex = 489u;
#pragma pack(push, 1)
class Encoding : public ::Il2CppObject {
public:
    using DefaultEncoder = ::System::Text::Encoding__DefaultEncoder;
    using DefaultDecoder = ::System::Text::Encoding__DefaultDecoder;
    using EncodingCharBuffer = ::System::Text::Encoding__EncodingCharBuffer;
    using EncodingByteBuffer = ::System::Text::Encoding__EncodingByteBuffer;
    ::System::Globalization::CodePageDataItem* dataItem; // 0x10
    ::System::Text::DecoderFallback* decoderFallback; // 0x18
    ::System::Text::EncoderFallback* encoderFallback; // 0x20
    ::System::Boolean m_isReadOnly; // 0x28
    ::System::Boolean m_deserializedFromEverett; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Int32 m_codePage; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_InternalSyncObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Encoding_TypeDefinitionIndex, 0x278D0u));
    }
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_unicodeEncoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(Encoding_TypeDefinitionIndex, 0x278D8u));
    }
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_defaultEncoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(Encoding_TypeDefinitionIndex, 0x278E0u));
    }
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_utf7Encoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(Encoding_TypeDefinitionIndex, 0x278E8u));
    }
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_utf32Encoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(Encoding_TypeDefinitionIndex, 0x278F0u));
    }
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_asciiEncoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(Encoding_TypeDefinitionIndex, 0x278F8u));
    }
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_utf8Encoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(Encoding_TypeDefinitionIndex, 0x27900u));
    }
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_latin1Encoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(Encoding_TypeDefinitionIndex, 0x27908u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_encodings() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(Encoding_TypeDefinitionIndex, 0x27910u));
    }
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_bigEndianUnicode() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(Encoding_TypeDefinitionIndex, 0x27918u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0DFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0DFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E0DFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Text::EncoderFallback* a2, ::System::Text::DecoderFallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetDefaultFallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDefaultFallbacks { static constexpr ::std::uintptr_t rva = 0x1E0E00C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetDefaultFallbacks"; using Fn = Fn_SetDefaultFallbacks; };
    ::System::Void SetDefaultFallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_SETDEFAULTFALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_SETDEFAULTFALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDefaultFallbacks() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDeserializing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeserializing { static constexpr ::std::uintptr_t rva = 0x1E0E0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializing"; using Fn = Fn_OnDeserializing; };
    ::System::Void OnDeserializing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ONDESERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ONDESERIALIZING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeserialized = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E0E0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized; };
    ::System::Void OnDeserialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ONDESERIALIZED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeserializing_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserializing_2 { static constexpr ::std::uintptr_t rva = 0x1E0E01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializing"; using Fn = Fn_OnDeserializing_2; };
    ::System::Void OnDeserializing_2(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ONDESERIALIZING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ONDESERIALIZING_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeserialized_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserialized_2 { static constexpr ::std::uintptr_t rva = 0x1E0E01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized_2; };
    ::System::Void OnDeserialized_2(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ONDESERIALIZED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ONDESERIALIZED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSerializing = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnSerializing { static constexpr ::std::uintptr_t rva = 0x1E0E0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSerializing"; using Fn = Fn_OnSerializing; };
    ::System::Void OnSerializing(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ONSERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ONSERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeserializeEncoding = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_DeserializeEncoding { static constexpr ::std::uintptr_t rva = 0x1E0E0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeEncoding"; using Fn = Fn_DeserializeEncoding; };
    ::System::Void DeserializeEncoding(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_DESERIALIZEENCODING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_DESERIALIZEENCODING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SerializeEncoding = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_SerializeEncoding { static constexpr ::std::uintptr_t rva = 0x1E0E0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeEncoding"; using Fn = Fn_SerializeEncoding; };
    ::System::Void SerializeEncoding(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_SERIALIZEENCODING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_SERIALIZEENCODING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Convert = ::Il2CppArray<::System::Byte>* (*)(::System::Text::Encoding*, ::System::Text::Encoding*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x1E0E08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    static ::Il2CppArray<::System::Byte>* Convert(::System::Text::Encoding* a1, ::System::Text::Encoding* a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_CONVERT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Text::Encoding*, ::System::Text::Encoding*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_CONVERT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Convert_2 = ::Il2CppArray<::System::Byte>* (*)(::System::Text::Encoding*, ::System::Text::Encoding*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Convert_2 { static constexpr ::std::uintptr_t rva = 0x1E0E0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert_2; };
    static ::Il2CppArray<::System::Byte>* Convert_2(::System::Text::Encoding* a1, ::System::Text::Encoding* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_CONVERT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Text::Encoding*, ::System::Text::Encoding*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_CONVERT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_InternalSyncObject = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_InternalSyncObject { static constexpr ::std::uintptr_t rva = 0x1E0E0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalSyncObject"; using Fn = Fn_get_InternalSyncObject; };
    static ::Il2CppObject* get_InternalSyncObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_INTERNALSYNCOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_INTERNALSYNCOBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterProvider = ::System::Void (*)(::System::Text::EncodingProvider*, const ::MethodInfo*);
    struct Hook_RegisterProvider { static constexpr ::std::uintptr_t rva = 0x1E0E0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterProvider"; using Fn = Fn_RegisterProvider; };
    static ::System::Void RegisterProvider(::System::Text::EncodingProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_REGISTERPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::EncodingProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_REGISTERPROVIDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEncoding = ::System::Text::Encoding* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetEncoding { static constexpr ::std::uintptr_t rva = 0x1E0E0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncoding"; using Fn = Fn_GetEncoding; };
    static ::System::Text::Encoding* GetEncoding(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETENCODING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEncoding_2 = ::System::Text::Encoding* (*)(::System::Int32, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*);
    struct Hook_GetEncoding_2 { static constexpr ::std::uintptr_t rva = 0x1E0E2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncoding"; using Fn = Fn_GetEncoding_2; };
    static ::System::Text::Encoding* GetEncoding_2(::System::Int32 a1, ::System::Text::EncoderFallback* a2, ::System::Text::DecoderFallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETENCODING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(::System::Int32, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETENCODING_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEncoding_3 = ::System::Text::Encoding* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetEncoding_3 { static constexpr ::std::uintptr_t rva = 0x1E0E3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncoding"; using Fn = Fn_GetEncoding_3; };
    static ::System::Text::Encoding* GetEncoding_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETENCODING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETENCODING_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEncoding_4 = ::System::Text::Encoding* (*)(::System::String*, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*);
    struct Hook_GetEncoding_4 { static constexpr ::std::uintptr_t rva = 0x1E0E3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncoding"; using Fn = Fn_GetEncoding_4; };
    static ::System::Text::Encoding* GetEncoding_4(::System::String* a1, ::System::Text::EncoderFallback* a2, ::System::Text::DecoderFallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETENCODING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(::System::String*, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETENCODING_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEncodings = ::Il2CppArray<::System::Text::EncodingInfo*>* (*)(const ::MethodInfo*);
    struct Hook_GetEncodings { static constexpr ::std::uintptr_t rva = 0x1E0E3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncodings"; using Fn = Fn_GetEncodings; };
    static ::Il2CppArray<::System::Text::EncodingInfo*>* GetEncodings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETENCODINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Text::EncodingInfo*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETENCODINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPreamble = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreamble { static constexpr ::std::uintptr_t rva = 0x1E0E3560u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetPreamble"; using Fn = Fn_GetPreamble; };
    ::Il2CppArray<::System::Byte>* GetPreamble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETPREAMBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETPREAMBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetPreamble() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetDataItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetDataItem { static constexpr ::std::uintptr_t rva = 0x1E0E35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDataItem"; using Fn = Fn_GetDataItem; };
    ::System::Void GetDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETDATAITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETDATAITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BodyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BodyName { static constexpr ::std::uintptr_t rva = 0x1E0E3670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BodyName"; using Fn = Fn_get_BodyName; };
    ::System::String* get_BodyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_BODYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_BODYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BodyName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_EncodingName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncodingName { static constexpr ::std::uintptr_t rva = 0x1E0E3730u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_EncodingName"; using Fn = Fn_get_EncodingName; };
    ::System::String* get_EncodingName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_ENCODINGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_ENCODINGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_EncodingName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_HeaderName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeaderName { static constexpr ::std::uintptr_t rva = 0x1E0E3740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_HeaderName"; using Fn = Fn_get_HeaderName; };
    ::System::String* get_HeaderName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_HEADERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_HEADERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeaderName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_WebName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebName { static constexpr ::std::uintptr_t rva = 0x1E0E3800u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_WebName"; using Fn = Fn_get_WebName; };
    ::System::String* get_WebName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_WEBNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_WEBNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_WebName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_WindowsCodePage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WindowsCodePage { static constexpr ::std::uintptr_t rva = 0x1E0E38C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_WindowsCodePage"; using Fn = Fn_get_WindowsCodePage; };
    ::System::Int32 get_WindowsCodePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_WINDOWSCODEPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_WINDOWSCODEPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_WindowsCodePage() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsBrowserDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBrowserDisplay { static constexpr ::std::uintptr_t rva = 0x1E0E3960u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsBrowserDisplay"; using Fn = Fn_get_IsBrowserDisplay; };
    ::System::Boolean get_IsBrowserDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_ISBROWSERDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_ISBROWSERDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBrowserDisplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsBrowserSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBrowserSave { static constexpr ::std::uintptr_t rva = 0x1E0E39A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsBrowserSave"; using Fn = Fn_get_IsBrowserSave; };
    ::System::Boolean get_IsBrowserSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_ISBROWSERSAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_ISBROWSERSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBrowserSave() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsMailNewsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMailNewsDisplay { static constexpr ::std::uintptr_t rva = 0x1E0E39E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsMailNewsDisplay"; using Fn = Fn_get_IsMailNewsDisplay; };
    ::System::Boolean get_IsMailNewsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_ISMAILNEWSDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_ISMAILNEWSDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsMailNewsDisplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsMailNewsSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMailNewsSave { static constexpr ::std::uintptr_t rva = 0x1E0E3A20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsMailNewsSave"; using Fn = Fn_get_IsMailNewsSave; };
    ::System::Boolean get_IsMailNewsSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_ISMAILNEWSSAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_ISMAILNEWSSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsMailNewsSave() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_IsSingleByte = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSingleByte { static constexpr ::std::uintptr_t rva = 0x1E0E3A60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_IsSingleByte"; using Fn = Fn_get_IsSingleByte; };
    ::System::Boolean get_IsSingleByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_ISSINGLEBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_ISSINGLEBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSingleByte() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_EncoderFallback = ::System::Text::EncoderFallback* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncoderFallback { static constexpr ::std::uintptr_t rva = 0x1E0E3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EncoderFallback"; using Fn = Fn_get_EncoderFallback; };
    ::System::Text::EncoderFallback* get_EncoderFallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_ENCODERFALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::EncoderFallback* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_ENCODERFALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EncoderFallback = ::System::Void (*)(void*, ::System::Text::EncoderFallback*, const ::MethodInfo*);
    struct Hook_set_EncoderFallback { static constexpr ::std::uintptr_t rva = 0x1E0E2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EncoderFallback"; using Fn = Fn_set_EncoderFallback; };
    ::System::Void set_EncoderFallback(::System::Text::EncoderFallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_SET_ENCODERFALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::EncoderFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_SET_ENCODERFALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DecoderFallback = ::System::Text::DecoderFallback* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecoderFallback { static constexpr ::std::uintptr_t rva = 0x1E0E3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecoderFallback"; using Fn = Fn_get_DecoderFallback; };
    ::System::Text::DecoderFallback* get_DecoderFallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_DECODERFALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::DecoderFallback* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_DECODERFALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DecoderFallback = ::System::Void (*)(void*, ::System::Text::DecoderFallback*, const ::MethodInfo*);
    struct Hook_set_DecoderFallback { static constexpr ::std::uintptr_t rva = 0x1E0E3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DecoderFallback"; using Fn = Fn_set_DecoderFallback; };
    ::System::Void set_DecoderFallback(::System::Text::DecoderFallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_SET_DECODERFALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::DecoderFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_SET_DECODERFALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E0E3A90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x1E0E3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ASCII = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_ASCII { static constexpr ::std::uintptr_t rva = 0x1E0E22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ASCII"; using Fn = Fn_get_ASCII; };
    static ::System::Text::Encoding* get_ASCII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_ASCII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_ASCII_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Latin1 = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_Latin1 { static constexpr ::std::uintptr_t rva = 0x1E0E2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Latin1"; using Fn = Fn_get_Latin1; };
    static ::System::Text::Encoding* get_Latin1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_LATIN1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_LATIN1_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetByteCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_GetByteCount { static constexpr ::std::uintptr_t rva = 0x1E0E3C10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount; };
    ::System::Int32 GetByteCount(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETBYTECOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount(::Il2CppArray<::System::Char>* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_GetByteCount_2 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetByteCount_2 { static constexpr ::std::uintptr_t rva = 0x1E0E3D10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_2; };
    ::System::Int32 GetByteCount_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETBYTECOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETBYTECOUNT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_GetByteCount_4 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetByteCount_4 { static constexpr ::std::uintptr_t rva = 0x1E0E3E60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_4; };
    ::System::Int32 GetByteCount_4(::System::Char* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETBYTECOUNT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETBYTECOUNT_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_4(::System::Char* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_GetByteCount_5 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*);
    struct Hook_GetByteCount_5 { static constexpr ::std::uintptr_t rva = 0x1E0E4000u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_5; };
    ::System::Int32 GetByteCount_5(::System::Char* a1, ::System::Int32 a2, ::System::Text::EncoderNLS* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETBYTECOUNT_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETBYTECOUNT_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_5(::System::Char* a1, ::System::Int32 a2, ::System::Text::EncoderNLS* a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1E0E4090u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::Il2CppArray<::System::Byte>* GetBytes(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetBytes(::Il2CppArray<::System::Char>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_GetBytes_2 = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes_2 { static constexpr ::std::uintptr_t rva = 0x1E0E4190u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_2; };
    ::Il2CppArray<::System::Byte>* GetBytes_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetBytes_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3);
    }
    using Fn_GetBytes_4 = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBytes_4 { static constexpr ::std::uintptr_t rva = 0x1E0E42D0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_4; };
    ::Il2CppArray<::System::Byte>* GetBytes_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetBytes_4(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_GetBytes_5 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes_5 { static constexpr ::std::uintptr_t rva = 0x1E0E4440u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_5; };
    ::System::Int32 GetBytes_5(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_5(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4, a5);
    }
    using Fn_GetBytes_6 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*);
    struct Hook_GetBytes_6 { static constexpr ::std::uintptr_t rva = 0x1E0E45B0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_6; };
    ::System::Int32 GetBytes_6(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Text::EncoderNLS* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_6);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_6(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Text::EncoderNLS* a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2, a3, a4, a5);
    }
    using Fn_GetBytes_7 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes_7 { static constexpr ::std::uintptr_t rva = 0x1E0E4660u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_7; };
    ::System::Int32 GetBytes_7(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETBYTES_OFFSET_7);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_7(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4);
    }
    using Fn_GetCharCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GetCharCount { static constexpr ::std::uintptr_t rva = 0x1E0E48A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount; };
    ::System::Int32 GetCharCount(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_GetCharCount_3 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharCount_3 { static constexpr ::std::uintptr_t rva = 0x1E0E49A0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_3; };
    ::System::Int32 GetCharCount_3(::System::Byte* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETCHARCOUNT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETCHARCOUNT_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_3(::System::Byte* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_GetCharCount_4 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*);
    struct Hook_GetCharCount_4 { static constexpr ::std::uintptr_t rva = 0x1E0E4B40u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_4; };
    ::System::Int32 GetCharCount_4(::System::Byte* a1, ::System::Int32 a2, ::System::Text::DecoderNLS* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETCHARCOUNT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETCHARCOUNT_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_4(::System::Byte* a1, ::System::Int32 a2, ::System::Text::DecoderNLS* a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2, a3);
    }
    using Fn_GetChars = ::Il2CppArray<::System::Char>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GetChars { static constexpr ::std::uintptr_t rva = 0x1E0E4BD0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars; };
    ::Il2CppArray<::System::Char>* GetChars(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETCHARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Char>* CallVirtual_GetChars(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Char>*>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_GetChars_2 = ::Il2CppArray<::System::Char>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars_2 { static constexpr ::std::uintptr_t rva = 0x1E0E4CD0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars_2; };
    ::Il2CppArray<::System::Char>* GetChars_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETCHARS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETCHARS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppArray<::System::Char>* CallVirtual_GetChars_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Char>*>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2, a3);
    }
    using Fn_GetChars_4 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars_4 { static constexpr ::std::uintptr_t rva = 0x1E0E4E10u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars_4; };
    ::System::Int32 GetChars_4(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETCHARS_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETCHARS_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars_4(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2, a3, a4);
    }
    using Fn_GetChars_5 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*);
    struct Hook_GetChars_5 { static constexpr ::std::uintptr_t rva = 0x1E0E5060u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars_5; };
    ::System::Int32 GetChars_5(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Text::DecoderNLS* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETCHARS_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETCHARS_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars_5(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Text::DecoderNLS* a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3, a4, a5);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1E0E5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::System::Byte* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CodePage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CodePage { static constexpr ::std::uintptr_t rva = 0x1E0E51B0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_CodePage"; using Fn = Fn_get_CodePage; };
    ::System::Int32 get_CodePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_CODEPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_CODEPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CodePage() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_IsAlwaysNormalized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAlwaysNormalized { static constexpr ::std::uintptr_t rva = 0x1E0E51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAlwaysNormalized"; using Fn = Fn_IsAlwaysNormalized; };
    ::System::Boolean IsAlwaysNormalized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ISALWAYSNORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ISALWAYSNORMALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAlwaysNormalized_2 = ::System::Boolean (*)(void*, ::System::Text::NormalizationForm, const ::MethodInfo*);
    struct Hook_IsAlwaysNormalized_2 { static constexpr ::std::uintptr_t rva = 0x1E0E5250u; static constexpr int slot = 40; static constexpr ::std::string_view name = "IsAlwaysNormalized"; using Fn = Fn_IsAlwaysNormalized_2; };
    ::System::Boolean IsAlwaysNormalized_2(::System::Text::NormalizationForm a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ISALWAYSNORMALIZED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::NormalizationForm, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ISALWAYSNORMALIZED_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAlwaysNormalized_2(::System::Text::NormalizationForm a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_GetDecoder = ::System::Text::Decoder* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecoder { static constexpr ::std::uintptr_t rva = 0x1E0E5260u; static constexpr int slot = 41; static constexpr ::std::string_view name = "GetDecoder"; using Fn = Fn_GetDecoder; };
    ::System::Text::Decoder* GetDecoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETDECODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Decoder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETDECODER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Decoder* CallVirtual_GetDecoder() {
        return ::unitysdk::invoke_virtual<::System::Text::Decoder*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_CreateDefaultEncoding = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_CreateDefaultEncoding { static constexpr ::std::uintptr_t rva = 0x1E0E52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultEncoding"; using Fn = Fn_CreateDefaultEncoding; };
    static ::System::Text::Encoding* CreateDefaultEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_CREATEDEFAULTENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_CREATEDEFAULTENCODING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_setReadOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_setReadOnly { static constexpr ::std::uintptr_t rva = 0x1E0E54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setReadOnly"; using Fn = Fn_setReadOnly; };
    ::System::Void setReadOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_SETREADONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_SETREADONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Default = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x1E0E1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::System::Text::Encoding* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEncoder = ::System::Text::Encoder* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEncoder { static constexpr ::std::uintptr_t rva = 0x1E0E54E0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetEncoder"; using Fn = Fn_GetEncoder; };
    ::System::Text::Encoder* GetEncoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETENCODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETENCODER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Encoder* CallVirtual_GetEncoder() {
        return ::unitysdk::invoke_virtual<::System::Text::Encoder*>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_GetString_2 = ::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GetString_2 { static constexpr ::std::uintptr_t rva = 0x1E0E5530u; static constexpr int slot = 45; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString_2; };
    ::System::String* GetString_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetString_2(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_GetString_3 = ::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetString_3 { static constexpr ::std::uintptr_t rva = 0x1E0E5610u; static constexpr int slot = 46; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString_3; };
    ::System::String* GetString_3(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETSTRING_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_GetString_3(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 46, a1, a2, a3);
    }
    using Fn_get_Unicode = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_Unicode { static constexpr ::std::uintptr_t rva = 0x1E0E1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unicode"; using Fn = Fn_get_Unicode; };
    static ::System::Text::Encoding* get_Unicode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_UNICODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_UNICODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BigEndianUnicode = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_BigEndianUnicode { static constexpr ::std::uintptr_t rva = 0x1E0E1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BigEndianUnicode"; using Fn = Fn_get_BigEndianUnicode; };
    static ::System::Text::Encoding* get_BigEndianUnicode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_BIGENDIANUNICODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_BIGENDIANUNICODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UTF7 = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_UTF7 { static constexpr ::std::uintptr_t rva = 0x1E0E1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UTF7"; using Fn = Fn_get_UTF7; };
    static ::System::Text::Encoding* get_UTF7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_UTF7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_UTF7_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UTF8 = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_UTF8 { static constexpr ::std::uintptr_t rva = 0x1E0E21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UTF8"; using Fn = Fn_get_UTF8; };
    static ::System::Text::Encoding* get_UTF8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_UTF8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_UTF8_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UTF32 = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_UTF32 { static constexpr ::std::uintptr_t rva = 0x1E0E20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UTF32"; using Fn = Fn_get_UTF32; };
    static ::System::Text::Encoding* get_UTF32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GET_UTF32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GET_UTF32_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E0E58B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E0E5A40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetBestFitUnicodeToBytesData = ::Il2CppArray<::System::Char>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBestFitUnicodeToBytesData { static constexpr ::std::uintptr_t rva = 0x1E0E5B70u; static constexpr int slot = 47; static constexpr ::std::string_view name = "GetBestFitUnicodeToBytesData"; using Fn = Fn_GetBestFitUnicodeToBytesData; };
    ::Il2CppArray<::System::Char>* GetBestFitUnicodeToBytesData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETBESTFITUNICODETOBYTESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETBESTFITUNICODETOBYTESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Char>* CallVirtual_GetBestFitUnicodeToBytesData() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Char>*>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_GetBestFitBytesToUnicodeData = ::Il2CppArray<::System::Char>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBestFitBytesToUnicodeData { static constexpr ::std::uintptr_t rva = 0x1E0E5BB0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "GetBestFitBytesToUnicodeData"; using Fn = Fn_GetBestFitBytesToUnicodeData; };
    ::Il2CppArray<::System::Char>* GetBestFitBytesToUnicodeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_GETBESTFITBYTESTOUNICODEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_GETBESTFITBYTESTOUNICODEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Char>* CallVirtual_GetBestFitBytesToUnicodeData() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Char>*>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_ThrowBytesOverflow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowBytesOverflow { static constexpr ::std::uintptr_t rva = 0x1E0E5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowBytesOverflow"; using Fn = Fn_ThrowBytesOverflow; };
    ::System::Void ThrowBytesOverflow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_THROWBYTESOVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_THROWBYTESOVERFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowBytesOverflow_2 = ::System::Void (*)(void*, ::System::Text::EncoderNLS*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ThrowBytesOverflow_2 { static constexpr ::std::uintptr_t rva = 0x1E0E5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowBytesOverflow"; using Fn = Fn_ThrowBytesOverflow_2; };
    ::System::Void ThrowBytesOverflow_2(::System::Text::EncoderNLS* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_THROWBYTESOVERFLOW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::EncoderNLS*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_THROWBYTESOVERFLOW_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ThrowCharsOverflow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowCharsOverflow { static constexpr ::std::uintptr_t rva = 0x1E0E5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowCharsOverflow"; using Fn = Fn_ThrowCharsOverflow; };
    ::System::Void ThrowCharsOverflow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_THROWCHARSOVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_THROWCHARSOVERFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowCharsOverflow_2 = ::System::Void (*)(void*, ::System::Text::DecoderNLS*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ThrowCharsOverflow_2 { static constexpr ::std::uintptr_t rva = 0x1E0E5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowCharsOverflow"; using Fn = Fn_ThrowCharsOverflow_2; };
    ::System::Void ThrowCharsOverflow_2(::System::Text::DecoderNLS* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_THROWCHARSOVERFLOW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::DecoderNLS*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_THROWCHARSOVERFLOW_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Encoding) == 0x30, "Encoding size mismatch");
static_assert(offsetof(Encoding, dataItem) == 0x10, "Encoding.dataItem offset mismatch");
static_assert(offsetof(Encoding, decoderFallback) == 0x18, "Encoding.decoderFallback offset mismatch");
static_assert(offsetof(Encoding, encoderFallback) == 0x20, "Encoding.encoderFallback offset mismatch");
static_assert(offsetof(Encoding, m_isReadOnly) == 0x28, "Encoding.m_isReadOnly offset mismatch");
static_assert(offsetof(Encoding, m_deserializedFromEverett) == 0x29, "Encoding.m_deserializedFromEverett offset mismatch");
static_assert(offsetof(Encoding, m_codePage) == 0x2C, "Encoding.m_codePage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
