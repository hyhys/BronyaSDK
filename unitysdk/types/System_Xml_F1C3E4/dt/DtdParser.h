#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/dt/DtdParser__ScanningFunction.h"
#include "unitysdk/types/System_Xml_F1C3E4/li/LineInfo.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlCharType.h"

#define SYSTEM_XML_DTDPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x2103F960)
#define SYSTEM_XML_DTDPARSER_CREATE_OFFSET UNITYSDK_OFFSET(0x2103FA10)
#define SYSTEM_XML_DTDPARSER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x2103FAE0)
#define SYSTEM_XML_DTDPARSER_INITIALIZEFREEFLOATINGDTD_OFFSET UNITYSDK_OFFSET(0x2103FCF0)
#define SYSTEM_XML_DTDPARSER_SYSTEM_XML_IDTDPARSER_PARSEINTERNALDTD_OFFSET UNITYSDK_OFFSET(0x210401F0)
#define SYSTEM_XML_DTDPARSER_SYSTEM_XML_IDTDPARSER_PARSEFREEFLOATINGDTD_OFFSET UNITYSDK_OFFSET(0x21040A30)
#define SYSTEM_XML_DTDPARSER_GET_PARSINGINTERNALSUBSET_OFFSET UNITYSDK_OFFSET(0x21040A70)
#define SYSTEM_XML_DTDPARSER_GET_IGNOREENTITYREFERENCES_OFFSET UNITYSDK_OFFSET(0x21040A80)
#define SYSTEM_XML_DTDPARSER_GET_SAVEINTERNALSUBSETVALUE_OFFSET UNITYSDK_OFFSET(0x21040A90)
#define SYSTEM_XML_DTDPARSER_GET_PARSINGTOPLEVELMARKUP_OFFSET UNITYSDK_OFFSET(0x21040AD0)
#define SYSTEM_XML_DTDPARSER_GET_SUPPORTNAMESPACES_OFFSET UNITYSDK_OFFSET(0x21040AF0)
#define SYSTEM_XML_DTDPARSER_GET_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x21040B00)
#define SYSTEM_XML_DTDPARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x21040220)
#define SYSTEM_XML_DTDPARSER_PARSEINDOCUMENTDTD_OFFSET UNITYSDK_OFFSET(0x21040BA0)
#define SYSTEM_XML_DTDPARSER_PARSEFREEFLOATINGDTD_OFFSET UNITYSDK_OFFSET(0x21040B10)
#define SYSTEM_XML_DTDPARSER_PARSEINTERNALSUBSET_OFFSET UNITYSDK_OFFSET(0x210423A0)
#define SYSTEM_XML_DTDPARSER_PARSEEXTERNALSUBSET_OFFSET UNITYSDK_OFFSET(0x210423B0)
#define SYSTEM_XML_DTDPARSER_PARSESUBSET_OFFSET UNITYSDK_OFFSET(0x210424B0)
#define SYSTEM_XML_DTDPARSER_PARSEATTLISTDECL_OFFSET UNITYSDK_OFFSET(0x21042810)
#define SYSTEM_XML_DTDPARSER_PARSEATTLISTTYPE_OFFSET UNITYSDK_OFFSET(0x210446C0)
#define SYSTEM_XML_DTDPARSER_PARSEATTLISTDEFAULT_OFFSET UNITYSDK_OFFSET(0x21044F90)
#define SYSTEM_XML_DTDPARSER_PARSEELEMENTDECL_OFFSET UNITYSDK_OFFSET(0x210430B0)
#define SYSTEM_XML_DTDPARSER_PARSEELEMENTONLYCONTENT_OFFSET UNITYSDK_OFFSET(0x210469E0)
#define SYSTEM_XML_DTDPARSER_PARSEHOWMANY_OFFSET UNITYSDK_OFFSET(0x21046DF0)
#define SYSTEM_XML_DTDPARSER_PARSEELEMENTMIXEDCONTENT_OFFSET UNITYSDK_OFFSET(0x21045CA0)
#define SYSTEM_XML_DTDPARSER_PARSEENTITYDECL_OFFSET UNITYSDK_OFFSET(0x210436A0)
#define SYSTEM_XML_DTDPARSER_PARSENOTATIONDECL_OFFSET UNITYSDK_OFFSET(0x21043BD0)
#define SYSTEM_XML_DTDPARSER_ADDUNDECLAREDNOTATION_OFFSET UNITYSDK_OFFSET(0x21045490)
#define SYSTEM_XML_DTDPARSER_PARSECOMMENT_OFFSET UNITYSDK_OFFSET(0x21043E50)
#define SYSTEM_XML_DTDPARSER_PARSEPI_OFFSET UNITYSDK_OFFSET(0x21044010)
#define SYSTEM_XML_DTDPARSER_PARSECONDSECTION_OFFSET UNITYSDK_OFFSET(0x21044140)
#define SYSTEM_XML_DTDPARSER_PARSEEXTERNALID_OFFSET UNITYSDK_OFFSET(0x21041D30)
#define SYSTEM_XML_DTDPARSER_GETTOKEN_OFFSET UNITYSDK_OFFSET(0x21040F90)
#define SYSTEM_XML_DTDPARSER_SCANSUBSETCONTENT_OFFSET UNITYSDK_OFFSET(0x21047C80)
#define SYSTEM_XML_DTDPARSER_SCANNAMEEXPECTED_OFFSET UNITYSDK_OFFSET(0x21047BF0)
#define SYSTEM_XML_DTDPARSER_SCANQNAMEEXPECTED_OFFSET UNITYSDK_OFFSET(0x21047C20)
#define SYSTEM_XML_DTDPARSER_SCANNMTOKENEXPECTED_OFFSET UNITYSDK_OFFSET(0x21047C50)
#define SYSTEM_XML_DTDPARSER_SCANDOCTYPE1_OFFSET UNITYSDK_OFFSET(0x21048290)
#define SYSTEM_XML_DTDPARSER_SCANDOCTYPE2_OFFSET UNITYSDK_OFFSET(0x210483D0)
#define SYSTEM_XML_DTDPARSER_SCANCLOSINGTAG_OFFSET UNITYSDK_OFFSET(0x2104A300)
#define SYSTEM_XML_DTDPARSER_SCANELEMENT1_OFFSET UNITYSDK_OFFSET(0x21048470)
#define SYSTEM_XML_DTDPARSER_SCANELEMENT2_OFFSET UNITYSDK_OFFSET(0x21048730)
#define SYSTEM_XML_DTDPARSER_SCANELEMENT3_OFFSET UNITYSDK_OFFSET(0x210488E0)
#define SYSTEM_XML_DTDPARSER_SCANELEMENT4_OFFSET UNITYSDK_OFFSET(0x21048970)
#define SYSTEM_XML_DTDPARSER_SCANELEMENT5_OFFSET UNITYSDK_OFFSET(0x21048A30)
#define SYSTEM_XML_DTDPARSER_SCANELEMENT6_OFFSET UNITYSDK_OFFSET(0x21048B10)
#define SYSTEM_XML_DTDPARSER_SCANELEMENT7_OFFSET UNITYSDK_OFFSET(0x21048BA0)
#define SYSTEM_XML_DTDPARSER_SCANATTLIST1_OFFSET UNITYSDK_OFFSET(0x21048C00)
#define SYSTEM_XML_DTDPARSER_SCANATTLIST2_OFFSET UNITYSDK_OFFSET(0x21048CC0)
#define SYSTEM_XML_DTDPARSER_SCANATTLIST3_OFFSET UNITYSDK_OFFSET(0x21049200)
#define SYSTEM_XML_DTDPARSER_SCANATTLIST4_OFFSET UNITYSDK_OFFSET(0x21049270)
#define SYSTEM_XML_DTDPARSER_SCANATTLIST5_OFFSET UNITYSDK_OFFSET(0x21049300)
#define SYSTEM_XML_DTDPARSER_SCANATTLIST6_OFFSET UNITYSDK_OFFSET(0x21049390)
#define SYSTEM_XML_DTDPARSER_SCANATTLIST7_OFFSET UNITYSDK_OFFSET(0x21049670)
#define SYSTEM_XML_DTDPARSER_SCANLITERAL_OFFSET UNITYSDK_OFFSET(0x2104A800)
#define SYSTEM_XML_DTDPARSER_SCANENTITYNAME_OFFSET UNITYSDK_OFFSET(0x2104B470)
#define SYSTEM_XML_DTDPARSER_SCANNOTATION1_OFFSET UNITYSDK_OFFSET(0x210496E0)
#define SYSTEM_XML_DTDPARSER_SCANSYSTEMID_OFFSET UNITYSDK_OFFSET(0x210497D0)
#define SYSTEM_XML_DTDPARSER_SCANENTITY1_OFFSET UNITYSDK_OFFSET(0x21049920)
#define SYSTEM_XML_DTDPARSER_SCANENTITY2_OFFSET UNITYSDK_OFFSET(0x21049990)
#define SYSTEM_XML_DTDPARSER_SCANENTITY3_OFFSET UNITYSDK_OFFSET(0x21049AC0)
#define SYSTEM_XML_DTDPARSER_SCANPUBLICID1_OFFSET UNITYSDK_OFFSET(0x21049850)
#define SYSTEM_XML_DTDPARSER_SCANPUBLICID2_OFFSET UNITYSDK_OFFSET(0x210498C0)
#define SYSTEM_XML_DTDPARSER_SCANCONDSECTION1_OFFSET UNITYSDK_OFFSET(0x21049BC0)
#define SYSTEM_XML_DTDPARSER_SCANCONDSECTION2_OFFSET UNITYSDK_OFFSET(0x21049E60)
#define SYSTEM_XML_DTDPARSER_SCANCONDSECTION3_OFFSET UNITYSDK_OFFSET(0x21049EC0)
#define SYSTEM_XML_DTDPARSER_SCANNAME_OFFSET UNITYSDK_OFFSET(0x2104A4F0)
#define SYSTEM_XML_DTDPARSER_SCANQNAME_OFFSET UNITYSDK_OFFSET(0x2104A500)
#define SYSTEM_XML_DTDPARSER_SCANQNAME_OFFSET_2 UNITYSDK_OFFSET(0x2104B8D0)
#define SYSTEM_XML_DTDPARSER_READDATAINNAME_OFFSET UNITYSDK_OFFSET(0x2104BB20)
#define SYSTEM_XML_DTDPARSER_SCANNMTOKEN_OFFSET UNITYSDK_OFFSET(0x2104A510)
#define SYSTEM_XML_DTDPARSER_EATPUBLICKEYWORD_OFFSET UNITYSDK_OFFSET(0x2104A680)
#define SYSTEM_XML_DTDPARSER_EATSYSTEMKEYWORD_OFFSET UNITYSDK_OFFSET(0x2104A740)
#define SYSTEM_XML_DTDPARSER_GETNAMEQUALIFIED_OFFSET UNITYSDK_OFFSET(0x21041B90)
#define SYSTEM_XML_DTDPARSER_GETNAMESTRING_OFFSET UNITYSDK_OFFSET(0x21045470)
#define SYSTEM_XML_DTDPARSER_GETNMTOKENSTRING_OFFSET UNITYSDK_OFFSET(0x210456B0)
#define SYSTEM_XML_DTDPARSER_GETVALUE_OFFSET UNITYSDK_OFFSET(0x21045730)
#define SYSTEM_XML_DTDPARSER_GETVALUEWITHSTRIPPEDSPACES_OFFSET UNITYSDK_OFFSET(0x210456D0)
#define SYSTEM_XML_DTDPARSER_READDATA_OFFSET UNITYSDK_OFFSET(0x2104A360)
#define SYSTEM_XML_DTDPARSER_LOADPARSINGBUFFER_OFFSET UNITYSDK_OFFSET(0x21040F40)
#define SYSTEM_XML_DTDPARSER_SAVEPARSINGBUFFER_OFFSET UNITYSDK_OFFSET(0x21042390)
#define SYSTEM_XML_DTDPARSER_SAVEPARSINGBUFFER_OFFSET_2 UNITYSDK_OFFSET(0x210444D0)
#define SYSTEM_XML_DTDPARSER_HANDLEENTITYREFERENCE_OFFSET UNITYSDK_OFFSET(0x21047B00)
#define SYSTEM_XML_DTDPARSER_HANDLEENTITYREFERENCE_OFFSET_2 UNITYSDK_OFFSET(0x2104C030)
#define SYSTEM_XML_DTDPARSER_HANDLEENTITYEND_OFFSET UNITYSDK_OFFSET(0x2104A3E0)
#define SYSTEM_XML_DTDPARSER_VERIFYENTITYREFERENCE_OFFSET UNITYSDK_OFFSET(0x2104B5A0)
#define SYSTEM_XML_DTDPARSER_SENDVALIDATIONEVENT_OFFSET UNITYSDK_OFFSET(0x21044380)
#define SYSTEM_XML_DTDPARSER_SENDVALIDATIONEVENT_OFFSET_2 UNITYSDK_OFFSET(0x21045320)
#define SYSTEM_XML_DTDPARSER_SENDVALIDATIONEVENT_OFFSET_3 UNITYSDK_OFFSET(0x21040DF0)
#define SYSTEM_XML_DTDPARSER_ISATTRIBUTEVALUETYPE_OFFSET UNITYSDK_OFFSET(0x21045310)
#define SYSTEM_XML_DTDPARSER_GET_LINENO_OFFSET UNITYSDK_OFFSET(0x21044560)
#define SYSTEM_XML_DTDPARSER_GET_LINEPOS_OFFSET UNITYSDK_OFFSET(0x21044590)
#define SYSTEM_XML_DTDPARSER_GET_BASEURISTR_OFFSET UNITYSDK_OFFSET(0x21040D80)
#define SYSTEM_XML_DTDPARSER_ONUNEXPECTEDERROR_OFFSET UNITYSDK_OFFSET(0x21041B40)
#define SYSTEM_XML_DTDPARSER_THROW_OFFSET UNITYSDK_OFFSET(0x21044120)
#define SYSTEM_XML_DTDPARSER_THROW_OFFSET_2 UNITYSDK_OFFSET(0x210476B0)
#define SYSTEM_XML_DTDPARSER_THROW_OFFSET_3 UNITYSDK_OFFSET(0x210478D0)
#define SYSTEM_XML_DTDPARSER_THROW_OFFSET_4 UNITYSDK_OFFSET(0x210445D0)
#define SYSTEM_XML_DTDPARSER_THROWINVALIDCHAR_OFFSET UNITYSDK_OFFSET(0x21040150)
#define SYSTEM_XML_DTDPARSER_THROWINVALIDCHAR_OFFSET_2 UNITYSDK_OFFSET(0x21047A70)
#define SYSTEM_XML_DTDPARSER_THROWUNEXPECTEDTOKEN_OFFSET UNITYSDK_OFFSET(0x21044550)
#define SYSTEM_XML_DTDPARSER_THROWUNEXPECTEDTOKEN_OFFSET_2 UNITYSDK_OFFSET(0x210477E0)
#define SYSTEM_XML_DTDPARSER_PARSEUNEXPECTEDTOKEN_OFFSET UNITYSDK_OFFSET(0x21047B40)
#define SYSTEM_XML_DTDPARSER_STRIPSPACES_OFFSET UNITYSDK_OFFSET(0x2104BD90)

