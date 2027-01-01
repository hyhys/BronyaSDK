#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/ne/NewLineHandling.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlCharType.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlOutputMethod.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlRawWriter.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlStandalone.h"

#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x21153480)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211538F0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET UNITYSDK_OFFSET(0x21153BA0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET_2 UNITYSDK_OFFSET(0x21153E10)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEDOCTYPE_OFFSET UNITYSDK_OFFSET(0x21153EE0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x21154170)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_STARTELEMENTCONTENT_OFFSET UNITYSDK_OFFSET(0x21154220)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x21154260)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEFULLENDELEMENT_OFFSET UNITYSDK_OFFSET(0x211543D0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESTARTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x211544D0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEENDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x211545D0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITENAMESPACEDECLARATION_OFFSET UNITYSDK_OFFSET(0x21154610)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_GET_SUPPORTSNAMESPACEDECLARATIONINCHUNKS_OFFSET UNITYSDK_OFFSET(0x21154820)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESTARTNAMESPACEDECLARATION_OFFSET UNITYSDK_OFFSET(0x211546D0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEENDNAMESPACEDECLARATION_OFFSET UNITYSDK_OFFSET(0x211547E0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECDATA_OFFSET UNITYSDK_OFFSET(0x21154830)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECOMMENT_OFFSET UNITYSDK_OFFSET(0x21154E90)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x21155490)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEENTITYREF_OFFSET UNITYSDK_OFFSET(0x211555C0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECHARENTITY_OFFSET UNITYSDK_OFFSET(0x211556C0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x21155930)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x211560C0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESURROGATECHARENTITY_OFFSET UNITYSDK_OFFSET(0x21156100)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x21156290)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITERAW_OFFSET UNITYSDK_OFFSET(0x211562E0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITERAW_OFFSET_2 UNITYSDK_OFFSET(0x211566B0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x211566F0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x211569A0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_FLUSHBUFFER_OFFSET UNITYSDK_OFFSET(0x21156AA0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_FLUSHENCODER_OFFSET UNITYSDK_OFFSET(0x21156990)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEATTRIBUTETEXTBLOCK_OFFSET UNITYSDK_OFFSET(0x21155970)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEELEMENTTEXTBLOCK_OFFSET UNITYSDK_OFFSET(0x21155CD0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_RAWTEXT_OFFSET UNITYSDK_OFFSET(0x21153DE0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_RAWTEXT_OFFSET_2 UNITYSDK_OFFSET(0x21157160)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITERAWWITHCHARCHECKING_OFFSET UNITYSDK_OFFSET(0x21156330)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECOMMENTORPI_OFFSET UNITYSDK_OFFSET(0x21154FD0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECDATASECTION_OFFSET UNITYSDK_OFFSET(0x21154A60)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_ISSURROGATEBYTE_OFFSET UNITYSDK_OFFSET(0x21156D40)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_ENCODESURROGATE_OFFSET UNITYSDK_OFFSET(0x21156DD0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_INVALIDXMLCHAR_OFFSET UNITYSDK_OFFSET(0x21156F20)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_ENCODECHAR_OFFSET UNITYSDK_OFFSET(0x21157440)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_ENCODEMULTIBYTEUTF8_OFFSET UNITYSDK_OFFSET(0x211570C0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CHARTOUTF8_OFFSET UNITYSDK_OFFSET(0x211574F0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITENEWLINE_OFFSET UNITYSDK_OFFSET(0x21157100)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_LTENTITY_OFFSET UNITYSDK_OFFSET(0x21156D60)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_GTENTITY_OFFSET UNITYSDK_OFFSET(0x21156D70)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_AMPENTITY_OFFSET UNITYSDK_OFFSET(0x21156D50)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_QUOTEENTITY_OFFSET UNITYSDK_OFFSET(0x21156D80)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_TABENTITY_OFFSET UNITYSDK_OFFSET(0x21156DA0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_LINEFEEDENTITY_OFFSET UNITYSDK_OFFSET(0x21156DC0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CARRIAGERETURNENTITY_OFFSET UNITYSDK_OFFSET(0x21156DB0)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CHARENTITY_OFFSET UNITYSDK_OFFSET(0x21157360)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_RAWSTARTCDATA_OFFSET UNITYSDK_OFFSET(0x21157340)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_RAWENDCDATA_OFFSET UNITYSDK_OFFSET(0x21157330)
#define SYSTEM_XML_XMLUTF8RAWTEXTWRITER_VALIDATECONTENTCHARS_OFFSET UNITYSDK_OFFSET(0x21153590)

