#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/co/ConformanceLevel.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlCharType.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlWellFormedWriter__SpecialAttribute.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlWellFormedWriter__State.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlWriter.h"

#define SYSTEM_XML_XMLWELLFORMEDWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x21157FD0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_CCTOR_OFFSET UNITYSDK_OFFSET(0x211620C0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_GET_WRITESTATE_OFFSET UNITYSDK_OFFSET(0x211584E0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTDOCUMENT_OFFSET UNITYSDK_OFFSET(0x21158580)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTDOCUMENT_OFFSET_2 UNITYSDK_OFFSET(0x211587C0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEENDDOCUMENT_OFFSET UNITYSDK_OFFSET(0x211587F0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEDOCTYPE_OFFSET UNITYSDK_OFFSET(0x21159130)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x21159540)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x21158970)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEFULLENDELEMENT_OFFSET UNITYSDK_OFFSET(0x2115A6A0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2115AA30)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEENDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2115BBD0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITECDATA_OFFSET UNITYSDK_OFFSET(0x2115E200)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITECOMMENT_OFFSET UNITYSDK_OFFSET(0x2115E340)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x2115E480)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEENTITYREF_OFFSET UNITYSDK_OFFSET(0x2115E7E0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITECHARENTITY_OFFSET UNITYSDK_OFFSET(0x2115EF90)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESURROGATECHARENTITY_OFFSET UNITYSDK_OFFSET(0x2115F220)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x2115F590)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x2115F890)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x2115FA70)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITERAW_OFFSET UNITYSDK_OFFSET(0x2115FDB0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITERAW_OFFSET_2 UNITYSDK_OFFSET(0x211600F0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEBASE64_OFFSET UNITYSDK_OFFSET(0x21160310)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x21160550)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x211609A0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_LOOKUPPREFIX_OFFSET UNITYSDK_OFFSET(0x21159AD0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEVALUE_OFFSET UNITYSDK_OFFSET(0x21160AB0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEBINHEX_OFFSET UNITYSDK_OFFSET(0x21160CE0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_GET_RAWWRITER_OFFSET UNITYSDK_OFFSET(0x21160E10)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_GET_SAVEATTRVALUE_OFFSET UNITYSDK_OFFSET(0x2115E990)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_GET_INBASE64_OFFSET UNITYSDK_OFFSET(0x21160980)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_SETSPECIALATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2115B3F0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTDOCUMENTIMPL_OFFSET UNITYSDK_OFFSET(0x21158590)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_STARTFRAGMENT_OFFSET UNITYSDK_OFFSET(0x21160EA0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_PUSHNAMESPACEIMPLICIT_OFFSET UNITYSDK_OFFSET(0x21159FB0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_PUSHNAMESPACEEXPLICIT_OFFSET UNITYSDK_OFFSET(0x2115CBF0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ADDNAMESPACE_OFFSET UNITYSDK_OFFSET(0x21161040)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ADDTONAMESPACEHASHTABLE_OFFSET UNITYSDK_OFFSET(0x21161370)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_LOOKUPNAMESPACEINDEX_OFFSET UNITYSDK_OFFSET(0x21160EB0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_POPNAMESPACES_OFFSET UNITYSDK_OFFSET(0x2115A590)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_DUPATTREXCEPTION_OFFSET UNITYSDK_OFFSET(0x211611E0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ADVANCESTATE_OFFSET UNITYSDK_OFFSET(0x21158C50)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_STARTELEMENTCONTENT_OFFSET UNITYSDK_OFFSET(0x21161830)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_GETSTATENAME_OFFSET UNITYSDK_OFFSET(0x211614A0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x21159D90)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_LOOKUPLOCALNAMESPACE_OFFSET UNITYSDK_OFFSET(0x2115B5D0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_GENERATEPREFIX_OFFSET UNITYSDK_OFFSET(0x2115B4E0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_CHECKNCNAME_OFFSET UNITYSDK_OFFSET(0x21159980)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_INVALIDCHARSEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21161C90)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_THROWINVALIDSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0x21161540)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_GET_ISCLOSEDORERRORSTATE_OFFSET UNITYSDK_OFFSET(0x21160DE0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2115B730)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ADDTOATTRHASHTABLE_OFFSET UNITYSDK_OFFSET(0x21161F40)

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1871u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_elemScopeStack = 0x10u;
    static constexpr ::std::size_t kField_hasher = 0x18u;
    static constexpr ::std::size_t kField_attrValueCache = 0x20u;
    static constexpr ::std::size_t kField_attrHashTable = 0x28u;
    static constexpr ::std::size_t kField_xmlCharType = 0x30u;
    static constexpr ::std::size_t kField_curDeclPrefix = 0x38u;
    static constexpr ::std::size_t kField_nsStack = 0x40u;
    static constexpr ::std::size_t kField_writer = 0x48u;
    static constexpr ::std::size_t kField_attrStack = 0x50u;
    static constexpr ::std::size_t kField_nsHashtable = 0x58u;
    static constexpr ::std::size_t kField_rawWriter = 0x60u;
    static constexpr ::std::size_t kField_stateTable = 0x68u;
    static constexpr ::std::size_t kField_predefinedNamespaces = 0x70u;
    static constexpr ::std::size_t kField_elemTop = 0x78u;
    static constexpr ::std::size_t kField_currentState = 0x7Cu;
    static constexpr ::std::size_t kField_attrCount = 0x80u;
    static constexpr ::std::size_t kField_specAttr = 0x84u;
    static constexpr ::std::size_t kField_xmlDeclFollows = 0x88u;
    static constexpr ::std::size_t kField_useNsHashtable = 0x89u;
    static constexpr ::std::size_t kField_writeEndDocumentOnClose = 0x8Au;
    static constexpr ::std::size_t kField_dtdWritten = 0x8Bu;
    static constexpr ::std::size_t kField_conformanceLevel = 0x8Cu;
    static constexpr ::std::size_t kField_checkCharacters = 0x90u;
    static constexpr ::std::size_t kField_omitDuplNamespaces = 0x91u;
    static constexpr ::std::size_t kField_nsTop = 0x94u;
    static constexpr ::std::uint32_t kStatic_state2WriteState = 0x3A2B0u;
    static constexpr ::std::uint32_t kStatic_StateTableAuto = 0x3A2B8u;
    static constexpr ::std::uint32_t kStatic_tokenName = 0x3A2C0u;
    static constexpr ::std::uint32_t kStatic_stateName = 0x3A2C8u;
    static constexpr ::std::uint32_t kStatic_StateTableDocument = 0x3A2D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21157FD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211620C0u;
    static constexpr ::std::uintptr_t kRva_get_WriteState = 0x211584E0u;
    static constexpr int kSlot_get_WriteState = 27;
    static constexpr ::std::uintptr_t kRva_WriteStartDocument = 0x21158580u;
    static constexpr int kSlot_WriteStartDocument = 5;
    static constexpr ::std::uintptr_t kRva_WriteStartDocument_2 = 0x211587C0u;
    static constexpr int kSlot_WriteStartDocument_2 = 6;
    static constexpr ::std::uintptr_t kRva_WriteEndDocument = 0x211587F0u;
    static constexpr int kSlot_WriteEndDocument = 7;
    static constexpr ::std::uintptr_t kRva_WriteDocType = 0x21159130u;
    static constexpr int kSlot_WriteDocType = 8;
    static constexpr ::std::uintptr_t kRva_WriteStartElement = 0x21159540u;
    static constexpr int kSlot_WriteStartElement = 9;
    static constexpr ::std::uintptr_t kRva_WriteEndElement = 0x21158970u;
    static constexpr int kSlot_WriteEndElement = 10;
    static constexpr ::std::uintptr_t kRva_WriteFullEndElement = 0x2115A6A0u;
    static constexpr int kSlot_WriteFullEndElement = 11;
    static constexpr ::std::uintptr_t kRva_WriteStartAttribute = 0x2115AA30u;
    static constexpr int kSlot_WriteStartAttribute = 12;
    static constexpr ::std::uintptr_t kRva_WriteEndAttribute = 0x2115BBD0u;
    static constexpr int kSlot_WriteEndAttribute = 13;
    static constexpr ::std::uintptr_t kRva_WriteCData = 0x2115E200u;
    static constexpr int kSlot_WriteCData = 14;
    static constexpr ::std::uintptr_t kRva_WriteComment = 0x2115E340u;
    static constexpr int kSlot_WriteComment = 15;
    static constexpr ::std::uintptr_t kRva_WriteProcessingInstruction = 0x2115E480u;
    static constexpr int kSlot_WriteProcessingInstruction = 16;
    static constexpr ::std::uintptr_t kRva_WriteEntityRef = 0x2115E7E0u;
    static constexpr int kSlot_WriteEntityRef = 17;
    static constexpr ::std::uintptr_t kRva_WriteCharEntity = 0x2115EF90u;
    static constexpr int kSlot_WriteCharEntity = 18;
    static constexpr ::std::uintptr_t kRva_WriteSurrogateCharEntity = 0x2115F220u;
    static constexpr int kSlot_WriteSurrogateCharEntity = 21;
    static constexpr ::std::uintptr_t kRva_WriteWhitespace = 0x2115F590u;
    static constexpr int kSlot_WriteWhitespace = 19;
    static constexpr ::std::uintptr_t kRva_WriteString = 0x2115F890u;
    static constexpr int kSlot_WriteString = 20;
    static constexpr ::std::uintptr_t kRva_WriteChars = 0x2115FA70u;
    static constexpr int kSlot_WriteChars = 22;
    static constexpr ::std::uintptr_t kRva_WriteRaw = 0x2115FDB0u;
    static constexpr int kSlot_WriteRaw = 23;
    static constexpr ::std::uintptr_t kRva_WriteRaw_2 = 0x211600F0u;
    static constexpr int kSlot_WriteRaw_2 = 24;
    static constexpr ::std::uintptr_t kRva_WriteBase64 = 0x21160310u;
    static constexpr int kSlot_WriteBase64 = 25;
    static constexpr ::std::uintptr_t kRva_Close = 0x21160550u;
    static constexpr int kSlot_Close = 28;
    static constexpr ::std::uintptr_t kRva_Flush = 0x211609A0u;
    static constexpr int kSlot_Flush = 29;
    static constexpr ::std::uintptr_t kRva_LookupPrefix = 0x21159AD0u;
    static constexpr int kSlot_LookupPrefix = 30;
    static constexpr ::std::uintptr_t kRva_WriteValue = 0x21160AB0u;
    static constexpr int kSlot_WriteValue = 31;
    static constexpr ::std::uintptr_t kRva_WriteBinHex = 0x21160CE0u;
    static constexpr int kSlot_WriteBinHex = 26;
    static constexpr ::std::uintptr_t kRva_get_RawWriter = 0x21160E10u;
    static constexpr ::std::uintptr_t kRva_get_SaveAttrValue = 0x2115E990u;
    static constexpr ::std::uintptr_t kRva_get_InBase64 = 0x21160980u;
    static constexpr ::std::uintptr_t kRva_SetSpecialAttribute = 0x2115B3F0u;
    static constexpr ::std::uintptr_t kRva_WriteStartDocumentImpl = 0x21158590u;
    static constexpr ::std::uintptr_t kRva_StartFragment = 0x21160EA0u;
    static constexpr ::std::uintptr_t kRva_PushNamespaceImplicit = 0x21159FB0u;
    static constexpr ::std::uintptr_t kRva_PushNamespaceExplicit = 0x2115CBF0u;
    static constexpr ::std::uintptr_t kRva_AddNamespace = 0x21161040u;
    static constexpr ::std::uintptr_t kRva_AddToNamespaceHashtable = 0x21161370u;
    static constexpr ::std::uintptr_t kRva_LookupNamespaceIndex = 0x21160EB0u;
    static constexpr ::std::uintptr_t kRva_PopNamespaces = 0x2115A590u;
    static constexpr ::std::uintptr_t kRva_DupAttrException = 0x211611E0u;
    static constexpr ::std::uintptr_t kRva_AdvanceState = 0x21158C50u;
    static constexpr ::std::uintptr_t kRva_StartElementContent = 0x21161830u;
    static constexpr ::std::uintptr_t kRva_GetStateName = 0x211614A0u;
    static constexpr ::std::uintptr_t kRva_LookupNamespace = 0x21159D90u;
    static constexpr ::std::uintptr_t kRva_LookupLocalNamespace = 0x2115B5D0u;
    static constexpr ::std::uintptr_t kRva_GeneratePrefix = 0x2115B4E0u;
    static constexpr ::std::uintptr_t kRva_CheckNCName = 0x21159980u;
    static constexpr ::std::uintptr_t kRva_InvalidCharsException = 0x21161C90u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidStateTransition = 0x21161540u;
    static constexpr ::std::uintptr_t kRva_get_IsClosedOrErrorState = 0x21160DE0u;
    static constexpr ::std::uintptr_t kRva_AddAttribute = 0x2115B730u;
    static constexpr ::std::uintptr_t kRva_AddToAttrHashTable = 0x21161F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlWellFormedWriter_TypeDefinitionIndex = 1871u;
