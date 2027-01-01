#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlRawWriter.h"

#define SYSTEM_XML_QUERYOUTPUTWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x21050A60)
#define SYSTEM_XML_QUERYOUTPUTWRITER_SET_NAMESPACERESOLVER_OFFSET UNITYSDK_OFFSET(0x21050D40)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITEXMLDECLARATION_OFFSET UNITYSDK_OFFSET(0x21050DE0)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITEXMLDECLARATION_OFFSET_2 UNITYSDK_OFFSET(0x21050E70)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITEDOCTYPE_OFFSET UNITYSDK_OFFSET(0x21050F10)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITESTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x21050FE0)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x210512C0)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITEFULLENDELEMENT_OFFSET UNITYSDK_OFFSET(0x210513E0)
#define SYSTEM_XML_QUERYOUTPUTWRITER_STARTELEMENTCONTENT_OFFSET UNITYSDK_OFFSET(0x21051500)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITESTARTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21051590)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITEENDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21051640)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITENAMESPACEDECLARATION_OFFSET UNITYSDK_OFFSET(0x210516D0)
#define SYSTEM_XML_QUERYOUTPUTWRITER_GET_SUPPORTSNAMESPACEDECLARATIONINCHUNKS_OFFSET UNITYSDK_OFFSET(0x21051770)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITESTARTNAMESPACEDECLARATION_OFFSET UNITYSDK_OFFSET(0x21051800)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITEENDNAMESPACEDECLARATION_OFFSET UNITYSDK_OFFSET(0x210518A0)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITECDATA_OFFSET UNITYSDK_OFFSET(0x21051930)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITECOMMENT_OFFSET UNITYSDK_OFFSET(0x210519D0)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x21051A70)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x21051B10)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x21051C80)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x21051DB0)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITEENTITYREF_OFFSET UNITYSDK_OFFSET(0x21051F40)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITECHARENTITY_OFFSET UNITYSDK_OFFSET(0x21051FE0)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITESURROGATECHARENTITY_OFFSET UNITYSDK_OFFSET(0x21052080)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITERAW_OFFSET UNITYSDK_OFFSET(0x21052120)
#define SYSTEM_XML_QUERYOUTPUTWRITER_WRITERAW_OFFSET_2 UNITYSDK_OFFSET(0x210522B0)
#define SYSTEM_XML_QUERYOUTPUTWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x210523E0)
#define SYSTEM_XML_QUERYOUTPUTWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x210524E0)
#define SYSTEM_XML_QUERYOUTPUTWRITER_STARTCDATASECTION_OFFSET UNITYSDK_OFFSET(0x21051C40)
#define SYSTEM_XML_QUERYOUTPUTWRITER_ENDCDATASECTION_OFFSET UNITYSDK_OFFSET(0x210512B0)

