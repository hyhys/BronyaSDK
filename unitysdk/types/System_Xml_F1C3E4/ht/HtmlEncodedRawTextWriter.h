#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/at/AttributeProperties.h"
#include "unitysdk/types/System_Xml_F1C3E4/el/ElementProperties.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlEncodedRawTextWriter.h"

#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x2104C320)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2104C4A0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET UNITYSDK_OFFSET(0x2104C4D0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET_2 UNITYSDK_OFFSET(0x2104C4E0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEDOCTYPE_OFFSET UNITYSDK_OFFSET(0x2104C4F0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITESTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x2104C7E0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_STARTELEMENTCONTENT_OFFSET UNITYSDK_OFFSET(0x2104C900)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x2104CB50)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEFULLENDELEMENT_OFFSET UNITYSDK_OFFSET(0x2104CCA0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITESTARTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2104CDF0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEENDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2104CF40)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x2104D060)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x2104D200)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEENTITYREF_OFFSET UNITYSDK_OFFSET(0x2104D330)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITECHARENTITY_OFFSET UNITYSDK_OFFSET(0x2104D390)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITESURROGATECHARENTITY_OFFSET UNITYSDK_OFFSET(0x2104D3F0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x2104D450)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_INIT_OFFSET UNITYSDK_OFFSET(0x2104C350)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEMETAELEMENT_OFFSET UNITYSDK_OFFSET(0x2104C960)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEHTMLELEMENTTEXTBLOCK_OFFSET UNITYSDK_OFFSET(0x2104D310)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEHTMLATTRIBUTETEXTBLOCK_OFFSET UNITYSDK_OFFSET(0x2104D2D0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEHTMLATTRIBUTETEXT_OFFSET UNITYSDK_OFFSET(0x2104D990)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEURIATTRIBUTETEXT_OFFSET UNITYSDK_OFFSET(0x2104D4D0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_OUTPUTRESTAMPS_OFFSET UNITYSDK_OFFSET(0x2104CFD0)

