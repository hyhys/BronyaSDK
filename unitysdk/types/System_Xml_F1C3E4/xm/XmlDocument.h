#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlNode.h"

#define SYSTEM_XML_XMLDOCUMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21100F40)
#define SYSTEM_XML_XMLDOCUMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x210BF5B0)
#define SYSTEM_XML_XMLDOCUMENT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21101040)
#define SYSTEM_XML_XMLDOCUMENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x21108710)
#define SYSTEM_XML_XMLDOCUMENT_GET_DTDSCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x211012C0)
#define SYSTEM_XML_XMLDOCUMENT_SET_DTDSCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x211012D0)
#define SYSTEM_XML_XMLDOCUMENT_CHECKNAME_OFFSET UNITYSDK_OFFSET(0x210F0FE0)
#define SYSTEM_XML_XMLDOCUMENT_ADDXMLNAME_OFFSET UNITYSDK_OFFSET(0x211012E0)
#define SYSTEM_XML_XMLDOCUMENT_GETXMLNAME_OFFSET UNITYSDK_OFFSET(0x21101300)
#define SYSTEM_XML_XMLDOCUMENT_ADDATTRXMLNAME_OFFSET UNITYSDK_OFFSET(0x210F10D0)
#define SYSTEM_XML_XMLDOCUMENT_ADDIDINFO_OFFSET UNITYSDK_OFFSET(0x21101320)
#define SYSTEM_XML_XMLDOCUMENT_GETIDINFOBYELEMENT_OFFSET UNITYSDK_OFFSET(0x211014A0)
#define SYSTEM_XML_XMLDOCUMENT_GETIDINFOBYELEMENT_OFFSET_2 UNITYSDK_OFFSET(0x210F3CB0)
#define SYSTEM_XML_XMLDOCUMENT_GETELEMENT_OFFSET UNITYSDK_OFFSET(0x21101600)
#define SYSTEM_XML_XMLDOCUMENT_ADDELEMENTWITHID_OFFSET UNITYSDK_OFFSET(0x210F3CC0)
#define SYSTEM_XML_XMLDOCUMENT_REMOVEELEMENTWITHID_OFFSET UNITYSDK_OFFSET(0x210F40F0)
#define SYSTEM_XML_XMLDOCUMENT_CLONENODE_OFFSET UNITYSDK_OFFSET(0x211021E0)
#define SYSTEM_XML_XMLDOCUMENT_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x211022A0)
#define SYSTEM_XML_XMLDOCUMENT_GET_PARENTNODE_OFFSET UNITYSDK_OFFSET(0x211022B0)
#define SYSTEM_XML_XMLDOCUMENT_GET_DOCUMENTTYPE_OFFSET UNITYSDK_OFFSET(0x211022C0)
#define SYSTEM_XML_XMLDOCUMENT_GET_DECLARATION_OFFSET UNITYSDK_OFFSET(0x21102330)
#define SYSTEM_XML_XMLDOCUMENT_GET_IMPLEMENTATION_OFFSET UNITYSDK_OFFSET(0x211024B0)
#define SYSTEM_XML_XMLDOCUMENT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x211024C0)
#define SYSTEM_XML_XMLDOCUMENT_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x211024D0)
#define SYSTEM_XML_XMLDOCUMENT_GET_DOCUMENTELEMENT_OFFSET UNITYSDK_OFFSET(0x210D6C10)
#define SYSTEM_XML_XMLDOCUMENT_GET_ISCONTAINER_OFFSET UNITYSDK_OFFSET(0x211024E0)
#define SYSTEM_XML_XMLDOCUMENT_GET_LASTNODE_OFFSET UNITYSDK_OFFSET(0x211024F0)
#define SYSTEM_XML_XMLDOCUMENT_SET_LASTNODE_OFFSET UNITYSDK_OFFSET(0x21102500)
#define SYSTEM_XML_XMLDOCUMENT_GET_OWNERDOCUMENT_OFFSET UNITYSDK_OFFSET(0x21102510)
#define SYSTEM_XML_XMLDOCUMENT_SET_SCHEMAS_OFFSET UNITYSDK_OFFSET(0x21102520)
#define SYSTEM_XML_XMLDOCUMENT_GET_CANREPORTVALIDITY_OFFSET UNITYSDK_OFFSET(0x21102530)
#define SYSTEM_XML_XMLDOCUMENT_GET_HASSETRESOLVER_OFFSET UNITYSDK_OFFSET(0x21102540)
#define SYSTEM_XML_XMLDOCUMENT_GETRESOLVER_OFFSET UNITYSDK_OFFSET(0x21102550)
#define SYSTEM_XML_XMLDOCUMENT_SET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x21102560)
#define SYSTEM_XML_XMLDOCUMENT_ISVALIDCHILDTYPE_OFFSET UNITYSDK_OFFSET(0x21102710)
#define SYSTEM_XML_XMLDOCUMENT_HASNODETYPEINPREVSIBLINGS_OFFSET UNITYSDK_OFFSET(0x211029B0)
#define SYSTEM_XML_XMLDOCUMENT_HASNODETYPEINNEXTSIBLINGS_OFFSET UNITYSDK_OFFSET(0x21102C70)
#define SYSTEM_XML_XMLDOCUMENT_CANINSERTAFTER_OFFSET UNITYSDK_OFFSET(0x21102DA0)
#define SYSTEM_XML_XMLDOCUMENT_CREATEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21102F70)
#define SYSTEM_XML_XMLDOCUMENT_SETDEFAULTNAMESPACE_OFFSET UNITYSDK_OFFSET(0x21103130)
#define SYSTEM_XML_XMLDOCUMENT_CREATECDATASECTION_OFFSET UNITYSDK_OFFSET(0x211031F0)
#define SYSTEM_XML_XMLDOCUMENT_CREATECOMMENT_OFFSET UNITYSDK_OFFSET(0x21103270)
#define SYSTEM_XML_XMLDOCUMENT_CREATEDOCUMENTTYPE_OFFSET UNITYSDK_OFFSET(0x21103320)
#define SYSTEM_XML_XMLDOCUMENT_CREATEDOCUMENTFRAGMENT_OFFSET UNITYSDK_OFFSET(0x211033A0)
#define SYSTEM_XML_XMLDOCUMENT_CREATEELEMENT_OFFSET UNITYSDK_OFFSET(0x21103440)
#define SYSTEM_XML_XMLDOCUMENT_ADDDEFAULTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x21103560)
#define SYSTEM_XML_XMLDOCUMENT_GETSCHEMAELEMENTDECL_OFFSET UNITYSDK_OFFSET(0x21103980)
#define SYSTEM_XML_XMLDOCUMENT_PREPAREDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21103AC0)
#define SYSTEM_XML_XMLDOCUMENT_CREATEENTITYREFERENCE_OFFSET UNITYSDK_OFFSET(0x21103D00)
#define SYSTEM_XML_XMLDOCUMENT_CREATEPROCESSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x21103D60)
#define SYSTEM_XML_XMLDOCUMENT_CREATEXMLDECLARATION_OFFSET UNITYSDK_OFFSET(0x21103E20)
#define SYSTEM_XML_XMLDOCUMENT_CREATETEXTNODE_OFFSET UNITYSDK_OFFSET(0x21103E90)
#define SYSTEM_XML_XMLDOCUMENT_CREATESIGNIFICANTWHITESPACE_OFFSET UNITYSDK_OFFSET(0x21103F40)
#define SYSTEM_XML_XMLDOCUMENT_CREATEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x21103FA0)
#define SYSTEM_XML_XMLDOCUMENT_CREATEATTRIBUTE_OFFSET_2 UNITYSDK_OFFSET(0x21104000)
#define SYSTEM_XML_XMLDOCUMENT_CREATEELEMENT_OFFSET_2 UNITYSDK_OFFSET(0x21104190)
#define SYSTEM_XML_XMLDOCUMENT_IMPORTNODEINTERNAL_OFFSET UNITYSDK_OFFSET(0x211042A0)
#define SYSTEM_XML_XMLDOCUMENT_IMPORTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x211055E0)
#define SYSTEM_XML_XMLDOCUMENT_IMPORTCHILDREN_OFFSET UNITYSDK_OFFSET(0x211059C0)
#define SYSTEM_XML_XMLDOCUMENT_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x21105C60)
#define SYSTEM_XML_XMLDOCUMENT_CREATEATTRIBUTE_OFFSET_3 UNITYSDK_OFFSET(0x21105C80)
#define SYSTEM_XML_XMLDOCUMENT_CREATEDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21105D00)
#define SYSTEM_XML_XMLDOCUMENT_CREATEELEMENT_OFFSET_3 UNITYSDK_OFFSET(0x21105DA0)
#define SYSTEM_XML_XMLDOCUMENT_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x21105FC0)
#define SYSTEM_XML_XMLDOCUMENT_GET_ENTITIES_OFFSET UNITYSDK_OFFSET(0x21105FD0)
#define SYSTEM_XML_XMLDOCUMENT_SET_ENTITIES_OFFSET UNITYSDK_OFFSET(0x21106040)
#define SYSTEM_XML_XMLDOCUMENT_GET_ISLOADING_OFFSET UNITYSDK_OFFSET(0x21106050)
#define SYSTEM_XML_XMLDOCUMENT_SET_ISLOADING_OFFSET UNITYSDK_OFFSET(0x21106060)
#define SYSTEM_XML_XMLDOCUMENT_GET_ACTUALLOADINGSTATUS_OFFSET UNITYSDK_OFFSET(0x21106070)
#define SYSTEM_XML_XMLDOCUMENT_READNODE_OFFSET UNITYSDK_OFFSET(0x21106080)
#define SYSTEM_XML_XMLDOCUMENT_SETUPREADER_OFFSET UNITYSDK_OFFSET(0x211064A0)
#define SYSTEM_XML_XMLDOCUMENT_LOAD_OFFSET UNITYSDK_OFFSET(0x211066F0)
#define SYSTEM_XML_XMLDOCUMENT_LOADXML_OFFSET UNITYSDK_OFFSET(0x21106E50)
#define SYSTEM_XML_XMLDOCUMENT_SET_INNERTEXT_OFFSET UNITYSDK_OFFSET(0x211071A0)
#define SYSTEM_XML_XMLDOCUMENT_SET_INNERXML_OFFSET UNITYSDK_OFFSET(0x21107200)
#define SYSTEM_XML_XMLDOCUMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x21107290)
#define SYSTEM_XML_XMLDOCUMENT_WRITECONTENTTO_OFFSET UNITYSDK_OFFSET(0x211072A0)
#define SYSTEM_XML_XMLDOCUMENT_GETEVENTARGS_OFFSET UNITYSDK_OFFSET(0x21107890)
#define SYSTEM_XML_XMLDOCUMENT_GETINSERTEVENTARGSFORLOAD_OFFSET UNITYSDK_OFFSET(0x21107A00)
#define SYSTEM_XML_XMLDOCUMENT_BEFOREEVENT_OFFSET UNITYSDK_OFFSET(0x21107B30)
#define SYSTEM_XML_XMLDOCUMENT_AFTEREVENT_OFFSET UNITYSDK_OFFSET(0x21107B90)
#define SYSTEM_XML_XMLDOCUMENT_GETDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21107BE0)
#define SYSTEM_XML_XMLDOCUMENT_GETENTITYNODE_OFFSET UNITYSDK_OFFSET(0x21108040)
#define SYSTEM_XML_XMLDOCUMENT_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x21108320)
#define SYSTEM_XML_XMLDOCUMENT_SETBASEURI_OFFSET UNITYSDK_OFFSET(0x21108330)
#define SYSTEM_XML_XMLDOCUMENT_APPENDCHILDFORLOAD_OFFSET UNITYSDK_OFFSET(0x21108340)