namespace System::Xml {
namespace offsets {
struct QueryOutputWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1821u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_qnameCData = 0x20u;
    static constexpr ::std::size_t kField_publicId = 0x28u;
    static constexpr ::std::size_t kField_lookupCDataElems = 0x30u;
    static constexpr ::std::size_t kField_bitsCData = 0x38u;
    static constexpr ::std::size_t kField_systemId = 0x40u;
    static constexpr ::std::size_t kField_wrapped = 0x48u;
    static constexpr ::std::size_t kField_checkWellFormedDoc = 0x50u;
    static constexpr ::std::size_t kField_hasDocElem = 0x51u;
    static constexpr ::std::size_t kField_inAttr = 0x52u;
    static constexpr ::std::size_t kField_outputDocType = 0x53u;
    static constexpr ::std::size_t kField_inCDataSection = 0x54u;
    static constexpr ::std::size_t kField_depth = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21050A60u;
    static constexpr ::std::uintptr_t kRva_set_NamespaceResolver = 0x21050D40u;
    static constexpr int kSlot_set_NamespaceResolver = 33;
    static constexpr ::std::uintptr_t kRva_WriteXmlDeclaration = 0x21050DE0u;
    static constexpr int kSlot_WriteXmlDeclaration = 34;
    static constexpr ::std::uintptr_t kRva_WriteXmlDeclaration_2 = 0x21050E70u;
    static constexpr int kSlot_WriteXmlDeclaration_2 = 35;
    static constexpr ::std::uintptr_t kRva_WriteDocType = 0x21050F10u;
    static constexpr int kSlot_WriteDocType = 8;
    static constexpr ::std::uintptr_t kRva_WriteStartElement = 0x21050FE0u;
    static constexpr int kSlot_WriteStartElement = 9;
    static constexpr ::std::uintptr_t kRva_WriteEndElement = 0x210512C0u;
    static constexpr int kSlot_WriteEndElement = 38;
    static constexpr ::std::uintptr_t kRva_WriteFullEndElement = 0x210513E0u;
    static constexpr int kSlot_WriteFullEndElement = 39;
    static constexpr ::std::uintptr_t kRva_StartElementContent = 0x21051500u;
    static constexpr int kSlot_StartElementContent = 36;
    static constexpr ::std::uintptr_t kRva_WriteStartAttribute = 0x21051590u;
    static constexpr int kSlot_WriteStartAttribute = 12;
    static constexpr ::std::uintptr_t kRva_WriteEndAttribute = 0x21051640u;
    static constexpr int kSlot_WriteEndAttribute = 13;
    static constexpr ::std::uintptr_t kRva_WriteNamespaceDeclaration = 0x210516D0u;
    static constexpr int kSlot_WriteNamespaceDeclaration = 40;
    static constexpr ::std::uintptr_t kRva_get_SupportsNamespaceDeclarationInChunks = 0x21051770u;
    static constexpr int kSlot_get_SupportsNamespaceDeclarationInChunks = 41;
    static constexpr ::std::uintptr_t kRva_WriteStartNamespaceDeclaration = 0x21051800u;
    static constexpr int kSlot_WriteStartNamespaceDeclaration = 42;
    static constexpr ::std::uintptr_t kRva_WriteEndNamespaceDeclaration = 0x210518A0u;
    static constexpr int kSlot_WriteEndNamespaceDeclaration = 43;
    static constexpr ::std::uintptr_t kRva_WriteCData = 0x21051930u;
    static constexpr int kSlot_WriteCData = 14;
    static constexpr ::std::uintptr_t kRva_WriteComment = 0x210519D0u;
    static constexpr int kSlot_WriteComment = 15;
    static constexpr ::std::uintptr_t kRva_WriteProcessingInstruction = 0x21051A70u;
    static constexpr int kSlot_WriteProcessingInstruction = 16;
    static constexpr ::std::uintptr_t kRva_WriteWhitespace = 0x21051B10u;
    static constexpr int kSlot_WriteWhitespace = 19;
    static constexpr ::std::uintptr_t kRva_WriteString = 0x21051C80u;
    static constexpr int kSlot_WriteString = 20;
    static constexpr ::std::uintptr_t kRva_WriteChars = 0x21051DB0u;
    static constexpr int kSlot_WriteChars = 22;
    static constexpr ::std::uintptr_t kRva_WriteEntityRef = 0x21051F40u;
    static constexpr int kSlot_WriteEntityRef = 17;
    static constexpr ::std::uintptr_t kRva_WriteCharEntity = 0x21051FE0u;
    static constexpr int kSlot_WriteCharEntity = 18;
    static constexpr ::std::uintptr_t kRva_WriteSurrogateCharEntity = 0x21052080u;
    static constexpr int kSlot_WriteSurrogateCharEntity = 21;
    static constexpr ::std::uintptr_t kRva_WriteRaw = 0x21052120u;
    static constexpr int kSlot_WriteRaw = 23;
    static constexpr ::std::uintptr_t kRva_WriteRaw_2 = 0x210522B0u;
    static constexpr int kSlot_WriteRaw_2 = 24;
    static constexpr ::std::uintptr_t kRva_Close = 0x210523E0u;
    static constexpr int kSlot_Close = 28;
    static constexpr ::std::uintptr_t kRva_Flush = 0x210524E0u;
    static constexpr int kSlot_Flush = 29;
    static constexpr ::std::uintptr_t kRva_StartCDataSection = 0x21051C40u;
    static constexpr ::std::uintptr_t kRva_EndCDataSection = 0x210512B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QueryOutputWriter_TypeDefinitionIndex = 1821u;
#pragma pack(push, 1)
class QueryOutputWriter : public ::System::Xml::XmlRawWriter {
public:
    ::System::Xml::XmlQualifiedName* qnameCData; // 0x20
    ::System::String* publicId; // 0x28
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Int32>* lookupCDataElems; // 0x30
    ::System::Xml::BitStack* bitsCData; // 0x38
    ::System::String* systemId; // 0x40
    ::System::Xml::XmlRawWriter* wrapped; // 0x48
    ::System::Boolean checkWellFormedDoc; // 0x50
    ::System::Boolean hasDocElem; // 0x51
    ::System::Boolean inAttr; // 0x52
    ::System::Boolean outputDocType; // 0x53
    ::System::Boolean inCDataSection; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Int32 depth; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlRawWriter*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21050A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlRawWriter* a1, ::System::Xml::XmlWriterSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlRawWriter*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_NamespaceResolver = ::System::Void (*)(void*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_set_NamespaceResolver { static constexpr ::std::uintptr_t rva = 0x21050D40u; static constexpr int slot = 33; static constexpr ::std::string_view name = "set_NamespaceResolver"; using Fn = Fn_set_NamespaceResolver; };
    ::System::Void set_NamespaceResolver(::System::Xml::IXmlNamespaceResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_SET_NAMESPACERESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_SET_NAMESPACERESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_NamespaceResolver(::System::Xml::IXmlNamespaceResolver* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_WriteXmlDeclaration = ::System::Void (*)(void*, ::System::Xml::XmlStandalone, const ::MethodInfo*);
    struct Hook_WriteXmlDeclaration { static constexpr ::std::uintptr_t rva = 0x21050DE0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "WriteXmlDeclaration"; using Fn = Fn_WriteXmlDeclaration; };
    ::System::Void WriteXmlDeclaration(::System::Xml::XmlStandalone a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITEXMLDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlStandalone, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITEXMLDECLARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteXmlDeclaration(::System::Xml::XmlStandalone a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_WriteXmlDeclaration_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteXmlDeclaration_2 { static constexpr ::std::uintptr_t rva = 0x21050E70u; static constexpr int slot = 35; static constexpr ::std::string_view name = "WriteXmlDeclaration"; using Fn = Fn_WriteXmlDeclaration_2; };
    ::System::Void WriteXmlDeclaration_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITEXMLDECLARATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITEXMLDECLARATION_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteXmlDeclaration_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_WriteDocType = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteDocType { static constexpr ::std::uintptr_t rva = 0x21050F10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteDocType"; using Fn = Fn_WriteDocType; };
    ::System::Void WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITEDOCTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITEDOCTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_WriteStartElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartElement { static constexpr ::std::uintptr_t rva = 0x21050FE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "WriteStartElement"; using Fn = Fn_WriteStartElement; };
    ::System::Void WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITESTARTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITESTARTELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_WriteEndElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEndElement { static constexpr ::std::uintptr_t rva = 0x210512C0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteEndElement"; using Fn = Fn_WriteEndElement; };
    ::System::Void WriteEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITEENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITEENDELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3);
    }
    using Fn_WriteFullEndElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteFullEndElement { static constexpr ::std::uintptr_t rva = 0x210513E0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "WriteFullEndElement"; using Fn = Fn_WriteFullEndElement; };
    ::System::Void WriteFullEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITEFULLENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITEFULLENDELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteFullEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2, a3);
    }
    using Fn_StartElementContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartElementContent { static constexpr ::std::uintptr_t rva = 0x21051500u; static constexpr int slot = 36; static constexpr ::std::string_view name = "StartElementContent"; using Fn = Fn_StartElementContent; };
    ::System::Void StartElementContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_STARTELEMENTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_STARTELEMENTCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartElementContent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_WriteStartAttribute = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartAttribute { static constexpr ::std::uintptr_t rva = 0x21051590u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WriteStartAttribute"; using Fn = Fn_WriteStartAttribute; };
    ::System::Void WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITESTARTATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITESTARTATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_WriteEndAttribute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndAttribute { static constexpr ::std::uintptr_t rva = 0x21051640u; static constexpr int slot = 13; static constexpr ::std::string_view name = "WriteEndAttribute"; using Fn = Fn_WriteEndAttribute; };
    ::System::Void WriteEndAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITEENDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITEENDATTRIBUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndAttribute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_WriteNamespaceDeclaration = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteNamespaceDeclaration { static constexpr ::std::uintptr_t rva = 0x210516D0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "WriteNamespaceDeclaration"; using Fn = Fn_WriteNamespaceDeclaration; };
    ::System::Void WriteNamespaceDeclaration(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITENAMESPACEDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITENAMESPACEDECLARATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteNamespaceDeclaration(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2);
    }
    using Fn_get_SupportsNamespaceDeclarationInChunks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportsNamespaceDeclarationInChunks { static constexpr ::std::uintptr_t rva = 0x21051770u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_SupportsNamespaceDeclarationInChunks"; using Fn = Fn_get_SupportsNamespaceDeclarationInChunks; };
    ::System::Boolean get_SupportsNamespaceDeclarationInChunks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_GET_SUPPORTSNAMESPACEDECLARATIONINCHUNKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_GET_SUPPORTSNAMESPACEDECLARATIONINCHUNKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportsNamespaceDeclarationInChunks() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_WriteStartNamespaceDeclaration = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartNamespaceDeclaration { static constexpr ::std::uintptr_t rva = 0x21051800u; static constexpr int slot = 42; static constexpr ::std::string_view name = "WriteStartNamespaceDeclaration"; using Fn = Fn_WriteStartNamespaceDeclaration; };
    ::System::Void WriteStartNamespaceDeclaration(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITESTARTNAMESPACEDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITESTARTNAMESPACEDECLARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartNamespaceDeclaration(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_WriteEndNamespaceDeclaration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndNamespaceDeclaration { static constexpr ::std::uintptr_t rva = 0x210518A0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "WriteEndNamespaceDeclaration"; using Fn = Fn_WriteEndNamespaceDeclaration; };
    ::System::Void WriteEndNamespaceDeclaration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITEENDNAMESPACEDECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITEENDNAMESPACEDECLARATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndNamespaceDeclaration() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_WriteCData = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteCData { static constexpr ::std::uintptr_t rva = 0x21051930u; static constexpr int slot = 14; static constexpr ::std::string_view name = "WriteCData"; using Fn = Fn_WriteCData; };
    ::System::Void WriteCData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITECDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITECDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteCData(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_WriteComment = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteComment { static constexpr ::std::uintptr_t rva = 0x210519D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "WriteComment"; using Fn = Fn_WriteComment; };
    ::System::Void WriteComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITECOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_WriteProcessingInstruction = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteProcessingInstruction { static constexpr ::std::uintptr_t rva = 0x21051A70u; static constexpr int slot = 16; static constexpr ::std::string_view name = "WriteProcessingInstruction"; using Fn = Fn_WriteProcessingInstruction; };
    ::System::Void WriteProcessingInstruction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteProcessingInstruction(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_WriteWhitespace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteWhitespace { static constexpr ::std::uintptr_t rva = 0x21051B10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "WriteWhitespace"; using Fn = Fn_WriteWhitespace; };
    ::System::Void WriteWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITEWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITEWHITESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_WriteString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteString { static constexpr ::std::uintptr_t rva = 0x21051C80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "WriteString"; using Fn = Fn_WriteString; };
    ::System::Void WriteString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteString(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_WriteChars = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteChars { static constexpr ::std::uintptr_t rva = 0x21051DB0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WriteChars"; using Fn = Fn_WriteChars; };
    ::System::Void WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITECHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3);
    }
    using Fn_WriteEntityRef = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEntityRef { static constexpr ::std::uintptr_t rva = 0x21051F40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "WriteEntityRef"; using Fn = Fn_WriteEntityRef; };
    ::System::Void WriteEntityRef(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITEENTITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITEENTITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEntityRef(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_WriteCharEntity = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteCharEntity { static constexpr ::std::uintptr_t rva = 0x21051FE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "WriteCharEntity"; using Fn = Fn_WriteCharEntity; };
    ::System::Void WriteCharEntity(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITECHARENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteCharEntity(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_WriteSurrogateCharEntity = ::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteSurrogateCharEntity { static constexpr ::std::uintptr_t rva = 0x21052080u; static constexpr int slot = 21; static constexpr ::std::string_view name = "WriteSurrogateCharEntity"; using Fn = Fn_WriteSurrogateCharEntity; };
    ::System::Void WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITESURROGATECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITESURROGATECHARENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_WriteRaw = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteRaw { static constexpr ::std::uintptr_t rva = 0x21052120u; static constexpr int slot = 23; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw; };
    ::System::Void WriteRaw(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITERAW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3);
    }
    using Fn_WriteRaw_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRaw_2 { static constexpr ::std::uintptr_t rva = 0x210522B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw_2; };
    ::System::Void WriteRaw_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_WRITERAW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_WRITERAW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x210523E0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x210524E0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_StartCDataSection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_StartCDataSection { static constexpr ::std::uintptr_t rva = 0x21051C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCDataSection"; using Fn = Fn_StartCDataSection; };
    ::System::Boolean StartCDataSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_STARTCDATASECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_STARTCDATASECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EndCDataSection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndCDataSection { static constexpr ::std::uintptr_t rva = 0x210512B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndCDataSection"; using Fn = Fn_EndCDataSection; };
    ::System::Void EndCDataSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_QUERYOUTPUTWRITER_ENDCDATASECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_QUERYOUTPUTWRITER_ENDCDATASECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QueryOutputWriter) == 0x60, "QueryOutputWriter size mismatch");
static_assert(offsetof(QueryOutputWriter, qnameCData) == 0x20, "QueryOutputWriter.qnameCData offset mismatch");
static_assert(offsetof(QueryOutputWriter, publicId) == 0x28, "QueryOutputWriter.publicId offset mismatch");
static_assert(offsetof(QueryOutputWriter, lookupCDataElems) == 0x30, "QueryOutputWriter.lookupCDataElems offset mismatch");
static_assert(offsetof(QueryOutputWriter, bitsCData) == 0x38, "QueryOutputWriter.bitsCData offset mismatch");
static_assert(offsetof(QueryOutputWriter, systemId) == 0x40, "QueryOutputWriter.systemId offset mismatch");
static_assert(offsetof(QueryOutputWriter, wrapped) == 0x48, "QueryOutputWriter.wrapped offset mismatch");
static_assert(offsetof(QueryOutputWriter, checkWellFormedDoc) == 0x50, "QueryOutputWriter.checkWellFormedDoc offset mismatch");
static_assert(offsetof(QueryOutputWriter, hasDocElem) == 0x51, "QueryOutputWriter.hasDocElem offset mismatch");
static_assert(offsetof(QueryOutputWriter, inAttr) == 0x52, "QueryOutputWriter.inAttr offset mismatch");
static_assert(offsetof(QueryOutputWriter, outputDocType) == 0x53, "QueryOutputWriter.outputDocType offset mismatch");
static_assert(offsetof(QueryOutputWriter, inCDataSection) == 0x54, "QueryOutputWriter.inCDataSection offset mismatch");
static_assert(offsetof(QueryOutputWriter, depth) == 0x58, "QueryOutputWriter.depth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
