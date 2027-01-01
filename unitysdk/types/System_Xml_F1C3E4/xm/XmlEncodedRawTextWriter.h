#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/ne/NewLineHandling.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlCharType.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlOutputMethod.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlRawWriter.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlStandalone.h"

#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x2110F720)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2110FBA0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2110FD10)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET UNITYSDK_OFFSET(0x21110270)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET_2 UNITYSDK_OFFSET(0x21110590)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEDOCTYPE_OFFSET UNITYSDK_OFFSET(0x21110660)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x21110910)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_STARTELEMENTCONTENT_OFFSET UNITYSDK_OFFSET(0x21110A00)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x21110A50)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEFULLENDELEMENT_OFFSET UNITYSDK_OFFSET(0x21110BE0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESTARTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21110D10)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEENDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21110E40)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITENAMESPACEDECLARATION_OFFSET UNITYSDK_OFFSET(0x21110EA0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_GET_SUPPORTSNAMESPACEDECLARATIONINCHUNKS_OFFSET UNITYSDK_OFFSET(0x21111140)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESTARTNAMESPACEDECLARATION_OFFSET UNITYSDK_OFFSET(0x21110F80)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEENDNAMESPACEDECLARATION_OFFSET UNITYSDK_OFFSET(0x211110E0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECDATA_OFFSET UNITYSDK_OFFSET(0x21111150)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECOMMENT_OFFSET UNITYSDK_OFFSET(0x211117A0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x21111E10)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEENTITYREF_OFFSET UNITYSDK_OFFSET(0x21111F50)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECHARENTITY_OFFSET UNITYSDK_OFFSET(0x21112080)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x21112290)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x21112A70)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESURROGATECHARENTITY_OFFSET UNITYSDK_OFFSET(0x21112AD0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x21112C00)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITERAW_OFFSET UNITYSDK_OFFSET(0x21112C80)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITERAW_OFFSET_2 UNITYSDK_OFFSET(0x211130B0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x21113110)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x211137B0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_FLUSHBUFFER_OFFSET UNITYSDK_OFFSET(0x21113940)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_ENCODECHARS_OFFSET UNITYSDK_OFFSET(0x21113BD0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_FLUSHENCODER_OFFSET UNITYSDK_OFFSET(0x211135F0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEATTRIBUTETEXTBLOCK_OFFSET UNITYSDK_OFFSET(0x211122F0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEELEMENTTEXTBLOCK_OFFSET UNITYSDK_OFFSET(0x21112660)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_RAWTEXT_OFFSET UNITYSDK_OFFSET(0x21110560)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_RAWTEXT_OFFSET_2 UNITYSDK_OFFSET(0x211141F0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITERAWWITHCHARCHECKING_OFFSET UNITYSDK_OFFSET(0x21112D00)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECOMMENTORPI_OFFSET UNITYSDK_OFFSET(0x211118C0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECDATASECTION_OFFSET UNITYSDK_OFFSET(0x21111310)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_ENCODESURROGATE_OFFSET UNITYSDK_OFFSET(0x21113FA0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_INVALIDXMLCHAR_OFFSET UNITYSDK_OFFSET(0x211140A0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_ENCODECHAR_OFFSET UNITYSDK_OFFSET(0x211144A0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CHANGETEXTCONTENTMARK_OFFSET UNITYSDK_OFFSET(0x211104C0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_GROWTEXTCONTENTMARKS_OFFSET UNITYSDK_OFFSET(0x21114560)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITENEWLINE_OFFSET UNITYSDK_OFFSET(0x21114180)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_LTENTITY_OFFSET UNITYSDK_OFFSET(0x21113EE0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_GTENTITY_OFFSET UNITYSDK_OFFSET(0x21113F00)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_AMPENTITY_OFFSET UNITYSDK_OFFSET(0x21113EC0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_QUOTEENTITY_OFFSET UNITYSDK_OFFSET(0x21113F20)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_TABENTITY_OFFSET UNITYSDK_OFFSET(0x21113F40)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_LINEFEEDENTITY_OFFSET UNITYSDK_OFFSET(0x21113F80)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CARRIAGERETURNENTITY_OFFSET UNITYSDK_OFFSET(0x21113F60)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CHARENTITY_OFFSET UNITYSDK_OFFSET(0x21114420)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_RAWSTARTCDATA_OFFSET UNITYSDK_OFFSET(0x21114400)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_RAWENDCDATA_OFFSET UNITYSDK_OFFSET(0x211143E0)
#define SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_VALIDATECONTENTCHARS_OFFSET UNITYSDK_OFFSET(0x2110F840)