namespace System::Xml {
namespace offsets {
struct XmlDocument_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1899u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strSignificantWhitespaceName = 0x18u;
    static constexpr ::std::size_t kField_baseURI = 0x20u;
    static constexpr ::std::size_t kField_schemaInfo = 0x28u;
    static constexpr ::std::size_t kField_htElementIDAttrDecl = 0x30u;
    static constexpr ::std::size_t kField_strXmlns = 0x38u;
    static constexpr ::std::size_t kField_objLock = 0x40u;
    static constexpr ::std::size_t kField_strReservedXmlns = 0x48u;
    static constexpr ::std::size_t kField_strTextName = 0x50u;
    static constexpr ::std::size_t kField_onNodeChangingDelegate = 0x58u;
    static constexpr ::std::size_t kField_domNameTable = 0x60u;
    static constexpr ::std::size_t kField_strCommentName = 0x68u;
    static constexpr ::std::size_t kField_onNodeChangedDelegate = 0x70u;
    static constexpr ::std::size_t kField_strEmpty = 0x78u;
    static constexpr ::std::size_t kField_strCDataSectionName = 0x80u;
    static constexpr ::std::size_t kField_strDocumentFragmentName = 0x88u;
    static constexpr ::std::size_t kField_entities = 0x90u;
    static constexpr ::std::size_t kField_schemas = 0x98u;
    static constexpr ::std::size_t kField_lastChild = 0xA0u;
    static constexpr ::std::size_t kField_strDocumentName = 0xA8u;
    static constexpr ::std::size_t kField_strID = 0xB0u;
    static constexpr ::std::size_t kField_strSpace = 0xB8u;
    static constexpr ::std::size_t kField_strNonSignificantWhitespaceName = 0xC0u;
    static constexpr ::std::size_t kField_onNodeRemovedDelegate = 0xC8u;
    static constexpr ::std::size_t kField_onNodeInsertingDelegate = 0xD0u;
    static constexpr ::std::size_t kField_implementation = 0xD8u;
    static constexpr ::std::size_t kField_htElementIdMap = 0xE0u;
    static constexpr ::std::size_t kField_strReservedXml = 0xE8u;
    static constexpr ::std::size_t kField_resolver = 0xF0u;
    static constexpr ::std::size_t kField_strEntityName = 0xF8u;
    static constexpr ::std::size_t kField_strXml = 0x100u;
    static constexpr ::std::size_t kField_onNodeInsertedDelegate = 0x108u;
    static constexpr ::std::size_t kField_strLang = 0x110u;
    static constexpr ::std::size_t kField_onNodeRemovingDelegate = 0x118u;
    static constexpr ::std::size_t kField_fCDataNodesPresent = 0x120u;
    static constexpr ::std::size_t kField_isLoading = 0x121u;
    static constexpr ::std::size_t kField_fEntRefNodesPresent = 0x122u;
    static constexpr ::std::size_t kField_reportValidity = 0x123u;
    static constexpr ::std::size_t kField_bSetResolver = 0x124u;
    static constexpr ::std::size_t kField_preserveWhitespace = 0x125u;
    static constexpr ::std::size_t kField_actualLoadingStatus = 0x126u;
    static constexpr ::std::uint32_t kStatic_EmptyEnumerator = 0x34430u;
    static constexpr ::std::uint32_t kStatic_ValidSchemaInfo = 0x34438u;
    static constexpr ::std::uint32_t kStatic_NotKnownSchemaInfo = 0x34440u;
    static constexpr ::std::uint32_t kStatic_InvalidSchemaInfo = 0x34448u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21100F40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x210BF5B0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21101040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21108710u;
    static constexpr ::std::uintptr_t kRva_get_DtdSchemaInfo = 0x211012C0u;
    static constexpr ::std::uintptr_t kRva_set_DtdSchemaInfo = 0x211012D0u;
    static constexpr ::std::uintptr_t kRva_CheckName = 0x210F0FE0u;
    static constexpr ::std::uintptr_t kRva_AddXmlName = 0x211012E0u;
    static constexpr ::std::uintptr_t kRva_GetXmlName = 0x21101300u;
    static constexpr ::std::uintptr_t kRva_AddAttrXmlName = 0x210F10D0u;
    static constexpr ::std::uintptr_t kRva_AddIdInfo = 0x21101320u;
    static constexpr ::std::uintptr_t kRva_GetIDInfoByElement_ = 0x211014A0u;
    static constexpr ::std::uintptr_t kRva_GetIDInfoByElement = 0x210F3CB0u;
    static constexpr ::std::uintptr_t kRva_GetElement = 0x21101600u;
    static constexpr ::std::uintptr_t kRva_AddElementWithId = 0x210F3CC0u;
    static constexpr ::std::uintptr_t kRva_RemoveElementWithId = 0x210F40F0u;
    static constexpr ::std::uintptr_t kRva_CloneNode = 0x211021E0u;
    static constexpr int kSlot_CloneNode = 27;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x211022A0u;
    static constexpr int kSlot_get_NodeType = 9;
    static constexpr ::std::uintptr_t kRva_get_ParentNode = 0x211022B0u;
    static constexpr int kSlot_get_ParentNode = 10;
    static constexpr ::std::uintptr_t kRva_get_DocumentType = 0x211022C0u;
    static constexpr int kSlot_get_DocumentType = 48;
    static constexpr ::std::uintptr_t kRva_get_Declaration = 0x21102330u;
    static constexpr int kSlot_get_Declaration = 49;
    static constexpr ::std::uintptr_t kRva_get_Implementation = 0x211024B0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x211024C0u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x211024D0u;
    static constexpr int kSlot_get_LocalName = 31;
    static constexpr ::std::uintptr_t kRva_get_DocumentElement = 0x210D6C10u;
    static constexpr ::std::uintptr_t kRva_get_IsContainer = 0x211024E0u;
    static constexpr int kSlot_get_IsContainer = 18;
    static constexpr ::std::uintptr_t kRva_get_LastNode = 0x211024F0u;
    static constexpr int kSlot_get_LastNode = 19;
    static constexpr ::std::uintptr_t kRva_set_LastNode = 0x21102500u;
    static constexpr int kSlot_set_LastNode = 20;
    static constexpr ::std::uintptr_t kRva_get_OwnerDocument = 0x21102510u;
    static constexpr int kSlot_get_OwnerDocument = 15;
    static constexpr ::std::uintptr_t kRva_set_Schemas = 0x21102520u;
    static constexpr ::std::uintptr_t kRva_get_CanReportValidity = 0x21102530u;
    static constexpr ::std::uintptr_t kRva_get_HasSetResolver = 0x21102540u;
    static constexpr ::std::uintptr_t kRva_GetResolver = 0x21102550u;
    static constexpr ::std::uintptr_t kRva_set_XmlResolver = 0x21102560u;
    static constexpr int kSlot_set_XmlResolver = 50;
    static constexpr ::std::uintptr_t kRva_IsValidChildType = 0x21102710u;
    static constexpr int kSlot_IsValidChildType = 24;
    static constexpr ::std::uintptr_t kRva_HasNodeTypeInPrevSiblings = 0x211029B0u;
    static constexpr ::std::uintptr_t kRva_HasNodeTypeInNextSiblings = 0x21102C70u;
    static constexpr ::std::uintptr_t kRva_CanInsertAfter = 0x21102DA0u;
    static constexpr int kSlot_CanInsertAfter = 25;
    static constexpr ::std::uintptr_t kRva_CreateAttribute = 0x21102F70u;
    static constexpr ::std::uintptr_t kRva_SetDefaultNamespace = 0x21103130u;
    static constexpr ::std::uintptr_t kRva_CreateCDataSection = 0x211031F0u;
    static constexpr int kSlot_CreateCDataSection = 51;
    static constexpr ::std::uintptr_t kRva_CreateComment = 0x21103270u;
    static constexpr int kSlot_CreateComment = 52;
    static constexpr ::std::uintptr_t kRva_CreateDocumentType = 0x21103320u;
    static constexpr int kSlot_CreateDocumentType = 53;
    static constexpr ::std::uintptr_t kRva_CreateDocumentFragment = 0x211033A0u;
    static constexpr int kSlot_CreateDocumentFragment = 54;
    static constexpr ::std::uintptr_t kRva_CreateElement = 0x21103440u;
    static constexpr ::std::uintptr_t kRva_AddDefaultAttributes = 0x21103560u;
    static constexpr ::std::uintptr_t kRva_GetSchemaElementDecl = 0x21103980u;
    static constexpr ::std::uintptr_t kRva_PrepareDefaultAttribute = 0x21103AC0u;
    static constexpr ::std::uintptr_t kRva_CreateEntityReference = 0x21103D00u;
    static constexpr int kSlot_CreateEntityReference = 55;
    static constexpr ::std::uintptr_t kRva_CreateProcessingInstruction = 0x21103D60u;
    static constexpr int kSlot_CreateProcessingInstruction = 56;
    static constexpr ::std::uintptr_t kRva_CreateXmlDeclaration = 0x21103E20u;
    static constexpr int kSlot_CreateXmlDeclaration = 57;
    static constexpr ::std::uintptr_t kRva_CreateTextNode = 0x21103E90u;
    static constexpr int kSlot_CreateTextNode = 58;
    static constexpr ::std::uintptr_t kRva_CreateSignificantWhitespace = 0x21103F40u;
    static constexpr int kSlot_CreateSignificantWhitespace = 59;
    static constexpr ::std::uintptr_t kRva_CreateWhitespace = 0x21103FA0u;
    static constexpr int kSlot_CreateWhitespace = 60;
    static constexpr ::std::uintptr_t kRva_CreateAttribute_2 = 0x21104000u;
    static constexpr ::std::uintptr_t kRva_CreateElement_2 = 0x21104190u;
    static constexpr ::std::uintptr_t kRva_ImportNodeInternal = 0x211042A0u;
    static constexpr ::std::uintptr_t kRva_ImportAttributes = 0x211055E0u;
    static constexpr ::std::uintptr_t kRva_ImportChildren = 0x211059C0u;
    static constexpr ::std::uintptr_t kRva_get_NameTable = 0x21105C60u;
    static constexpr ::std::uintptr_t kRva_CreateAttribute_3 = 0x21105C80u;
    static constexpr int kSlot_CreateAttribute_3 = 61;
    static constexpr ::std::uintptr_t kRva_CreateDefaultAttribute = 0x21105D00u;
    static constexpr int kSlot_CreateDefaultAttribute = 62;
    static constexpr ::std::uintptr_t kRva_CreateElement_3 = 0x21105DA0u;
    static constexpr int kSlot_CreateElement_3 = 63;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x21105FC0u;
    static constexpr int kSlot_get_IsReadOnly = 32;
    static constexpr ::std::uintptr_t kRva_get_Entities = 0x21105FD0u;
    static constexpr ::std::uintptr_t kRva_set_Entities = 0x21106040u;
    static constexpr ::std::uintptr_t kRva_get_IsLoading = 0x21106050u;
    static constexpr ::std::uintptr_t kRva_set_IsLoading = 0x21106060u;
    static constexpr ::std::uintptr_t kRva_get_ActualLoadingStatus = 0x21106070u;
    static constexpr ::std::uintptr_t kRva_ReadNode = 0x21106080u;
    static constexpr int kSlot_ReadNode = 64;
    static constexpr ::std::uintptr_t kRva_SetupReader = 0x211064A0u;
    static constexpr ::std::uintptr_t kRva_Load = 0x211066F0u;
    static constexpr int kSlot_Load = 65;
    static constexpr ::std::uintptr_t kRva_LoadXml = 0x21106E50u;
    static constexpr int kSlot_LoadXml = 66;
    static constexpr ::std::uintptr_t kRva_set_InnerText = 0x211071A0u;
    static constexpr int kSlot_set_InnerText = 34;
    static constexpr ::std::uintptr_t kRva_set_InnerXml = 0x21107200u;
    static constexpr int kSlot_set_InnerXml = 35;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x21107290u;
    static constexpr int kSlot_WriteTo = 37;
    static constexpr ::std::uintptr_t kRva_WriteContentTo = 0x211072A0u;
    static constexpr int kSlot_WriteContentTo = 38;
    static constexpr ::std::uintptr_t kRva_GetEventArgs = 0x21107890u;
    static constexpr int kSlot_GetEventArgs = 44;
    static constexpr ::std::uintptr_t kRva_GetInsertEventArgsForLoad = 0x21107A00u;
    static constexpr ::std::uintptr_t kRva_BeforeEvent = 0x21107B30u;
    static constexpr int kSlot_BeforeEvent = 45;
    static constexpr ::std::uintptr_t kRva_AfterEvent = 0x21107B90u;
    static constexpr int kSlot_AfterEvent = 46;
    static constexpr ::std::uintptr_t kRva_GetDefaultAttribute = 0x21107BE0u;
    static constexpr ::std::uintptr_t kRva_GetEntityNode = 0x21108040u;
    static constexpr ::std::uintptr_t kRva_get_BaseURI = 0x21108320u;
    static constexpr int kSlot_get_BaseURI = 36;
    static constexpr ::std::uintptr_t kRva_SetBaseURI = 0x21108330u;
    static constexpr ::std::uintptr_t kRva_AppendChildForLoad = 0x21108340u;
    static constexpr int kSlot_AppendChildForLoad = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlDocument_TypeDefinitionIndex = 1899u;
#pragma pack(push, 1)
class XmlDocument : public ::System::Xml::XmlNode {
public:
    ::System::String* strSignificantWhitespaceName; // 0x18
    ::System::String* baseURI; // 0x20
    ::System::Xml::Schema::SchemaInfo* schemaInfo; // 0x28
    ::System::Collections::Hashtable* htElementIDAttrDecl; // 0x30
    ::System::String* strXmlns; // 0x38
    ::Il2CppObject* objLock; // 0x40
    ::System::String* strReservedXmlns; // 0x48
    ::System::String* strTextName; // 0x50
    ::System::Xml::XmlNodeChangedEventHandler* onNodeChangingDelegate; // 0x58
    ::System::Xml::DomNameTable* domNameTable; // 0x60
    ::System::String* strCommentName; // 0x68
    ::System::Xml::XmlNodeChangedEventHandler* onNodeChangedDelegate; // 0x70
    ::System::String* strEmpty; // 0x78
    ::System::String* strCDataSectionName; // 0x80
    ::System::String* strDocumentFragmentName; // 0x88
    ::System::Xml::XmlNamedNodeMap* entities; // 0x90
    ::System::Xml::Schema::XmlSchemaSet* schemas; // 0x98
    ::System::Xml::XmlLinkedNode* lastChild; // 0xA0
    ::System::String* strDocumentName; // 0xA8
    ::System::String* strID; // 0xB0
    ::System::String* strSpace; // 0xB8
    ::System::String* strNonSignificantWhitespaceName; // 0xC0
    ::System::Xml::XmlNodeChangedEventHandler* onNodeRemovedDelegate; // 0xC8
    ::System::Xml::XmlNodeChangedEventHandler* onNodeInsertingDelegate; // 0xD0
    ::System::Xml::XmlImplementation* implementation; // 0xD8
    ::System::Collections::Hashtable* htElementIdMap; // 0xE0
    ::System::String* strReservedXml; // 0xE8
    ::System::Xml::XmlResolver* resolver; // 0xF0
    ::System::String* strEntityName; // 0xF8
    ::System::String* strXml; // 0x100
    ::System::Xml::XmlNodeChangedEventHandler* onNodeInsertedDelegate; // 0x108
    ::System::String* strLang; // 0x110
    ::System::Xml::XmlNodeChangedEventHandler* onNodeRemovingDelegate; // 0x118
    ::System::Boolean fCDataNodesPresent; // 0x120
    ::System::Boolean isLoading; // 0x121
    ::System::Boolean fEntRefNodesPresent; // 0x122
    ::System::Boolean reportValidity; // 0x123
    ::System::Boolean bSetResolver; // 0x124
    ::System::Boolean preserveWhitespace; // 0x125
    ::System::Boolean actualLoadingStatus; // 0x126
    ::std::uint8_t _tail_pad_0x127[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::EmptyEnumerator** StaticGet_EmptyEnumerator() noexcept {
        return reinterpret_cast<::System::Xml::EmptyEnumerator**>(::Il2CppClass::GetStaticFieldFromIndex(XmlDocument_TypeDefinitionIndex, 0x34430u));
    }
    [[nodiscard]] static ::System::Xml::Schema::IXmlSchemaInfo** StaticGet_ValidSchemaInfo() noexcept {
        return reinterpret_cast<::System::Xml::Schema::IXmlSchemaInfo**>(::Il2CppClass::GetStaticFieldFromIndex(XmlDocument_TypeDefinitionIndex, 0x34438u));
    }
    [[nodiscard]] static ::System::Xml::Schema::IXmlSchemaInfo** StaticGet_NotKnownSchemaInfo() noexcept {
        return reinterpret_cast<::System::Xml::Schema::IXmlSchemaInfo**>(::Il2CppClass::GetStaticFieldFromIndex(XmlDocument_TypeDefinitionIndex, 0x34440u));
    }
    [[nodiscard]] static ::System::Xml::Schema::IXmlSchemaInfo** StaticGet_InvalidSchemaInfo() noexcept {
        return reinterpret_cast<::System::Xml::Schema::IXmlSchemaInfo**>(::Il2CppClass::GetStaticFieldFromIndex(XmlDocument_TypeDefinitionIndex, 0x34448u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21100F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x210BF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::XmlNameTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Xml::XmlImplementation*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21101040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Xml::XmlImplementation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlImplementation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21108710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_DtdSchemaInfo = ::System::Xml::Schema::SchemaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdSchemaInfo { static constexpr ::std::uintptr_t rva = 0x211012C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdSchemaInfo"; using Fn = Fn_get_DtdSchemaInfo; };
    ::System::Xml::Schema::SchemaInfo* get_DtdSchemaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_DTDSCHEMAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::SchemaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_DTDSCHEMAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DtdSchemaInfo = ::System::Void (*)(void*, ::System::Xml::Schema::SchemaInfo*, const ::MethodInfo*);
    struct Hook_set_DtdSchemaInfo { static constexpr ::std::uintptr_t rva = 0x211012D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DtdSchemaInfo"; using Fn = Fn_set_DtdSchemaInfo; };
    ::System::Void set_DtdSchemaInfo(::System::Xml::Schema::SchemaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_SET_DTDSCHEMAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SchemaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_SET_DTDSCHEMAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckName { static constexpr ::std::uintptr_t rva = 0x210F0FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckName"; using Fn = Fn_CheckName; };
    static ::System::Void CheckName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CHECKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CHECKNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddXmlName = ::System::Xml::XmlName* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*);
    struct Hook_AddXmlName { static constexpr ::std::uintptr_t rva = 0x211012E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddXmlName"; using Fn = Fn_AddXmlName; };
    ::System::Xml::XmlName* AddXmlName(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Xml::Schema::IXmlSchemaInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_ADDXMLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlName* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_ADDXMLNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetXmlName = ::System::Xml::XmlName* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*);
    struct Hook_GetXmlName { static constexpr ::std::uintptr_t rva = 0x21101300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetXmlName"; using Fn = Fn_GetXmlName; };
    ::System::Xml::XmlName* GetXmlName(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Xml::Schema::IXmlSchemaInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GETXMLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlName* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GETXMLNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddAttrXmlName = ::System::Xml::XmlName* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*);
    struct Hook_AddAttrXmlName { static constexpr ::std::uintptr_t rva = 0x210F10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttrXmlName"; using Fn = Fn_AddAttrXmlName; };
    ::System::Xml::XmlName* AddAttrXmlName(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Xml::Schema::IXmlSchemaInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_ADDATTRXMLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlName* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_ADDATTRXMLNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddIdInfo = ::System::Boolean (*)(void*, ::System::Xml::XmlName*, ::System::Xml::XmlName*, const ::MethodInfo*);
    struct Hook_AddIdInfo { static constexpr ::std::uintptr_t rva = 0x21101320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIdInfo"; using Fn = Fn_AddIdInfo; };
    ::System::Boolean AddIdInfo(::System::Xml::XmlName* a1, ::System::Xml::XmlName* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_ADDIDINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XmlName*, ::System::Xml::XmlName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_ADDIDINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetIDInfoByElement_ = ::System::Xml::XmlName* (*)(void*, ::System::Xml::XmlName*, const ::MethodInfo*);
    struct Hook_GetIDInfoByElement_ { static constexpr ::std::uintptr_t rva = 0x211014A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIDInfoByElement_"; using Fn = Fn_GetIDInfoByElement_; };
    ::System::Xml::XmlName* GetIDInfoByElement_(::System::Xml::XmlName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GETIDINFOBYELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlName* (*)(void*, ::System::Xml::XmlName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GETIDINFOBYELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIDInfoByElement = ::System::Xml::XmlName* (*)(void*, ::System::Xml::XmlName*, const ::MethodInfo*);
    struct Hook_GetIDInfoByElement { static constexpr ::std::uintptr_t rva = 0x210F3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIDInfoByElement"; using Fn = Fn_GetIDInfoByElement; };
    ::System::Xml::XmlName* GetIDInfoByElement(::System::Xml::XmlName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GETIDINFOBYELEMENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlName* (*)(void*, ::System::Xml::XmlName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GETIDINFOBYELEMENT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetElement = ::System::WeakReference* (*)(void*, ::System::Collections::ArrayList*, ::System::Xml::XmlElement*, const ::MethodInfo*);
    struct Hook_GetElement { static constexpr ::std::uintptr_t rva = 0x21101600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElement"; using Fn = Fn_GetElement; };
    ::System::WeakReference* GetElement(::System::Collections::ArrayList* a1, ::System::Xml::XmlElement* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GETELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::WeakReference* (*)(void*, ::System::Collections::ArrayList*, ::System::Xml::XmlElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GETELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddElementWithId = ::System::Void (*)(void*, ::System::String*, ::System::Xml::XmlElement*, const ::MethodInfo*);
    struct Hook_AddElementWithId { static constexpr ::std::uintptr_t rva = 0x210F3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddElementWithId"; using Fn = Fn_AddElementWithId; };
    ::System::Void AddElementWithId(::System::String* a1, ::System::Xml::XmlElement* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_ADDELEMENTWITHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Xml::XmlElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_ADDELEMENTWITHID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveElementWithId = ::System::Void (*)(void*, ::System::String*, ::System::Xml::XmlElement*, const ::MethodInfo*);
    struct Hook_RemoveElementWithId { static constexpr ::std::uintptr_t rva = 0x210F40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveElementWithId"; using Fn = Fn_RemoveElementWithId; };
    ::System::Void RemoveElementWithId(::System::String* a1, ::System::Xml::XmlElement* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_REMOVEELEMENTWITHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Xml::XmlElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_REMOVEELEMENTWITHID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CloneNode = ::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CloneNode { static constexpr ::std::uintptr_t rva = 0x211021E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CloneNode"; using Fn = Fn_CloneNode; };
    ::System::Xml::XmlNode* CloneNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CLONENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CLONENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_CloneNode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x211022A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ParentNode = ::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentNode { static constexpr ::std::uintptr_t rva = 0x211022B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ParentNode"; using Fn = Fn_get_ParentNode; };
    ::System::Xml::XmlNode* get_ParentNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_PARENTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_PARENTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_get_ParentNode() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_DocumentType = ::System::Xml::XmlDocumentType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DocumentType { static constexpr ::std::uintptr_t rva = 0x211022C0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_DocumentType"; using Fn = Fn_get_DocumentType; };
    ::System::Xml::XmlDocumentType* get_DocumentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_DOCUMENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDocumentType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_DOCUMENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlDocumentType* CallVirtual_get_DocumentType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlDocumentType*>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_get_Declaration = ::System::Xml::XmlDeclaration* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Declaration { static constexpr ::std::uintptr_t rva = 0x21102330u; static constexpr int slot = 49; static constexpr ::std::string_view name = "get_Declaration"; using Fn = Fn_get_Declaration; };
    ::System::Xml::XmlDeclaration* get_Declaration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_DECLARATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDeclaration* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_DECLARATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlDeclaration* CallVirtual_get_Declaration() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlDeclaration*>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_get_Implementation = ::System::Xml::XmlImplementation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Implementation { static constexpr ::std::uintptr_t rva = 0x211024B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Implementation"; using Fn = Fn_get_Implementation; };
    ::System::Xml::XmlImplementation* get_Implementation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_IMPLEMENTATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlImplementation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_IMPLEMENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x211024C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x211024D0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_DocumentElement = ::System::Xml::XmlElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DocumentElement { static constexpr ::std::uintptr_t rva = 0x210D6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DocumentElement"; using Fn = Fn_get_DocumentElement; };
    ::System::Xml::XmlElement* get_DocumentElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_DOCUMENTELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_DOCUMENTELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsContainer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsContainer { static constexpr ::std::uintptr_t rva = 0x211024E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsContainer"; using Fn = Fn_get_IsContainer; };
    ::System::Boolean get_IsContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_ISCONTAINER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_ISCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsContainer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_LastNode = ::System::Xml::XmlLinkedNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastNode { static constexpr ::std::uintptr_t rva = 0x211024F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_LastNode"; using Fn = Fn_get_LastNode; };
    ::System::Xml::XmlLinkedNode* get_LastNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_LASTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlLinkedNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_LASTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlLinkedNode* CallVirtual_get_LastNode() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlLinkedNode*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_LastNode = ::System::Void (*)(void*, ::System::Xml::XmlLinkedNode*, const ::MethodInfo*);
    struct Hook_set_LastNode { static constexpr ::std::uintptr_t rva = 0x21102500u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_LastNode"; using Fn = Fn_set_LastNode; };
    ::System::Void set_LastNode(::System::Xml::XmlLinkedNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_SET_LASTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlLinkedNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_SET_LASTNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LastNode(::System::Xml::XmlLinkedNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_OwnerDocument = ::System::Xml::XmlDocument* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerDocument { static constexpr ::std::uintptr_t rva = 0x21102510u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_OwnerDocument"; using Fn = Fn_get_OwnerDocument; };
    ::System::Xml::XmlDocument* get_OwnerDocument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_OWNERDOCUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDocument* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_OWNERDOCUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlDocument* CallVirtual_get_OwnerDocument() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlDocument*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_Schemas = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaSet*, const ::MethodInfo*);
    struct Hook_set_Schemas { static constexpr ::std::uintptr_t rva = 0x21102520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Schemas"; using Fn = Fn_set_Schemas; };
    ::System::Void set_Schemas(::System::Xml::Schema::XmlSchemaSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_SET_SCHEMAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_SET_SCHEMAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanReportValidity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanReportValidity { static constexpr ::std::uintptr_t rva = 0x21102530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanReportValidity"; using Fn = Fn_get_CanReportValidity; };
    ::System::Boolean get_CanReportValidity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_CANREPORTVALIDITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_CANREPORTVALIDITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSetResolver = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSetResolver { static constexpr ::std::uintptr_t rva = 0x21102540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSetResolver"; using Fn = Fn_get_HasSetResolver; };
    ::System::Boolean get_HasSetResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_HASSETRESOLVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_HASSETRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResolver = ::System::Xml::XmlResolver* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResolver { static constexpr ::std::uintptr_t rva = 0x21102550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResolver"; using Fn = Fn_GetResolver; };
    ::System::Xml::XmlResolver* GetResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GETRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlResolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GETRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_XmlResolver = ::System::Void (*)(void*, ::System::Xml::XmlResolver*, const ::MethodInfo*);
    struct Hook_set_XmlResolver { static constexpr ::std::uintptr_t rva = 0x21102560u; static constexpr int slot = 50; static constexpr ::std::string_view name = "set_XmlResolver"; using Fn = Fn_set_XmlResolver; };
    ::System::Void set_XmlResolver(::System::Xml::XmlResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_SET_XMLRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_SET_XMLRESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_XmlResolver(::System::Xml::XmlResolver* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_IsValidChildType = ::System::Boolean (*)(void*, ::System::Xml::XmlNodeType, const ::MethodInfo*);
    struct Hook_IsValidChildType { static constexpr ::std::uintptr_t rva = 0x21102710u; static constexpr int slot = 24; static constexpr ::std::string_view name = "IsValidChildType"; using Fn = Fn_IsValidChildType; };
    ::System::Boolean IsValidChildType(::System::Xml::XmlNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_ISVALIDCHILDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XmlNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_ISVALIDCHILDTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValidChildType(::System::Xml::XmlNodeType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_HasNodeTypeInPrevSiblings = ::System::Boolean (*)(void*, ::System::Xml::XmlNodeType, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_HasNodeTypeInPrevSiblings { static constexpr ::std::uintptr_t rva = 0x211029B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNodeTypeInPrevSiblings"; using Fn = Fn_HasNodeTypeInPrevSiblings; };
    ::System::Boolean HasNodeTypeInPrevSiblings(::System::Xml::XmlNodeType a1, ::System::Xml::XmlNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_HASNODETYPEINPREVSIBLINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XmlNodeType, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_HASNODETYPEINPREVSIBLINGS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasNodeTypeInNextSiblings = ::System::Boolean (*)(void*, ::System::Xml::XmlNodeType, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_HasNodeTypeInNextSiblings { static constexpr ::std::uintptr_t rva = 0x21102C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNodeTypeInNextSiblings"; using Fn = Fn_HasNodeTypeInNextSiblings; };
    ::System::Boolean HasNodeTypeInNextSiblings(::System::Xml::XmlNodeType a1, ::System::Xml::XmlNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_HASNODETYPEINNEXTSIBLINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XmlNodeType, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_HASNODETYPEINNEXTSIBLINGS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanInsertAfter = ::System::Boolean (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_CanInsertAfter { static constexpr ::std::uintptr_t rva = 0x21102DA0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "CanInsertAfter"; using Fn = Fn_CanInsertAfter; };
    ::System::Boolean CanInsertAfter(::System::Xml::XmlNode* a1, ::System::Xml::XmlNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CANINSERTAFTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CANINSERTAFTER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanInsertAfter(::System::Xml::XmlNode* a1, ::System::Xml::XmlNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_CreateAttribute = ::System::Xml::XmlAttribute* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAttribute { static constexpr ::std::uintptr_t rva = 0x21102F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAttribute"; using Fn = Fn_CreateAttribute; };
    ::System::Xml::XmlAttribute* CreateAttribute(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDefaultNamespace = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_SetDefaultNamespace { static constexpr ::std::uintptr_t rva = 0x21103130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultNamespace"; using Fn = Fn_SetDefaultNamespace; };
    ::System::Void SetDefaultNamespace(::System::String* a1, ::System::String* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_SETDEFAULTNAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_SETDEFAULTNAMESPACE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateCDataSection = ::System::Xml::XmlCDataSection* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateCDataSection { static constexpr ::std::uintptr_t rva = 0x211031F0u; static constexpr int slot = 51; static constexpr ::std::string_view name = "CreateCDataSection"; using Fn = Fn_CreateCDataSection; };
    ::System::Xml::XmlCDataSection* CreateCDataSection(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATECDATASECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlCDataSection* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATECDATASECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlCDataSection* CallVirtual_CreateCDataSection(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlCDataSection*>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_CreateComment = ::System::Xml::XmlComment* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateComment { static constexpr ::std::uintptr_t rva = 0x21103270u; static constexpr int slot = 52; static constexpr ::std::string_view name = "CreateComment"; using Fn = Fn_CreateComment; };
    ::System::Xml::XmlComment* CreateComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATECOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlComment* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATECOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlComment* CallVirtual_CreateComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlComment*>(reinterpret_cast<::Il2CppObject*>(this), 52, a1);
    }
    using Fn_CreateDocumentType = ::System::Xml::XmlDocumentType* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateDocumentType { static constexpr ::std::uintptr_t rva = 0x21103320u; static constexpr int slot = 53; static constexpr ::std::string_view name = "CreateDocumentType"; using Fn = Fn_CreateDocumentType; };
    ::System::Xml::XmlDocumentType* CreateDocumentType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEDOCUMENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDocumentType* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEDOCUMENTTYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Xml::XmlDocumentType* CallVirtual_CreateDocumentType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlDocumentType*>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2, a3, a4);
    }
    using Fn_CreateDocumentFragment = ::System::Xml::XmlDocumentFragment* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateDocumentFragment { static constexpr ::std::uintptr_t rva = 0x211033A0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "CreateDocumentFragment"; using Fn = Fn_CreateDocumentFragment; };
    ::System::Xml::XmlDocumentFragment* CreateDocumentFragment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEDOCUMENTFRAGMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDocumentFragment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEDOCUMENTFRAGMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlDocumentFragment* CallVirtual_CreateDocumentFragment() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlDocumentFragment*>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_CreateElement = ::System::Xml::XmlElement* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateElement { static constexpr ::std::uintptr_t rva = 0x21103440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateElement"; using Fn = Fn_CreateElement; };
    ::System::Xml::XmlElement* CreateElement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlElement* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDefaultAttributes = ::System::Void (*)(void*, ::System::Xml::XmlElement*, const ::MethodInfo*);
    struct Hook_AddDefaultAttributes { static constexpr ::std::uintptr_t rva = 0x21103560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDefaultAttributes"; using Fn = Fn_AddDefaultAttributes; };
    ::System::Void AddDefaultAttributes(::System::Xml::XmlElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_ADDDEFAULTATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_ADDDEFAULTATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSchemaElementDecl = ::System::Xml::Schema::SchemaElementDecl* (*)(void*, ::System::Xml::XmlElement*, const ::MethodInfo*);
    struct Hook_GetSchemaElementDecl { static constexpr ::std::uintptr_t rva = 0x21103980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSchemaElementDecl"; using Fn = Fn_GetSchemaElementDecl; };
    ::System::Xml::Schema::SchemaElementDecl* GetSchemaElementDecl(::System::Xml::XmlElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GETSCHEMAELEMENTDECL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::SchemaElementDecl* (*)(void*, ::System::Xml::XmlElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GETSCHEMAELEMENTDECL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareDefaultAttribute = ::System::Xml::XmlAttribute* (*)(void*, ::System::Xml::Schema::SchemaAttDef*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PrepareDefaultAttribute { static constexpr ::std::uintptr_t rva = 0x21103AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareDefaultAttribute"; using Fn = Fn_PrepareDefaultAttribute; };
    ::System::Xml::XmlAttribute* PrepareDefaultAttribute(::System::Xml::Schema::SchemaAttDef* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_PREPAREDEFAULTATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, ::System::Xml::Schema::SchemaAttDef*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_PREPAREDEFAULTATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateEntityReference = ::System::Xml::XmlEntityReference* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateEntityReference { static constexpr ::std::uintptr_t rva = 0x21103D00u; static constexpr int slot = 55; static constexpr ::std::string_view name = "CreateEntityReference"; using Fn = Fn_CreateEntityReference; };
    ::System::Xml::XmlEntityReference* CreateEntityReference(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEENTITYREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlEntityReference* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEENTITYREFERENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlEntityReference* CallVirtual_CreateEntityReference(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlEntityReference*>(reinterpret_cast<::Il2CppObject*>(this), 55, a1);
    }
    using Fn_CreateProcessingInstruction = ::System::Xml::XmlProcessingInstruction* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateProcessingInstruction { static constexpr ::std::uintptr_t rva = 0x21103D60u; static constexpr int slot = 56; static constexpr ::std::string_view name = "CreateProcessingInstruction"; using Fn = Fn_CreateProcessingInstruction; };
    ::System::Xml::XmlProcessingInstruction* CreateProcessingInstruction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEPROCESSINGINSTRUCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlProcessingInstruction* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEPROCESSINGINSTRUCTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Xml::XmlProcessingInstruction* CallVirtual_CreateProcessingInstruction(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlProcessingInstruction*>(reinterpret_cast<::Il2CppObject*>(this), 56, a1, a2);
    }
    using Fn_CreateXmlDeclaration = ::System::Xml::XmlDeclaration* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateXmlDeclaration { static constexpr ::std::uintptr_t rva = 0x21103E20u; static constexpr int slot = 57; static constexpr ::std::string_view name = "CreateXmlDeclaration"; using Fn = Fn_CreateXmlDeclaration; };
    ::System::Xml::XmlDeclaration* CreateXmlDeclaration(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEXMLDECLARATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDeclaration* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEXMLDECLARATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Xml::XmlDeclaration* CallVirtual_CreateXmlDeclaration(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlDeclaration*>(reinterpret_cast<::Il2CppObject*>(this), 57, a1, a2, a3);
    }
    using Fn_CreateTextNode = ::System::Xml::XmlText* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateTextNode { static constexpr ::std::uintptr_t rva = 0x21103E90u; static constexpr int slot = 58; static constexpr ::std::string_view name = "CreateTextNode"; using Fn = Fn_CreateTextNode; };
    ::System::Xml::XmlText* CreateTextNode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATETEXTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlText* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATETEXTNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlText* CallVirtual_CreateTextNode(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlText*>(reinterpret_cast<::Il2CppObject*>(this), 58, a1);
    }
    using Fn_CreateSignificantWhitespace = ::System::Xml::XmlSignificantWhitespace* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateSignificantWhitespace { static constexpr ::std::uintptr_t rva = 0x21103F40u; static constexpr int slot = 59; static constexpr ::std::string_view name = "CreateSignificantWhitespace"; using Fn = Fn_CreateSignificantWhitespace; };
    ::System::Xml::XmlSignificantWhitespace* CreateSignificantWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATESIGNIFICANTWHITESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlSignificantWhitespace* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATESIGNIFICANTWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlSignificantWhitespace* CallVirtual_CreateSignificantWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlSignificantWhitespace*>(reinterpret_cast<::Il2CppObject*>(this), 59, a1);
    }
    using Fn_CreateWhitespace = ::System::Xml::XmlWhitespace* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateWhitespace { static constexpr ::std::uintptr_t rva = 0x21103FA0u; static constexpr int slot = 60; static constexpr ::std::string_view name = "CreateWhitespace"; using Fn = Fn_CreateWhitespace; };
    ::System::Xml::XmlWhitespace* CreateWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEWHITESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlWhitespace* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlWhitespace* CallVirtual_CreateWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlWhitespace*>(reinterpret_cast<::Il2CppObject*>(this), 60, a1);
    }
    using Fn_CreateAttribute_2 = ::System::Xml::XmlAttribute* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAttribute_2 { static constexpr ::std::uintptr_t rva = 0x21104000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAttribute"; using Fn = Fn_CreateAttribute_2; };
    ::System::Xml::XmlAttribute* CreateAttribute_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEATTRIBUTE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEATTRIBUTE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateElement_2 = ::System::Xml::XmlElement* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateElement_2 { static constexpr ::std::uintptr_t rva = 0x21104190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateElement"; using Fn = Fn_CreateElement_2; };
    ::System::Xml::XmlElement* CreateElement_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEELEMENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlElement* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEELEMENT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ImportNodeInternal = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ImportNodeInternal { static constexpr ::std::uintptr_t rva = 0x211042A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportNodeInternal"; using Fn = Fn_ImportNodeInternal; };
    ::System::Xml::XmlNode* ImportNodeInternal(::System::Xml::XmlNode* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_IMPORTNODEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_IMPORTNODEINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ImportAttributes = ::System::Void (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_ImportAttributes { static constexpr ::std::uintptr_t rva = 0x211055E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportAttributes"; using Fn = Fn_ImportAttributes; };
    ::System::Void ImportAttributes(::System::Xml::XmlNode* a1, ::System::Xml::XmlNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_IMPORTATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_IMPORTATTRIBUTES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ImportChildren = ::System::Void (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ImportChildren { static constexpr ::std::uintptr_t rva = 0x211059C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportChildren"; using Fn = Fn_ImportChildren; };
    ::System::Void ImportChildren(::System::Xml::XmlNode* a1, ::System::Xml::XmlNode* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_IMPORTCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_IMPORTCHILDREN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_NameTable = ::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTable { static constexpr ::std::uintptr_t rva = 0x21105C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTable"; using Fn = Fn_get_NameTable; };
    ::System::Xml::XmlNameTable* get_NameTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_NAMETABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_NAMETABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAttribute_3 = ::System::Xml::XmlAttribute* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAttribute_3 { static constexpr ::std::uintptr_t rva = 0x21105C80u; static constexpr int slot = 61; static constexpr ::std::string_view name = "CreateAttribute"; using Fn = Fn_CreateAttribute_3; };
    ::System::Xml::XmlAttribute* CreateAttribute_3(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEATTRIBUTE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEATTRIBUTE_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Xml::XmlAttribute* CallVirtual_CreateAttribute_3(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlAttribute*>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2, a3);
    }
    using Fn_CreateDefaultAttribute = ::System::Xml::XmlAttribute* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateDefaultAttribute { static constexpr ::std::uintptr_t rva = 0x21105D00u; static constexpr int slot = 62; static constexpr ::std::string_view name = "CreateDefaultAttribute"; using Fn = Fn_CreateDefaultAttribute; };
    ::System::Xml::XmlAttribute* CreateDefaultAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEDEFAULTATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEDEFAULTATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Xml::XmlAttribute* CallVirtual_CreateDefaultAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlAttribute*>(reinterpret_cast<::Il2CppObject*>(this), 62, a1, a2, a3);
    }
    using Fn_CreateElement_3 = ::System::Xml::XmlElement* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateElement_3 { static constexpr ::std::uintptr_t rva = 0x21105DA0u; static constexpr int slot = 63; static constexpr ::std::string_view name = "CreateElement"; using Fn = Fn_CreateElement_3; };
    ::System::Xml::XmlElement* CreateElement_3(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_CREATEELEMENT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlElement* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_CREATEELEMENT_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Xml::XmlElement* CallVirtual_CreateElement_3(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlElement*>(reinterpret_cast<::Il2CppObject*>(this), 63, a1, a2, a3);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x21105FC0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReadOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_Entities = ::System::Xml::XmlNamedNodeMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entities { static constexpr ::std::uintptr_t rva = 0x21105FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entities"; using Fn = Fn_get_Entities; };
    ::System::Xml::XmlNamedNodeMap* get_Entities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_ENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNamedNodeMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_ENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Entities = ::System::Void (*)(void*, ::System::Xml::XmlNamedNodeMap*, const ::MethodInfo*);
    struct Hook_set_Entities { static constexpr ::std::uintptr_t rva = 0x21106040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entities"; using Fn = Fn_set_Entities; };
    ::System::Void set_Entities(::System::Xml::XmlNamedNodeMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_SET_ENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNamedNodeMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_SET_ENTITIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLoading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoading { static constexpr ::std::uintptr_t rva = 0x21106050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoading"; using Fn = Fn_get_IsLoading; };
    ::System::Boolean get_IsLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_ISLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_ISLOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLoading = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLoading { static constexpr ::std::uintptr_t rva = 0x21106060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLoading"; using Fn = Fn_set_IsLoading; };
    ::System::Void set_IsLoading(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_SET_ISLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_SET_ISLOADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActualLoadingStatus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActualLoadingStatus { static constexpr ::std::uintptr_t rva = 0x21106070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActualLoadingStatus"; using Fn = Fn_get_ActualLoadingStatus; };
    ::System::Boolean get_ActualLoadingStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_ACTUALLOADINGSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_ACTUALLOADINGSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadNode = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*);
    struct Hook_ReadNode { static constexpr ::std::uintptr_t rva = 0x21106080u; static constexpr int slot = 64; static constexpr ::std::string_view name = "ReadNode"; using Fn = Fn_ReadNode; };
    ::System::Xml::XmlNode* ReadNode(::System::Xml::XmlReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_READNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_READNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_ReadNode(::System::Xml::XmlReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_SetupReader = ::System::Xml::XmlTextReader* (*)(void*, ::System::Xml::XmlTextReader*, const ::MethodInfo*);
    struct Hook_SetupReader { static constexpr ::std::uintptr_t rva = 0x211064A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupReader"; using Fn = Fn_SetupReader; };
    ::System::Xml::XmlTextReader* SetupReader(::System::Xml::XmlTextReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_SETUPREADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTextReader* (*)(void*, ::System::Xml::XmlTextReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_SETUPREADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x211066F0u; static constexpr int slot = 65; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::Xml::XmlReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::System::Xml::XmlReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1);
    }
    using Fn_LoadXml = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadXml { static constexpr ::std::uintptr_t rva = 0x21106E50u; static constexpr int slot = 66; static constexpr ::std::string_view name = "LoadXml"; using Fn = Fn_LoadXml; };
    ::System::Void LoadXml(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_LOADXML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_LOADXML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LoadXml(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66, a1);
    }
    using Fn_set_InnerText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InnerText { static constexpr ::std::uintptr_t rva = 0x211071A0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "set_InnerText"; using Fn = Fn_set_InnerText; };
    ::System::Void set_InnerText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_SET_INNERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_SET_INNERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_InnerText(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_set_InnerXml = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InnerXml { static constexpr ::std::uintptr_t rva = 0x21107200u; static constexpr int slot = 35; static constexpr ::std::string_view name = "set_InnerXml"; using Fn = Fn_set_InnerXml; };
    ::System::Void set_InnerXml(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_SET_INNERXML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_SET_INNERXML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_InnerXml(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x21107290u; static constexpr int slot = 37; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_WriteContentTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteContentTo { static constexpr ::std::uintptr_t rva = 0x211072A0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteContentTo"; using Fn = Fn_WriteContentTo; };
    ::System::Void WriteContentTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_WRITECONTENTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_WRITECONTENTTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteContentTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_GetEventArgs = ::System::Xml::XmlNodeChangedEventArgs* (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, ::System::String*, ::System::String*, ::System::Xml::XmlNodeChangedAction, const ::MethodInfo*);
    struct Hook_GetEventArgs { static constexpr ::std::uintptr_t rva = 0x21107890u; static constexpr int slot = 44; static constexpr ::std::string_view name = "GetEventArgs"; using Fn = Fn_GetEventArgs; };
    ::System::Xml::XmlNodeChangedEventArgs* GetEventArgs(::System::Xml::XmlNode* a1, ::System::Xml::XmlNode* a2, ::System::Xml::XmlNode* a3, ::System::String* a4, ::System::String* a5, ::System::Xml::XmlNodeChangedAction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GETEVENTARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeChangedEventArgs* (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, ::System::String*, ::System::String*, ::System::Xml::XmlNodeChangedAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GETEVENTARGS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Xml::XmlNodeChangedEventArgs* CallVirtual_GetEventArgs(::System::Xml::XmlNode* a1, ::System::Xml::XmlNode* a2, ::System::Xml::XmlNode* a3, ::System::String* a4, ::System::String* a5, ::System::Xml::XmlNodeChangedAction a6) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeChangedEventArgs*>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetInsertEventArgsForLoad = ::System::Xml::XmlNodeChangedEventArgs* (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_GetInsertEventArgsForLoad { static constexpr ::std::uintptr_t rva = 0x21107A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInsertEventArgsForLoad"; using Fn = Fn_GetInsertEventArgsForLoad; };
    ::System::Xml::XmlNodeChangedEventArgs* GetInsertEventArgsForLoad(::System::Xml::XmlNode* a1, ::System::Xml::XmlNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GETINSERTEVENTARGSFORLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeChangedEventArgs* (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GETINSERTEVENTARGSFORLOAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BeforeEvent = ::System::Void (*)(void*, ::System::Xml::XmlNodeChangedEventArgs*, const ::MethodInfo*);
    struct Hook_BeforeEvent { static constexpr ::std::uintptr_t rva = 0x21107B30u; static constexpr int slot = 45; static constexpr ::std::string_view name = "BeforeEvent"; using Fn = Fn_BeforeEvent; };
    ::System::Void BeforeEvent(::System::Xml::XmlNodeChangedEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_BEFOREEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNodeChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_BEFOREEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BeforeEvent(::System::Xml::XmlNodeChangedEventArgs* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_AfterEvent = ::System::Void (*)(void*, ::System::Xml::XmlNodeChangedEventArgs*, const ::MethodInfo*);
    struct Hook_AfterEvent { static constexpr ::std::uintptr_t rva = 0x21107B90u; static constexpr int slot = 46; static constexpr ::std::string_view name = "AfterEvent"; using Fn = Fn_AfterEvent; };
    ::System::Void AfterEvent(::System::Xml::XmlNodeChangedEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_AFTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNodeChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_AFTEREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterEvent(::System::Xml::XmlNodeChangedEventArgs* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_GetDefaultAttribute = ::System::Xml::XmlAttribute* (*)(void*, ::System::Xml::XmlElement*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDefaultAttribute { static constexpr ::std::uintptr_t rva = 0x21107BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultAttribute"; using Fn = Fn_GetDefaultAttribute; };
    ::System::Xml::XmlAttribute* GetDefaultAttribute(::System::Xml::XmlElement* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GETDEFAULTATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, ::System::Xml::XmlElement*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GETDEFAULTATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetEntityNode = ::System::Xml::XmlEntity* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEntityNode { static constexpr ::std::uintptr_t rva = 0x21108040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityNode"; using Fn = Fn_GetEntityNode; };
    ::System::Xml::XmlEntity* GetEntityNode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GETENTITYNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlEntity* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GETENTITYNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseURI { static constexpr ::std::uintptr_t rva = 0x21108320u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_BaseURI"; using Fn = Fn_get_BaseURI; };
    ::System::String* get_BaseURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_GET_BASEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_GET_BASEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BaseURI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_SetBaseURI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBaseURI { static constexpr ::std::uintptr_t rva = 0x21108330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBaseURI"; using Fn = Fn_SetBaseURI; };
    ::System::Void SetBaseURI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_SETBASEURI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_SETBASEURI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendChildForLoad = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook_AppendChildForLoad { static constexpr ::std::uintptr_t rva = 0x21108340u; static constexpr int slot = 23; static constexpr ::std::string_view name = "AppendChildForLoad"; using Fn = Fn_AppendChildForLoad; };
    ::System::Xml::XmlNode* AppendChildForLoad(::System::Xml::XmlNode* a1, ::System::Xml::XmlDocument* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENT_APPENDCHILDFORLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENT_APPENDCHILDFORLOAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_AppendChildForLoad(::System::Xml::XmlNode* a1, ::System::Xml::XmlDocument* a2) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlDocument) == 0x128, "XmlDocument size mismatch");
static_assert(offsetof(XmlDocument, strSignificantWhitespaceName) == 0x18, "XmlDocument.strSignificantWhitespaceName offset mismatch");
static_assert(offsetof(XmlDocument, baseURI) == 0x20, "XmlDocument.baseURI offset mismatch");
static_assert(offsetof(XmlDocument, schemaInfo) == 0x28, "XmlDocument.schemaInfo offset mismatch");
static_assert(offsetof(XmlDocument, htElementIDAttrDecl) == 0x30, "XmlDocument.htElementIDAttrDecl offset mismatch");
static_assert(offsetof(XmlDocument, strXmlns) == 0x38, "XmlDocument.strXmlns offset mismatch");
static_assert(offsetof(XmlDocument, objLock) == 0x40, "XmlDocument.objLock offset mismatch");
static_assert(offsetof(XmlDocument, strReservedXmlns) == 0x48, "XmlDocument.strReservedXmlns offset mismatch");
static_assert(offsetof(XmlDocument, strTextName) == 0x50, "XmlDocument.strTextName offset mismatch");
static_assert(offsetof(XmlDocument, onNodeChangingDelegate) == 0x58, "XmlDocument.onNodeChangingDelegate offset mismatch");
static_assert(offsetof(XmlDocument, domNameTable) == 0x60, "XmlDocument.domNameTable offset mismatch");
static_assert(offsetof(XmlDocument, strCommentName) == 0x68, "XmlDocument.strCommentName offset mismatch");
static_assert(offsetof(XmlDocument, onNodeChangedDelegate) == 0x70, "XmlDocument.onNodeChangedDelegate offset mismatch");
static_assert(offsetof(XmlDocument, strEmpty) == 0x78, "XmlDocument.strEmpty offset mismatch");
static_assert(offsetof(XmlDocument, strCDataSectionName) == 0x80, "XmlDocument.strCDataSectionName offset mismatch");
static_assert(offsetof(XmlDocument, strDocumentFragmentName) == 0x88, "XmlDocument.strDocumentFragmentName offset mismatch");
static_assert(offsetof(XmlDocument, entities) == 0x90, "XmlDocument.entities offset mismatch");
static_assert(offsetof(XmlDocument, schemas) == 0x98, "XmlDocument.schemas offset mismatch");
static_assert(offsetof(XmlDocument, lastChild) == 0xA0, "XmlDocument.lastChild offset mismatch");
static_assert(offsetof(XmlDocument, strDocumentName) == 0xA8, "XmlDocument.strDocumentName offset mismatch");
static_assert(offsetof(XmlDocument, strID) == 0xB0, "XmlDocument.strID offset mismatch");
static_assert(offsetof(XmlDocument, strSpace) == 0xB8, "XmlDocument.strSpace offset mismatch");
static_assert(offsetof(XmlDocument, strNonSignificantWhitespaceName) == 0xC0, "XmlDocument.strNonSignificantWhitespaceName offset mismatch");
static_assert(offsetof(XmlDocument, onNodeRemovedDelegate) == 0xC8, "XmlDocument.onNodeRemovedDelegate offset mismatch");
static_assert(offsetof(XmlDocument, onNodeInsertingDelegate) == 0xD0, "XmlDocument.onNodeInsertingDelegate offset mismatch");
static_assert(offsetof(XmlDocument, implementation) == 0xD8, "XmlDocument.implementation offset mismatch");
static_assert(offsetof(XmlDocument, htElementIdMap) == 0xE0, "XmlDocument.htElementIdMap offset mismatch");
static_assert(offsetof(XmlDocument, strReservedXml) == 0xE8, "XmlDocument.strReservedXml offset mismatch");
static_assert(offsetof(XmlDocument, resolver) == 0xF0, "XmlDocument.resolver offset mismatch");
static_assert(offsetof(XmlDocument, strEntityName) == 0xF8, "XmlDocument.strEntityName offset mismatch");
static_assert(offsetof(XmlDocument, strXml) == 0x100, "XmlDocument.strXml offset mismatch");
static_assert(offsetof(XmlDocument, onNodeInsertedDelegate) == 0x108, "XmlDocument.onNodeInsertedDelegate offset mismatch");
static_assert(offsetof(XmlDocument, strLang) == 0x110, "XmlDocument.strLang offset mismatch");
static_assert(offsetof(XmlDocument, onNodeRemovingDelegate) == 0x118, "XmlDocument.onNodeRemovingDelegate offset mismatch");
static_assert(offsetof(XmlDocument, fCDataNodesPresent) == 0x120, "XmlDocument.fCDataNodesPresent offset mismatch");
static_assert(offsetof(XmlDocument, isLoading) == 0x121, "XmlDocument.isLoading offset mismatch");
static_assert(offsetof(XmlDocument, fEntRefNodesPresent) == 0x122, "XmlDocument.fEntRefNodesPresent offset mismatch");
static_assert(offsetof(XmlDocument, reportValidity) == 0x123, "XmlDocument.reportValidity offset mismatch");
static_assert(offsetof(XmlDocument, bSetResolver) == 0x124, "XmlDocument.bSetResolver offset mismatch");
static_assert(offsetof(XmlDocument, preserveWhitespace) == 0x125, "XmlDocument.preserveWhitespace offset mismatch");
static_assert(offsetof(XmlDocument, actualLoadingStatus) == 0x126, "XmlDocument.actualLoadingStatus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