namespace System::Xml {
namespace offsets {
struct HtmlEncodedRawTextWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1801u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uriEscapingBuffer = 0xA8u;
    static constexpr ::std::size_t kField_elementScope = 0xB0u;
    static constexpr ::std::size_t kField_mediaType = 0xB8u;
    static constexpr ::std::size_t kField_currentAttributeProperties = 0xC0u;
    static constexpr ::std::size_t kField_endsWithAmpersand = 0xC4u;
    static constexpr ::std::size_t kField_doNotEscapeUriAttributes = 0xC5u;
    static constexpr ::std::size_t kField_currentElementProperties = 0xC8u;
    static constexpr ::std::uint32_t kStatic_attributePropertySearch = 0x2DB90u;
    static constexpr ::std::uint32_t kStatic_elementPropertySearch = 0x2DB98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2104C320u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2104C4A0u;
    static constexpr ::std::uintptr_t kRva_WriteXmlDeclaration = 0x2104C4D0u;
    static constexpr int kSlot_WriteXmlDeclaration = 34;
    static constexpr ::std::uintptr_t kRva_WriteXmlDeclaration_2 = 0x2104C4E0u;
    static constexpr int kSlot_WriteXmlDeclaration_2 = 35;
    static constexpr ::std::uintptr_t kRva_WriteDocType = 0x2104C4F0u;
    static constexpr int kSlot_WriteDocType = 8;
    static constexpr ::std::uintptr_t kRva_WriteStartElement = 0x2104C7E0u;
    static constexpr int kSlot_WriteStartElement = 9;
    static constexpr ::std::uintptr_t kRva_StartElementContent = 0x2104C900u;
    static constexpr int kSlot_StartElementContent = 36;
    static constexpr ::std::uintptr_t kRva_WriteEndElement = 0x2104CB50u;
    static constexpr int kSlot_WriteEndElement = 38;
    static constexpr ::std::uintptr_t kRva_WriteFullEndElement = 0x2104CCA0u;
    static constexpr int kSlot_WriteFullEndElement = 39;
    static constexpr ::std::uintptr_t kRva_WriteStartAttribute = 0x2104CDF0u;
    static constexpr int kSlot_WriteStartAttribute = 12;
    static constexpr ::std::uintptr_t kRva_WriteEndAttribute = 0x2104CF40u;
    static constexpr int kSlot_WriteEndAttribute = 13;
    static constexpr ::std::uintptr_t kRva_WriteProcessingInstruction = 0x2104D060u;
    static constexpr int kSlot_WriteProcessingInstruction = 16;
    static constexpr ::std::uintptr_t kRva_WriteString = 0x2104D200u;
    static constexpr int kSlot_WriteString = 20;
    static constexpr ::std::uintptr_t kRva_WriteEntityRef = 0x2104D330u;
    static constexpr int kSlot_WriteEntityRef = 17;
    static constexpr ::std::uintptr_t kRva_WriteCharEntity = 0x2104D390u;
    static constexpr int kSlot_WriteCharEntity = 18;
    static constexpr ::std::uintptr_t kRva_WriteSurrogateCharEntity = 0x2104D3F0u;
    static constexpr int kSlot_WriteSurrogateCharEntity = 21;
    static constexpr ::std::uintptr_t kRva_WriteChars = 0x2104D450u;
    static constexpr int kSlot_WriteChars = 22;
    static constexpr ::std::uintptr_t kRva_Init = 0x2104C350u;
    static constexpr ::std::uintptr_t kRva_WriteMetaElement = 0x2104C960u;
    static constexpr ::std::uintptr_t kRva_WriteHtmlElementTextBlock = 0x2104D310u;
    static constexpr ::std::uintptr_t kRva_WriteHtmlAttributeTextBlock = 0x2104D2D0u;
    static constexpr ::std::uintptr_t kRva_WriteHtmlAttributeText = 0x2104D990u;
    static constexpr ::std::uintptr_t kRva_WriteUriAttributeText = 0x2104D4D0u;
    static constexpr ::std::uintptr_t kRva_OutputRestAmps = 0x2104CFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HtmlEncodedRawTextWriter_TypeDefinitionIndex = 1801u;
#pragma pack(push, 1)
class HtmlEncodedRawTextWriter : public ::System::Xml::XmlEncodedRawTextWriter {
public:
    ::Il2CppArray<::System::Byte>* uriEscapingBuffer; // 0xA8
    ::System::Xml::ByteStack* elementScope; // 0xB0
    ::System::String* mediaType; // 0xB8
    ::System::Xml::AttributeProperties currentAttributeProperties; // 0xC0
    ::System::Boolean endsWithAmpersand; // 0xC4
    ::System::Boolean doNotEscapeUriAttributes; // 0xC5
    ::std::uint8_t _pad_0xC6[0x2];
    ::System::Xml::ElementProperties currentElementProperties; // 0xC8
    ::std::uint8_t _tail_pad_0xCC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::TernaryTreeReadOnly** StaticGet_attributePropertySearch() noexcept {
        return reinterpret_cast<::System::Xml::TernaryTreeReadOnly**>(::Il2CppClass::GetStaticFieldFromIndex(HtmlEncodedRawTextWriter_TypeDefinitionIndex, 0x2DB90u));
    }
    [[nodiscard]] static ::System::Xml::TernaryTreeReadOnly** StaticGet_elementPropertySearch() noexcept {
        return reinterpret_cast<::System::Xml::TernaryTreeReadOnly**>(::Il2CppClass::GetStaticFieldFromIndex(HtmlEncodedRawTextWriter_TypeDefinitionIndex, 0x2DB98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2104C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::TextWriter* a1, ::System::Xml::XmlWriterSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2104C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::Stream* a1, ::System::Xml::XmlWriterSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteXmlDeclaration = ::System::Void (*)(void*, ::System::Xml::XmlStandalone, const ::MethodInfo*);
    struct Hook_WriteXmlDeclaration { static constexpr ::std::uintptr_t rva = 0x2104C4D0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "WriteXmlDeclaration"; using Fn = Fn_WriteXmlDeclaration; };
    ::System::Void WriteXmlDeclaration(::System::Xml::XmlStandalone a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlStandalone, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteXmlDeclaration(::System::Xml::XmlStandalone a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_WriteXmlDeclaration_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteXmlDeclaration_2 { static constexpr ::std::uintptr_t rva = 0x2104C4E0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "WriteXmlDeclaration"; using Fn = Fn_WriteXmlDeclaration_2; };
    ::System::Void WriteXmlDeclaration_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEXMLDECLARATION_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteXmlDeclaration_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_WriteDocType = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteDocType { static constexpr ::std::uintptr_t rva = 0x2104C4F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteDocType"; using Fn = Fn_WriteDocType; };
    ::System::Void WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEDOCTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEDOCTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_WriteStartElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartElement { static constexpr ::std::uintptr_t rva = 0x2104C7E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "WriteStartElement"; using Fn = Fn_WriteStartElement; };
    ::System::Void WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITESTARTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITESTARTELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_StartElementContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartElementContent { static constexpr ::std::uintptr_t rva = 0x2104C900u; static constexpr int slot = 36; static constexpr ::std::string_view name = "StartElementContent"; using Fn = Fn_StartElementContent; };
    ::System::Void StartElementContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_STARTELEMENTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_STARTELEMENTCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartElementContent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_WriteEndElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEndElement { static constexpr ::std::uintptr_t rva = 0x2104CB50u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteEndElement"; using Fn = Fn_WriteEndElement; };
    ::System::Void WriteEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEENDELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3);
    }
    using Fn_WriteFullEndElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteFullEndElement { static constexpr ::std::uintptr_t rva = 0x2104CCA0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "WriteFullEndElement"; using Fn = Fn_WriteFullEndElement; };
    ::System::Void WriteFullEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEFULLENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEFULLENDELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteFullEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2, a3);
    }
    using Fn_WriteStartAttribute = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartAttribute { static constexpr ::std::uintptr_t rva = 0x2104CDF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WriteStartAttribute"; using Fn = Fn_WriteStartAttribute; };
    ::System::Void WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITESTARTATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITESTARTATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_WriteEndAttribute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndAttribute { static constexpr ::std::uintptr_t rva = 0x2104CF40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "WriteEndAttribute"; using Fn = Fn_WriteEndAttribute; };
    ::System::Void WriteEndAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEENDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEENDATTRIBUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndAttribute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_WriteProcessingInstruction = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteProcessingInstruction { static constexpr ::std::uintptr_t rva = 0x2104D060u; static constexpr int slot = 16; static constexpr ::std::string_view name = "WriteProcessingInstruction"; using Fn = Fn_WriteProcessingInstruction; };
    ::System::Void WriteProcessingInstruction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteProcessingInstruction(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_WriteString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteString { static constexpr ::std::uintptr_t rva = 0x2104D200u; static constexpr int slot = 20; static constexpr ::std::string_view name = "WriteString"; using Fn = Fn_WriteString; };
    ::System::Void WriteString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteString(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_WriteEntityRef = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEntityRef { static constexpr ::std::uintptr_t rva = 0x2104D330u; static constexpr int slot = 17; static constexpr ::std::string_view name = "WriteEntityRef"; using Fn = Fn_WriteEntityRef; };
    ::System::Void WriteEntityRef(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEENTITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEENTITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEntityRef(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_WriteCharEntity = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteCharEntity { static constexpr ::std::uintptr_t rva = 0x2104D390u; static constexpr int slot = 18; static constexpr ::std::string_view name = "WriteCharEntity"; using Fn = Fn_WriteCharEntity; };
    ::System::Void WriteCharEntity(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITECHARENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteCharEntity(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_WriteSurrogateCharEntity = ::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteSurrogateCharEntity { static constexpr ::std::uintptr_t rva = 0x2104D3F0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "WriteSurrogateCharEntity"; using Fn = Fn_WriteSurrogateCharEntity; };
    ::System::Void WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITESURROGATECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITESURROGATECHARENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_WriteChars = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteChars { static constexpr ::std::uintptr_t rva = 0x2104D450u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WriteChars"; using Fn = Fn_WriteChars; };
    ::System::Void WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITECHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x2104C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Xml::XmlWriterSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteMetaElement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteMetaElement { static constexpr ::std::uintptr_t rva = 0x2104C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMetaElement"; using Fn = Fn_WriteMetaElement; };
    ::System::Void WriteMetaElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEMETAELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEMETAELEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteHtmlElementTextBlock = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_WriteHtmlElementTextBlock { static constexpr ::std::uintptr_t rva = 0x2104D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteHtmlElementTextBlock"; using Fn = Fn_WriteHtmlElementTextBlock; };
    ::System::Void WriteHtmlElementTextBlock(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEHTMLELEMENTTEXTBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEHTMLELEMENTTEXTBLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteHtmlAttributeTextBlock = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_WriteHtmlAttributeTextBlock { static constexpr ::std::uintptr_t rva = 0x2104D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteHtmlAttributeTextBlock"; using Fn = Fn_WriteHtmlAttributeTextBlock; };
    ::System::Void WriteHtmlAttributeTextBlock(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEHTMLATTRIBUTETEXTBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEHTMLATTRIBUTETEXTBLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteHtmlAttributeText = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_WriteHtmlAttributeText { static constexpr ::std::uintptr_t rva = 0x2104D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteHtmlAttributeText"; using Fn = Fn_WriteHtmlAttributeText; };
    ::System::Void WriteHtmlAttributeText(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEHTMLATTRIBUTETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEHTMLATTRIBUTETEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteUriAttributeText = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_WriteUriAttributeText { static constexpr ::std::uintptr_t rva = 0x2104D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteUriAttributeText"; using Fn = Fn_WriteUriAttributeText; };
    ::System::Void WriteUriAttributeText(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEURIATTRIBUTETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_WRITEURIATTRIBUTETEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OutputRestAmps = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OutputRestAmps { static constexpr ::std::uintptr_t rva = 0x2104CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutputRestAmps"; using Fn = Fn_OutputRestAmps; };
    ::System::Void OutputRestAmps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_OUTPUTRESTAMPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITER_OUTPUTRESTAMPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HtmlEncodedRawTextWriter) == 0xD0, "HtmlEncodedRawTextWriter size mismatch");
static_assert(offsetof(HtmlEncodedRawTextWriter, uriEscapingBuffer) == 0xA8, "HtmlEncodedRawTextWriter.uriEscapingBuffer offset mismatch");
static_assert(offsetof(HtmlEncodedRawTextWriter, elementScope) == 0xB0, "HtmlEncodedRawTextWriter.elementScope offset mismatch");
static_assert(offsetof(HtmlEncodedRawTextWriter, mediaType) == 0xB8, "HtmlEncodedRawTextWriter.mediaType offset mismatch");
static_assert(offsetof(HtmlEncodedRawTextWriter, currentAttributeProperties) == 0xC0, "HtmlEncodedRawTextWriter.currentAttributeProperties offset mismatch");
static_assert(offsetof(HtmlEncodedRawTextWriter, endsWithAmpersand) == 0xC4, "HtmlEncodedRawTextWriter.endsWithAmpersand offset mismatch");
static_assert(offsetof(HtmlEncodedRawTextWriter, doNotEscapeUriAttributes) == 0xC5, "HtmlEncodedRawTextWriter.doNotEscapeUriAttributes offset mismatch");
static_assert(offsetof(HtmlEncodedRawTextWriter, currentElementProperties) == 0xC8, "HtmlEncodedRawTextWriter.currentElementProperties offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
