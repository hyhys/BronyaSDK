#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/fo/Formatting.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlCharType.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTextWriter__SpecialAttr.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTextWriter__State.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTextWriter__Token.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlWriter.h"

#define SYSTEM_XML_XMLTEXTWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x2114C2A0)
#define SYSTEM_XML_XMLTEXTWRITER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2114C440)
#define SYSTEM_XML_XMLTEXTWRITER_CCTOR_OFFSET UNITYSDK_OFFSET(0x211527A0)
#define SYSTEM_XML_XMLTEXTWRITER_SET_FORMATTING_OFFSET UNITYSDK_OFFSET(0x2114C560)
#define SYSTEM_XML_XMLTEXTWRITER_WRITESTARTDOCUMENT_OFFSET UNITYSDK_OFFSET(0x2114C570)
#define SYSTEM_XML_XMLTEXTWRITER_WRITESTARTDOCUMENT_OFFSET_2 UNITYSDK_OFFSET(0x2114CB30)
#define SYSTEM_XML_XMLTEXTWRITER_WRITEENDDOCUMENT_OFFSET UNITYSDK_OFFSET(0x2114CB50)
#define SYSTEM_XML_XMLTEXTWRITER_WRITEDOCTYPE_OFFSET UNITYSDK_OFFSET(0x2114CD20)
#define SYSTEM_XML_XMLTEXTWRITER_WRITESTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x2114E060)
#define SYSTEM_XML_XMLTEXTWRITER_WRITEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x2114EC50)
#define SYSTEM_XML_XMLTEXTWRITER_WRITEFULLENDELEMENT_OFFSET UNITYSDK_OFFSET(0x2114F1A0)
#define SYSTEM_XML_XMLTEXTWRITER_WRITESTARTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2114F1B0)
#define SYSTEM_XML_XMLTEXTWRITER_WRITEENDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2114FD80)
#define SYSTEM_XML_XMLTEXTWRITER_WRITECDATA_OFFSET UNITYSDK_OFFSET(0x2114FE20)
#define SYSTEM_XML_XMLTEXTWRITER_WRITECOMMENT_OFFSET UNITYSDK_OFFSET(0x21150070)
#define SYSTEM_XML_XMLTEXTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x21150300)
#define SYSTEM_XML_XMLTEXTWRITER_WRITEENTITYREF_OFFSET UNITYSDK_OFFSET(0x21150760)
#define SYSTEM_XML_XMLTEXTWRITER_WRITECHARENTITY_OFFSET UNITYSDK_OFFSET(0x21150830)
#define SYSTEM_XML_XMLTEXTWRITER_WRITEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x211508F0)
#define SYSTEM_XML_XMLTEXTWRITER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x21150A70)
#define SYSTEM_XML_XMLTEXTWRITER_WRITESURROGATECHARENTITY_OFFSET UNITYSDK_OFFSET(0x21150B40)
#define SYSTEM_XML_XMLTEXTWRITER_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x21150C00)
#define SYSTEM_XML_XMLTEXTWRITER_WRITERAW_OFFSET UNITYSDK_OFFSET(0x21150CD0)
#define SYSTEM_XML_XMLTEXTWRITER_WRITERAW_OFFSET_2 UNITYSDK_OFFSET(0x21150DA0)
#define SYSTEM_XML_XMLTEXTWRITER_WRITEBASE64_OFFSET UNITYSDK_OFFSET(0x21150E60)
#define SYSTEM_XML_XMLTEXTWRITER_WRITEBINHEX_OFFSET UNITYSDK_OFFSET(0x21150FC0)
#define SYSTEM_XML_XMLTEXTWRITER_GET_WRITESTATE_OFFSET UNITYSDK_OFFSET(0x21151080)
#define SYSTEM_XML_XMLTEXTWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x211510A0)
#define SYSTEM_XML_XMLTEXTWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x21151200)
#define SYSTEM_XML_XMLTEXTWRITER_LOOKUPPREFIX_OFFSET UNITYSDK_OFFSET(0x21151290)
#define SYSTEM_XML_XMLTEXTWRITER_STARTDOCUMENT_OFFSET UNITYSDK_OFFSET(0x2114C580)
#define SYSTEM_XML_XMLTEXTWRITER_AUTOCOMPLETE_OFFSET UNITYSDK_OFFSET(0x2114DA70)
#define SYSTEM_XML_XMLTEXTWRITER_AUTOCOMPLETEALL_OFFSET UNITYSDK_OFFSET(0x2114CCD0)
#define SYSTEM_XML_XMLTEXTWRITER_INTERNALWRITEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x2114EC60)
#define SYSTEM_XML_XMLTEXTWRITER_WRITEENDSTARTTAG_OFFSET UNITYSDK_OFFSET(0x21151690)
#define SYSTEM_XML_XMLTEXTWRITER_WRITEENDATTRIBUTEQUOTE_OFFSET UNITYSDK_OFFSET(0x211515B0)
#define SYSTEM_XML_XMLTEXTWRITER_INDENT_OFFSET UNITYSDK_OFFSET(0x21151380)
#define SYSTEM_XML_XMLTEXTWRITER_PUSHNAMESPACE_OFFSET UNITYSDK_OFFSET(0x2114E940)
#define SYSTEM_XML_XMLTEXTWRITER_ADDNAMESPACE_OFFSET UNITYSDK_OFFSET(0x211523C0)
#define SYSTEM_XML_XMLTEXTWRITER_ADDTONAMESPACEHASHTABLE_OFFSET UNITYSDK_OFFSET(0x21152670)
#define SYSTEM_XML_XMLTEXTWRITER_POPNAMESPACES_OFFSET UNITYSDK_OFFSET(0x21151FC0)
#define SYSTEM_XML_XMLTEXTWRITER_GENERATEPREFIX_OFFSET UNITYSDK_OFFSET(0x2114FC90)
#define SYSTEM_XML_XMLTEXTWRITER_INTERNALWRITEPROCESSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x211504A0)
#define SYSTEM_XML_XMLTEXTWRITER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x2114E660)
#define SYSTEM_XML_XMLTEXTWRITER_LOOKUPNAMESPACEINCURRENTSCOPE_OFFSET UNITYSDK_OFFSET(0x2114FAB0)
#define SYSTEM_XML_XMLTEXTWRITER_FINDPREFIX_OFFSET UNITYSDK_OFFSET(0x2114E7E0)
#define SYSTEM_XML_XMLTEXTWRITER_VALIDATENAME_OFFSET UNITYSDK_OFFSET(0x2114D7A0)
#define SYSTEM_XML_XMLTEXTWRITER_HANDLESPECIALATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x211520D0)
#define SYSTEM_XML_XMLTEXTWRITER_VERIFYPREFIXXML_OFFSET UNITYSDK_OFFSET(0x2114EB90)
#define SYSTEM_XML_XMLTEXTWRITER_PUSHSTACK_OFFSET UNITYSDK_OFFSET(0x2114E560)
#define SYSTEM_XML_XMLTEXTWRITER_FLUSHENCODERS_OFFSET UNITYSDK_OFFSET(0x21151FA0)