namespace System::Xml {
namespace offsets {
struct DtdParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1931u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_externalDtdBaseUri = 0x10u;
    static constexpr ::std::size_t kField_internalSubsetValueSb = 0x18u;
    static constexpr ::std::size_t kField_chars = 0x20u;
    static constexpr ::std::size_t kField_publicId = 0x28u;
    static constexpr ::std::size_t kField_xmlCharType = 0x30u;
    static constexpr ::std::size_t kField_systemId = 0x38u;
    static constexpr ::std::size_t kField_stringBuilder = 0x40u;
    static constexpr ::std::size_t kField_schemaInfo = 0x48u;
    static constexpr ::std::size_t kField_condSectionEntityIds = 0x50u;
    static constexpr ::std::size_t kField_readerAdapter = 0x58u;
    static constexpr ::std::size_t kField_nameTable = 0x60u;
    static constexpr ::std::size_t kField_documentBaseUri = 0x68u;
    static constexpr ::std::size_t kField_undeclaredNotations = 0x70u;
    static constexpr ::std::size_t kField_readerAdapterWithValidation = 0x78u;
    static constexpr ::std::size_t kField_colonPos = 0x80u;
    static constexpr ::std::size_t kField_currentEntityId = 0x84u;
    static constexpr ::std::size_t kField_literalQuoteChar = 0x88u;
    static constexpr ::std::size_t kField_freeFloatingDtd = 0x8Au;
    static constexpr ::std::size_t kField_normalize = 0x8Bu;
    static constexpr ::std::size_t kField_nextScaningFunction = 0x8Cu;
    static constexpr ::std::size_t kField_supportNamespaces = 0x90u;
    static constexpr ::std::size_t kField_hasFreeFloatingInternalSubset = 0x91u;
    static constexpr ::std::size_t kField_whitespaceSeen = 0x92u;
    static constexpr ::std::size_t kField_validate = 0x93u;
    static constexpr ::std::size_t kField_v1Compat = 0x94u;
    static constexpr ::std::size_t kField_scanningFunction = 0x98u;
    static constexpr ::std::size_t kField_literalLineInfo = 0x9Cu;
    static constexpr ::std::size_t kField_savedScanningFunction = 0xA4u;
    static constexpr ::std::size_t kField_tokenStartPos = 0xA8u;
    static constexpr ::std::size_t kField_charsUsed = 0xACu;
    static constexpr ::std::size_t kField_condSectionDepth = 0xB0u;
    static constexpr ::std::size_t kField_externalEntitiesDepth = 0xB4u;
    static constexpr ::std::size_t kField_curPos = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2103F960u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2103FA10u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x2103FAE0u;
    static constexpr ::std::uintptr_t kRva_InitializeFreeFloatingDtd = 0x2103FCF0u;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdParser_ParseInternalDtd = 0x210401F0u;
    static constexpr int kSlot_System_Xml_IDtdParser_ParseInternalDtd = 4;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdParser_ParseFreeFloatingDtd = 0x21040A30u;
    static constexpr int kSlot_System_Xml_IDtdParser_ParseFreeFloatingDtd = 5;
    static constexpr ::std::uintptr_t kRva_get_ParsingInternalSubset = 0x21040A70u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreEntityReferences = 0x21040A80u;
    static constexpr ::std::uintptr_t kRva_get_SaveInternalSubsetValue = 0x21040A90u;
    static constexpr ::std::uintptr_t kRva_get_ParsingTopLevelMarkup = 0x21040AD0u;
    static constexpr ::std::uintptr_t kRva_get_SupportNamespaces = 0x21040AF0u;
    static constexpr ::std::uintptr_t kRva_get_Normalize = 0x21040B00u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x21040220u;
    static constexpr ::std::uintptr_t kRva_ParseInDocumentDtd = 0x21040BA0u;
    static constexpr ::std::uintptr_t kRva_ParseFreeFloatingDtd = 0x21040B10u;
    static constexpr ::std::uintptr_t kRva_ParseInternalSubset = 0x210423A0u;
    static constexpr ::std::uintptr_t kRva_ParseExternalSubset = 0x210423B0u;
    static constexpr ::std::uintptr_t kRva_ParseSubset = 0x210424B0u;
    static constexpr ::std::uintptr_t kRva_ParseAttlistDecl = 0x21042810u;
    static constexpr ::std::uintptr_t kRva_ParseAttlistType = 0x210446C0u;
    static constexpr ::std::uintptr_t kRva_ParseAttlistDefault = 0x21044F90u;
    static constexpr ::std::uintptr_t kRva_ParseElementDecl = 0x210430B0u;
    static constexpr ::std::uintptr_t kRva_ParseElementOnlyContent = 0x210469E0u;
    static constexpr ::std::uintptr_t kRva_ParseHowMany = 0x21046DF0u;
    static constexpr ::std::uintptr_t kRva_ParseElementMixedContent = 0x21045CA0u;
    static constexpr ::std::uintptr_t kRva_ParseEntityDecl = 0x210436A0u;
    static constexpr ::std::uintptr_t kRva_ParseNotationDecl = 0x21043BD0u;
    static constexpr ::std::uintptr_t kRva_AddUndeclaredNotation = 0x21045490u;
    static constexpr ::std::uintptr_t kRva_ParseComment = 0x21043E50u;
    static constexpr ::std::uintptr_t kRva_ParsePI = 0x21044010u;
    static constexpr ::std::uintptr_t kRva_ParseCondSection = 0x21044140u;
    static constexpr ::std::uintptr_t kRva_ParseExternalId = 0x21041D30u;
    static constexpr ::std::uintptr_t kRva_GetToken = 0x21040F90u;
    static constexpr ::std::uintptr_t kRva_ScanSubsetContent = 0x21047C80u;
    static constexpr ::std::uintptr_t kRva_ScanNameExpected = 0x21047BF0u;
    static constexpr ::std::uintptr_t kRva_ScanQNameExpected = 0x21047C20u;
    static constexpr ::std::uintptr_t kRva_ScanNmtokenExpected = 0x21047C50u;
    static constexpr ::std::uintptr_t kRva_ScanDoctype1 = 0x21048290u;
    static constexpr ::std::uintptr_t kRva_ScanDoctype2 = 0x210483D0u;
    static constexpr ::std::uintptr_t kRva_ScanClosingTag = 0x2104A300u;
    static constexpr ::std::uintptr_t kRva_ScanElement1 = 0x21048470u;
    static constexpr ::std::uintptr_t kRva_ScanElement2 = 0x21048730u;
    static constexpr ::std::uintptr_t kRva_ScanElement3 = 0x210488E0u;
    static constexpr ::std::uintptr_t kRva_ScanElement4 = 0x21048970u;
    static constexpr ::std::uintptr_t kRva_ScanElement5 = 0x21048A30u;
    static constexpr ::std::uintptr_t kRva_ScanElement6 = 0x21048B10u;
    static constexpr ::std::uintptr_t kRva_ScanElement7 = 0x21048BA0u;
    static constexpr ::std::uintptr_t kRva_ScanAttlist1 = 0x21048C00u;
    static constexpr ::std::uintptr_t kRva_ScanAttlist2 = 0x21048CC0u;
    static constexpr ::std::uintptr_t kRva_ScanAttlist3 = 0x21049200u;
    static constexpr ::std::uintptr_t kRva_ScanAttlist4 = 0x21049270u;
    static constexpr ::std::uintptr_t kRva_ScanAttlist5 = 0x21049300u;
    static constexpr ::std::uintptr_t kRva_ScanAttlist6 = 0x21049390u;
    static constexpr ::std::uintptr_t kRva_ScanAttlist7 = 0x21049670u;
    static constexpr ::std::uintptr_t kRva_ScanLiteral = 0x2104A800u;
    static constexpr ::std::uintptr_t kRva_ScanEntityName = 0x2104B470u;
    static constexpr ::std::uintptr_t kRva_ScanNotation1 = 0x210496E0u;
    static constexpr ::std::uintptr_t kRva_ScanSystemId = 0x210497D0u;
    static constexpr ::std::uintptr_t kRva_ScanEntity1 = 0x21049920u;
    static constexpr ::std::uintptr_t kRva_ScanEntity2 = 0x21049990u;
    static constexpr ::std::uintptr_t kRva_ScanEntity3 = 0x21049AC0u;
    static constexpr ::std::uintptr_t kRva_ScanPublicId1 = 0x21049850u;
    static constexpr ::std::uintptr_t kRva_ScanPublicId2 = 0x210498C0u;
    static constexpr ::std::uintptr_t kRva_ScanCondSection1 = 0x21049BC0u;
    static constexpr ::std::uintptr_t kRva_ScanCondSection2 = 0x21049E60u;
    static constexpr ::std::uintptr_t kRva_ScanCondSection3 = 0x21049EC0u;
    static constexpr ::std::uintptr_t kRva_ScanName = 0x2104A4F0u;
    static constexpr ::std::uintptr_t kRva_ScanQName = 0x2104A500u;
    static constexpr ::std::uintptr_t kRva_ScanQName_2 = 0x2104B8D0u;
    static constexpr ::std::uintptr_t kRva_ReadDataInName = 0x2104BB20u;
    static constexpr ::std::uintptr_t kRva_ScanNmtoken = 0x2104A510u;
    static constexpr ::std::uintptr_t kRva_EatPublicKeyword = 0x2104A680u;
    static constexpr ::std::uintptr_t kRva_EatSystemKeyword = 0x2104A740u;
    static constexpr ::std::uintptr_t kRva_GetNameQualified = 0x21041B90u;
    static constexpr ::std::uintptr_t kRva_GetNameString = 0x21045470u;
    static constexpr ::std::uintptr_t kRva_GetNmtokenString = 0x210456B0u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x21045730u;
    static constexpr ::std::uintptr_t kRva_GetValueWithStrippedSpaces = 0x210456D0u;
    static constexpr ::std::uintptr_t kRva_ReadData = 0x2104A360u;
    static constexpr ::std::uintptr_t kRva_LoadParsingBuffer = 0x21040F40u;
    static constexpr ::std::uintptr_t kRva_SaveParsingBuffer = 0x21042390u;
    static constexpr ::std::uintptr_t kRva_SaveParsingBuffer_2 = 0x210444D0u;
    static constexpr ::std::uintptr_t kRva_HandleEntityReference = 0x21047B00u;
    static constexpr ::std::uintptr_t kRva_HandleEntityReference_2 = 0x2104C030u;
    static constexpr ::std::uintptr_t kRva_HandleEntityEnd = 0x2104A3E0u;
    static constexpr ::std::uintptr_t kRva_VerifyEntityReference = 0x2104B5A0u;
    static constexpr ::std::uintptr_t kRva_SendValidationEvent = 0x21044380u;
    static constexpr ::std::uintptr_t kRva_SendValidationEvent_2 = 0x21045320u;
    static constexpr ::std::uintptr_t kRva_SendValidationEvent_3 = 0x21040DF0u;
    static constexpr ::std::uintptr_t kRva_IsAttributeValueType = 0x21045310u;
    static constexpr ::std::uintptr_t kRva_get_LineNo = 0x21044560u;
    static constexpr ::std::uintptr_t kRva_get_LinePos = 0x21044590u;
    static constexpr ::std::uintptr_t kRva_get_BaseUriStr = 0x21040D80u;
    static constexpr ::std::uintptr_t kRva_OnUnexpectedError = 0x21041B40u;
    static constexpr ::std::uintptr_t kRva_Throw = 0x21044120u;
    static constexpr ::std::uintptr_t kRva_Throw_2 = 0x210476B0u;
    static constexpr ::std::uintptr_t kRva_Throw_3 = 0x210478D0u;
    static constexpr ::std::uintptr_t kRva_Throw_4 = 0x210445D0u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidChar = 0x21040150u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidChar_2 = 0x21047A70u;
    static constexpr ::std::uintptr_t kRva_ThrowUnexpectedToken = 0x21044550u;
    static constexpr ::std::uintptr_t kRva_ThrowUnexpectedToken_2 = 0x210477E0u;
    static constexpr ::std::uintptr_t kRva_ParseUnexpectedToken = 0x21047B40u;
    static constexpr ::std::uintptr_t kRva_StripSpaces = 0x2104BD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DtdParser_TypeDefinitionIndex = 1931u;
#pragma pack(push, 1)
class DtdParser : public ::Il2CppObject {
public:
    using Token = ::System::Xml::DtdParser__Token;
    using ScanningFunction = ::System::Xml::DtdParser__ScanningFunction;
    using LiteralType = ::System::Xml::DtdParser__LiteralType;
    using UndeclaredNotation = ::System::Xml::DtdParser__UndeclaredNotation;
    using ParseElementOnlyContent_LocalFrame = ::System::Xml::DtdParser__ParseElementOnlyContent_LocalFrame;
    ::System::String* externalDtdBaseUri; // 0x10
    ::System::Text::StringBuilder* internalSubsetValueSb; // 0x18
    ::Il2CppArray<::System::Char>* chars; // 0x20
    ::System::String* publicId; // 0x28
    ::System::Xml::XmlCharType xmlCharType; // 0x30
    ::System::String* systemId; // 0x38
    ::System::Text::StringBuilder* stringBuilder; // 0x40
    ::System::Xml::Schema::SchemaInfo* schemaInfo; // 0x48
    ::Il2CppArray<::System::Int32>* condSectionEntityIds; // 0x50
    ::System::Xml::IDtdParserAdapter* readerAdapter; // 0x58
    ::System::Xml::XmlNameTable* nameTable; // 0x60
    ::System::String* documentBaseUri; // 0x68
    ::Il2CppDictionary<::System::String*, ::System::Xml::DtdParser__UndeclaredNotation*>* undeclaredNotations; // 0x70
    ::System::Xml::IDtdParserAdapterWithValidation* readerAdapterWithValidation; // 0x78
    ::System::Int32 colonPos; // 0x80
    ::System::Int32 currentEntityId; // 0x84
    ::System::Char literalQuoteChar; // 0x88
    ::System::Boolean freeFloatingDtd; // 0x8A
    ::System::Boolean normalize; // 0x8B
    ::System::Xml::DtdParser__ScanningFunction nextScaningFunction; // 0x8C
    ::System::Boolean supportNamespaces; // 0x90
    ::System::Boolean hasFreeFloatingInternalSubset; // 0x91
    ::System::Boolean whitespaceSeen; // 0x92
    ::System::Boolean validate; // 0x93
    ::System::Boolean v1Compat; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Xml::DtdParser__ScanningFunction scanningFunction; // 0x98
    ::System::Xml::LineInfo literalLineInfo; // 0x9C
    ::System::Xml::DtdParser__ScanningFunction savedScanningFunction; // 0xA4
    ::System::Int32 tokenStartPos; // 0xA8
    ::System::Int32 charsUsed; // 0xAC
    ::System::Int32 condSectionDepth; // 0xB0
    ::System::Int32 externalEntitiesDepth; // 0xB4
    ::System::Int32 curPos; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2103F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::System::Xml::IDtdParser* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2103FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Xml::IDtdParser* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::IDtdParser* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Xml::IDtdParserAdapter*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x2103FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Xml::IDtdParserAdapter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::IDtdParserAdapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeFreeFloatingDtd = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::IDtdParserAdapter*, const ::MethodInfo*);
    struct Hook_InitializeFreeFloatingDtd { static constexpr ::std::uintptr_t rva = 0x2103FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeFreeFloatingDtd"; using Fn = Fn_InitializeFreeFloatingDtd; };
    ::System::Void InitializeFreeFloatingDtd(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Xml::IDtdParserAdapter* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_INITIALIZEFREEFLOATINGDTD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::IDtdParserAdapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_INITIALIZEFREEFLOATINGDTD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_System_Xml_IDtdParser_ParseInternalDtd = ::System::Xml::IDtdInfo* (*)(void*, ::System::Xml::IDtdParserAdapter*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdParser_ParseInternalDtd { static constexpr ::std::uintptr_t rva = 0x210401F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Xml.IDtdParser.ParseInternalDtd"; using Fn = Fn_System_Xml_IDtdParser_ParseInternalDtd; };
    ::System::Xml::IDtdInfo* System_Xml_IDtdParser_ParseInternalDtd(::System::Xml::IDtdParserAdapter* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SYSTEM_XML_IDTDPARSER_PARSEINTERNALDTD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::IDtdInfo* (*)(void*, ::System::Xml::IDtdParserAdapter*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SYSTEM_XML_IDTDPARSER_PARSEINTERNALDTD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Xml::IDtdInfo* CallVirtual_System_Xml_IDtdParser_ParseInternalDtd(::System::Xml::IDtdParserAdapter* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Xml::IDtdInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_System_Xml_IDtdParser_ParseFreeFloatingDtd = ::System::Xml::IDtdInfo* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::IDtdParserAdapter*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdParser_ParseFreeFloatingDtd { static constexpr ::std::uintptr_t rva = 0x21040A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Xml.IDtdParser.ParseFreeFloatingDtd"; using Fn = Fn_System_Xml_IDtdParser_ParseFreeFloatingDtd; };
    ::System::Xml::IDtdInfo* System_Xml_IDtdParser_ParseFreeFloatingDtd(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Xml::IDtdParserAdapter* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SYSTEM_XML_IDTDPARSER_PARSEFREEFLOATINGDTD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::IDtdInfo* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::IDtdParserAdapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SYSTEM_XML_IDTDPARSER_PARSEFREEFLOATINGDTD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Xml::IDtdInfo* CallVirtual_System_Xml_IDtdParser_ParseFreeFloatingDtd(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Xml::IDtdParserAdapter* a6) {
        return ::unitysdk::invoke_virtual<::System::Xml::IDtdInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6);
    }
    using Fn_get_ParsingInternalSubset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParsingInternalSubset { static constexpr ::std::uintptr_t rva = 0x21040A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParsingInternalSubset"; using Fn = Fn_get_ParsingInternalSubset; };
    ::System::Boolean get_ParsingInternalSubset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GET_PARSINGINTERNALSUBSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GET_PARSINGINTERNALSUBSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnoreEntityReferences = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreEntityReferences { static constexpr ::std::uintptr_t rva = 0x21040A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreEntityReferences"; using Fn = Fn_get_IgnoreEntityReferences; };
    ::System::Boolean get_IgnoreEntityReferences(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GET_IGNOREENTITYREFERENCES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GET_IGNOREENTITYREFERENCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SaveInternalSubsetValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SaveInternalSubsetValue { static constexpr ::std::uintptr_t rva = 0x21040A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SaveInternalSubsetValue"; using Fn = Fn_get_SaveInternalSubsetValue; };
    ::System::Boolean get_SaveInternalSubsetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GET_SAVEINTERNALSUBSETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GET_SAVEINTERNALSUBSETVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParsingTopLevelMarkup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParsingTopLevelMarkup { static constexpr ::std::uintptr_t rva = 0x21040AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParsingTopLevelMarkup"; using Fn = Fn_get_ParsingTopLevelMarkup; };
    ::System::Boolean get_ParsingTopLevelMarkup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GET_PARSINGTOPLEVELMARKUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GET_PARSINGTOPLEVELMARKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SupportNamespaces = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportNamespaces { static constexpr ::std::uintptr_t rva = 0x21040AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportNamespaces"; using Fn = Fn_get_SupportNamespaces; };
    ::System::Boolean get_SupportNamespaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GET_SUPPORTNAMESPACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GET_SUPPORTNAMESPACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Normalize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Normalize { static constexpr ::std::uintptr_t rva = 0x21040B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Normalize"; using Fn = Fn_get_Normalize; };
    ::System::Boolean get_Normalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GET_NORMALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GET_NORMALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Parse = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x21040220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::System::Void Parse(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseInDocumentDtd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ParseInDocumentDtd { static constexpr ::std::uintptr_t rva = 0x21040BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseInDocumentDtd"; using Fn = Fn_ParseInDocumentDtd; };
    ::System::Void ParseInDocumentDtd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEINDOCUMENTDTD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEINDOCUMENTDTD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseFreeFloatingDtd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseFreeFloatingDtd { static constexpr ::std::uintptr_t rva = 0x21040B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseFreeFloatingDtd"; using Fn = Fn_ParseFreeFloatingDtd; };
    ::System::Void ParseFreeFloatingDtd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEFREEFLOATINGDTD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEFREEFLOATINGDTD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseInternalSubset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseInternalSubset { static constexpr ::std::uintptr_t rva = 0x210423A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseInternalSubset"; using Fn = Fn_ParseInternalSubset; };
    ::System::Void ParseInternalSubset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEINTERNALSUBSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEINTERNALSUBSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseExternalSubset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseExternalSubset { static constexpr ::std::uintptr_t rva = 0x210423B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExternalSubset"; using Fn = Fn_ParseExternalSubset; };
    ::System::Void ParseExternalSubset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEEXTERNALSUBSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEEXTERNALSUBSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseSubset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseSubset { static constexpr ::std::uintptr_t rva = 0x210424B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseSubset"; using Fn = Fn_ParseSubset; };
    ::System::Void ParseSubset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSESUBSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSESUBSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseAttlistDecl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseAttlistDecl { static constexpr ::std::uintptr_t rva = 0x21042810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAttlistDecl"; using Fn = Fn_ParseAttlistDecl; };
    ::System::Void ParseAttlistDecl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEATTLISTDECL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEATTLISTDECL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseAttlistType = ::System::Void (*)(void*, ::System::Xml::Schema::SchemaAttDef*, ::System::Xml::Schema::SchemaElementDecl*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ParseAttlistType { static constexpr ::std::uintptr_t rva = 0x210446C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAttlistType"; using Fn = Fn_ParseAttlistType; };
    ::System::Void ParseAttlistType(::System::Xml::Schema::SchemaAttDef* a1, ::System::Xml::Schema::SchemaElementDecl* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEATTLISTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SchemaAttDef*, ::System::Xml::Schema::SchemaElementDecl*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEATTLISTTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseAttlistDefault = ::System::Void (*)(void*, ::System::Xml::Schema::SchemaAttDef*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ParseAttlistDefault { static constexpr ::std::uintptr_t rva = 0x21044F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAttlistDefault"; using Fn = Fn_ParseAttlistDefault; };
    ::System::Void ParseAttlistDefault(::System::Xml::Schema::SchemaAttDef* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEATTLISTDEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SchemaAttDef*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEATTLISTDEFAULT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseElementDecl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseElementDecl { static constexpr ::std::uintptr_t rva = 0x210430B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseElementDecl"; using Fn = Fn_ParseElementDecl; };
    ::System::Void ParseElementDecl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEELEMENTDECL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEELEMENTDECL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseElementOnlyContent = ::System::Void (*)(void*, ::System::Xml::Schema::ParticleContentValidator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseElementOnlyContent { static constexpr ::std::uintptr_t rva = 0x210469E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseElementOnlyContent"; using Fn = Fn_ParseElementOnlyContent; };
    ::System::Void ParseElementOnlyContent(::System::Xml::Schema::ParticleContentValidator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEELEMENTONLYCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::ParticleContentValidator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEELEMENTONLYCONTENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseHowMany = ::System::Void (*)(void*, ::System::Xml::Schema::ParticleContentValidator*, const ::MethodInfo*);
    struct Hook_ParseHowMany { static constexpr ::std::uintptr_t rva = 0x21046DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseHowMany"; using Fn = Fn_ParseHowMany; };
    ::System::Void ParseHowMany(::System::Xml::Schema::ParticleContentValidator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEHOWMANY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::ParticleContentValidator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEHOWMANY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseElementMixedContent = ::System::Void (*)(void*, ::System::Xml::Schema::ParticleContentValidator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseElementMixedContent { static constexpr ::std::uintptr_t rva = 0x21045CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseElementMixedContent"; using Fn = Fn_ParseElementMixedContent; };
    ::System::Void ParseElementMixedContent(::System::Xml::Schema::ParticleContentValidator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEELEMENTMIXEDCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::ParticleContentValidator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEELEMENTMIXEDCONTENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseEntityDecl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseEntityDecl { static constexpr ::std::uintptr_t rva = 0x210436A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseEntityDecl"; using Fn = Fn_ParseEntityDecl; };
    ::System::Void ParseEntityDecl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEENTITYDECL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEENTITYDECL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseNotationDecl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseNotationDecl { static constexpr ::std::uintptr_t rva = 0x21043BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNotationDecl"; using Fn = Fn_ParseNotationDecl; };
    ::System::Void ParseNotationDecl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSENOTATIONDECL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSENOTATIONDECL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddUndeclaredNotation = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddUndeclaredNotation { static constexpr ::std::uintptr_t rva = 0x21045490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUndeclaredNotation"; using Fn = Fn_AddUndeclaredNotation; };
    ::System::Void AddUndeclaredNotation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_ADDUNDECLAREDNOTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_ADDUNDECLAREDNOTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseComment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseComment { static constexpr ::std::uintptr_t rva = 0x21043E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseComment"; using Fn = Fn_ParseComment; };
    ::System::Void ParseComment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSECOMMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParsePI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParsePI { static constexpr ::std::uintptr_t rva = 0x21044010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParsePI"; using Fn = Fn_ParsePI; };
    ::System::Void ParsePI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseCondSection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseCondSection { static constexpr ::std::uintptr_t rva = 0x21044140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseCondSection"; using Fn = Fn_ParseCondSection; };
    ::System::Void ParseCondSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSECONDSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSECONDSECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseExternalId = ::System::Void (*)(void*, ::System::Xml::DtdParser__Token, ::System::Xml::DtdParser__Token, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_ParseExternalId { static constexpr ::std::uintptr_t rva = 0x21041D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExternalId"; using Fn = Fn_ParseExternalId; };
    ::System::Void ParseExternalId(::System::Xml::DtdParser__Token a1, ::System::Xml::DtdParser__Token a2, ::System::String** a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEEXTERNALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::DtdParser__Token, ::System::Xml::DtdParser__Token, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEEXTERNALID_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetToken = ::System::Xml::DtdParser__Token (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetToken { static constexpr ::std::uintptr_t rva = 0x21040F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetToken"; using Fn = Fn_GetToken; };
    ::System::Xml::DtdParser__Token GetToken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GETTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GETTOKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScanSubsetContent = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanSubsetContent { static constexpr ::std::uintptr_t rva = 0x21047C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanSubsetContent"; using Fn = Fn_ScanSubsetContent; };
    ::System::Xml::DtdParser__Token ScanSubsetContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANSUBSETCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANSUBSETCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanNameExpected = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanNameExpected { static constexpr ::std::uintptr_t rva = 0x21047BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanNameExpected"; using Fn = Fn_ScanNameExpected; };
    ::System::Xml::DtdParser__Token ScanNameExpected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANNAMEEXPECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANNAMEEXPECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanQNameExpected = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanQNameExpected { static constexpr ::std::uintptr_t rva = 0x21047C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanQNameExpected"; using Fn = Fn_ScanQNameExpected; };
    ::System::Xml::DtdParser__Token ScanQNameExpected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANQNAMEEXPECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANQNAMEEXPECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanNmtokenExpected = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanNmtokenExpected { static constexpr ::std::uintptr_t rva = 0x21047C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanNmtokenExpected"; using Fn = Fn_ScanNmtokenExpected; };
    ::System::Xml::DtdParser__Token ScanNmtokenExpected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANNMTOKENEXPECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANNMTOKENEXPECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanDoctype1 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanDoctype1 { static constexpr ::std::uintptr_t rva = 0x21048290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanDoctype1"; using Fn = Fn_ScanDoctype1; };
    ::System::Xml::DtdParser__Token ScanDoctype1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANDOCTYPE1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANDOCTYPE1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanDoctype2 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanDoctype2 { static constexpr ::std::uintptr_t rva = 0x210483D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanDoctype2"; using Fn = Fn_ScanDoctype2; };
    ::System::Xml::DtdParser__Token ScanDoctype2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANDOCTYPE2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANDOCTYPE2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanClosingTag = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanClosingTag { static constexpr ::std::uintptr_t rva = 0x2104A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanClosingTag"; using Fn = Fn_ScanClosingTag; };
    ::System::Xml::DtdParser__Token ScanClosingTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANCLOSINGTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANCLOSINGTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanElement1 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanElement1 { static constexpr ::std::uintptr_t rva = 0x21048470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanElement1"; using Fn = Fn_ScanElement1; };
    ::System::Xml::DtdParser__Token ScanElement1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANELEMENT1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANELEMENT1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanElement2 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanElement2 { static constexpr ::std::uintptr_t rva = 0x21048730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanElement2"; using Fn = Fn_ScanElement2; };
    ::System::Xml::DtdParser__Token ScanElement2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANELEMENT2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANELEMENT2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanElement3 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanElement3 { static constexpr ::std::uintptr_t rva = 0x210488E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanElement3"; using Fn = Fn_ScanElement3; };
    ::System::Xml::DtdParser__Token ScanElement3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANELEMENT3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANELEMENT3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanElement4 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanElement4 { static constexpr ::std::uintptr_t rva = 0x21048970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanElement4"; using Fn = Fn_ScanElement4; };
    ::System::Xml::DtdParser__Token ScanElement4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANELEMENT4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANELEMENT4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanElement5 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanElement5 { static constexpr ::std::uintptr_t rva = 0x21048A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanElement5"; using Fn = Fn_ScanElement5; };
    ::System::Xml::DtdParser__Token ScanElement5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANELEMENT5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANELEMENT5_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanElement6 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanElement6 { static constexpr ::std::uintptr_t rva = 0x21048B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanElement6"; using Fn = Fn_ScanElement6; };
    ::System::Xml::DtdParser__Token ScanElement6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANELEMENT6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANELEMENT6_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanElement7 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanElement7 { static constexpr ::std::uintptr_t rva = 0x21048BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanElement7"; using Fn = Fn_ScanElement7; };
    ::System::Xml::DtdParser__Token ScanElement7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANELEMENT7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANELEMENT7_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanAttlist1 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanAttlist1 { static constexpr ::std::uintptr_t rva = 0x21048C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanAttlist1"; using Fn = Fn_ScanAttlist1; };
    ::System::Xml::DtdParser__Token ScanAttlist1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANATTLIST1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANATTLIST1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanAttlist2 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanAttlist2 { static constexpr ::std::uintptr_t rva = 0x21048CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanAttlist2"; using Fn = Fn_ScanAttlist2; };
    ::System::Xml::DtdParser__Token ScanAttlist2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANATTLIST2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANATTLIST2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanAttlist3 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanAttlist3 { static constexpr ::std::uintptr_t rva = 0x21049200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanAttlist3"; using Fn = Fn_ScanAttlist3; };
    ::System::Xml::DtdParser__Token ScanAttlist3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANATTLIST3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANATTLIST3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanAttlist4 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanAttlist4 { static constexpr ::std::uintptr_t rva = 0x21049270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanAttlist4"; using Fn = Fn_ScanAttlist4; };
    ::System::Xml::DtdParser__Token ScanAttlist4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANATTLIST4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANATTLIST4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanAttlist5 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanAttlist5 { static constexpr ::std::uintptr_t rva = 0x21049300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanAttlist5"; using Fn = Fn_ScanAttlist5; };
    ::System::Xml::DtdParser__Token ScanAttlist5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANATTLIST5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANATTLIST5_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanAttlist6 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanAttlist6 { static constexpr ::std::uintptr_t rva = 0x21049390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanAttlist6"; using Fn = Fn_ScanAttlist6; };
    ::System::Xml::DtdParser__Token ScanAttlist6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANATTLIST6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANATTLIST6_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanAttlist7 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanAttlist7 { static constexpr ::std::uintptr_t rva = 0x21049670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanAttlist7"; using Fn = Fn_ScanAttlist7; };
    ::System::Xml::DtdParser__Token ScanAttlist7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANATTLIST7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANATTLIST7_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanLiteral = ::System::Xml::DtdParser__Token (*)(void*, ::System::Xml::DtdParser__LiteralType, const ::MethodInfo*);
    struct Hook_ScanLiteral { static constexpr ::std::uintptr_t rva = 0x2104A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanLiteral"; using Fn = Fn_ScanLiteral; };
    ::System::Xml::DtdParser__Token ScanLiteral(::System::Xml::DtdParser__LiteralType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANLITERAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, ::System::Xml::DtdParser__LiteralType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANLITERAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScanEntityName = ::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*);
    struct Hook_ScanEntityName { static constexpr ::std::uintptr_t rva = 0x2104B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanEntityName"; using Fn = Fn_ScanEntityName; };
    ::System::Xml::XmlQualifiedName* ScanEntityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANENTITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANENTITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanNotation1 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanNotation1 { static constexpr ::std::uintptr_t rva = 0x210496E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanNotation1"; using Fn = Fn_ScanNotation1; };
    ::System::Xml::DtdParser__Token ScanNotation1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANNOTATION1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANNOTATION1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanSystemId = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanSystemId { static constexpr ::std::uintptr_t rva = 0x210497D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanSystemId"; using Fn = Fn_ScanSystemId; };
    ::System::Xml::DtdParser__Token ScanSystemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANSYSTEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANSYSTEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanEntity1 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanEntity1 { static constexpr ::std::uintptr_t rva = 0x21049920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanEntity1"; using Fn = Fn_ScanEntity1; };
    ::System::Xml::DtdParser__Token ScanEntity1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANENTITY1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANENTITY1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanEntity2 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanEntity2 { static constexpr ::std::uintptr_t rva = 0x21049990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanEntity2"; using Fn = Fn_ScanEntity2; };
    ::System::Xml::DtdParser__Token ScanEntity2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANENTITY2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANENTITY2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanEntity3 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanEntity3 { static constexpr ::std::uintptr_t rva = 0x21049AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanEntity3"; using Fn = Fn_ScanEntity3; };
    ::System::Xml::DtdParser__Token ScanEntity3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANENTITY3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANENTITY3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanPublicId1 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanPublicId1 { static constexpr ::std::uintptr_t rva = 0x21049850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanPublicId1"; using Fn = Fn_ScanPublicId1; };
    ::System::Xml::DtdParser__Token ScanPublicId1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANPUBLICID1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANPUBLICID1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanPublicId2 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanPublicId2 { static constexpr ::std::uintptr_t rva = 0x210498C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanPublicId2"; using Fn = Fn_ScanPublicId2; };
    ::System::Xml::DtdParser__Token ScanPublicId2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANPUBLICID2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANPUBLICID2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanCondSection1 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanCondSection1 { static constexpr ::std::uintptr_t rva = 0x21049BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanCondSection1"; using Fn = Fn_ScanCondSection1; };
    ::System::Xml::DtdParser__Token ScanCondSection1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANCONDSECTION1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANCONDSECTION1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanCondSection2 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanCondSection2 { static constexpr ::std::uintptr_t rva = 0x21049E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanCondSection2"; using Fn = Fn_ScanCondSection2; };
    ::System::Xml::DtdParser__Token ScanCondSection2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANCONDSECTION2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANCONDSECTION2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanCondSection3 = ::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*);
    struct Hook_ScanCondSection3 { static constexpr ::std::uintptr_t rva = 0x21049EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanCondSection3"; using Fn = Fn_ScanCondSection3; };
    ::System::Xml::DtdParser__Token ScanCondSection3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANCONDSECTION3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::DtdParser__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANCONDSECTION3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ScanName { static constexpr ::std::uintptr_t rva = 0x2104A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanName"; using Fn = Fn_ScanName; };
    ::System::Void ScanName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanQName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ScanQName { static constexpr ::std::uintptr_t rva = 0x2104A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanQName"; using Fn = Fn_ScanQName; };
    ::System::Void ScanQName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANQNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANQNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanQName_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ScanQName_2 { static constexpr ::std::uintptr_t rva = 0x2104B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanQName"; using Fn = Fn_ScanQName_2; };
    ::System::Void ScanQName_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANQNAME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANQNAME_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadDataInName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadDataInName { static constexpr ::std::uintptr_t rva = 0x2104BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDataInName"; using Fn = Fn_ReadDataInName; };
    ::System::Boolean ReadDataInName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_READDATAINNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_READDATAINNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanNmtoken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ScanNmtoken { static constexpr ::std::uintptr_t rva = 0x2104A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanNmtoken"; using Fn = Fn_ScanNmtoken; };
    ::System::Void ScanNmtoken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SCANNMTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SCANNMTOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EatPublicKeyword = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EatPublicKeyword { static constexpr ::std::uintptr_t rva = 0x2104A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EatPublicKeyword"; using Fn = Fn_EatPublicKeyword; };
    ::System::Boolean EatPublicKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_EATPUBLICKEYWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_EATPUBLICKEYWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EatSystemKeyword = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EatSystemKeyword { static constexpr ::std::uintptr_t rva = 0x2104A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EatSystemKeyword"; using Fn = Fn_EatSystemKeyword; };
    ::System::Boolean EatSystemKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_EATSYSTEMKEYWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_EATSYSTEMKEYWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNameQualified = ::System::Xml::XmlQualifiedName* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetNameQualified { static constexpr ::std::uintptr_t rva = 0x21041B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameQualified"; using Fn = Fn_GetNameQualified; };
    ::System::Xml::XmlQualifiedName* GetNameQualified(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GETNAMEQUALIFIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlQualifiedName* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GETNAMEQUALIFIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNameString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNameString { static constexpr ::std::uintptr_t rva = 0x21045470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameString"; using Fn = Fn_GetNameString; };
    ::System::String* GetNameString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GETNAMESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GETNAMESTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNmtokenString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNmtokenString { static constexpr ::std::uintptr_t rva = 0x210456B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNmtokenString"; using Fn = Fn_GetNmtokenString; };
    ::System::String* GetNmtokenString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GETNMTOKENSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GETNMTOKENSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x21045730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::String* GetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GETVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValueWithStrippedSpaces = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetValueWithStrippedSpaces { static constexpr ::std::uintptr_t rva = 0x210456D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueWithStrippedSpaces"; using Fn = Fn_GetValueWithStrippedSpaces; };
    ::System::String* GetValueWithStrippedSpaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GETVALUEWITHSTRIPPEDSPACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GETVALUEWITHSTRIPPEDSPACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadData = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadData { static constexpr ::std::uintptr_t rva = 0x2104A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadData"; using Fn = Fn_ReadData; };
    ::System::Int32 ReadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_READDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_READDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadParsingBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadParsingBuffer { static constexpr ::std::uintptr_t rva = 0x21040F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadParsingBuffer"; using Fn = Fn_LoadParsingBuffer; };
    ::System::Void LoadParsingBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_LOADPARSINGBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_LOADPARSINGBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveParsingBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveParsingBuffer { static constexpr ::std::uintptr_t rva = 0x21042390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveParsingBuffer"; using Fn = Fn_SaveParsingBuffer; };
    ::System::Void SaveParsingBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SAVEPARSINGBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SAVEPARSINGBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveParsingBuffer_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SaveParsingBuffer_2 { static constexpr ::std::uintptr_t rva = 0x210444D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveParsingBuffer"; using Fn = Fn_SaveParsingBuffer_2; };
    ::System::Void SaveParsingBuffer_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SAVEPARSINGBUFFER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SAVEPARSINGBUFFER_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleEntityReference = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HandleEntityReference { static constexpr ::std::uintptr_t rva = 0x21047B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleEntityReference"; using Fn = Fn_HandleEntityReference; };
    ::System::Boolean HandleEntityReference(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_HANDLEENTITYREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_HANDLEENTITYREFERENCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HandleEntityReference_2 = ::System::Boolean (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HandleEntityReference_2 { static constexpr ::std::uintptr_t rva = 0x2104C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleEntityReference"; using Fn = Fn_HandleEntityReference_2; };
    ::System::Boolean HandleEntityReference_2(::System::Xml::XmlQualifiedName* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_HANDLEENTITYREFERENCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_HANDLEENTITYREFERENCE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HandleEntityEnd = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HandleEntityEnd { static constexpr ::std::uintptr_t rva = 0x2104A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleEntityEnd"; using Fn = Fn_HandleEntityEnd; };
    ::System::Boolean HandleEntityEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_HANDLEENTITYEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_HANDLEENTITYEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VerifyEntityReference = ::System::Xml::Schema::SchemaEntity* (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_VerifyEntityReference { static constexpr ::std::uintptr_t rva = 0x2104B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyEntityReference"; using Fn = Fn_VerifyEntityReference; };
    ::System::Xml::Schema::SchemaEntity* VerifyEntityReference(::System::Xml::XmlQualifiedName* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_VERIFYENTITYREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::SchemaEntity* (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_VERIFYENTITYREFERENCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SendValidationEvent = ::System::Void (*)(void*, ::System::Int32, ::System::Xml::Schema::XmlSeverityType, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendValidationEvent { static constexpr ::std::uintptr_t rva = 0x21044380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendValidationEvent"; using Fn = Fn_SendValidationEvent; };
    ::System::Void SendValidationEvent(::System::Int32 a1, ::System::Xml::Schema::XmlSeverityType a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SENDVALIDATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Xml::Schema::XmlSeverityType, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SENDVALIDATIONEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SendValidationEvent_2 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSeverityType, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendValidationEvent_2 { static constexpr ::std::uintptr_t rva = 0x21045320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendValidationEvent"; using Fn = Fn_SendValidationEvent_2; };
    ::System::Void SendValidationEvent_2(::System::Xml::Schema::XmlSeverityType a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SENDVALIDATIONEVENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSeverityType, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SENDVALIDATIONEVENT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendValidationEvent_3 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSeverityType, ::System::Xml::Schema::XmlSchemaException*, const ::MethodInfo*);
    struct Hook_SendValidationEvent_3 { static constexpr ::std::uintptr_t rva = 0x21040DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendValidationEvent"; using Fn = Fn_SendValidationEvent_3; };
    ::System::Void SendValidationEvent_3(::System::Xml::Schema::XmlSeverityType a1, ::System::Xml::Schema::XmlSchemaException* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_SENDVALIDATIONEVENT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSeverityType, ::System::Xml::Schema::XmlSchemaException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_SENDVALIDATIONEVENT_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsAttributeValueType = ::System::Boolean (*)(void*, ::System::Xml::DtdParser__Token, const ::MethodInfo*);
    struct Hook_IsAttributeValueType { static constexpr ::std::uintptr_t rva = 0x21045310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAttributeValueType"; using Fn = Fn_IsAttributeValueType; };
    ::System::Boolean IsAttributeValueType(::System::Xml::DtdParser__Token a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_ISATTRIBUTEVALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::DtdParser__Token, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_ISATTRIBUTEVALUETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LineNo = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineNo { static constexpr ::std::uintptr_t rva = 0x21044560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineNo"; using Fn = Fn_get_LineNo; };
    ::System::Int32 get_LineNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GET_LINENO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GET_LINENO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LinePos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinePos { static constexpr ::std::uintptr_t rva = 0x21044590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinePos"; using Fn = Fn_get_LinePos; };
    ::System::Int32 get_LinePos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GET_LINEPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GET_LINEPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseUriStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseUriStr { static constexpr ::std::uintptr_t rva = 0x21040D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseUriStr"; using Fn = Fn_get_BaseUriStr; };
    ::System::String* get_BaseUriStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_GET_BASEURISTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_GET_BASEURISTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUnexpectedError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnexpectedError { static constexpr ::std::uintptr_t rva = 0x21041B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUnexpectedError"; using Fn = Fn_OnUnexpectedError; };
    ::System::Void OnUnexpectedError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_ONUNEXPECTEDERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_ONUNEXPECTEDERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Throw = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_Throw { static constexpr ::std::uintptr_t rva = 0x21044120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw; };
    ::System::Void Throw(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_THROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_THROW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Throw_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Throw_2 { static constexpr ::std::uintptr_t rva = 0x210476B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_2; };
    ::System::Void Throw_2(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_THROW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_THROW_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Throw_3 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_Throw_3 { static constexpr ::std::uintptr_t rva = 0x210478D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_3; };
    ::System::Void Throw_3(::System::Int32 a1, ::System::String* a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_THROW_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_THROW_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Throw_4 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Throw_4 { static constexpr ::std::uintptr_t rva = 0x210445D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_4; };
    ::System::Void Throw_4(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_THROW_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_THROW_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ThrowInvalidChar = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ThrowInvalidChar { static constexpr ::std::uintptr_t rva = 0x21040150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidChar"; using Fn = Fn_ThrowInvalidChar; };
    ::System::Void ThrowInvalidChar(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_THROWINVALIDCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_THROWINVALIDCHAR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ThrowInvalidChar_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ThrowInvalidChar_2 { static constexpr ::std::uintptr_t rva = 0x21047A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidChar"; using Fn = Fn_ThrowInvalidChar_2; };
    ::System::Void ThrowInvalidChar_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_THROWINVALIDCHAR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_THROWINVALIDCHAR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ThrowUnexpectedToken = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowUnexpectedToken { static constexpr ::std::uintptr_t rva = 0x21044550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowUnexpectedToken"; using Fn = Fn_ThrowUnexpectedToken; };
    ::System::Void ThrowUnexpectedToken(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_THROWUNEXPECTEDTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_THROWUNEXPECTEDTOKEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ThrowUnexpectedToken_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowUnexpectedToken_2 { static constexpr ::std::uintptr_t rva = 0x210477E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowUnexpectedToken"; using Fn = Fn_ThrowUnexpectedToken_2; };
    ::System::Void ThrowUnexpectedToken_2(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_THROWUNEXPECTEDTOKEN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_THROWUNEXPECTEDTOKEN_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseUnexpectedToken = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseUnexpectedToken { static constexpr ::std::uintptr_t rva = 0x21047B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseUnexpectedToken"; using Fn = Fn_ParseUnexpectedToken; };
    ::System::String* ParseUnexpectedToken(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEUNEXPECTEDTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEUNEXPECTEDTOKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StripSpaces = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StripSpaces { static constexpr ::std::uintptr_t rva = 0x2104BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StripSpaces"; using Fn = Fn_StripSpaces; };
    static ::System::String* StripSpaces(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_STRIPSPACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_STRIPSPACES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DtdParser) == 0xC0, "DtdParser size mismatch");
static_assert(offsetof(DtdParser, externalDtdBaseUri) == 0x10, "DtdParser.externalDtdBaseUri offset mismatch");
static_assert(offsetof(DtdParser, internalSubsetValueSb) == 0x18, "DtdParser.internalSubsetValueSb offset mismatch");
static_assert(offsetof(DtdParser, chars) == 0x20, "DtdParser.chars offset mismatch");
static_assert(offsetof(DtdParser, publicId) == 0x28, "DtdParser.publicId offset mismatch");
static_assert(offsetof(DtdParser, xmlCharType) == 0x30, "DtdParser.xmlCharType offset mismatch");
static_assert(offsetof(DtdParser, systemId) == 0x38, "DtdParser.systemId offset mismatch");
static_assert(offsetof(DtdParser, stringBuilder) == 0x40, "DtdParser.stringBuilder offset mismatch");
static_assert(offsetof(DtdParser, schemaInfo) == 0x48, "DtdParser.schemaInfo offset mismatch");
static_assert(offsetof(DtdParser, condSectionEntityIds) == 0x50, "DtdParser.condSectionEntityIds offset mismatch");
static_assert(offsetof(DtdParser, readerAdapter) == 0x58, "DtdParser.readerAdapter offset mismatch");
static_assert(offsetof(DtdParser, nameTable) == 0x60, "DtdParser.nameTable offset mismatch");
static_assert(offsetof(DtdParser, documentBaseUri) == 0x68, "DtdParser.documentBaseUri offset mismatch");
static_assert(offsetof(DtdParser, undeclaredNotations) == 0x70, "DtdParser.undeclaredNotations offset mismatch");
static_assert(offsetof(DtdParser, readerAdapterWithValidation) == 0x78, "DtdParser.readerAdapterWithValidation offset mismatch");
static_assert(offsetof(DtdParser, colonPos) == 0x80, "DtdParser.colonPos offset mismatch");
static_assert(offsetof(DtdParser, currentEntityId) == 0x84, "DtdParser.currentEntityId offset mismatch");
static_assert(offsetof(DtdParser, literalQuoteChar) == 0x88, "DtdParser.literalQuoteChar offset mismatch");
static_assert(offsetof(DtdParser, freeFloatingDtd) == 0x8A, "DtdParser.freeFloatingDtd offset mismatch");
static_assert(offsetof(DtdParser, normalize) == 0x8B, "DtdParser.normalize offset mismatch");
static_assert(offsetof(DtdParser, nextScaningFunction) == 0x8C, "DtdParser.nextScaningFunction offset mismatch");
static_assert(offsetof(DtdParser, supportNamespaces) == 0x90, "DtdParser.supportNamespaces offset mismatch");
static_assert(offsetof(DtdParser, hasFreeFloatingInternalSubset) == 0x91, "DtdParser.hasFreeFloatingInternalSubset offset mismatch");
static_assert(offsetof(DtdParser, whitespaceSeen) == 0x92, "DtdParser.whitespaceSeen offset mismatch");
static_assert(offsetof(DtdParser, validate) == 0x93, "DtdParser.validate offset mismatch");
static_assert(offsetof(DtdParser, v1Compat) == 0x94, "DtdParser.v1Compat offset mismatch");
static_assert(offsetof(DtdParser, scanningFunction) == 0x98, "DtdParser.scanningFunction offset mismatch");
static_assert(offsetof(DtdParser, literalLineInfo) == 0x9C, "DtdParser.literalLineInfo offset mismatch");
static_assert(offsetof(DtdParser, savedScanningFunction) == 0xA4, "DtdParser.savedScanningFunction offset mismatch");
static_assert(offsetof(DtdParser, tokenStartPos) == 0xA8, "DtdParser.tokenStartPos offset mismatch");
static_assert(offsetof(DtdParser, charsUsed) == 0xAC, "DtdParser.charsUsed offset mismatch");
static_assert(offsetof(DtdParser, condSectionDepth) == 0xB0, "DtdParser.condSectionDepth offset mismatch");
static_assert(offsetof(DtdParser, externalEntitiesDepth) == 0xB4, "DtdParser.externalEntitiesDepth offset mismatch");
static_assert(offsetof(DtdParser, curPos) == 0xB8, "DtdParser.curPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