namespace System::Xml {
namespace offsets {
struct XmlUtf8RawTextWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1869u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_encoding = 0x20u;
    static constexpr ::std::size_t kField_xmlCharType = 0x28u;
    static constexpr ::std::size_t kField_newLineChars = 0x30u;
    static constexpr ::std::size_t kField_bufBytes = 0x38u;
    static constexpr ::std::size_t kField_stream = 0x40u;
    static constexpr ::std::size_t kField_outputMethod = 0x48u;
    static constexpr ::std::size_t kField_bufLen = 0x4Cu;
    static constexpr ::std::size_t kField_textPos = 0x50u;
    static constexpr ::std::size_t kField_contentPos = 0x54u;
    static constexpr ::std::size_t kField_newLineHandling = 0x58u;
    static constexpr ::std::size_t kField_attrEndPos = 0x5Cu;
    static constexpr ::std::size_t kField_autoXmlDeclaration = 0x60u;
    static constexpr ::std::size_t kField_inAttributeValue = 0x61u;
    static constexpr ::std::size_t kField_writeToNull = 0x62u;
    static constexpr ::std::size_t kField_mergeCDataSections = 0x63u;
    static constexpr ::std::size_t kField_cdataPos = 0x64u;
    static constexpr ::std::size_t kField_checkCharacters = 0x68u;
    static constexpr ::std::size_t kField_omitXmlDeclaration = 0x69u;
    static constexpr ::std::size_t kField_useAsync = 0x6Au;
    static constexpr ::std::size_t kField_bufPos = 0x6Cu;
    static constexpr ::std::size_t kField_standalone = 0x70u;
    static constexpr ::std::size_t kField_closeOutput = 0x74u;
    static constexpr ::std::size_t kField_hadDoubleBracket = 0x75u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21153480u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211538F0u;
    static constexpr ::std::uintptr_t kRva_WriteXmlDeclaration = 0x21153BA0u;
    static constexpr int kSlot_WriteXmlDeclaration = 34;
    static constexpr ::std::uintptr_t kRva_WriteXmlDeclaration_2 = 0x21153E10u;
    static constexpr int kSlot_WriteXmlDeclaration_2 = 35;
    static constexpr ::std::uintptr_t kRva_WriteDocType = 0x21153EE0u;
    static constexpr int kSlot_WriteDocType = 8;
    static constexpr ::std::uintptr_t kRva_WriteStartElement = 0x21154170u;
    static constexpr int kSlot_WriteStartElement = 9;
    static constexpr ::std::uintptr_t kRva_StartElementContent = 0x21154220u;
    static constexpr int kSlot_StartElementContent = 36;
    static constexpr ::std::uintptr_t kRva_WriteEndElement = 0x21154260u;
    static constexpr int kSlot_WriteEndElement = 38;
    static constexpr ::std::uintptr_t kRva_WriteFullEndElement = 0x211543D0u;
    static constexpr int kSlot_WriteFullEndElement = 39;
    static constexpr ::std::uintptr_t kRva_WriteStartAttribute = 0x211544D0u;
    static constexpr int kSlot_WriteStartAttribute = 12;
    static constexpr ::std::uintptr_t kRva_WriteEndAttribute = 0x211545D0u;
    static constexpr int kSlot_WriteEndAttribute = 13;
    static constexpr ::std::uintptr_t kRva_WriteNamespaceDeclaration = 0x21154610u;
    static constexpr int kSlot_WriteNamespaceDeclaration = 40;
    static constexpr ::std::uintptr_t kRva_get_SupportsNamespaceDeclarationInChunks = 0x21154820u;
    static constexpr int kSlot_get_SupportsNamespaceDeclarationInChunks = 41;
    static constexpr ::std::uintptr_t kRva_WriteStartNamespaceDeclaration = 0x211546D0u;
    static constexpr int kSlot_WriteStartNamespaceDeclaration = 42;
    static constexpr ::std::uintptr_t kRva_WriteEndNamespaceDeclaration = 0x211547E0u;
    static constexpr int kSlot_WriteEndNamespaceDeclaration = 43;
    static constexpr ::std::uintptr_t kRva_WriteCData = 0x21154830u;
    static constexpr int kSlot_WriteCData = 14;
    static constexpr ::std::uintptr_t kRva_WriteComment = 0x21154E90u;
    static constexpr int kSlot_WriteComment = 15;
    static constexpr ::std::uintptr_t kRva_WriteProcessingInstruction = 0x21155490u;
    static constexpr int kSlot_WriteProcessingInstruction = 16;
    static constexpr ::std::uintptr_t kRva_WriteEntityRef = 0x211555C0u;
    static constexpr int kSlot_WriteEntityRef = 17;
    static constexpr ::std::uintptr_t kRva_WriteCharEntity = 0x211556C0u;
    static constexpr int kSlot_WriteCharEntity = 18;
    static constexpr ::std::uintptr_t kRva_WriteWhitespace = 0x21155930u;
    static constexpr int kSlot_WriteWhitespace = 19;
    static constexpr ::std::uintptr_t kRva_WriteString = 0x211560C0u;
    static constexpr int kSlot_WriteString = 20;
    static constexpr ::std::uintptr_t kRva_WriteSurrogateCharEntity = 0x21156100u;
    static constexpr int kSlot_WriteSurrogateCharEntity = 21;
    static constexpr ::std::uintptr_t kRva_WriteChars = 0x21156290u;
    static constexpr int kSlot_WriteChars = 22;
    static constexpr ::std::uintptr_t kRva_WriteRaw = 0x211562E0u;
    static constexpr int kSlot_WriteRaw = 23;
    static constexpr ::std::uintptr_t kRva_WriteRaw_2 = 0x211566B0u;
    static constexpr int kSlot_WriteRaw_2 = 24;
    static constexpr ::std::uintptr_t kRva_Close = 0x211566F0u;
    static constexpr int kSlot_Close = 28;
    static constexpr ::std::uintptr_t kRva_Flush = 0x211569A0u;
    static constexpr int kSlot_Flush = 29;
    static constexpr ::std::uintptr_t kRva_FlushBuffer = 0x21156AA0u;
    static constexpr int kSlot_FlushBuffer = 46;
    static constexpr ::std::uintptr_t kRva_FlushEncoder = 0x21156990u;
    static constexpr ::std::uintptr_t kRva_WriteAttributeTextBlock = 0x21155970u;
    static constexpr ::std::uintptr_t kRva_WriteElementTextBlock = 0x21155CD0u;
    static constexpr ::std::uintptr_t kRva_RawText = 0x21153DE0u;
    static constexpr ::std::uintptr_t kRva_RawText_2 = 0x21157160u;
    static constexpr ::std::uintptr_t kRva_WriteRawWithCharChecking = 0x21156330u;
    static constexpr ::std::uintptr_t kRva_WriteCommentOrPi = 0x21154FD0u;
    static constexpr ::std::uintptr_t kRva_WriteCDataSection = 0x21154A60u;
    static constexpr ::std::uintptr_t kRva_IsSurrogateByte = 0x21156D40u;
    static constexpr ::std::uintptr_t kRva_EncodeSurrogate = 0x21156DD0u;
    static constexpr ::std::uintptr_t kRva_InvalidXmlChar = 0x21156F20u;
    static constexpr ::std::uintptr_t kRva_EncodeChar = 0x21157440u;
    static constexpr ::std::uintptr_t kRva_EncodeMultibyteUTF8 = 0x211570C0u;
    static constexpr ::std::uintptr_t kRva_CharToUTF8 = 0x211574F0u;
    static constexpr ::std::uintptr_t kRva_WriteNewLine = 0x21157100u;
    static constexpr ::std::uintptr_t kRva_LtEntity = 0x21156D60u;
    static constexpr ::std::uintptr_t kRva_GtEntity = 0x21156D70u;
    static constexpr ::std::uintptr_t kRva_AmpEntity = 0x21156D50u;
    static constexpr ::std::uintptr_t kRva_QuoteEntity = 0x21156D80u;
    static constexpr ::std::uintptr_t kRva_TabEntity = 0x21156DA0u;
    static constexpr ::std::uintptr_t kRva_LineFeedEntity = 0x21156DC0u;
    static constexpr ::std::uintptr_t kRva_CarriageReturnEntity = 0x21156DB0u;
    static constexpr ::std::uintptr_t kRva_CharEntity = 0x21157360u;
    static constexpr ::std::uintptr_t kRva_RawStartCData = 0x21157340u;
    static constexpr ::std::uintptr_t kRva_RawEndCData = 0x21157330u;
    static constexpr ::std::uintptr_t kRva_ValidateContentChars = 0x21153590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlUtf8RawTextWriter_TypeDefinitionIndex = 1869u;
#pragma pack(push, 1)
class XmlUtf8RawTextWriter : public ::System::Xml::XmlRawWriter {
public:
    ::System::Text::Encoding* encoding; // 0x20
    ::System::Xml::XmlCharType xmlCharType; // 0x28
    ::System::String* newLineChars; // 0x30
    ::Il2CppArray<::System::Byte>* bufBytes; // 0x38
    ::System::IO::Stream* stream; // 0x40
    ::System::Xml::XmlOutputMethod outputMethod; // 0x48
    ::System::Int32 bufLen; // 0x4C
    ::System::Int32 textPos; // 0x50
    ::System::Int32 contentPos; // 0x54
    ::System::Xml::NewLineHandling newLineHandling; // 0x58
    ::System::Int32 attrEndPos; // 0x5C
    ::System::Boolean autoXmlDeclaration; // 0x60
    ::System::Boolean inAttributeValue; // 0x61
    ::System::Boolean writeToNull; // 0x62
    ::System::Boolean mergeCDataSections; // 0x63
    ::System::Int32 cdataPos; // 0x64
    ::System::Boolean checkCharacters; // 0x68
    ::System::Boolean omitXmlDeclaration; // 0x69
    ::System::Boolean useAsync; // 0x6A
    ::std::uint8_t _pad_0x6B[0x1];
    ::System::Int32 bufPos; // 0x6C
    ::System::Xml::XmlStandalone standalone; // 0x70
    ::System::Boolean closeOutput; // 0x74
    ::System::Boolean hadDoubleBracket; // 0x75
    ::std::uint8_t _tail_pad_0x76[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21153480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlWriterSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211538F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::Stream* a1, ::System::Xml::XmlWriterSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteXmlDeclaration = ::System::Void (*)(void*, ::System::Xml::XmlStandalone, const ::MethodInfo*);
    struct Hook_WriteXmlDeclaration { static constexpr ::std::uintptr_t rva = 0x21153BA0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "WriteXmlDeclaration"; using Fn = Fn_WriteXmlDeclaration; };
    ::System::Void WriteXmlDeclaration(::System::Xml::XmlStandalone a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlStandalone, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteXmlDeclaration(::System::Xml::XmlStandalone a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_WriteXmlDeclaration_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteXmlDeclaration_2 { static constexpr ::std::uintptr_t rva = 0x21153E10u; static constexpr int slot = 35; static constexpr ::std::string_view name = "WriteXmlDeclaration"; using Fn = Fn_WriteXmlDeclaration_2; };
    ::System::Void WriteXmlDeclaration_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteXmlDeclaration_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_WriteDocType = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteDocType { static constexpr ::std::uintptr_t rva = 0x21153EE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteDocType"; using Fn = Fn_WriteDocType; };
    ::System::Void WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEDOCTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEDOCTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_WriteStartElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartElement { static constexpr ::std::uintptr_t rva = 0x21154170u; static constexpr int slot = 9; static constexpr ::std::string_view name = "WriteStartElement"; using Fn = Fn_WriteStartElement; };
    ::System::Void WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESTARTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESTARTELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_StartElementContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartElementContent { static constexpr ::std::uintptr_t rva = 0x21154220u; static constexpr int slot = 36; static constexpr ::std::string_view name = "StartElementContent"; using Fn = Fn_StartElementContent; };
    ::System::Void StartElementContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_STARTELEMENTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_STARTELEMENTCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartElementContent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_WriteEndElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEndElement { static constexpr ::std::uintptr_t rva = 0x21154260u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteEndElement"; using Fn = Fn_WriteEndElement; };
    ::System::Void WriteEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEENDELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3);
    }
    using Fn_WriteFullEndElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteFullEndElement { static constexpr ::std::uintptr_t rva = 0x211543D0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "WriteFullEndElement"; using Fn = Fn_WriteFullEndElement; };
    ::System::Void WriteFullEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEFULLENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEFULLENDELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteFullEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2, a3);
    }
    using Fn_WriteStartAttribute = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartAttribute { static constexpr ::std::uintptr_t rva = 0x211544D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WriteStartAttribute"; using Fn = Fn_WriteStartAttribute; };
    ::System::Void WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESTARTATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESTARTATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_WriteEndAttribute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndAttribute { static constexpr ::std::uintptr_t rva = 0x211545D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "WriteEndAttribute"; using Fn = Fn_WriteEndAttribute; };
    ::System::Void WriteEndAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEENDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEENDATTRIBUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndAttribute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_WriteNamespaceDeclaration = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteNamespaceDeclaration { static constexpr ::std::uintptr_t rva = 0x21154610u; static constexpr int slot = 40; static constexpr ::std::string_view name = "WriteNamespaceDeclaration"; using Fn = Fn_WriteNamespaceDeclaration; };
    ::System::Void WriteNamespaceDeclaration(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITENAMESPACEDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITENAMESPACEDECLARATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteNamespaceDeclaration(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2);
    }
    using Fn_get_SupportsNamespaceDeclarationInChunks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportsNamespaceDeclarationInChunks { static constexpr ::std::uintptr_t rva = 0x21154820u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_SupportsNamespaceDeclarationInChunks"; using Fn = Fn_get_SupportsNamespaceDeclarationInChunks; };
    ::System::Boolean get_SupportsNamespaceDeclarationInChunks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_GET_SUPPORTSNAMESPACEDECLARATIONINCHUNKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_GET_SUPPORTSNAMESPACEDECLARATIONINCHUNKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportsNamespaceDeclarationInChunks() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_WriteStartNamespaceDeclaration = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartNamespaceDeclaration { static constexpr ::std::uintptr_t rva = 0x211546D0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "WriteStartNamespaceDeclaration"; using Fn = Fn_WriteStartNamespaceDeclaration; };
    ::System::Void WriteStartNamespaceDeclaration(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESTARTNAMESPACEDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESTARTNAMESPACEDECLARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartNamespaceDeclaration(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_WriteEndNamespaceDeclaration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndNamespaceDeclaration { static constexpr ::std::uintptr_t rva = 0x211547E0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "WriteEndNamespaceDeclaration"; using Fn = Fn_WriteEndNamespaceDeclaration; };
    ::System::Void WriteEndNamespaceDeclaration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEENDNAMESPACEDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEENDNAMESPACEDECLARATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndNamespaceDeclaration() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_WriteCData = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteCData { static constexpr ::std::uintptr_t rva = 0x21154830u; static constexpr int slot = 14; static constexpr ::std::string_view name = "WriteCData"; using Fn = Fn_WriteCData; };
    ::System::Void WriteCData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteCData(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_WriteComment = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteComment { static constexpr ::std::uintptr_t rva = 0x21154E90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "WriteComment"; using Fn = Fn_WriteComment; };
    ::System::Void WriteComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_WriteProcessingInstruction = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteProcessingInstruction { static constexpr ::std::uintptr_t rva = 0x21155490u; static constexpr int slot = 16; static constexpr ::std::string_view name = "WriteProcessingInstruction"; using Fn = Fn_WriteProcessingInstruction; };
    ::System::Void WriteProcessingInstruction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteProcessingInstruction(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_WriteEntityRef = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEntityRef { static constexpr ::std::uintptr_t rva = 0x211555C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "WriteEntityRef"; using Fn = Fn_WriteEntityRef; };
    ::System::Void WriteEntityRef(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEENTITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEENTITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEntityRef(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_WriteCharEntity = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteCharEntity { static constexpr ::std::uintptr_t rva = 0x211556C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "WriteCharEntity"; using Fn = Fn_WriteCharEntity; };
    ::System::Void WriteCharEntity(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECHARENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteCharEntity(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_WriteWhitespace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteWhitespace { static constexpr ::std::uintptr_t rva = 0x21155930u; static constexpr int slot = 19; static constexpr ::std::string_view name = "WriteWhitespace"; using Fn = Fn_WriteWhitespace; };
    ::System::Void WriteWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEWHITESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_WriteString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteString { static constexpr ::std::uintptr_t rva = 0x211560C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "WriteString"; using Fn = Fn_WriteString; };
    ::System::Void WriteString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteString(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_WriteSurrogateCharEntity = ::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteSurrogateCharEntity { static constexpr ::std::uintptr_t rva = 0x21156100u; static constexpr int slot = 21; static constexpr ::std::string_view name = "WriteSurrogateCharEntity"; using Fn = Fn_WriteSurrogateCharEntity; };
    ::System::Void WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESURROGATECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITESURROGATECHARENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_WriteChars = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteChars { static constexpr ::std::uintptr_t rva = 0x21156290u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WriteChars"; using Fn = Fn_WriteChars; };
    ::System::Void WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3);
    }
    using Fn_WriteRaw = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteRaw { static constexpr ::std::uintptr_t rva = 0x211562E0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw; };
    ::System::Void WriteRaw(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITERAW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3);
    }
    using Fn_WriteRaw_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRaw_2 { static constexpr ::std::uintptr_t rva = 0x211566B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw_2; };
    ::System::Void WriteRaw_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITERAW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITERAW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x211566F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x211569A0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_FlushBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushBuffer { static constexpr ::std::uintptr_t rva = 0x21156AA0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "FlushBuffer"; using Fn = Fn_FlushBuffer; };
    ::System::Void FlushBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_FLUSHBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_FLUSHBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FlushBuffer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_FlushEncoder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushEncoder { static constexpr ::std::uintptr_t rva = 0x21156990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushEncoder"; using Fn = Fn_FlushEncoder; };
    ::System::Void FlushEncoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_FLUSHENCODER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_FLUSHENCODER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteAttributeTextBlock = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_WriteAttributeTextBlock { static constexpr ::std::uintptr_t rva = 0x21155970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAttributeTextBlock"; using Fn = Fn_WriteAttributeTextBlock; };
    ::System::Void WriteAttributeTextBlock(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEATTRIBUTETEXTBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEATTRIBUTETEXTBLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteElementTextBlock = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_WriteElementTextBlock { static constexpr ::std::uintptr_t rva = 0x21155CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteElementTextBlock"; using Fn = Fn_WriteElementTextBlock; };
    ::System::Void WriteElementTextBlock(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEELEMENTTEXTBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITEELEMENTTEXTBLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RawText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RawText { static constexpr ::std::uintptr_t rva = 0x21153DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RawText"; using Fn = Fn_RawText; };
    ::System::Void RawText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_RAWTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_RAWTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RawText_2 = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_RawText_2 { static constexpr ::std::uintptr_t rva = 0x21157160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RawText"; using Fn = Fn_RawText_2; };
    ::System::Void RawText_2(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_RAWTEXT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_RAWTEXT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteRawWithCharChecking = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_WriteRawWithCharChecking { static constexpr ::std::uintptr_t rva = 0x21156330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRawWithCharChecking"; using Fn = Fn_WriteRawWithCharChecking; };
    ::System::Void WriteRawWithCharChecking(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITERAWWITHCHARCHECKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITERAWWITHCHARCHECKING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteCommentOrPi = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteCommentOrPi { static constexpr ::std::uintptr_t rva = 0x21154FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCommentOrPi"; using Fn = Fn_WriteCommentOrPi; };
    ::System::Void WriteCommentOrPi(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECOMMENTORPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECOMMENTORPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteCDataSection = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteCDataSection { static constexpr ::std::uintptr_t rva = 0x21154A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCDataSection"; using Fn = Fn_WriteCDataSection; };
    ::System::Void WriteCDataSection(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECDATASECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITECDATASECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSurrogateByte = ::System::Boolean (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_IsSurrogateByte { static constexpr ::std::uintptr_t rva = 0x21156D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSurrogateByte"; using Fn = Fn_IsSurrogateByte; };
    static ::System::Boolean IsSurrogateByte(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_ISSURROGATEBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_ISSURROGATEBYTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EncodeSurrogate = ::System::Byte* (*)(::System::Char*, ::System::Char*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_EncodeSurrogate { static constexpr ::std::uintptr_t rva = 0x21156DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeSurrogate"; using Fn = Fn_EncodeSurrogate; };
    static ::System::Byte* EncodeSurrogate(::System::Char* a1, ::System::Char* a2, ::System::Byte* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_ENCODESURROGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Char*, ::System::Char*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_ENCODESURROGATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InvalidXmlChar = ::System::Byte* (*)(void*, ::System::Int32, ::System::Byte*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InvalidXmlChar { static constexpr ::std::uintptr_t rva = 0x21156F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidXmlChar"; using Fn = Fn_InvalidXmlChar; };
    ::System::Byte* InvalidXmlChar(::System::Int32 a1, ::System::Byte* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_INVALIDXMLCHAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(void*, ::System::Int32, ::System::Byte*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_INVALIDXMLCHAR_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EncodeChar = ::System::Void (*)(void*, ::System::Char**, ::System::Char*, ::System::Byte**, const ::MethodInfo*);
    struct Hook_EncodeChar { static constexpr ::std::uintptr_t rva = 0x21157440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeChar"; using Fn = Fn_EncodeChar; };
    ::System::Void EncodeChar(::System::Char** a1, ::System::Char* a2, ::System::Byte** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_ENCODECHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char**, ::System::Char*, ::System::Byte**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_ENCODECHAR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EncodeMultibyteUTF8 = ::System::Byte* (*)(::System::Int32, ::System::Byte*, const ::MethodInfo*);
    struct Hook_EncodeMultibyteUTF8 { static constexpr ::std::uintptr_t rva = 0x211570C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeMultibyteUTF8"; using Fn = Fn_EncodeMultibyteUTF8; };
    static ::System::Byte* EncodeMultibyteUTF8(::System::Int32 a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_ENCODEMULTIBYTEUTF8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Int32, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_ENCODEMULTIBYTEUTF8_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CharToUTF8 = ::System::Void (*)(::System::Char**, ::System::Char*, ::System::Byte**, const ::MethodInfo*);
    struct Hook_CharToUTF8 { static constexpr ::std::uintptr_t rva = 0x211574F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharToUTF8"; using Fn = Fn_CharToUTF8; };
    static ::System::Void CharToUTF8(::System::Char** a1, ::System::Char* a2, ::System::Byte** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CHARTOUTF8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Char**, ::System::Char*, ::System::Byte**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CHARTOUTF8_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteNewLine = ::System::Byte* (*)(void*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_WriteNewLine { static constexpr ::std::uintptr_t rva = 0x21157100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteNewLine"; using Fn = Fn_WriteNewLine; };
    ::System::Byte* WriteNewLine(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITENEWLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(void*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_WRITENEWLINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LtEntity = ::System::Byte* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_LtEntity { static constexpr ::std::uintptr_t rva = 0x21156D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LtEntity"; using Fn = Fn_LtEntity; };
    static ::System::Byte* LtEntity(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_LTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_LTENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GtEntity = ::System::Byte* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_GtEntity { static constexpr ::std::uintptr_t rva = 0x21156D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GtEntity"; using Fn = Fn_GtEntity; };
    static ::System::Byte* GtEntity(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_GTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_GTENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AmpEntity = ::System::Byte* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_AmpEntity { static constexpr ::std::uintptr_t rva = 0x21156D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AmpEntity"; using Fn = Fn_AmpEntity; };
    static ::System::Byte* AmpEntity(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_AMPENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_AMPENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_QuoteEntity = ::System::Byte* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_QuoteEntity { static constexpr ::std::uintptr_t rva = 0x21156D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuoteEntity"; using Fn = Fn_QuoteEntity; };
    static ::System::Byte* QuoteEntity(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_QUOTEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_QUOTEENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TabEntity = ::System::Byte* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_TabEntity { static constexpr ::std::uintptr_t rva = 0x21156DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TabEntity"; using Fn = Fn_TabEntity; };
    static ::System::Byte* TabEntity(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_TABENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_TABENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LineFeedEntity = ::System::Byte* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_LineFeedEntity { static constexpr ::std::uintptr_t rva = 0x21156DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LineFeedEntity"; using Fn = Fn_LineFeedEntity; };
    static ::System::Byte* LineFeedEntity(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_LINEFEEDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_LINEFEEDENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CarriageReturnEntity = ::System::Byte* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_CarriageReturnEntity { static constexpr ::std::uintptr_t rva = 0x21156DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CarriageReturnEntity"; using Fn = Fn_CarriageReturnEntity; };
    static ::System::Byte* CarriageReturnEntity(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CARRIAGERETURNENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CARRIAGERETURNENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CharEntity = ::System::Byte* (*)(::System::Byte*, ::System::Char, const ::MethodInfo*);
    struct Hook_CharEntity { static constexpr ::std::uintptr_t rva = 0x21157360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharEntity"; using Fn = Fn_CharEntity; };
    static ::System::Byte* CharEntity(::System::Byte* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CHARENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Byte*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_CHARENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RawStartCData = ::System::Byte* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_RawStartCData { static constexpr ::std::uintptr_t rva = 0x21157340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RawStartCData"; using Fn = Fn_RawStartCData; };
    static ::System::Byte* RawStartCData(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_RAWSTARTCDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_RAWSTARTCDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RawEndCData = ::System::Byte* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_RawEndCData { static constexpr ::std::uintptr_t rva = 0x21157330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RawEndCData"; using Fn = Fn_RawEndCData; };
    static ::System::Byte* RawEndCData(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_RAWENDCDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_RAWENDCDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ValidateContentChars = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ValidateContentChars { static constexpr ::std::uintptr_t rva = 0x21153590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateContentChars"; using Fn = Fn_ValidateContentChars; };
    ::System::Void ValidateContentChars(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUTF8RAWTEXTWRITER_VALIDATECONTENTCHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUTF8RAWTEXTWRITER_VALIDATECONTENTCHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlUtf8RawTextWriter) == 0x78, "XmlUtf8RawTextWriter size mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, encoding) == 0x20, "XmlUtf8RawTextWriter.encoding offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, xmlCharType) == 0x28, "XmlUtf8RawTextWriter.xmlCharType offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, newLineChars) == 0x30, "XmlUtf8RawTextWriter.newLineChars offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, bufBytes) == 0x38, "XmlUtf8RawTextWriter.bufBytes offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, stream) == 0x40, "XmlUtf8RawTextWriter.stream offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, outputMethod) == 0x48, "XmlUtf8RawTextWriter.outputMethod offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, bufLen) == 0x4C, "XmlUtf8RawTextWriter.bufLen offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, textPos) == 0x50, "XmlUtf8RawTextWriter.textPos offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, contentPos) == 0x54, "XmlUtf8RawTextWriter.contentPos offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, newLineHandling) == 0x58, "XmlUtf8RawTextWriter.newLineHandling offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, attrEndPos) == 0x5C, "XmlUtf8RawTextWriter.attrEndPos offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, autoXmlDeclaration) == 0x60, "XmlUtf8RawTextWriter.autoXmlDeclaration offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, inAttributeValue) == 0x61, "XmlUtf8RawTextWriter.inAttributeValue offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, writeToNull) == 0x62, "XmlUtf8RawTextWriter.writeToNull offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, mergeCDataSections) == 0x63, "XmlUtf8RawTextWriter.mergeCDataSections offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, cdataPos) == 0x64, "XmlUtf8RawTextWriter.cdataPos offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, checkCharacters) == 0x68, "XmlUtf8RawTextWriter.checkCharacters offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, omitXmlDeclaration) == 0x69, "XmlUtf8RawTextWriter.omitXmlDeclaration offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, useAsync) == 0x6A, "XmlUtf8RawTextWriter.useAsync offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, bufPos) == 0x6C, "XmlUtf8RawTextWriter.bufPos offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, standalone) == 0x70, "XmlUtf8RawTextWriter.standalone offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, closeOutput) == 0x74, "XmlUtf8RawTextWriter.closeOutput offset mismatch");
static_assert(offsetof(XmlUtf8RawTextWriter, hadDoubleBracket) == 0x75, "XmlUtf8RawTextWriter.hadDoubleBracket offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