#pragma pack(push, 1)
class XmlWellFormedWriter : public ::System::Xml::XmlWriter {
public:
    using State = ::System::Xml::XmlWellFormedWriter__State;
    using Token = ::System::Xml::XmlWellFormedWriter__Token;
    using NamespaceResolverProxy = ::System::Xml::XmlWellFormedWriter__NamespaceResolverProxy;
    using ElementScope = ::System::Xml::XmlWellFormedWriter__ElementScope;
    using NamespaceKind = ::System::Xml::XmlWellFormedWriter__NamespaceKind;
    using Namespace = ::System::Xml::XmlWellFormedWriter__Namespace;
    using AttrName = ::System::Xml::XmlWellFormedWriter__AttrName;
    using SpecialAttribute = ::System::Xml::XmlWellFormedWriter__SpecialAttribute;
    using AttributeValueCache = ::System::Xml::XmlWellFormedWriter__AttributeValueCache;
    ::Il2CppArray<::System::Xml::XmlWellFormedWriter__ElementScope>* elemScopeStack; // 0x10
    ::System::Xml::SecureStringHasher* hasher; // 0x18
    ::System::Xml::XmlWellFormedWriter__AttributeValueCache* attrValueCache; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::Int32>* attrHashTable; // 0x28
    ::System::Xml::XmlCharType xmlCharType; // 0x30
    ::System::String* curDeclPrefix; // 0x38
    ::Il2CppArray<::System::Xml::XmlWellFormedWriter__Namespace>* nsStack; // 0x40
    ::System::Xml::XmlWriter* writer; // 0x48
    ::Il2CppArray<::System::Xml::XmlWellFormedWriter__AttrName>* attrStack; // 0x50
    ::Il2CppDictionary<::System::String*, ::System::Int32>* nsHashtable; // 0x58
    ::System::Xml::XmlRawWriter* rawWriter; // 0x60
    ::Il2CppArray<::System::Xml::XmlWellFormedWriter__State>* stateTable; // 0x68
    ::System::Xml::IXmlNamespaceResolver* predefinedNamespaces; // 0x70
    ::System::Int32 elemTop; // 0x78
    ::System::Xml::XmlWellFormedWriter__State currentState; // 0x7C
    ::System::Int32 attrCount; // 0x80
    ::System::Xml::XmlWellFormedWriter__SpecialAttribute specAttr; // 0x84
    ::System::Boolean xmlDeclFollows; // 0x88
    ::System::Boolean useNsHashtable; // 0x89
    ::System::Boolean writeEndDocumentOnClose; // 0x8A
    ::System::Boolean dtdWritten; // 0x8B
    ::System::Xml::ConformanceLevel conformanceLevel; // 0x8C
    ::System::Boolean checkCharacters; // 0x90
    ::System::Boolean omitDuplNamespaces; // 0x91
    ::std::uint8_t _pad_0x92[0x2];
    ::System::Int32 nsTop; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Xml::WriteState>** StaticGet_state2WriteState() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Xml::WriteState>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlWellFormedWriter_TypeDefinitionIndex, 0x3A2B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Xml::XmlWellFormedWriter__State>** StaticGet_StateTableAuto() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Xml::XmlWellFormedWriter__State>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlWellFormedWriter_TypeDefinitionIndex, 0x3A2B8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_tokenName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlWellFormedWriter_TypeDefinitionIndex, 0x3A2C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_stateName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlWellFormedWriter_TypeDefinitionIndex, 0x3A2C8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Xml::XmlWellFormedWriter__State>** StaticGet_StateTableDocument() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Xml::XmlWellFormedWriter__State>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlWellFormedWriter_TypeDefinitionIndex, 0x3A2D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21157FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlWriter* a1, ::System::Xml::XmlWriterSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211620C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_WriteState = ::System::Xml::WriteState (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteState { static constexpr ::std::uintptr_t rva = 0x211584E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_WriteState"; using Fn = Fn_get_WriteState; };
    ::System::Xml::WriteState get_WriteState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_GET_WRITESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::WriteState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_GET_WRITESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::WriteState CallVirtual_get_WriteState() {
        return ::unitysdk::invoke_virtual<::System::Xml::WriteState>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_WriteStartDocument = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteStartDocument { static constexpr ::std::uintptr_t rva = 0x21158580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "WriteStartDocument"; using Fn = Fn_WriteStartDocument; };
    ::System::Void WriteStartDocument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTDOCUMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTDOCUMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartDocument() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_WriteStartDocument_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteStartDocument_2 { static constexpr ::std::uintptr_t rva = 0x211587C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteStartDocument"; using Fn = Fn_WriteStartDocument_2; };
    ::System::Void WriteStartDocument_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTDOCUMENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTDOCUMENT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartDocument_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_WriteEndDocument = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndDocument { static constexpr ::std::uintptr_t rva = 0x211587F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "WriteEndDocument"; using Fn = Fn_WriteEndDocument; };
    ::System::Void WriteEndDocument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEENDDOCUMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEENDDOCUMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndDocument() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_WriteDocType = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteDocType { static constexpr ::std::uintptr_t rva = 0x21159130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteDocType"; using Fn = Fn_WriteDocType; };
    ::System::Void WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEDOCTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEDOCTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_WriteStartElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartElement { static constexpr ::std::uintptr_t rva = 0x21159540u; static constexpr int slot = 9; static constexpr ::std::string_view name = "WriteStartElement"; using Fn = Fn_WriteStartElement; };
    ::System::Void WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_WriteEndElement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndElement { static constexpr ::std::uintptr_t rva = 0x21158970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "WriteEndElement"; using Fn = Fn_WriteEndElement; };
    ::System::Void WriteEndElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEENDELEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndElement() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_WriteFullEndElement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteFullEndElement { static constexpr ::std::uintptr_t rva = 0x2115A6A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "WriteFullEndElement"; using Fn = Fn_WriteFullEndElement; };
    ::System::Void WriteFullEndElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEFULLENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEFULLENDELEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteFullEndElement() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_WriteStartAttribute = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartAttribute { static constexpr ::std::uintptr_t rva = 0x2115AA30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WriteStartAttribute"; using Fn = Fn_WriteStartAttribute; };
    ::System::Void WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_WriteEndAttribute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndAttribute { static constexpr ::std::uintptr_t rva = 0x2115BBD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "WriteEndAttribute"; using Fn = Fn_WriteEndAttribute; };
    ::System::Void WriteEndAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEENDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEENDATTRIBUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndAttribute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_WriteCData = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteCData { static constexpr ::std::uintptr_t rva = 0x2115E200u; static constexpr int slot = 14; static constexpr ::std::string_view name = "WriteCData"; using Fn = Fn_WriteCData; };
    ::System::Void WriteCData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITECDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITECDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteCData(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_WriteComment = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteComment { static constexpr ::std::uintptr_t rva = 0x2115E340u; static constexpr int slot = 15; static constexpr ::std::string_view name = "WriteComment"; using Fn = Fn_WriteComment; };
    ::System::Void WriteComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITECOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_WriteProcessingInstruction = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteProcessingInstruction { static constexpr ::std::uintptr_t rva = 0x2115E480u; static constexpr int slot = 16; static constexpr ::std::string_view name = "WriteProcessingInstruction"; using Fn = Fn_WriteProcessingInstruction; };
    ::System::Void WriteProcessingInstruction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEPROCESSINGINSTRUCTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteProcessingInstruction(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_WriteEntityRef = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEntityRef { static constexpr ::std::uintptr_t rva = 0x2115E7E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "WriteEntityRef"; using Fn = Fn_WriteEntityRef; };
    ::System::Void WriteEntityRef(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEENTITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEENTITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEntityRef(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_WriteCharEntity = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteCharEntity { static constexpr ::std::uintptr_t rva = 0x2115EF90u; static constexpr int slot = 18; static constexpr ::std::string_view name = "WriteCharEntity"; using Fn = Fn_WriteCharEntity; };
    ::System::Void WriteCharEntity(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITECHARENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteCharEntity(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_WriteSurrogateCharEntity = ::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteSurrogateCharEntity { static constexpr ::std::uintptr_t rva = 0x2115F220u; static constexpr int slot = 21; static constexpr ::std::string_view name = "WriteSurrogateCharEntity"; using Fn = Fn_WriteSurrogateCharEntity; };
    ::System::Void WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESURROGATECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESURROGATECHARENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_WriteWhitespace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteWhitespace { static constexpr ::std::uintptr_t rva = 0x2115F590u; static constexpr int slot = 19; static constexpr ::std::string_view name = "WriteWhitespace"; using Fn = Fn_WriteWhitespace; };
    ::System::Void WriteWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEWHITESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_WriteString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteString { static constexpr ::std::uintptr_t rva = 0x2115F890u; static constexpr int slot = 20; static constexpr ::std::string_view name = "WriteString"; using Fn = Fn_WriteString; };
    ::System::Void WriteString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteString(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_WriteChars = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteChars { static constexpr ::std::uintptr_t rva = 0x2115FA70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WriteChars"; using Fn = Fn_WriteChars; };
    ::System::Void WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITECHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3);
    }
    using Fn_WriteRaw = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteRaw { static constexpr ::std::uintptr_t rva = 0x2115FDB0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw; };
    ::System::Void WriteRaw(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITERAW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3);
    }
    using Fn_WriteRaw_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRaw_2 { static constexpr ::std::uintptr_t rva = 0x211600F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw_2; };
    ::System::Void WriteRaw_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITERAW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITERAW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_WriteBase64 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteBase64 { static constexpr ::std::uintptr_t rva = 0x21160310u; static constexpr int slot = 25; static constexpr ::std::string_view name = "WriteBase64"; using Fn = Fn_WriteBase64; };
    ::System::Void WriteBase64(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEBASE64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEBASE64_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteBase64(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x21160550u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x211609A0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_LookupPrefix = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupPrefix { static constexpr ::std::uintptr_t rva = 0x21159AD0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "LookupPrefix"; using Fn = Fn_LookupPrefix; };
    ::System::String* LookupPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_LOOKUPPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_LOOKUPPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LookupPrefix(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_WriteValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteValue { static constexpr ::std::uintptr_t rva = 0x21160AB0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue; };
    ::System::Void WriteValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_WriteBinHex = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteBinHex { static constexpr ::std::uintptr_t rva = 0x21160CE0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "WriteBinHex"; using Fn = Fn_WriteBinHex; };
    ::System::Void WriteBinHex(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEBINHEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITEBINHEX_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteBinHex(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_get_RawWriter = ::System::Xml::XmlRawWriter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawWriter { static constexpr ::std::uintptr_t rva = 0x21160E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawWriter"; using Fn = Fn_get_RawWriter; };
    ::System::Xml::XmlRawWriter* get_RawWriter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_GET_RAWWRITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlRawWriter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_GET_RAWWRITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SaveAttrValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SaveAttrValue { static constexpr ::std::uintptr_t rva = 0x2115E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SaveAttrValue"; using Fn = Fn_get_SaveAttrValue; };
    ::System::Boolean get_SaveAttrValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_GET_SAVEATTRVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_GET_SAVEATTRVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InBase64 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InBase64 { static constexpr ::std::uintptr_t rva = 0x21160980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InBase64"; using Fn = Fn_get_InBase64; };
    ::System::Boolean get_InBase64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_GET_INBASE64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_GET_INBASE64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSpecialAttribute = ::System::Void (*)(void*, ::System::Xml::XmlWellFormedWriter__SpecialAttribute, const ::MethodInfo*);
    struct Hook_SetSpecialAttribute { static constexpr ::std::uintptr_t rva = 0x2115B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpecialAttribute"; using Fn = Fn_SetSpecialAttribute; };
    ::System::Void SetSpecialAttribute(::System::Xml::XmlWellFormedWriter__SpecialAttribute a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_SETSPECIALATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWellFormedWriter__SpecialAttribute, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_SETSPECIALATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteStartDocumentImpl = ::System::Void (*)(void*, ::System::Xml::XmlStandalone, const ::MethodInfo*);
    struct Hook_WriteStartDocumentImpl { static constexpr ::std::uintptr_t rva = 0x21158590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStartDocumentImpl"; using Fn = Fn_WriteStartDocumentImpl; };
    ::System::Void WriteStartDocumentImpl(::System::Xml::XmlStandalone a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTDOCUMENTIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlStandalone, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_WRITESTARTDOCUMENTIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartFragment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartFragment { static constexpr ::std::uintptr_t rva = 0x21160EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFragment"; using Fn = Fn_StartFragment; };
    ::System::Void StartFragment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_STARTFRAGMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_STARTFRAGMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushNamespaceImplicit = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PushNamespaceImplicit { static constexpr ::std::uintptr_t rva = 0x21159FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushNamespaceImplicit"; using Fn = Fn_PushNamespaceImplicit; };
    ::System::Void PushNamespaceImplicit(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_PUSHNAMESPACEIMPLICIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_PUSHNAMESPACEIMPLICIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PushNamespaceExplicit = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PushNamespaceExplicit { static constexpr ::std::uintptr_t rva = 0x2115CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushNamespaceExplicit"; using Fn = Fn_PushNamespaceExplicit; };
    ::System::Boolean PushNamespaceExplicit(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_PUSHNAMESPACEEXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_PUSHNAMESPACEEXPLICIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddNamespace = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Xml::XmlWellFormedWriter__NamespaceKind, const ::MethodInfo*);
    struct Hook_AddNamespace { static constexpr ::std::uintptr_t rva = 0x21161040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNamespace"; using Fn = Fn_AddNamespace; };
    ::System::Void AddNamespace(::System::String* a1, ::System::String* a2, ::System::Xml::XmlWellFormedWriter__NamespaceKind a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ADDNAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Xml::XmlWellFormedWriter__NamespaceKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ADDNAMESPACE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddToNamespaceHashtable = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddToNamespaceHashtable { static constexpr ::std::uintptr_t rva = 0x21161370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToNamespaceHashtable"; using Fn = Fn_AddToNamespaceHashtable; };
    ::System::Void AddToNamespaceHashtable(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ADDTONAMESPACEHASHTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ADDTONAMESPACEHASHTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LookupNamespaceIndex = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupNamespaceIndex { static constexpr ::std::uintptr_t rva = 0x21160EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupNamespaceIndex"; using Fn = Fn_LookupNamespaceIndex; };
    ::System::Int32 LookupNamespaceIndex(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_LOOKUPNAMESPACEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_LOOKUPNAMESPACEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopNamespaces = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PopNamespaces { static constexpr ::std::uintptr_t rva = 0x2115A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopNamespaces"; using Fn = Fn_PopNamespaces; };
    ::System::Void PopNamespaces(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_POPNAMESPACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_POPNAMESPACES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DupAttrException = ::System::Xml::XmlException* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DupAttrException { static constexpr ::std::uintptr_t rva = 0x211611E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DupAttrException"; using Fn = Fn_DupAttrException; };
    static ::System::Xml::XmlException* DupAttrException(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_DUPATTREXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlException* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_DUPATTREXCEPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AdvanceState = ::System::Void (*)(void*, ::System::Xml::XmlWellFormedWriter__Token, const ::MethodInfo*);
    struct Hook_AdvanceState { static constexpr ::std::uintptr_t rva = 0x21158C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdvanceState"; using Fn = Fn_AdvanceState; };
    ::System::Void AdvanceState(::System::Xml::XmlWellFormedWriter__Token a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ADVANCESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWellFormedWriter__Token, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ADVANCESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartElementContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartElementContent { static constexpr ::std::uintptr_t rva = 0x21161830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartElementContent"; using Fn = Fn_StartElementContent; };
    ::System::Void StartElementContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_STARTELEMENTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_STARTELEMENTCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStateName = ::System::String* (*)(::System::Xml::XmlWellFormedWriter__State, const ::MethodInfo*);
    struct Hook_GetStateName { static constexpr ::std::uintptr_t rva = 0x211614A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStateName"; using Fn = Fn_GetStateName; };
    static ::System::String* GetStateName(::System::Xml::XmlWellFormedWriter__State a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_GETSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Xml::XmlWellFormedWriter__State, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_GETSTATENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LookupNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupNamespace { static constexpr ::std::uintptr_t rva = 0x21159D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupNamespace"; using Fn = Fn_LookupNamespace; };
    ::System::String* LookupNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_LOOKUPNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_LOOKUPNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LookupLocalNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupLocalNamespace { static constexpr ::std::uintptr_t rva = 0x2115B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupLocalNamespace"; using Fn = Fn_LookupLocalNamespace; };
    ::System::String* LookupLocalNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_LOOKUPLOCALNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_LOOKUPLOCALNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GeneratePrefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GeneratePrefix { static constexpr ::std::uintptr_t rva = 0x2115B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePrefix"; using Fn = Fn_GeneratePrefix; };
    ::System::String* GeneratePrefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_GENERATEPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_GENERATEPREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckNCName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckNCName { static constexpr ::std::uintptr_t rva = 0x21159980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNCName"; using Fn = Fn_CheckNCName; };
    ::System::Void CheckNCName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_CHECKNCNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_CHECKNCNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvalidCharsException = ::System::Exception* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InvalidCharsException { static constexpr ::std::uintptr_t rva = 0x21161C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidCharsException"; using Fn = Fn_InvalidCharsException; };
    static ::System::Exception* InvalidCharsException(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_INVALIDCHARSEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_INVALIDCHARSEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowInvalidStateTransition = ::System::Void (*)(void*, ::System::Xml::XmlWellFormedWriter__Token, ::System::Xml::XmlWellFormedWriter__State, const ::MethodInfo*);
    struct Hook_ThrowInvalidStateTransition { static constexpr ::std::uintptr_t rva = 0x21161540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidStateTransition"; using Fn = Fn_ThrowInvalidStateTransition; };
    ::System::Void ThrowInvalidStateTransition(::System::Xml::XmlWellFormedWriter__Token a1, ::System::Xml::XmlWellFormedWriter__State a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_THROWINVALIDSTATETRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWellFormedWriter__Token, ::System::Xml::XmlWellFormedWriter__State, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_THROWINVALIDSTATETRANSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsClosedOrErrorState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClosedOrErrorState { static constexpr ::std::uintptr_t rva = 0x21160DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClosedOrErrorState"; using Fn = Fn_get_IsClosedOrErrorState; };
    ::System::Boolean get_IsClosedOrErrorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_GET_ISCLOSEDORERRORSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_GET_ISCLOSEDORERRORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAttribute = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddAttribute { static constexpr ::std::uintptr_t rva = 0x2115B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttribute"; using Fn = Fn_AddAttribute; };
    ::System::Void AddAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ADDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ADDATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddToAttrHashTable = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddToAttrHashTable { static constexpr ::std::uintptr_t rva = 0x21161F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToAttrHashTable"; using Fn = Fn_AddToAttrHashTable; };
    ::System::Void AddToAttrHashTable(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ADDTOATTRHASHTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ADDTOATTRHASHTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlWellFormedWriter) == 0x98, "XmlWellFormedWriter size mismatch");
static_assert(offsetof(XmlWellFormedWriter, elemScopeStack) == 0x10, "XmlWellFormedWriter.elemScopeStack offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, hasher) == 0x18, "XmlWellFormedWriter.hasher offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, attrValueCache) == 0x20, "XmlWellFormedWriter.attrValueCache offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, attrHashTable) == 0x28, "XmlWellFormedWriter.attrHashTable offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, xmlCharType) == 0x30, "XmlWellFormedWriter.xmlCharType offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, curDeclPrefix) == 0x38, "XmlWellFormedWriter.curDeclPrefix offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, nsStack) == 0x40, "XmlWellFormedWriter.nsStack offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, writer) == 0x48, "XmlWellFormedWriter.writer offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, attrStack) == 0x50, "XmlWellFormedWriter.attrStack offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, nsHashtable) == 0x58, "XmlWellFormedWriter.nsHashtable offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, rawWriter) == 0x60, "XmlWellFormedWriter.rawWriter offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, stateTable) == 0x68, "XmlWellFormedWriter.stateTable offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, predefinedNamespaces) == 0x70, "XmlWellFormedWriter.predefinedNamespaces offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, elemTop) == 0x78, "XmlWellFormedWriter.elemTop offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, currentState) == 0x7C, "XmlWellFormedWriter.currentState offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, attrCount) == 0x80, "XmlWellFormedWriter.attrCount offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, specAttr) == 0x84, "XmlWellFormedWriter.specAttr offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, xmlDeclFollows) == 0x88, "XmlWellFormedWriter.xmlDeclFollows offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, useNsHashtable) == 0x89, "XmlWellFormedWriter.useNsHashtable offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, writeEndDocumentOnClose) == 0x8A, "XmlWellFormedWriter.writeEndDocumentOnClose offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, dtdWritten) == 0x8B, "XmlWellFormedWriter.dtdWritten offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, conformanceLevel) == 0x8C, "XmlWellFormedWriter.conformanceLevel offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, checkCharacters) == 0x90, "XmlWellFormedWriter.checkCharacters offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, omitDuplNamespaces) == 0x91, "XmlWellFormedWriter.omitDuplNamespaces offset mismatch");
static_assert(offsetof(XmlWellFormedWriter, nsTop) == 0x94, "XmlWellFormedWriter.nsTop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