namespace System::Xml {
namespace offsets {
struct XmlEncodedRawTextWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1834u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xmlCharType = 0x20u;
    static constexpr ::std::size_t kField_newLineChars = 0x28u;
    static constexpr ::std::size_t kField_encoding = 0x30u;
    static constexpr ::std::size_t kField_bufBytes = 0x38u;
    static constexpr ::std::size_t kField_encoder = 0x40u;
    static constexpr ::std::size_t kField_stream = 0x48u;
    static constexpr ::std::size_t kField_writer = 0x50u;
    static constexpr ::std::size_t kField_bufChars = 0x58u;
    static constexpr ::std::size_t kField_textContentMarks = 0x60u;
    static constexpr ::std::size_t kField_charEntityFallback = 0x68u;
    static constexpr ::std::size_t kField_autoXmlDeclaration = 0x70u;
    static constexpr ::std::size_t kField_trackTextContent = 0x71u;
    static constexpr ::std::size_t kField_inTextContent = 0x72u;
    static constexpr ::std::size_t kField_omitXmlDeclaration = 0x73u;
    static constexpr ::std::size_t kField_inAttributeValue = 0x74u;
    static constexpr ::std::size_t kField_closeOutput = 0x75u;
    static constexpr ::std::size_t kField_mergeCDataSections = 0x76u;
    static constexpr ::std::size_t kField_hadDoubleBracket = 0x77u;
    static constexpr ::std::size_t kField_writeToNull = 0x78u;
    static constexpr ::std::size_t kField_useAsync = 0x79u;
    static constexpr ::std::size_t kField_checkCharacters = 0x7Au;
    static constexpr ::std::size_t kField_textPos = 0x7Cu;
    static constexpr ::std::size_t kField_contentPos = 0x80u;
    static constexpr ::std::size_t kField_outputMethod = 0x84u;
    static constexpr ::std::size_t kField_bufLen = 0x88u;
    static constexpr ::std::size_t kField_lastMarkPos = 0x8Cu;
    static constexpr ::std::size_t kField_standalone = 0x90u;
    static constexpr ::std::size_t kField_bufPos = 0x94u;
    static constexpr ::std::size_t kField_cdataPos = 0x98u;
    static constexpr ::std::size_t kField_bufBytesUsed = 0x9Cu;
    static constexpr ::std::size_t kField_attrEndPos = 0xA0u;
    static constexpr ::std::size_t kField_newLineHandling = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2110F720u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2110FBA0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2110FD10u;
    static constexpr ::std::uintptr_t kRva_WriteXmlDeclaration = 0x21110270u;
    static constexpr int kSlot_WriteXmlDeclaration = 34;
    static constexpr ::std::uintptr_t kRva_WriteXmlDeclaration_2 = 0x21110590u;
    static constexpr int kSlot_WriteXmlDeclaration_2 = 35;
    static constexpr ::std::uintptr_t kRva_WriteDocType = 0x21110660u;
    static constexpr int kSlot_WriteDocType = 8;
    static constexpr ::std::uintptr_t kRva_WriteStartElement = 0x21110910u;
    static constexpr int kSlot_WriteStartElement = 9;
    static constexpr ::std::uintptr_t kRva_StartElementContent = 0x21110A00u;
    static constexpr int kSlot_StartElementContent = 36;
    static constexpr ::std::uintptr_t kRva_WriteEndElement = 0x21110A50u;
    static constexpr int kSlot_WriteEndElement = 38;
    static constexpr ::std::uintptr_t kRva_WriteFullEndElement = 0x21110BE0u;
    static constexpr int kSlot_WriteFullEndElement = 39;
    static constexpr ::std::uintptr_t kRva_WriteStartAttribute = 0x21110D10u;
    static constexpr int kSlot_WriteStartAttribute = 12;
    static constexpr ::std::uintptr_t kRva_WriteEndAttribute = 0x21110E40u;
    static constexpr int kSlot_WriteEndAttribute = 13;
    static constexpr ::std::uintptr_t kRva_WriteNamespaceDeclaration = 0x21110EA0u;
    static constexpr int kSlot_WriteNamespaceDeclaration = 40;
    static constexpr ::std::uintptr_t kRva_get_SupportsNamespaceDeclarationInChunks = 0x21111140u;
    static constexpr int kSlot_get_SupportsNamespaceDeclarationInChunks = 41;
    static constexpr ::std::uintptr_t kRva_WriteStartNamespaceDeclaration = 0x21110F80u;
    static constexpr int kSlot_WriteStartNamespaceDeclaration = 42;
    static constexpr ::std::uintptr_t kRva_WriteEndNamespaceDeclaration = 0x211110E0u;
    static constexpr int kSlot_WriteEndNamespaceDeclaration = 43;
    static constexpr ::std::uintptr_t kRva_WriteCData = 0x21111150u;
    static constexpr int kSlot_WriteCData = 14;
    static constexpr ::std::uintptr_t kRva_WriteComment = 0x211117A0u;
    static constexpr int kSlot_WriteComment = 15;
    static constexpr ::std::uintptr_t kRva_WriteProcessingInstruction = 0x21111E10u;
    static constexpr int kSlot_WriteProcessingInstruction = 16;
    static constexpr ::std::uintptr_t kRva_WriteEntityRef = 0x21111F50u;
    static constexpr int kSlot_WriteEntityRef = 17;
    static constexpr ::std::uintptr_t kRva_WriteCharEntity = 0x21112080u;
    static constexpr int kSlot_WriteCharEntity = 18;
    static constexpr ::std::uintptr_t kRva_WriteWhitespace = 0x21112290u;
    static constexpr int kSlot_WriteWhitespace = 19;
    static constexpr ::std::uintptr_t kRva_WriteString = 0x21112A70u;
    static constexpr int kSlot_WriteString = 20;
    static constexpr ::std::uintptr_t kRva_WriteSurrogateCharEntity = 0x21112AD0u;
    static constexpr int kSlot_WriteSurrogateCharEntity = 21;
    static constexpr ::std::uintptr_t kRva_WriteChars = 0x21112C00u;
    static constexpr int kSlot_WriteChars = 22;
    static constexpr ::std::uintptr_t kRva_WriteRaw = 0x21112C80u;
    static constexpr int kSlot_WriteRaw = 23;
    static constexpr ::std::uintptr_t kRva_WriteRaw_2 = 0x211130B0u;
    static constexpr int kSlot_WriteRaw_2 = 24;
    static constexpr ::std::uintptr_t kRva_Close = 0x21113110u;
    static constexpr int kSlot_Close = 28;
    static constexpr ::std::uintptr_t kRva_Flush = 0x211137B0u;
    static constexpr int kSlot_Flush = 29;
    static constexpr ::std::uintptr_t kRva_FlushBuffer = 0x21113940u;
    static constexpr int kSlot_FlushBuffer = 46;
    static constexpr ::std::uintptr_t kRva_EncodeChars = 0x21113BD0u;
    static constexpr ::std::uintptr_t kRva_FlushEncoder = 0x211135F0u;
    static constexpr ::std::uintptr_t kRva_WriteAttributeTextBlock = 0x211122F0u;
    static constexpr ::std::uintptr_t kRva_WriteElementTextBlock = 0x21112660u;
    static constexpr ::std::uintptr_t kRva_RawText = 0x21110560u;
    static constexpr ::std::uintptr_t kRva_RawText_2 = 0x211141F0u;
    static constexpr ::std::uintptr_t kRva_WriteRawWithCharChecking = 0x21112D00u;
    static constexpr ::std::uintptr_t kRva_WriteCommentOrPi = 0x211118C0u;
    static constexpr ::std::uintptr_t kRva_WriteCDataSection = 0x21111310u;
    static constexpr ::std::uintptr_t kRva_EncodeSurrogate = 0x21113FA0u;
    static constexpr ::std::uintptr_t kRva_InvalidXmlChar = 0x211140A0u;
    static constexpr ::std::uintptr_t kRva_EncodeChar = 0x211144A0u;
    static constexpr ::std::uintptr_t kRva_ChangeTextContentMark = 0x211104C0u;
    static constexpr ::std::uintptr_t kRva_GrowTextContentMarks = 0x21114560u;
    static constexpr ::std::uintptr_t kRva_WriteNewLine = 0x21114180u;
    static constexpr ::std::uintptr_t kRva_LtEntity = 0x21113EE0u;
    static constexpr ::std::uintptr_t kRva_GtEntity = 0x21113F00u;
    static constexpr ::std::uintptr_t kRva_AmpEntity = 0x21113EC0u;
    static constexpr ::std::uintptr_t kRva_QuoteEntity = 0x21113F20u;
    static constexpr ::std::uintptr_t kRva_TabEntity = 0x21113F40u;
    static constexpr ::std::uintptr_t kRva_LineFeedEntity = 0x21113F80u;
    static constexpr ::std::uintptr_t kRva_CarriageReturnEntity = 0x21113F60u;
    static constexpr ::std::uintptr_t kRva_CharEntity = 0x21114420u;
    static constexpr ::std::uintptr_t kRva_RawStartCData = 0x21114400u;
    static constexpr ::std::uintptr_t kRva_RawEndCData = 0x211143E0u;
    static constexpr ::std::uintptr_t kRva_ValidateContentChars = 0x2110F840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlEncodedRawTextWriter_TypeDefinitionIndex = 1834u;
#pragma pack(push, 1)
class XmlEncodedRawTextWriter : public ::System::Xml::XmlRawWriter {
public:
    ::System::Xml::XmlCharType xmlCharType; // 0x20
    ::System::String* newLineChars; // 0x28
    ::System::Text::Encoding* encoding; // 0x30
    ::Il2CppArray<::System::Byte>* bufBytes; // 0x38
    ::System::Text::Encoder* encoder; // 0x40
    ::System::IO::Stream* stream; // 0x48
    ::System::IO::TextWriter* writer; // 0x50
    ::Il2CppArray<::System::Char>* bufChars; // 0x58
    ::Il2CppArray<::System::Int32>* textContentMarks; // 0x60
    ::System::Xml::CharEntityEncoderFallback* charEntityFallback; // 0x68
    ::System::Boolean autoXmlDeclaration; // 0x70
    ::System::Boolean trackTextContent; // 0x71
    ::System::Boolean inTextContent; // 0x72
    ::System::Boolean omitXmlDeclaration; // 0x73
    ::System::Boolean inAttributeValue; // 0x74
    ::System::Boolean closeOutput; // 0x75
    ::System::Boolean mergeCDataSections; // 0x76
    ::System::Boolean hadDoubleBracket; // 0x77
    ::System::Boolean writeToNull; // 0x78
    ::System::Boolean useAsync; // 0x79
    ::System::Boolean checkCharacters; // 0x7A
    ::std::uint8_t _pad_0x7B[0x1];
    ::System::Int32 textPos; // 0x7C
    ::System::Int32 contentPos; // 0x80
    ::System::Xml::XmlOutputMethod outputMethod; // 0x84
    ::System::Int32 bufLen; // 0x88
    ::System::Int32 lastMarkPos; // 0x8C
    ::System::Xml::XmlStandalone standalone; // 0x90
    ::System::Int32 bufPos; // 0x94
    ::System::Int32 cdataPos; // 0x98
    ::System::Int32 bufBytesUsed; // 0x9C
    ::System::Int32 attrEndPos; // 0xA0
    ::System::Xml::NewLineHandling newLineHandling; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2110F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlWriterSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2110FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::TextWriter* a1, ::System::Xml::XmlWriterSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2110FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::IO::Stream* a1, ::System::Xml::XmlWriterSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteXmlDeclaration = ::System::Void (*)(void*, ::System::Xml::XmlStandalone, const ::MethodInfo*);
    struct Hook_WriteXmlDeclaration { static constexpr ::std::uintptr_t rva = 0x21110270u; static constexpr int slot = 34; static constexpr ::std::string_view name = "WriteXmlDeclaration"; using Fn = Fn_WriteXmlDeclaration; };
    ::System::Void WriteXmlDeclaration(::System::Xml::XmlStandalone a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlStandalone, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteXmlDeclaration(::System::Xml::XmlStandalone a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_WriteXmlDeclaration_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteXmlDeclaration_2 { static constexpr ::std::uintptr_t rva = 0x21110590u; static constexpr int slot = 35; static constexpr ::std::string_view name = "WriteXmlDeclaration"; using Fn = Fn_WriteXmlDeclaration_2; };
    ::System::Void WriteXmlDeclaration_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteXmlDeclaration_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_WriteDocType = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteDocType { static constexpr ::std::uintptr_t rva = 0x21110660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteDocType"; using Fn = Fn_WriteDocType; };
    ::System::Void WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEDOCTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEDOCTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_WriteStartElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartElement { static constexpr ::std::uintptr_t rva = 0x21110910u; static constexpr int slot = 9; static constexpr ::std::string_view name = "WriteStartElement"; using Fn = Fn_WriteStartElement; };
    ::System::Void WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESTARTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESTARTELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_StartElementContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartElementContent { static constexpr ::std::uintptr_t rva = 0x21110A00u; static constexpr int slot = 36; static constexpr ::std::string_view name = "StartElementContent"; using Fn = Fn_StartElementContent; };
    ::System::Void StartElementContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_STARTELEMENTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_STARTELEMENTCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartElementContent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_WriteEndElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEndElement { static constexpr ::std::uintptr_t rva = 0x21110A50u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteEndElement"; using Fn = Fn_WriteEndElement; };
    ::System::Void WriteEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEENDELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3);
    }
    using Fn_WriteFullEndElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteFullEndElement { static constexpr ::std::uintptr_t rva = 0x21110BE0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "WriteFullEndElement"; using Fn = Fn_WriteFullEndElement; };
    ::System::Void WriteFullEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEFULLENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEFULLENDELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteFullEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2, a3);
    }
    using Fn_WriteStartAttribute = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartAttribute { static constexpr ::std::uintptr_t rva = 0x21110D10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WriteStartAttribute"; using Fn = Fn_WriteStartAttribute; };
    ::System::Void WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESTARTATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESTARTATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_WriteEndAttribute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndAttribute { static constexpr ::std::uintptr_t rva = 0x21110E40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "WriteEndAttribute"; using Fn = Fn_WriteEndAttribute; };
    ::System::Void WriteEndAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEENDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEENDATTRIBUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndAttribute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_WriteNamespaceDeclaration = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteNamespaceDeclaration { static constexpr ::std::uintptr_t rva = 0x21110EA0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "WriteNamespaceDeclaration"; using Fn = Fn_WriteNamespaceDeclaration; };
    ::System::Void WriteNamespaceDeclaration(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITENAMESPACEDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITENAMESPACEDECLARATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteNamespaceDeclaration(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2);
    }
    using Fn_get_SupportsNamespaceDeclarationInChunks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportsNamespaceDeclarationInChunks { static constexpr ::std::uintptr_t rva = 0x21111140u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_SupportsNamespaceDeclarationInChunks"; using Fn = Fn_get_SupportsNamespaceDeclarationInChunks; };
    ::System::Boolean get_SupportsNamespaceDeclarationInChunks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_GET_SUPPORTSNAMESPACEDECLARATIONINCHUNKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_GET_SUPPORTSNAMESPACEDECLARATIONINCHUNKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportsNamespaceDeclarationInChunks() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_WriteStartNamespaceDeclaration = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartNamespaceDeclaration { static constexpr ::std::uintptr_t rva = 0x21110F80u; static constexpr int slot = 42; static constexpr ::std::string_view name = "WriteStartNamespaceDeclaration"; using Fn = Fn_WriteStartNamespaceDeclaration; };
    ::System::Void WriteStartNamespaceDeclaration(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESTARTNAMESPACEDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESTARTNAMESPACEDECLARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartNamespaceDeclaration(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_WriteEndNamespaceDeclaration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndNamespaceDeclaration { static constexpr ::std::uintptr_t rva = 0x211110E0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "WriteEndNamespaceDeclaration"; using Fn = Fn_WriteEndNamespaceDeclaration; };
    ::System::Void WriteEndNamespaceDeclaration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEENDNAMESPACEDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEENDNAMESPACEDECLARATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndNamespaceDeclaration() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_WriteCData = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteCData { static constexpr ::std::uintptr_t rva = 0x21111150u; static constexpr int slot = 14; static constexpr ::std::string_view name = "WriteCData"; using Fn = Fn_WriteCData; };
    ::System::Void WriteCData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteCData(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_WriteComment = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteComment { static constexpr ::std::uintptr_t rva = 0x211117A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "WriteComment"; using Fn = Fn_WriteComment; };
    ::System::Void WriteComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_WriteProcessingInstruction = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteProcessingInstruction { static constexpr ::std::uintptr_t rva = 0x21111E10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "WriteProcessingInstruction"; using Fn = Fn_WriteProcessingInstruction; };
    ::System::Void WriteProcessingInstruction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteProcessingInstruction(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_WriteEntityRef = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEntityRef { static constexpr ::std::uintptr_t rva = 0x21111F50u; static constexpr int slot = 17; static constexpr ::std::string_view name = "WriteEntityRef"; using Fn = Fn_WriteEntityRef; };
    ::System::Void WriteEntityRef(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEENTITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEENTITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEntityRef(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_WriteCharEntity = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteCharEntity { static constexpr ::std::uintptr_t rva = 0x21112080u; static constexpr int slot = 18; static constexpr ::std::string_view name = "WriteCharEntity"; using Fn = Fn_WriteCharEntity; };
    ::System::Void WriteCharEntity(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECHARENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteCharEntity(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_WriteWhitespace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteWhitespace { static constexpr ::std::uintptr_t rva = 0x21112290u; static constexpr int slot = 19; static constexpr ::std::string_view name = "WriteWhitespace"; using Fn = Fn_WriteWhitespace; };
    ::System::Void WriteWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEWHITESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_WriteString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteString { static constexpr ::std::uintptr_t rva = 0x21112A70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "WriteString"; using Fn = Fn_WriteString; };
    ::System::Void WriteString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteString(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_WriteSurrogateCharEntity = ::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteSurrogateCharEntity { static constexpr ::std::uintptr_t rva = 0x21112AD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "WriteSurrogateCharEntity"; using Fn = Fn_WriteSurrogateCharEntity; };
    ::System::Void WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESURROGATECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITESURROGATECHARENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_WriteChars = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteChars { static constexpr ::std::uintptr_t rva = 0x21112C00u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WriteChars"; using Fn = Fn_WriteChars; };
    ::System::Void WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3);
    }
    using Fn_WriteRaw = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteRaw { static constexpr ::std::uintptr_t rva = 0x21112C80u; static constexpr int slot = 23; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw; };
    ::System::Void WriteRaw(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITERAW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3);
    }
    using Fn_WriteRaw_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRaw_2 { static constexpr ::std::uintptr_t rva = 0x211130B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw_2; };
    ::System::Void WriteRaw_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITERAW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITERAW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x21113110u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x211137B0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_FlushBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushBuffer { static constexpr ::std::uintptr_t rva = 0x21113940u; static constexpr int slot = 46; static constexpr ::std::string_view name = "FlushBuffer"; using Fn = Fn_FlushBuffer; };
    ::System::Void FlushBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_FLUSHBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_FLUSHBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FlushBuffer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_EncodeChars = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EncodeChars { static constexpr ::std::uintptr_t rva = 0x21113BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeChars"; using Fn = Fn_EncodeChars; };
    ::System::Void EncodeChars(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_ENCODECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_ENCODECHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FlushEncoder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushEncoder { static constexpr ::std::uintptr_t rva = 0x211135F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushEncoder"; using Fn = Fn_FlushEncoder; };
    ::System::Void FlushEncoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_FLUSHENCODER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_FLUSHENCODER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteAttributeTextBlock = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_WriteAttributeTextBlock { static constexpr ::std::uintptr_t rva = 0x211122F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAttributeTextBlock"; using Fn = Fn_WriteAttributeTextBlock; };
    ::System::Void WriteAttributeTextBlock(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEATTRIBUTETEXTBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEATTRIBUTETEXTBLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteElementTextBlock = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_WriteElementTextBlock { static constexpr ::std::uintptr_t rva = 0x21112660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteElementTextBlock"; using Fn = Fn_WriteElementTextBlock; };
    ::System::Void WriteElementTextBlock(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEELEMENTTEXTBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITEELEMENTTEXTBLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RawText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RawText { static constexpr ::std::uintptr_t rva = 0x21110560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RawText"; using Fn = Fn_RawText; };
    ::System::Void RawText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_RAWTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_RAWTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RawText_2 = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_RawText_2 { static constexpr ::std::uintptr_t rva = 0x211141F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RawText"; using Fn = Fn_RawText_2; };
    ::System::Void RawText_2(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_RAWTEXT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_RAWTEXT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteRawWithCharChecking = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_WriteRawWithCharChecking { static constexpr ::std::uintptr_t rva = 0x21112D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRawWithCharChecking"; using Fn = Fn_WriteRawWithCharChecking; };
    ::System::Void WriteRawWithCharChecking(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITERAWWITHCHARCHECKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITERAWWITHCHARCHECKING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteCommentOrPi = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteCommentOrPi { static constexpr ::std::uintptr_t rva = 0x211118C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCommentOrPi"; using Fn = Fn_WriteCommentOrPi; };
    ::System::Void WriteCommentOrPi(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECOMMENTORPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECOMMENTORPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteCDataSection = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteCDataSection { static constexpr ::std::uintptr_t rva = 0x21111310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCDataSection"; using Fn = Fn_WriteCDataSection; };
    ::System::Void WriteCDataSection(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECDATASECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITECDATASECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EncodeSurrogate = ::System::Char* (*)(::System::Char*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_EncodeSurrogate { static constexpr ::std::uintptr_t rva = 0x21113FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeSurrogate"; using Fn = Fn_EncodeSurrogate; };
    static ::System::Char* EncodeSurrogate(::System::Char* a1, ::System::Char* a2, ::System::Char* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_ENCODESURROGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_ENCODESURROGATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InvalidXmlChar = ::System::Char* (*)(void*, ::System::Int32, ::System::Char*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InvalidXmlChar { static constexpr ::std::uintptr_t rva = 0x211140A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidXmlChar"; using Fn = Fn_InvalidXmlChar; };
    ::System::Char* InvalidXmlChar(::System::Int32 a1, ::System::Char* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_INVALIDXMLCHAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(void*, ::System::Int32, ::System::Char*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_INVALIDXMLCHAR_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EncodeChar = ::System::Void (*)(void*, ::System::Char**, ::System::Char*, ::System::Char**, const ::MethodInfo*);
    struct Hook_EncodeChar { static constexpr ::std::uintptr_t rva = 0x211144A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeChar"; using Fn = Fn_EncodeChar; };
    ::System::Void EncodeChar(::System::Char** a1, ::System::Char* a2, ::System::Char** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_ENCODECHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char**, ::System::Char*, ::System::Char**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_ENCODECHAR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ChangeTextContentMark = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ChangeTextContentMark { static constexpr ::std::uintptr_t rva = 0x211104C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTextContentMark"; using Fn = Fn_ChangeTextContentMark; };
    ::System::Void ChangeTextContentMark(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CHANGETEXTCONTENTMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CHANGETEXTCONTENTMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GrowTextContentMarks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GrowTextContentMarks { static constexpr ::std::uintptr_t rva = 0x21114560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrowTextContentMarks"; using Fn = Fn_GrowTextContentMarks; };
    ::System::Void GrowTextContentMarks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_GROWTEXTCONTENTMARKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_GROWTEXTCONTENTMARKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteNewLine = ::System::Char* (*)(void*, ::System::Char*, const ::MethodInfo*);
    struct Hook_WriteNewLine { static constexpr ::std::uintptr_t rva = 0x21114180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteNewLine"; using Fn = Fn_WriteNewLine; };
    ::System::Char* WriteNewLine(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITENEWLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(void*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_WRITENEWLINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LtEntity = ::System::Char* (*)(::System::Char*, const ::MethodInfo*);
    struct Hook_LtEntity { static constexpr ::std::uintptr_t rva = 0x21113EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LtEntity"; using Fn = Fn_LtEntity; };
    static ::System::Char* LtEntity(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_LTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_LTENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GtEntity = ::System::Char* (*)(::System::Char*, const ::MethodInfo*);
    struct Hook_GtEntity { static constexpr ::std::uintptr_t rva = 0x21113F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GtEntity"; using Fn = Fn_GtEntity; };
    static ::System::Char* GtEntity(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_GTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_GTENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AmpEntity = ::System::Char* (*)(::System::Char*, const ::MethodInfo*);
    struct Hook_AmpEntity { static constexpr ::std::uintptr_t rva = 0x21113EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AmpEntity"; using Fn = Fn_AmpEntity; };
    static ::System::Char* AmpEntity(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_AMPENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_AMPENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_QuoteEntity = ::System::Char* (*)(::System::Char*, const ::MethodInfo*);
    struct Hook_QuoteEntity { static constexpr ::std::uintptr_t rva = 0x21113F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuoteEntity"; using Fn = Fn_QuoteEntity; };
    static ::System::Char* QuoteEntity(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_QUOTEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_QUOTEENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TabEntity = ::System::Char* (*)(::System::Char*, const ::MethodInfo*);
    struct Hook_TabEntity { static constexpr ::std::uintptr_t rva = 0x21113F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TabEntity"; using Fn = Fn_TabEntity; };
    static ::System::Char* TabEntity(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_TABENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_TABENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LineFeedEntity = ::System::Char* (*)(::System::Char*, const ::MethodInfo*);
    struct Hook_LineFeedEntity { static constexpr ::std::uintptr_t rva = 0x21113F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LineFeedEntity"; using Fn = Fn_LineFeedEntity; };
    static ::System::Char* LineFeedEntity(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_LINEFEEDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_LINEFEEDENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CarriageReturnEntity = ::System::Char* (*)(::System::Char*, const ::MethodInfo*);
    struct Hook_CarriageReturnEntity { static constexpr ::std::uintptr_t rva = 0x21113F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CarriageReturnEntity"; using Fn = Fn_CarriageReturnEntity; };
    static ::System::Char* CarriageReturnEntity(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CARRIAGERETURNENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CARRIAGERETURNENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CharEntity = ::System::Char* (*)(::System::Char*, ::System::Char, const ::MethodInfo*);
    struct Hook_CharEntity { static constexpr ::std::uintptr_t rva = 0x21114420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharEntity"; using Fn = Fn_CharEntity; };
    static ::System::Char* CharEntity(::System::Char* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CHARENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_CHARENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RawStartCData = ::System::Char* (*)(::System::Char*, const ::MethodInfo*);
    struct Hook_RawStartCData { static constexpr ::std::uintptr_t rva = 0x21114400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RawStartCData"; using Fn = Fn_RawStartCData; };
    static ::System::Char* RawStartCData(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_RAWSTARTCDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_RAWSTARTCDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RawEndCData = ::System::Char* (*)(::System::Char*, const ::MethodInfo*);
    struct Hook_RawEndCData { static constexpr ::std::uintptr_t rva = 0x211143E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RawEndCData"; using Fn = Fn_RawEndCData; };
    static ::System::Char* RawEndCData(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_RAWENDCDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_RAWENDCDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ValidateContentChars = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ValidateContentChars { static constexpr ::std::uintptr_t rva = 0x2110F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateContentChars"; using Fn = Fn_ValidateContentChars; };
    ::System::Void ValidateContentChars(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_VALIDATECONTENTCHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLENCODEDRAWTEXTWRITER_VALIDATECONTENTCHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlEncodedRawTextWriter) == 0xA8, "XmlEncodedRawTextWriter size mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, xmlCharType) == 0x20, "XmlEncodedRawTextWriter.xmlCharType offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, newLineChars) == 0x28, "XmlEncodedRawTextWriter.newLineChars offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, encoding) == 0x30, "XmlEncodedRawTextWriter.encoding offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, bufBytes) == 0x38, "XmlEncodedRawTextWriter.bufBytes offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, encoder) == 0x40, "XmlEncodedRawTextWriter.encoder offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, stream) == 0x48, "XmlEncodedRawTextWriter.stream offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, writer) == 0x50, "XmlEncodedRawTextWriter.writer offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, bufChars) == 0x58, "XmlEncodedRawTextWriter.bufChars offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, textContentMarks) == 0x60, "XmlEncodedRawTextWriter.textContentMarks offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, charEntityFallback) == 0x68, "XmlEncodedRawTextWriter.charEntityFallback offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, autoXmlDeclaration) == 0x70, "XmlEncodedRawTextWriter.autoXmlDeclaration offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, trackTextContent) == 0x71, "XmlEncodedRawTextWriter.trackTextContent offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, inTextContent) == 0x72, "XmlEncodedRawTextWriter.inTextContent offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, omitXmlDeclaration) == 0x73, "XmlEncodedRawTextWriter.omitXmlDeclaration offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, inAttributeValue) == 0x74, "XmlEncodedRawTextWriter.inAttributeValue offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, closeOutput) == 0x75, "XmlEncodedRawTextWriter.closeOutput offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, mergeCDataSections) == 0x76, "XmlEncodedRawTextWriter.mergeCDataSections offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, hadDoubleBracket) == 0x77, "XmlEncodedRawTextWriter.hadDoubleBracket offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, writeToNull) == 0x78, "XmlEncodedRawTextWriter.writeToNull offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, useAsync) == 0x79, "XmlEncodedRawTextWriter.useAsync offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, checkCharacters) == 0x7A, "XmlEncodedRawTextWriter.checkCharacters offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, textPos) == 0x7C, "XmlEncodedRawTextWriter.textPos offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, contentPos) == 0x80, "XmlEncodedRawTextWriter.contentPos offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, outputMethod) == 0x84, "XmlEncodedRawTextWriter.outputMethod offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, bufLen) == 0x88, "XmlEncodedRawTextWriter.bufLen offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, lastMarkPos) == 0x8C, "XmlEncodedRawTextWriter.lastMarkPos offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, standalone) == 0x90, "XmlEncodedRawTextWriter.standalone offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, bufPos) == 0x94, "XmlEncodedRawTextWriter.bufPos offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, cdataPos) == 0x98, "XmlEncodedRawTextWriter.cdataPos offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, bufBytesUsed) == 0x9C, "XmlEncodedRawTextWriter.bufBytesUsed offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, attrEndPos) == 0xA0, "XmlEncodedRawTextWriter.attrEndPos offset mismatch");
static_assert(offsetof(XmlEncodedRawTextWriter, newLineHandling) == 0xA4, "XmlEncodedRawTextWriter.newLineHandling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