namespace System::Xml {
namespace offsets {
struct XmlTextWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1862u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xmlEncoder = 0x10u;
    static constexpr ::std::size_t kField_stack = 0x18u;
    static constexpr ::std::size_t kField_prefixForXmlNs = 0x20u;
    static constexpr ::std::size_t kField_textWriter = 0x28u;
    static constexpr ::std::size_t kField_encoding = 0x30u;
    static constexpr ::std::size_t kField_base64Encoder = 0x38u;
    static constexpr ::std::size_t kField_stateTable = 0x40u;
    static constexpr ::std::size_t kField_nsStack = 0x48u;
    static constexpr ::std::size_t kField_nsHashtable = 0x50u;
    static constexpr ::std::size_t kField_xmlCharType = 0x58u;
    static constexpr ::std::size_t kField_formatting = 0x60u;
    static constexpr ::std::size_t kField_flush = 0x64u;
    static constexpr ::std::size_t kField_namespaces = 0x65u;
    static constexpr ::std::size_t kField_quoteChar = 0x66u;
    static constexpr ::std::size_t kField_lastToken = 0x68u;
    static constexpr ::std::size_t kField_indentChar = 0x6Cu;
    static constexpr ::std::size_t kField_indentation = 0x70u;
    static constexpr ::std::size_t kField_specialAttr = 0x74u;
    static constexpr ::std::size_t kField_top = 0x78u;
    static constexpr ::std::size_t kField_nsTop = 0x7Cu;
    static constexpr ::std::size_t kField_currentState = 0x80u;
    static constexpr ::std::size_t kField_useNsHashtable = 0x84u;
    static constexpr ::std::size_t kField_indented = 0x85u;
    static constexpr ::std::size_t kField_curQuoteChar = 0x86u;
    static constexpr ::std::uint32_t kStatic_stateName = 0x39870u;
    static constexpr ::std::uint32_t kStatic_stateTableDocument = 0x39878u;
    static constexpr ::std::uint32_t kStatic_tokenName = 0x39880u;
    static constexpr ::std::uint32_t kStatic_stateTableDefault = 0x39888u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2114C2A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2114C440u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211527A0u;
    static constexpr ::std::uintptr_t kRva_set_Formatting = 0x2114C560u;
    static constexpr ::std::uintptr_t kRva_WriteStartDocument = 0x2114C570u;
    static constexpr int kSlot_WriteStartDocument = 5;
    static constexpr ::std::uintptr_t kRva_WriteStartDocument_2 = 0x2114CB30u;
    static constexpr int kSlot_WriteStartDocument_2 = 6;
    static constexpr ::std::uintptr_t kRva_WriteEndDocument = 0x2114CB50u;
    static constexpr int kSlot_WriteEndDocument = 7;
    static constexpr ::std::uintptr_t kRva_WriteDocType = 0x2114CD20u;
    static constexpr int kSlot_WriteDocType = 8;
    static constexpr ::std::uintptr_t kRva_WriteStartElement = 0x2114E060u;
    static constexpr int kSlot_WriteStartElement = 9;
    static constexpr ::std::uintptr_t kRva_WriteEndElement = 0x2114EC50u;
    static constexpr int kSlot_WriteEndElement = 10;
    static constexpr ::std::uintptr_t kRva_WriteFullEndElement = 0x2114F1A0u;
    static constexpr int kSlot_WriteFullEndElement = 11;
    static constexpr ::std::uintptr_t kRva_WriteStartAttribute = 0x2114F1B0u;
    static constexpr int kSlot_WriteStartAttribute = 12;
    static constexpr ::std::uintptr_t kRva_WriteEndAttribute = 0x2114FD80u;
    static constexpr int kSlot_WriteEndAttribute = 13;
    static constexpr ::std::uintptr_t kRva_WriteCData = 0x2114FE20u;
    static constexpr int kSlot_WriteCData = 14;
    static constexpr ::std::uintptr_t kRva_WriteComment = 0x21150070u;
    static constexpr int kSlot_WriteComment = 15;
    static constexpr ::std::uintptr_t kRva_WriteProcessingInstruction = 0x21150300u;
    static constexpr int kSlot_WriteProcessingInstruction = 16;
    static constexpr ::std::uintptr_t kRva_WriteEntityRef = 0x21150760u;
    static constexpr int kSlot_WriteEntityRef = 17;
    static constexpr ::std::uintptr_t kRva_WriteCharEntity = 0x21150830u;
    static constexpr int kSlot_WriteCharEntity = 18;
    static constexpr ::std::uintptr_t kRva_WriteWhitespace = 0x211508F0u;
    static constexpr int kSlot_WriteWhitespace = 19;
    static constexpr ::std::uintptr_t kRva_WriteString = 0x21150A70u;
    static constexpr int kSlot_WriteString = 20;
    static constexpr ::std::uintptr_t kRva_WriteSurrogateCharEntity = 0x21150B40u;
    static constexpr int kSlot_WriteSurrogateCharEntity = 21;
    static constexpr ::std::uintptr_t kRva_WriteChars = 0x21150C00u;
    static constexpr int kSlot_WriteChars = 22;
    static constexpr ::std::uintptr_t kRva_WriteRaw = 0x21150CD0u;
    static constexpr int kSlot_WriteRaw = 23;
    static constexpr ::std::uintptr_t kRva_WriteRaw_2 = 0x21150DA0u;
    static constexpr int kSlot_WriteRaw_2 = 24;
    static constexpr ::std::uintptr_t kRva_WriteBase64 = 0x21150E60u;
    static constexpr int kSlot_WriteBase64 = 25;
    static constexpr ::std::uintptr_t kRva_WriteBinHex = 0x21150FC0u;
    static constexpr int kSlot_WriteBinHex = 26;
    static constexpr ::std::uintptr_t kRva_get_WriteState = 0x21151080u;
    static constexpr int kSlot_get_WriteState = 27;
    static constexpr ::std::uintptr_t kRva_Close = 0x211510A0u;
    static constexpr int kSlot_Close = 28;
    static constexpr ::std::uintptr_t kRva_Flush = 0x21151200u;
    static constexpr int kSlot_Flush = 29;
    static constexpr ::std::uintptr_t kRva_LookupPrefix = 0x21151290u;
    static constexpr int kSlot_LookupPrefix = 30;
    static constexpr ::std::uintptr_t kRva_StartDocument = 0x2114C580u;
    static constexpr ::std::uintptr_t kRva_AutoComplete = 0x2114DA70u;
    static constexpr ::std::uintptr_t kRva_AutoCompleteAll = 0x2114CCD0u;
    static constexpr ::std::uintptr_t kRva_InternalWriteEndElement = 0x2114EC60u;
    static constexpr ::std::uintptr_t kRva_WriteEndStartTag = 0x21151690u;
    static constexpr ::std::uintptr_t kRva_WriteEndAttributeQuote = 0x211515B0u;
    static constexpr ::std::uintptr_t kRva_Indent = 0x21151380u;
    static constexpr ::std::uintptr_t kRva_PushNamespace = 0x2114E940u;
    static constexpr ::std::uintptr_t kRva_AddNamespace = 0x211523C0u;
    static constexpr ::std::uintptr_t kRva_AddToNamespaceHashtable = 0x21152670u;
    static constexpr ::std::uintptr_t kRva_PopNamespaces = 0x21151FC0u;
    static constexpr ::std::uintptr_t kRva_GeneratePrefix = 0x2114FC90u;
    static constexpr ::std::uintptr_t kRva_InternalWriteProcessingInstruction = 0x211504A0u;
    static constexpr ::std::uintptr_t kRva_LookupNamespace = 0x2114E660u;
    static constexpr ::std::uintptr_t kRva_LookupNamespaceInCurrentScope = 0x2114FAB0u;
    static constexpr ::std::uintptr_t kRva_FindPrefix = 0x2114E7E0u;
    static constexpr ::std::uintptr_t kRva_ValidateName = 0x2114D7A0u;
    static constexpr ::std::uintptr_t kRva_HandleSpecialAttribute = 0x211520D0u;
    static constexpr ::std::uintptr_t kRva_VerifyPrefixXml = 0x2114EB90u;
    static constexpr ::std::uintptr_t kRva_PushStack = 0x2114E560u;
    static constexpr ::std::uintptr_t kRva_FlushEncoders = 0x21151FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextWriter_TypeDefinitionIndex = 1862u;
#pragma pack(push, 1)
class XmlTextWriter : public ::System::Xml::XmlWriter {
public:
    using NamespaceState = ::System::Xml::XmlTextWriter__NamespaceState;
    using TagInfo = ::System::Xml::XmlTextWriter__TagInfo;
    using Namespace = ::System::Xml::XmlTextWriter__Namespace;
    using SpecialAttr = ::System::Xml::XmlTextWriter__SpecialAttr;
    using State = ::System::Xml::XmlTextWriter__State;
    using Token = ::System::Xml::XmlTextWriter__Token;
    ::System::Xml::XmlTextEncoder* xmlEncoder; // 0x10
    ::Il2CppArray<::System::Xml::XmlTextWriter__TagInfo>* stack; // 0x18
    ::System::String* prefixForXmlNs; // 0x20
    ::System::IO::TextWriter* textWriter; // 0x28
    ::System::Text::Encoding* encoding; // 0x30
    ::System::Xml::XmlTextWriterBase64Encoder* base64Encoder; // 0x38
    ::Il2CppArray<::System::Xml::XmlTextWriter__State>* stateTable; // 0x40
    ::Il2CppArray<::System::Xml::XmlTextWriter__Namespace>* nsStack; // 0x48
    ::Il2CppDictionary<::System::String*, ::System::Int32>* nsHashtable; // 0x50
    ::System::Xml::XmlCharType xmlCharType; // 0x58
    ::System::Xml::Formatting formatting; // 0x60
    ::System::Boolean flush; // 0x64
    ::System::Boolean namespaces; // 0x65
    ::System::Char quoteChar; // 0x66
    ::System::Xml::XmlTextWriter__Token lastToken; // 0x68
    ::System::Char indentChar; // 0x6C
    ::std::uint8_t _pad_0x6E[0x2];
    ::System::Int32 indentation; // 0x70
    ::System::Xml::XmlTextWriter__SpecialAttr specialAttr; // 0x74
    ::System::Int32 top; // 0x78
    ::System::Int32 nsTop; // 0x7C
    ::System::Xml::XmlTextWriter__State currentState; // 0x80
    ::System::Boolean useNsHashtable; // 0x84
    ::System::Boolean indented; // 0x85
    ::System::Char curQuoteChar; // 0x86
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_stateName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlTextWriter_TypeDefinitionIndex, 0x39870u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Xml::XmlTextWriter__State>** StaticGet_stateTableDocument() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Xml::XmlTextWriter__State>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlTextWriter_TypeDefinitionIndex, 0x39878u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_tokenName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlTextWriter_TypeDefinitionIndex, 0x39880u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Xml::XmlTextWriter__State>** StaticGet_stateTableDefault() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Xml::XmlTextWriter__State>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlTextWriter_TypeDefinitionIndex, 0x39888u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2114C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2114C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::TextWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211527A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_Formatting = ::System::Void (*)(void*, ::System::Xml::Formatting, const ::MethodInfo*);
    struct Hook_set_Formatting { static constexpr ::std::uintptr_t rva = 0x2114C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Formatting"; using Fn = Fn_set_Formatting; };
    ::System::Void set_Formatting(::System::Xml::Formatting a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_SET_FORMATTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Formatting, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_SET_FORMATTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteStartDocument = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteStartDocument { static constexpr ::std::uintptr_t rva = 0x2114C570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "WriteStartDocument"; using Fn = Fn_WriteStartDocument; };
    ::System::Void WriteStartDocument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITESTARTDOCUMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITESTARTDOCUMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartDocument() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_WriteStartDocument_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteStartDocument_2 { static constexpr ::std::uintptr_t rva = 0x2114CB30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteStartDocument"; using Fn = Fn_WriteStartDocument_2; };
    ::System::Void WriteStartDocument_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITESTARTDOCUMENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITESTARTDOCUMENT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartDocument_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_WriteEndDocument = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndDocument { static constexpr ::std::uintptr_t rva = 0x2114CB50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "WriteEndDocument"; using Fn = Fn_WriteEndDocument; };
    ::System::Void WriteEndDocument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITEENDDOCUMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITEENDDOCUMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndDocument() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_WriteDocType = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteDocType { static constexpr ::std::uintptr_t rva = 0x2114CD20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteDocType"; using Fn = Fn_WriteDocType; };
    ::System::Void WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITEDOCTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITEDOCTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_WriteStartElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartElement { static constexpr ::std::uintptr_t rva = 0x2114E060u; static constexpr int slot = 9; static constexpr ::std::string_view name = "WriteStartElement"; using Fn = Fn_WriteStartElement; };
    ::System::Void WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITESTARTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITESTARTELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_WriteEndElement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndElement { static constexpr ::std::uintptr_t rva = 0x2114EC50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "WriteEndElement"; using Fn = Fn_WriteEndElement; };
    ::System::Void WriteEndElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITEENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITEENDELEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndElement() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_WriteFullEndElement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteFullEndElement { static constexpr ::std::uintptr_t rva = 0x2114F1A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "WriteFullEndElement"; using Fn = Fn_WriteFullEndElement; };
    ::System::Void WriteFullEndElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITEFULLENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITEFULLENDELEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteFullEndElement() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_WriteStartAttribute = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartAttribute { static constexpr ::std::uintptr_t rva = 0x2114F1B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WriteStartAttribute"; using Fn = Fn_WriteStartAttribute; };
    ::System::Void WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITESTARTATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITESTARTATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_WriteEndAttribute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndAttribute { static constexpr ::std::uintptr_t rva = 0x2114FD80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "WriteEndAttribute"; using Fn = Fn_WriteEndAttribute; };
    ::System::Void WriteEndAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITEENDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITEENDATTRIBUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndAttribute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_WriteCData = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteCData { static constexpr ::std::uintptr_t rva = 0x2114FE20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "WriteCData"; using Fn = Fn_WriteCData; };
    ::System::Void WriteCData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITECDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITECDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteCData(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_WriteComment = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteComment { static constexpr ::std::uintptr_t rva = 0x21150070u; static constexpr int slot = 15; static constexpr ::std::string_view name = "WriteComment"; using Fn = Fn_WriteComment; };
    ::System::Void WriteComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITECOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_WriteProcessingInstruction = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteProcessingInstruction { static constexpr ::std::uintptr_t rva = 0x21150300u; static constexpr int slot = 16; static constexpr ::std::string_view name = "WriteProcessingInstruction"; using Fn = Fn_WriteProcessingInstruction; };
    ::System::Void WriteProcessingInstruction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteProcessingInstruction(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_WriteEntityRef = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEntityRef { static constexpr ::std::uintptr_t rva = 0x21150760u; static constexpr int slot = 17; static constexpr ::std::string_view name = "WriteEntityRef"; using Fn = Fn_WriteEntityRef; };
    ::System::Void WriteEntityRef(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITEENTITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITEENTITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEntityRef(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_WriteCharEntity = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteCharEntity { static constexpr ::std::uintptr_t rva = 0x21150830u; static constexpr int slot = 18; static constexpr ::std::string_view name = "WriteCharEntity"; using Fn = Fn_WriteCharEntity; };
    ::System::Void WriteCharEntity(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITECHARENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteCharEntity(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_WriteWhitespace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteWhitespace { static constexpr ::std::uintptr_t rva = 0x211508F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "WriteWhitespace"; using Fn = Fn_WriteWhitespace; };
    ::System::Void WriteWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITEWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITEWHITESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_WriteString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteString { static constexpr ::std::uintptr_t rva = 0x21150A70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "WriteString"; using Fn = Fn_WriteString; };
    ::System::Void WriteString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteString(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_WriteSurrogateCharEntity = ::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteSurrogateCharEntity { static constexpr ::std::uintptr_t rva = 0x21150B40u; static constexpr int slot = 21; static constexpr ::std::string_view name = "WriteSurrogateCharEntity"; using Fn = Fn_WriteSurrogateCharEntity; };
    ::System::Void WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITESURROGATECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITESURROGATECHARENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_WriteChars = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteChars { static constexpr ::std::uintptr_t rva = 0x21150C00u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WriteChars"; using Fn = Fn_WriteChars; };
    ::System::Void WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITECHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3);
    }
    using Fn_WriteRaw = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteRaw { static constexpr ::std::uintptr_t rva = 0x21150CD0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw; };
    ::System::Void WriteRaw(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITERAW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3);
    }
    using Fn_WriteRaw_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRaw_2 { static constexpr ::std::uintptr_t rva = 0x21150DA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw_2; };
    ::System::Void WriteRaw_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITERAW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITERAW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_WriteBase64 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteBase64 { static constexpr ::std::uintptr_t rva = 0x21150E60u; static constexpr int slot = 25; static constexpr ::std::string_view name = "WriteBase64"; using Fn = Fn_WriteBase64; };
    ::System::Void WriteBase64(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITEBASE64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITEBASE64_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteBase64(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3);
    }
    using Fn_WriteBinHex = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteBinHex { static constexpr ::std::uintptr_t rva = 0x21150FC0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "WriteBinHex"; using Fn = Fn_WriteBinHex; };
    ::System::Void WriteBinHex(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITEBINHEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITEBINHEX_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteBinHex(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_get_WriteState = ::System::Xml::WriteState (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteState { static constexpr ::std::uintptr_t rva = 0x21151080u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_WriteState"; using Fn = Fn_get_WriteState; };
    ::System::Xml::WriteState get_WriteState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_GET_WRITESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::WriteState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_GET_WRITESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::WriteState CallVirtual_get_WriteState() {
        return ::unitysdk::invoke_virtual<::System::Xml::WriteState>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x211510A0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x21151200u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_LookupPrefix = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupPrefix { static constexpr ::std::uintptr_t rva = 0x21151290u; static constexpr int slot = 30; static constexpr ::std::string_view name = "LookupPrefix"; using Fn = Fn_LookupPrefix; };
    ::System::String* LookupPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_LOOKUPPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_LOOKUPPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LookupPrefix(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_StartDocument = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartDocument { static constexpr ::std::uintptr_t rva = 0x2114C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDocument"; using Fn = Fn_StartDocument; };
    ::System::Void StartDocument(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_STARTDOCUMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_STARTDOCUMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoComplete = ::System::Void (*)(void*, ::System::Xml::XmlTextWriter__Token, const ::MethodInfo*);
    struct Hook_AutoComplete { static constexpr ::std::uintptr_t rva = 0x2114DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoComplete"; using Fn = Fn_AutoComplete; };
    ::System::Void AutoComplete(::System::Xml::XmlTextWriter__Token a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_AUTOCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlTextWriter__Token, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_AUTOCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoCompleteAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoCompleteAll { static constexpr ::std::uintptr_t rva = 0x2114CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoCompleteAll"; using Fn = Fn_AutoCompleteAll; };
    ::System::Void AutoCompleteAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_AUTOCOMPLETEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_AUTOCOMPLETEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalWriteEndElement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalWriteEndElement { static constexpr ::std::uintptr_t rva = 0x2114EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWriteEndElement"; using Fn = Fn_InternalWriteEndElement; };
    ::System::Void InternalWriteEndElement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_INTERNALWRITEENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_INTERNALWRITEENDELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteEndStartTag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteEndStartTag { static constexpr ::std::uintptr_t rva = 0x21151690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEndStartTag"; using Fn = Fn_WriteEndStartTag; };
    ::System::Void WriteEndStartTag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITEENDSTARTTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITEENDSTARTTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteEndAttributeQuote = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndAttributeQuote { static constexpr ::std::uintptr_t rva = 0x211515B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEndAttributeQuote"; using Fn = Fn_WriteEndAttributeQuote; };
    ::System::Void WriteEndAttributeQuote(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_WRITEENDATTRIBUTEQUOTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_WRITEENDATTRIBUTEQUOTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Indent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Indent { static constexpr ::std::uintptr_t rva = 0x21151380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Indent"; using Fn = Fn_Indent; };
    ::System::Void Indent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_INDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_INDENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushNamespace = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PushNamespace { static constexpr ::std::uintptr_t rva = 0x2114E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushNamespace"; using Fn = Fn_PushNamespace; };
    ::System::Void PushNamespace(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_PUSHNAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_PUSHNAMESPACE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddNamespace = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddNamespace { static constexpr ::std::uintptr_t rva = 0x211523C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNamespace"; using Fn = Fn_AddNamespace; };
    ::System::Void AddNamespace(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_ADDNAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_ADDNAMESPACE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddToNamespaceHashtable = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddToNamespaceHashtable { static constexpr ::std::uintptr_t rva = 0x21152670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToNamespaceHashtable"; using Fn = Fn_AddToNamespaceHashtable; };
    ::System::Void AddToNamespaceHashtable(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_ADDTONAMESPACEHASHTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_ADDTONAMESPACEHASHTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopNamespaces = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PopNamespaces { static constexpr ::std::uintptr_t rva = 0x21151FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopNamespaces"; using Fn = Fn_PopNamespaces; };
    ::System::Void PopNamespaces(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_POPNAMESPACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_POPNAMESPACES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GeneratePrefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GeneratePrefix { static constexpr ::std::uintptr_t rva = 0x2114FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePrefix"; using Fn = Fn_GeneratePrefix; };
    ::System::String* GeneratePrefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_GENERATEPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_GENERATEPREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalWriteProcessingInstruction = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InternalWriteProcessingInstruction { static constexpr ::std::uintptr_t rva = 0x211504A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWriteProcessingInstruction"; using Fn = Fn_InternalWriteProcessingInstruction; };
    ::System::Void InternalWriteProcessingInstruction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_INTERNALWRITEPROCESSINGINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_INTERNALWRITEPROCESSINGINSTRUCTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LookupNamespace = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupNamespace { static constexpr ::std::uintptr_t rva = 0x2114E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupNamespace"; using Fn = Fn_LookupNamespace; };
    ::System::Int32 LookupNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_LOOKUPNAMESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_LOOKUPNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LookupNamespaceInCurrentScope = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupNamespaceInCurrentScope { static constexpr ::std::uintptr_t rva = 0x2114FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupNamespaceInCurrentScope"; using Fn = Fn_LookupNamespaceInCurrentScope; };
    ::System::Int32 LookupNamespaceInCurrentScope(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_LOOKUPNAMESPACEINCURRENTSCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_LOOKUPNAMESPACEINCURRENTSCOPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindPrefix = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindPrefix { static constexpr ::std::uintptr_t rva = 0x2114E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPrefix"; using Fn = Fn_FindPrefix; };
    ::System::String* FindPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_FINDPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_FINDPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateName = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ValidateName { static constexpr ::std::uintptr_t rva = 0x2114D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateName"; using Fn = Fn_ValidateName; };
    ::System::Void ValidateName(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_VALIDATENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_VALIDATENAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HandleSpecialAttribute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleSpecialAttribute { static constexpr ::std::uintptr_t rva = 0x211520D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleSpecialAttribute"; using Fn = Fn_HandleSpecialAttribute; };
    ::System::Void HandleSpecialAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_HANDLESPECIALATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_HANDLESPECIALATTRIBUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_VerifyPrefixXml = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_VerifyPrefixXml { static constexpr ::std::uintptr_t rva = 0x2114EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyPrefixXml"; using Fn = Fn_VerifyPrefixXml; };
    ::System::Void VerifyPrefixXml(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_VERIFYPREFIXXML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_VERIFYPREFIXXML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PushStack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PushStack { static constexpr ::std::uintptr_t rva = 0x2114E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushStack"; using Fn = Fn_PushStack; };
    ::System::Void PushStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_PUSHSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_PUSHSTACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FlushEncoders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushEncoders { static constexpr ::std::uintptr_t rva = 0x21151FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushEncoders"; using Fn = Fn_FlushEncoders; };
    ::System::Void FlushEncoders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITER_FLUSHENCODERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITER_FLUSHENCODERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextWriter) == 0x88, "XmlTextWriter size mismatch");
static_assert(offsetof(XmlTextWriter, xmlEncoder) == 0x10, "XmlTextWriter.xmlEncoder offset mismatch");
static_assert(offsetof(XmlTextWriter, stack) == 0x18, "XmlTextWriter.stack offset mismatch");
static_assert(offsetof(XmlTextWriter, prefixForXmlNs) == 0x20, "XmlTextWriter.prefixForXmlNs offset mismatch");
static_assert(offsetof(XmlTextWriter, textWriter) == 0x28, "XmlTextWriter.textWriter offset mismatch");
static_assert(offsetof(XmlTextWriter, encoding) == 0x30, "XmlTextWriter.encoding offset mismatch");
static_assert(offsetof(XmlTextWriter, base64Encoder) == 0x38, "XmlTextWriter.base64Encoder offset mismatch");
static_assert(offsetof(XmlTextWriter, stateTable) == 0x40, "XmlTextWriter.stateTable offset mismatch");
static_assert(offsetof(XmlTextWriter, nsStack) == 0x48, "XmlTextWriter.nsStack offset mismatch");
static_assert(offsetof(XmlTextWriter, nsHashtable) == 0x50, "XmlTextWriter.nsHashtable offset mismatch");
static_assert(offsetof(XmlTextWriter, xmlCharType) == 0x58, "XmlTextWriter.xmlCharType offset mismatch");
static_assert(offsetof(XmlTextWriter, formatting) == 0x60, "XmlTextWriter.formatting offset mismatch");
static_assert(offsetof(XmlTextWriter, flush) == 0x64, "XmlTextWriter.flush offset mismatch");
static_assert(offsetof(XmlTextWriter, namespaces) == 0x65, "XmlTextWriter.namespaces offset mismatch");
static_assert(offsetof(XmlTextWriter, quoteChar) == 0x66, "XmlTextWriter.quoteChar offset mismatch");
static_assert(offsetof(XmlTextWriter, lastToken) == 0x68, "XmlTextWriter.lastToken offset mismatch");
static_assert(offsetof(XmlTextWriter, indentChar) == 0x6C, "XmlTextWriter.indentChar offset mismatch");
static_assert(offsetof(XmlTextWriter, indentation) == 0x70, "XmlTextWriter.indentation offset mismatch");
static_assert(offsetof(XmlTextWriter, specialAttr) == 0x74, "XmlTextWriter.specialAttr offset mismatch");
static_assert(offsetof(XmlTextWriter, top) == 0x78, "XmlTextWriter.top offset mismatch");
static_assert(offsetof(XmlTextWriter, nsTop) == 0x7C, "XmlTextWriter.nsTop offset mismatch");
static_assert(offsetof(XmlTextWriter, currentState) == 0x80, "XmlTextWriter.currentState offset mismatch");
static_assert(offsetof(XmlTextWriter, useNsHashtable) == 0x84, "XmlTextWriter.useNsHashtable offset mismatch");
static_assert(offsetof(XmlTextWriter, indented) == 0x85, "XmlTextWriter.indented offset mismatch");
static_assert(offsetof(XmlTextWriter, curQuoteChar) == 0x86, "XmlTextWriter.curQuoteChar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
