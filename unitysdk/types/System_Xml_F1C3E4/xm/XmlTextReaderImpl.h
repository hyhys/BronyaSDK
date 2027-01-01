#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/dt/DtdProcessing.h"
#include "unitysdk/types/System_Xml_F1C3E4/en/EntityHandling.h"
#include "unitysdk/types/System_Xml_F1C3E4/li/LineInfo.h"
#include "unitysdk/types/System_Xml_F1C3E4/re/ReadState.h"
#include "unitysdk/types/System_Xml_F1C3E4/wh/WhitespaceHandling.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlCharType.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlNodeType.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlReader.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTextReaderImpl__IncrementalReadState.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTextReaderImpl__ParsingFunction.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTextReaderImpl__ParsingMode.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTextReaderImpl__ParsingState.h"

#define SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x21135A50)
#define SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21133EF0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21133FD0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x21135F90)
#define SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x21121C60)
#define SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x21124940)
#define SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINITURISTRING_OFFSET UNITYSDK_OFFSET(0x211364D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINITSTREAM_OFFSET UNITYSDK_OFFSET(0x21136CD0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINITTEXTREADER_OFFSET UNITYSDK_OFFSET(0x21136E70)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x21137050)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x21134020)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_NAME_OFFSET UNITYSDK_OFFSET(0x211340C0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x21134160)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x211341B0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x21134200)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x21124BE0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x211342D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x21137860)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_ISEMPTYELEMENT_OFFSET UNITYSDK_OFFSET(0x21134350)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x211343C0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_READSTATE_OFFSET UNITYSDK_OFFSET(0x21137870)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x21137880)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_CANRESOLVEENTITY_OFFSET UNITYSDK_OFFSET(0x21137890)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21134410)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GETATTRIBUTE_OFFSET_2 UNITYSDK_OFFSET(0x211344D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_MOVETOATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21124B30)
#define SYSTEM_XML_XMLTEXTREADERIMPL_MOVETOFIRSTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21134680)
#define SYSTEM_XML_XMLTEXTREADERIMPL_MOVETONEXTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21134780)
#define SYSTEM_XML_XMLTEXTREADERIMPL_MOVETOELEMENT_OFFSET UNITYSDK_OFFSET(0x211348A0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINIT_OFFSET UNITYSDK_OFFSET(0x21137C10)
#define SYSTEM_XML_XMLTEXTREADERIMPL_READ_OFFSET UNITYSDK_OFFSET(0x21123F40)
#define SYSTEM_XML_XMLTEXTREADERIMPL_CLOSE_OFFSET UNITYSDK_OFFSET(0x21124C50)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SKIP_OFFSET UNITYSDK_OFFSET(0x21134D90)
#define SYSTEM_XML_XMLTEXTREADERIMPL_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x21135220)
#define SYSTEM_XML_XMLTEXTREADERIMPL_READATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x21134940)
#define SYSTEM_XML_XMLTEXTREADERIMPL_RESOLVEENTITY_OFFSET UNITYSDK_OFFSET(0x21124750)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SET_OUTERREADER_OFFSET UNITYSDK_OFFSET(0x2113B140)
#define SYSTEM_XML_XMLTEXTREADERIMPL_MOVEOFFENTITYREFERENCE_OFFSET UNITYSDK_OFFSET(0x21135330)
#define SYSTEM_XML_XMLTEXTREADERIMPL_READSTRING_OFFSET UNITYSDK_OFFSET(0x2113B150)
#define SYSTEM_XML_XMLTEXTREADERIMPL_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x2113B170)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x211354F0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x21135540)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x2113B180)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET UNITYSDK_OFFSET(0x2113B230)
#define SYSTEM_XML_XMLTEXTREADERIMPL_LOOKUPPREFIX_OFFSET UNITYSDK_OFFSET(0x211356D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SET_NAMESPACES_OFFSET UNITYSDK_OFFSET(0x21121F10)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SET_NORMALIZATION_OFFSET UNITYSDK_OFFSET(0x21135810)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SET_WHITESPACEHANDLING_OFFSET UNITYSDK_OFFSET(0x211358D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SET_ENTITYHANDLING_OFFSET UNITYSDK_OFFSET(0x21135990)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x21122130)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x2113B2D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_NAMESPACERESOLVER_OFFSET UNITYSDK_OFFSET(0x2113B2E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_DTDVALIDATION_OFFSET UNITYSDK_OFFSET(0x2113B2F0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_NORMALIZATION_OFFSET UNITYSDK_OFFSET(0x2113B310)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_NAMESPACES_OFFSET UNITYSDK_OFFSET(0x2113B320)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_V1COMPATIBILITYMODE_OFFSET UNITYSDK_OFFSET(0x2113B330)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_BASEURI_OFFSET UNITYSDK_OFFSET(0x2113B340)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_ISEOF_OFFSET UNITYSDK_OFFSET(0x2113B430)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_PARSINGBUFFER_OFFSET UNITYSDK_OFFSET(0x2113B440)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_PARSINGBUFFERLENGTH_OFFSET UNITYSDK_OFFSET(0x2113B450)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_CURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0x2113B460)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SET_DTDPARSERPROXY_CURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0x2113B470)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_ENTITYSTACKLENGTH_OFFSET UNITYSDK_OFFSET(0x2113B480)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_ISENTITYEOLNORMALIZED_OFFSET UNITYSDK_OFFSET(0x2113B490)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_VALIDATIONEVENTHANDLING_OFFSET UNITYSDK_OFFSET(0x2113B4A0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_ONNEWLINE_OFFSET UNITYSDK_OFFSET(0x2113B4B0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_LINENO_OFFSET UNITYSDK_OFFSET(0x2113B4D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_LINESTARTPOSITION_OFFSET UNITYSDK_OFFSET(0x2113B4E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_READDATA_OFFSET UNITYSDK_OFFSET(0x2113B4F0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PARSENUMERICCHARREF_OFFSET UNITYSDK_OFFSET(0x2113BB20)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PARSENAMEDCHARREF_OFFSET UNITYSDK_OFFSET(0x2113BC80)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PARSEPI_OFFSET UNITYSDK_OFFSET(0x2113BD40)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PARSECOMMENT_OFFSET UNITYSDK_OFFSET(0x2113C1D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_ISRESOLVERNULL_OFFSET UNITYSDK_OFFSET(0x2113C6A0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GETTEMPRESOLVER_OFFSET UNITYSDK_OFFSET(0x2113C6B0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PUSHENTITY_OFFSET UNITYSDK_OFFSET(0x2113C700)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_POPENTITY_OFFSET UNITYSDK_OFFSET(0x2113CB80)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PUSHEXTERNALSUBSET_OFFSET UNITYSDK_OFFSET(0x2113CD80)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PUSHINTERNALDTD_OFFSET UNITYSDK_OFFSET(0x2113D800)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_THROW_OFFSET UNITYSDK_OFFSET(0x2113DC10)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_ONSYSTEMID_OFFSET UNITYSDK_OFFSET(0x2113DD70)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_ONPUBLICID_OFFSET UNITYSDK_OFFSET(0x2113DEB0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET UNITYSDK_OFFSET(0x2113DF20)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_2 UNITYSDK_OFFSET(0x2113E100)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_3 UNITYSDK_OFFSET(0x2113E2B0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_4 UNITYSDK_OFFSET(0x2113E2E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_5 UNITYSDK_OFFSET(0x2113E300)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_6 UNITYSDK_OFFSET(0x2113DF40)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_7 UNITYSDK_OFFSET(0x2113E4C0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_8 UNITYSDK_OFFSET(0x2113E120)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_9 UNITYSDK_OFFSET(0x2113E680)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_10 UNITYSDK_OFFSET(0x2113E6E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_11 UNITYSDK_OFFSET(0x2113DCC0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_RETHROW_OFFSET UNITYSDK_OFFSET(0x2113E890)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROWWITHOUTLINEINFO_OFFSET UNITYSDK_OFFSET(0x21139EA0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROWWITHOUTLINEINFO_OFFSET_2 UNITYSDK_OFFSET(0x2113EA40)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROWWITHOUTLINEINFO_OFFSET_3 UNITYSDK_OFFSET(0x2113EBF0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROWINVALIDCHAR_OFFSET UNITYSDK_OFFSET(0x2113ED70)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SETERRORSTATE_OFFSET UNITYSDK_OFFSET(0x2113E870)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SENDVALIDATIONEVENT_OFFSET UNITYSDK_OFFSET(0x2113C600)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SENDVALIDATIONEVENT_OFFSET_2 UNITYSDK_OFFSET(0x2113EE00)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_INATTRIBUTEVALUEITERATOR_OFFSET UNITYSDK_OFFSET(0x21137A50)
#define SYSTEM_XML_XMLTEXTREADERIMPL_FINISHATTRIBUTEVALUEITERATOR_OFFSET UNITYSDK_OFFSET(0x21137A70)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDVALIDATION_OFFSET UNITYSDK_OFFSET(0x2113B300)
#define SYSTEM_XML_XMLTEXTREADERIMPL_INITSTREAMINPUT_OFFSET UNITYSDK_OFFSET(0x2113F080)
#define SYSTEM_XML_XMLTEXTREADERIMPL_INITSTREAMINPUT_OFFSET_2 UNITYSDK_OFFSET(0x2113F0E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_INITSTREAMINPUT_OFFSET_3 UNITYSDK_OFFSET(0x21136900)
#define SYSTEM_XML_XMLTEXTREADERIMPL_INITTEXTREADERINPUT_OFFSET UNITYSDK_OFFSET(0x211360A0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_INITTEXTREADERINPUT_OFFSET_2 UNITYSDK_OFFSET(0x2113F560)
#define SYSTEM_XML_XMLTEXTREADERIMPL_INITSTRINGINPUT_OFFSET UNITYSDK_OFFSET(0x21136130)
#define SYSTEM_XML_XMLTEXTREADERIMPL_INITFRAGMENTREADER_OFFSET UNITYSDK_OFFSET(0x211361E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PROCESSDTDFROMPARSERCONTEXT_OFFSET UNITYSDK_OFFSET(0x21136C70)
#define SYSTEM_XML_XMLTEXTREADERIMPL_OPENURL_OFFSET UNITYSDK_OFFSET(0x211385B0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_OPENURLDELEGATE_OFFSET UNITYSDK_OFFSET(0x2113F7A0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_DETECTENCODING_OFFSET UNITYSDK_OFFSET(0x2113F110)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SETUPENCODING_OFFSET UNITYSDK_OFFSET(0x2113F380)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SWITCHENCODING_OFFSET UNITYSDK_OFFSET(0x2113F880)
#define SYSTEM_XML_XMLTEXTREADERIMPL_CHECKENCODING_OFFSET UNITYSDK_OFFSET(0x2113FB90)
#define SYSTEM_XML_XMLTEXTREADERIMPL_UNDECODECHARS_OFFSET UNITYSDK_OFFSET(0x2113FA60)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SWITCHENCODINGTOUTF8_OFFSET UNITYSDK_OFFSET(0x21140180)
#define SYSTEM_XML_XMLTEXTREADERIMPL_READDATA_OFFSET UNITYSDK_OFFSET(0x2113B500)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GETCHARS_OFFSET UNITYSDK_OFFSET(0x211402E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_INVALIDCHARRECOVERY_OFFSET UNITYSDK_OFFSET(0x211404C0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_CLOSE_OFFSET_2 UNITYSDK_OFFSET(0x2113A350)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SHIFTBUFFER_OFFSET UNITYSDK_OFFSET(0x211407D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEXMLDECLARATION_OFFSET UNITYSDK_OFFSET(0x21138810)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEDOCUMENTCONTENT_OFFSET UNITYSDK_OFFSET(0x21137FB0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEELEMENTCONTENT_OFFSET UNITYSDK_OFFSET(0x21137C60)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNCLOSEDELEMENTS_OFFSET UNITYSDK_OFFSET(0x21142450)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEELEMENT_OFFSET UNITYSDK_OFFSET(0x21140CA0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ADDDEFAULTATTRIBUTESANDNORMALIZE_OFFSET UNITYSDK_OFFSET(0x21142F30)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x21142040)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROWTAGMISMATCH_OFFSET UNITYSDK_OFFSET(0x21143A90)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x211427D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ELEMENTNAMESPACELOOKUP_OFFSET UNITYSDK_OFFSET(0x21143980)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ATTRIBUTENAMESPACELOOKUP_OFFSET UNITYSDK_OFFSET(0x211439E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ATTRIBUTEDUPLCHECK_OFFSET UNITYSDK_OFFSET(0x211454D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ONDEFAULTNAMESPACEDECL_OFFSET UNITYSDK_OFFSET(0x21144E50)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ONNAMESPACEDECL_OFFSET UNITYSDK_OFFSET(0x21144FE0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ONXMLRESERVEDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x211450B0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEATTRIBUTEVALUESLOW_OFFSET UNITYSDK_OFFSET(0x21143E70)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ADDATTRIBUTECHUNKTOLIST_OFFSET UNITYSDK_OFFSET(0x21145B90)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSETEXT_OFFSET UNITYSDK_OFFSET(0x211416F0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSETEXT_OFFSET_2 UNITYSDK_OFFSET(0x21145D10)
#define SYSTEM_XML_XMLTEXTREADERIMPL_FINISHPARTIALVALUE_OFFSET UNITYSDK_OFFSET(0x211375A0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_FINISHOTHERVALUEITERATOR_OFFSET UNITYSDK_OFFSET(0x211376F0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SKIPPARTIALTEXTVALUE_OFFSET UNITYSDK_OFFSET(0x2113A060)
#define SYSTEM_XML_XMLTEXTREADERIMPL_FINISHREADVALUECHUNK_OFFSET UNITYSDK_OFFSET(0x2113A0B0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_FINISHREADCONTENTASBINARY_OFFSET UNITYSDK_OFFSET(0x2113A0F0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_FINISHREADELEMENTCONTENTASBINARY_OFFSET UNITYSDK_OFFSET(0x2113A160)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEROOTLEVELWHITESPACE_OFFSET UNITYSDK_OFFSET(0x21141D70)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEENTITYREFERENCE_OFFSET UNITYSDK_OFFSET(0x21139A80)
#define SYSTEM_XML_XMLTEXTREADERIMPL_HANDLEENTITYREFERENCE_OFFSET UNITYSDK_OFFSET(0x21141360)
#define SYSTEM_XML_XMLTEXTREADERIMPL_HANDLEGENERALENTITYREFERENCE_OFFSET UNITYSDK_OFFSET(0x2113AC90)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_INENTITY_OFFSET UNITYSDK_OFFSET(0x21140170)
#define SYSTEM_XML_XMLTEXTREADERIMPL_HANDLEENTITYEND_OFFSET UNITYSDK_OFFSET(0x2113EF30)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SETUPENDENTITYNODEINCONTENT_OFFSET UNITYSDK_OFFSET(0x21139B00)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SETUPENDENTITYNODEINATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21146800)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEPI_OFFSET UNITYSDK_OFFSET(0x21140930)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEPI_OFFSET_2 UNITYSDK_OFFSET(0x2113BD90)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEPIVALUE_OFFSET UNITYSDK_OFFSET(0x21146870)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSECOMMENT_OFFSET UNITYSDK_OFFSET(0x21140940)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSECDATA_OFFSET UNITYSDK_OFFSET(0x211409C0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSECDATAORCOMMENT_OFFSET UNITYSDK_OFFSET(0x2113C3D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSECDATAORCOMMENT_OFFSET_2 UNITYSDK_OFFSET(0x21146D00)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEDOCTYPEDECL_OFFSET UNITYSDK_OFFSET(0x211409D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEDTD_OFFSET UNITYSDK_OFFSET(0x21147240)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SKIPDTD_OFFSET UNITYSDK_OFFSET(0x21147460)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SKIPPUBLICORSYSTEMIDLITERAL_OFFSET UNITYSDK_OFFSET(0x21147920)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SKIPUNTIL_OFFSET UNITYSDK_OFFSET(0x21147980)
#define SYSTEM_XML_XMLTEXTREADERIMPL_EATWHITESPACES_OFFSET UNITYSDK_OFFSET(0x2113D2A0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSECHARREFINLINE_OFFSET UNITYSDK_OFFSET(0x21146500)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSENUMERICCHARREF_OFFSET UNITYSDK_OFFSET(0x2113BBD0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSENUMERICCHARREFINLINE_OFFSET UNITYSDK_OFFSET(0x21147F30)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSENAMEDCHARREF_OFFSET UNITYSDK_OFFSET(0x2113BCE0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSENAMEDCHARREFINLINE_OFFSET UNITYSDK_OFFSET(0x21148530)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSENAME_OFFSET UNITYSDK_OFFSET(0x21140810)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEQNAME_OFFSET UNITYSDK_OFFSET(0x211427C0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEQNAME_OFFSET_2 UNITYSDK_OFFSET(0x21148830)
#define SYSTEM_XML_XMLTEXTREADERIMPL_READDATAINNAME_OFFSET UNITYSDK_OFFSET(0x21148AF0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEENTITYNAME_OFFSET UNITYSDK_OFFSET(0x21145BD0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ADDNODE_OFFSET UNITYSDK_OFFSET(0x21139970)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ALLOCNODE_OFFSET UNITYSDK_OFFSET(0x21148B20)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ADDATTRIBUTENOCHECKS_OFFSET UNITYSDK_OFFSET(0x2113DDE0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21143CC0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ADDATTRIBUTE_OFFSET_2 UNITYSDK_OFFSET(0x21148CD0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_POPELEMENTCONTEXT_OFFSET UNITYSDK_OFFSET(0x211399B0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ONNEWLINE_OFFSET UNITYSDK_OFFSET(0x2113B4C0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ONEOF_OFFSET UNITYSDK_OFFSET(0x21139DB0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_LOOKUPNAMESPACE_OFFSET_2 UNITYSDK_OFFSET(0x21145760)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ADDNAMESPACE_OFFSET UNITYSDK_OFFSET(0x211458D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_RESETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x211398C0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_FULLATTRIBUTECLEANUP_OFFSET UNITYSDK_OFFSET(0x21148EA0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PUSHXMLCONTEXT_OFFSET UNITYSDK_OFFSET(0x21145850)
#define SYSTEM_XML_XMLTEXTREADERIMPL_POPXMLCONTEXT_OFFSET UNITYSDK_OFFSET(0x21148E60)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GETWHITESPACETYPE_OFFSET UNITYSDK_OFFSET(0x211467B0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GETTEXTNODETYPE_OFFSET UNITYSDK_OFFSET(0x211464B0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PUSHEXTERNALENTITYORSUBSET_OFFSET UNITYSDK_OFFSET(0x2113CF00)
#define SYSTEM_XML_XMLTEXTREADERIMPL_OPENANDPUSH_OFFSET UNITYSDK_OFFSET(0x21148F20)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PUSHEXTERNALENTITY_OFFSET UNITYSDK_OFFSET(0x2113C750)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PUSHINTERNALENTITY_OFFSET UNITYSDK_OFFSET(0x2113CA20)
#define SYSTEM_XML_XMLTEXTREADERIMPL_POPENTITY_OFFSET UNITYSDK_OFFSET(0x2113CBD0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_REGISTERENTITY_OFFSET UNITYSDK_OFFSET(0x211491F0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_UNREGISTERENTITY_OFFSET UNITYSDK_OFFSET(0x211493E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PUSHPARSINGSTATE_OFFSET UNITYSDK_OFFSET(0x2113D950)
#define SYSTEM_XML_XMLTEXTREADERIMPL_POPPARSINGSTATE_OFFSET UNITYSDK_OFFSET(0x21140720)
#define SYSTEM_XML_XMLTEXTREADERIMPL_INCREMENTALREAD_OFFSET UNITYSDK_OFFSET(0x21149440)
#define SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINCREMENTALREAD_OFFSET UNITYSDK_OFFSET(0x21139C10)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEFRAGMENTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21139C60)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEATTRIBUTEVALUECHUNK_OFFSET UNITYSDK_OFFSET(0x2113A580)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEXMLDECLARATIONFRAGMENT_OFFSET UNITYSDK_OFFSET(0x21139CE0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNEXPECTEDTOKEN_OFFSET UNITYSDK_OFFSET(0x211409A0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNEXPECTEDTOKEN_OFFSET_2 UNITYSDK_OFFSET(0x21140800)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNEXPECTEDTOKEN_OFFSET_3 UNITYSDK_OFFSET(0x21140C80)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNEXPECTEDTOKEN_OFFSET_4 UNITYSDK_OFFSET(0x21140830)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEUNEXPECTEDTOKEN_OFFSET UNITYSDK_OFFSET(0x21140C70)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEUNEXPECTEDTOKEN_OFFSET_2 UNITYSDK_OFFSET(0x2114A1F0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_THROWEXPECTINGWHITESPACE_OFFSET UNITYSDK_OFFSET(0x21143C40)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GETINDEXOFATTRIBUTEWITHOUTPREFIX_OFFSET UNITYSDK_OFFSET(0x211378A0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GETINDEXOFATTRIBUTEWITHPREFIX_OFFSET UNITYSDK_OFFSET(0x21137950)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ZEROENDINGSTREAM_OFFSET UNITYSDK_OFFSET(0x21146570)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSEDTDFROMPARSERCONTEXT_OFFSET UNITYSDK_OFFSET(0x2113F5F0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_MOVETONEXTCONTENTNODE_OFFSET UNITYSDK_OFFSET(0x211465E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDINFO_OFFSET UNITYSDK_OFFSET(0x2114A2A0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SETDTDINFO_OFFSET UNITYSDK_OFFSET(0x2114A2B0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SET_XMLVALIDATINGREADERCOMPATIBILITYMODE_OFFSET UNITYSDK_OFFSET(0x2114A2F0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ADDDEFAULTATTRIBUTEDTD_OFFSET UNITYSDK_OFFSET(0x2114A390)
#define SYSTEM_XML_XMLTEXTREADERIMPL_ADDDEFAULTATTRIBUTEINTERNAL_OFFSET UNITYSDK_OFFSET(0x2114A6E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_SET_DISABLEUNDECLAREDENTITYCHECK_OFFSET UNITYSDK_OFFSET(0x2114AA70)
#define SYSTEM_XML_XMLTEXTREADERIMPL_REGISTERCONSUMEDCHARACTERS_OFFSET UNITYSDK_OFFSET(0x2114AA80)
#define SYSTEM_XML_XMLTEXTREADERIMPL_STRIPSPACES_OFFSET UNITYSDK_OFFSET(0x2114AB30)
#define SYSTEM_XML_XMLTEXTREADERIMPL_STRIPSPACES_OFFSET_2 UNITYSDK_OFFSET(0x2114ADD0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_BLOCKCOPYCHARS_OFFSET UNITYSDK_OFFSET(0x2114AF10)
#define SYSTEM_XML_XMLTEXTREADERIMPL_BLOCKCOPY_OFFSET UNITYSDK_OFFSET(0x2114AF30)

namespace System::Xml {
namespace offsets {
struct XmlTextReaderImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1846u;
    static constexpr ::std::size_t kSize = 0x200u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_incReadDecoder = 0x10u;
    static constexpr ::std::size_t kField_XmlNs = 0x18u;
    static constexpr ::std::size_t kField_reportedBaseUri = 0x20u;
    static constexpr ::std::size_t kField_outerReader = 0x28u;
    static constexpr ::std::size_t kField_attrDuplSortingArray = 0x30u;
    static constexpr ::std::size_t kField_parseText_dummyTask = 0x38u;
    static constexpr ::std::size_t kField_lastEntity = 0x40u;
    static constexpr ::std::size_t kField_currentEntities = 0x48u;
    static constexpr ::std::size_t kField_reportedEncoding = 0x50u;
    static constexpr ::std::size_t kField_curNode = 0x58u;
    static constexpr ::std::size_t kField_lastPrefix = 0x60u;
    static constexpr ::std::size_t kField_xmlResolver = 0x68u;
    static constexpr ::std::size_t kField_dtdInfo = 0x70u;
    static constexpr ::std::size_t kField_nameTable = 0x78u;
    static constexpr ::std::size_t kField_fragmentParserContext = 0x80u;
    static constexpr ::std::size_t kField_laterInitParam = 0x88u;
    static constexpr ::std::size_t kField_stringBuilder = 0x90u;
    static constexpr ::std::size_t kField_ps = 0x98u;
    static constexpr ::std::size_t kField_Xml = 0x110u;
    static constexpr ::std::size_t kField_url = 0x118u;
    static constexpr ::std::size_t kField_parsingStatesStack = 0x120u;
    static constexpr ::std::size_t kField_xmlContext = 0x128u;
    static constexpr ::std::size_t kField_validationEventHandling = 0x130u;
    static constexpr ::std::size_t kField_xmlCharType = 0x138u;
    static constexpr ::std::size_t kField_nodes = 0x140u;
    static constexpr ::std::size_t kField_onDefaultAttributeUse = 0x148u;
    static constexpr ::std::size_t kField_namespaceManager = 0x150u;
    static constexpr ::std::size_t kField_parsingFunction = 0x158u;
    static constexpr ::std::size_t kField_readState = 0x15Cu;
    static constexpr ::std::size_t kField_dtdProcessing = 0x160u;
    static constexpr ::std::size_t kField_incReadLineInfo = 0x164u;
    static constexpr ::std::size_t kField_incReadLeftStartPos = 0x16Cu;
    static constexpr ::std::size_t kField_ignoreComments = 0x170u;
    static constexpr ::std::size_t kField_normalize = 0x171u;
    static constexpr ::std::size_t kField_afterResetState = 0x172u;
    static constexpr ::std::size_t kField_ignorePIs = 0x173u;
    static constexpr ::std::size_t kField_checkCharacters = 0x174u;
    static constexpr ::std::size_t kField_emptyEntityInAttributeResolved = 0x175u;
    static constexpr ::std::size_t kField_fragment = 0x176u;
    static constexpr ::std::size_t kField_validatingReaderCompatFlag = 0x177u;
    static constexpr ::std::size_t kField_incReadDepth = 0x178u;
    static constexpr ::std::size_t kField_nextEntityId = 0x17Cu;
    static constexpr ::std::size_t kField_index = 0x180u;
    static constexpr ::std::size_t kField_parsingStatesStackTop = 0x184u;
    static constexpr ::std::size_t kField_entityHandling = 0x188u;
    static constexpr ::std::size_t kField_nextNextParsingFunction = 0x18Cu;
    static constexpr ::std::size_t kField_attributeValueBaseEntityId = 0x190u;
    static constexpr ::std::size_t kField_maxCharactersFromEntities = 0x198u;
    static constexpr ::std::size_t kField_charactersFromEntities = 0x1A0u;
    static constexpr ::std::size_t kField_parsingMode = 0x1A8u;
    static constexpr ::std::size_t kField_fullAttrCleanup = 0x1ACu;
    static constexpr ::std::size_t kField_xmlResolverIsSet = 0x1ADu;
    static constexpr ::std::size_t kField_supportNamespaces = 0x1AEu;
    static constexpr ::std::size_t kField_standalone = 0x1AFu;
    static constexpr ::std::size_t kField_maxCharactersInDocument = 0x1B0u;
    static constexpr ::std::size_t kField_fragmentType = 0x1B8u;
    static constexpr ::std::size_t kField_attrHashtable = 0x1BCu;
    static constexpr ::std::size_t kField_attrDuplWalkCount = 0x1C0u;
    static constexpr ::std::size_t kField_whitespaceHandling = 0x1C4u;
    static constexpr ::std::size_t kField_lineNumberOffset = 0x1C8u;
    static constexpr ::std::size_t kField_readValueOffset = 0x1CCu;
    static constexpr ::std::size_t kField_curAttrIndex = 0x1D0u;
    static constexpr ::std::size_t kField_documentStartBytePos = 0x1D4u;
    static constexpr ::std::size_t kField_linePositionOffset = 0x1D8u;
    static constexpr ::std::size_t kField_nextParsingFunction = 0x1DCu;
    static constexpr ::std::size_t kField_addDefaultAttributesAndNormalize = 0x1E0u;
    static constexpr ::std::size_t kField_disableUndeclaredEntityCheck = 0x1E1u;
    static constexpr ::std::size_t kField_nameTableFromSettings = 0x1E2u;
    static constexpr ::std::size_t kField_v1Compat = 0x1E3u;
    static constexpr ::std::size_t kField_incReadState = 0x1E4u;
    static constexpr ::std::size_t kField_charactersInDocument = 0x1E8u;
    static constexpr ::std::size_t kField_incReadLeftEndPos = 0x1F0u;
    static constexpr ::std::size_t kField_attrNeedNamespaceLookup = 0x1F4u;
    static constexpr ::std::size_t kField_closeInput = 0x1F5u;
    static constexpr ::std::size_t kField_rootElementParsed = 0x1F6u;
    static constexpr ::std::size_t kField_attrCount = 0x1F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21135A50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21133EF0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21133FD0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x21135F90u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x21121C60u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x21124940u;
    static constexpr ::std::uintptr_t kRva_FinishInitUriString = 0x211364D0u;
    static constexpr ::std::uintptr_t kRva_FinishInitStream = 0x21136CD0u;
    static constexpr ::std::uintptr_t kRva_FinishInitTextReader = 0x21136E70u;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0x21137050u;
    static constexpr int kSlot_get_Settings = 5;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x21134020u;
    static constexpr int kSlot_get_NodeType = 6;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x211340C0u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x21134160u;
    static constexpr int kSlot_get_LocalName = 8;
    static constexpr ::std::uintptr_t kRva_get_NamespaceURI = 0x211341B0u;
    static constexpr int kSlot_get_NamespaceURI = 9;
    static constexpr ::std::uintptr_t kRva_get_Prefix = 0x21134200u;
    static constexpr int kSlot_get_Prefix = 10;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x21124BE0u;
    static constexpr int kSlot_get_Value = 11;
    static constexpr ::std::uintptr_t kRva_get_Depth = 0x211342D0u;
    static constexpr int kSlot_get_Depth = 12;
    static constexpr ::std::uintptr_t kRva_get_BaseURI = 0x21137860u;
    static constexpr int kSlot_get_BaseURI = 13;
    static constexpr ::std::uintptr_t kRva_get_IsEmptyElement = 0x21134350u;
    static constexpr int kSlot_get_IsEmptyElement = 14;
    static constexpr ::std::uintptr_t kRva_get_IsDefault = 0x211343C0u;
    static constexpr int kSlot_get_IsDefault = 15;
    static constexpr ::std::uintptr_t kRva_get_ReadState = 0x21137870u;
    static constexpr int kSlot_get_ReadState = 26;
    static constexpr ::std::uintptr_t kRva_get_NameTable = 0x21137880u;
    static constexpr int kSlot_get_NameTable = 28;
    static constexpr ::std::uintptr_t kRva_get_CanResolveEntity = 0x21137890u;
    static constexpr int kSlot_get_CanResolveEntity = 30;
    static constexpr ::std::uintptr_t kRva_GetAttribute = 0x21134410u;
    static constexpr int kSlot_GetAttribute = 17;
    static constexpr ::std::uintptr_t kRva_GetAttribute_2 = 0x211344D0u;
    static constexpr int kSlot_GetAttribute_2 = 18;
    static constexpr ::std::uintptr_t kRva_MoveToAttribute = 0x21124B30u;
    static constexpr int kSlot_MoveToAttribute = 19;
    static constexpr ::std::uintptr_t kRva_MoveToFirstAttribute = 0x21134680u;
    static constexpr int kSlot_MoveToFirstAttribute = 20;
    static constexpr ::std::uintptr_t kRva_MoveToNextAttribute = 0x21134780u;
    static constexpr int kSlot_MoveToNextAttribute = 21;
    static constexpr ::std::uintptr_t kRva_MoveToElement = 0x211348A0u;
    static constexpr int kSlot_MoveToElement = 22;
    static constexpr ::std::uintptr_t kRva_FinishInit = 0x21137C10u;
    static constexpr ::std::uintptr_t kRva_Read = 0x21123F40u;
    static constexpr int kSlot_Read = 24;
    static constexpr ::std::uintptr_t kRva_Close = 0x21124C50u;
    static constexpr int kSlot_Close = 25;
    static constexpr ::std::uintptr_t kRva_Skip = 0x21134D90u;
    static constexpr int kSlot_Skip = 27;
    static constexpr ::std::uintptr_t kRva_LookupNamespace = 0x21135220u;
    static constexpr int kSlot_LookupNamespace = 29;
    static constexpr ::std::uintptr_t kRva_ReadAttributeValue = 0x21134940u;
    static constexpr int kSlot_ReadAttributeValue = 23;
    static constexpr ::std::uintptr_t kRva_ResolveEntity = 0x21124750u;
    static constexpr int kSlot_ResolveEntity = 31;
    static constexpr ::std::uintptr_t kRva_set_OuterReader = 0x2113B140u;
    static constexpr ::std::uintptr_t kRva_MoveOffEntityReference = 0x21135330u;
    static constexpr ::std::uintptr_t kRva_ReadString = 0x2113B150u;
    static constexpr int kSlot_ReadString = 32;
    static constexpr ::std::uintptr_t kRva_HasLineInfo = 0x2113B170u;
    static constexpr int kSlot_HasLineInfo = 40;
    static constexpr ::std::uintptr_t kRva_get_LineNumber = 0x211354F0u;
    static constexpr int kSlot_get_LineNumber = 41;
    static constexpr ::std::uintptr_t kRva_get_LinePosition = 0x21135540u;
    static constexpr int kSlot_get_LinePosition = 42;
    static constexpr ::std::uintptr_t kRva_System_Xml_IXmlNamespaceResolver_LookupNamespace = 0x2113B180u;
    static constexpr int kSlot_System_Xml_IXmlNamespaceResolver_LookupNamespace = 43;
    static constexpr ::std::uintptr_t kRva_System_Xml_IXmlNamespaceResolver_LookupPrefix = 0x2113B230u;
    static constexpr int kSlot_System_Xml_IXmlNamespaceResolver_LookupPrefix = 44;
    static constexpr ::std::uintptr_t kRva_LookupPrefix = 0x211356D0u;
    static constexpr ::std::uintptr_t kRva_set_Namespaces = 0x21121F10u;
    static constexpr ::std::uintptr_t kRva_set_Normalization = 0x21135810u;
    static constexpr ::std::uintptr_t kRva_set_WhitespaceHandling = 0x211358D0u;
    static constexpr ::std::uintptr_t kRva_set_EntityHandling = 0x21135990u;
    static constexpr ::std::uintptr_t kRva_set_XmlResolver = 0x21122130u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_NameTable = 0x2113B2D0u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_NamespaceResolver = 0x2113B2E0u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_DtdValidation = 0x2113B2F0u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_Normalization = 0x2113B310u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_Namespaces = 0x2113B320u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_V1CompatibilityMode = 0x2113B330u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_BaseUri = 0x2113B340u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_IsEof = 0x2113B430u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_ParsingBuffer = 0x2113B440u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_ParsingBufferLength = 0x2113B450u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_CurrentPosition = 0x2113B460u;
    static constexpr ::std::uintptr_t kRva_set_DtdParserProxy_CurrentPosition = 0x2113B470u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_EntityStackLength = 0x2113B480u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_IsEntityEolNormalized = 0x2113B490u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_ValidationEventHandling = 0x2113B4A0u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_OnNewLine = 0x2113B4B0u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_LineNo = 0x2113B4D0u;
    static constexpr ::std::uintptr_t kRva_get_DtdParserProxy_LineStartPosition = 0x2113B4E0u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_ReadData = 0x2113B4F0u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_ParseNumericCharRef = 0x2113BB20u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_ParseNamedCharRef = 0x2113BC80u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_ParsePI = 0x2113BD40u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_ParseComment = 0x2113C1D0u;
    static constexpr ::std::uintptr_t kRva_get_IsResolverNull = 0x2113C6A0u;
    static constexpr ::std::uintptr_t kRva_GetTempResolver = 0x2113C6B0u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_PushEntity = 0x2113C700u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_PopEntity = 0x2113CB80u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_PushExternalSubset = 0x2113CD80u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_PushInternalDtd = 0x2113D800u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_Throw = 0x2113DC10u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_OnSystemId = 0x2113DD70u;
    static constexpr ::std::uintptr_t kRva_DtdParserProxy_OnPublicId = 0x2113DEB0u;
    static constexpr ::std::uintptr_t kRva_Throw = 0x2113DF20u;
    static constexpr ::std::uintptr_t kRva_Throw_2 = 0x2113E100u;
    static constexpr ::std::uintptr_t kRva_Throw_3 = 0x2113E2B0u;
    static constexpr ::std::uintptr_t kRva_Throw_4 = 0x2113E2E0u;
    static constexpr ::std::uintptr_t kRva_Throw_5 = 0x2113E300u;
    static constexpr ::std::uintptr_t kRva_Throw_6 = 0x2113DF40u;
    static constexpr ::std::uintptr_t kRva_Throw_7 = 0x2113E4C0u;
    static constexpr ::std::uintptr_t kRva_Throw_8 = 0x2113E120u;
    static constexpr ::std::uintptr_t kRva_Throw_9 = 0x2113E680u;
    static constexpr ::std::uintptr_t kRva_Throw_10 = 0x2113E6E0u;
    static constexpr ::std::uintptr_t kRva_Throw_11 = 0x2113DCC0u;
    static constexpr ::std::uintptr_t kRva_ReThrow = 0x2113E890u;
    static constexpr ::std::uintptr_t kRva_ThrowWithoutLineInfo = 0x21139EA0u;
    static constexpr ::std::uintptr_t kRva_ThrowWithoutLineInfo_2 = 0x2113EA40u;
    static constexpr ::std::uintptr_t kRva_ThrowWithoutLineInfo_3 = 0x2113EBF0u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidChar = 0x2113ED70u;
    static constexpr ::std::uintptr_t kRva_SetErrorState = 0x2113E870u;
    static constexpr ::std::uintptr_t kRva_SendValidationEvent = 0x2113C600u;
    static constexpr ::std::uintptr_t kRva_SendValidationEvent_2 = 0x2113EE00u;
    static constexpr ::std::uintptr_t kRva_get_InAttributeValueIterator = 0x21137A50u;
    static constexpr ::std::uintptr_t kRva_FinishAttributeValueIterator = 0x21137A70u;
    static constexpr ::std::uintptr_t kRva_get_DtdValidation = 0x2113B300u;
    static constexpr ::std::uintptr_t kRva_InitStreamInput = 0x2113F080u;
    static constexpr ::std::uintptr_t kRva_InitStreamInput_2 = 0x2113F0E0u;
    static constexpr ::std::uintptr_t kRva_InitStreamInput_3 = 0x21136900u;
    static constexpr ::std::uintptr_t kRva_InitTextReaderInput = 0x211360A0u;
    static constexpr ::std::uintptr_t kRva_InitTextReaderInput_2 = 0x2113F560u;
    static constexpr ::std::uintptr_t kRva_InitStringInput = 0x21136130u;
    static constexpr ::std::uintptr_t kRva_InitFragmentReader = 0x211361E0u;
    static constexpr ::std::uintptr_t kRva_ProcessDtdFromParserContext = 0x21136C70u;
    static constexpr ::std::uintptr_t kRva_OpenUrl = 0x211385B0u;
    static constexpr ::std::uintptr_t kRva_OpenUrlDelegate = 0x2113F7A0u;
    static constexpr ::std::uintptr_t kRva_DetectEncoding = 0x2113F110u;
    static constexpr ::std::uintptr_t kRva_SetupEncoding = 0x2113F380u;
    static constexpr ::std::uintptr_t kRva_SwitchEncoding = 0x2113F880u;
    static constexpr ::std::uintptr_t kRva_CheckEncoding = 0x2113FB90u;
    static constexpr ::std::uintptr_t kRva_UnDecodeChars = 0x2113FA60u;
    static constexpr ::std::uintptr_t kRva_SwitchEncodingToUTF8 = 0x21140180u;
    static constexpr ::std::uintptr_t kRva_ReadData = 0x2113B500u;
    static constexpr ::std::uintptr_t kRva_GetChars = 0x211402E0u;
    static constexpr ::std::uintptr_t kRva_InvalidCharRecovery = 0x211404C0u;
    static constexpr ::std::uintptr_t kRva_Close_2 = 0x2113A350u;
    static constexpr ::std::uintptr_t kRva_ShiftBuffer = 0x211407D0u;
    static constexpr ::std::uintptr_t kRva_ParseXmlDeclaration = 0x21138810u;
    static constexpr ::std::uintptr_t kRva_ParseDocumentContent = 0x21137FB0u;
    static constexpr ::std::uintptr_t kRva_ParseElementContent = 0x21137C60u;
    static constexpr ::std::uintptr_t kRva_ThrowUnclosedElements = 0x21142450u;
    static constexpr ::std::uintptr_t kRva_ParseElement = 0x21140CA0u;
    static constexpr ::std::uintptr_t kRva_AddDefaultAttributesAndNormalize = 0x21142F30u;
    static constexpr ::std::uintptr_t kRva_ParseEndElement = 0x21142040u;
    static constexpr ::std::uintptr_t kRva_ThrowTagMismatch = 0x21143A90u;
    static constexpr ::std::uintptr_t kRva_ParseAttributes = 0x211427D0u;
    static constexpr ::std::uintptr_t kRva_ElementNamespaceLookup = 0x21143980u;
    static constexpr ::std::uintptr_t kRva_AttributeNamespaceLookup = 0x211439E0u;
    static constexpr ::std::uintptr_t kRva_AttributeDuplCheck = 0x211454D0u;
    static constexpr ::std::uintptr_t kRva_OnDefaultNamespaceDecl = 0x21144E50u;
    static constexpr ::std::uintptr_t kRva_OnNamespaceDecl = 0x21144FE0u;
    static constexpr ::std::uintptr_t kRva_OnXmlReservedAttribute = 0x211450B0u;
    static constexpr ::std::uintptr_t kRva_ParseAttributeValueSlow = 0x21143E70u;
    static constexpr ::std::uintptr_t kRva_AddAttributeChunkToList = 0x21145B90u;
    static constexpr ::std::uintptr_t kRva_ParseText = 0x211416F0u;
    static constexpr ::std::uintptr_t kRva_ParseText_2 = 0x21145D10u;
    static constexpr ::std::uintptr_t kRva_FinishPartialValue = 0x211375A0u;
    static constexpr ::std::uintptr_t kRva_FinishOtherValueIterator = 0x211376F0u;
    static constexpr ::std::uintptr_t kRva_SkipPartialTextValue = 0x2113A060u;
    static constexpr ::std::uintptr_t kRva_FinishReadValueChunk = 0x2113A0B0u;
    static constexpr ::std::uintptr_t kRva_FinishReadContentAsBinary = 0x2113A0F0u;
    static constexpr ::std::uintptr_t kRva_FinishReadElementContentAsBinary = 0x2113A160u;
    static constexpr ::std::uintptr_t kRva_ParseRootLevelWhitespace = 0x21141D70u;
    static constexpr ::std::uintptr_t kRva_ParseEntityReference = 0x21139A80u;
    static constexpr ::std::uintptr_t kRva_HandleEntityReference = 0x21141360u;
    static constexpr ::std::uintptr_t kRva_HandleGeneralEntityReference = 0x2113AC90u;
    static constexpr ::std::uintptr_t kRva_get_InEntity = 0x21140170u;
    static constexpr ::std::uintptr_t kRva_HandleEntityEnd = 0x2113EF30u;
    static constexpr ::std::uintptr_t kRva_SetupEndEntityNodeInContent = 0x21139B00u;
    static constexpr ::std::uintptr_t kRva_SetupEndEntityNodeInAttribute = 0x21146800u;
    static constexpr ::std::uintptr_t kRva_ParsePI = 0x21140930u;
    static constexpr ::std::uintptr_t kRva_ParsePI_2 = 0x2113BD90u;
    static constexpr ::std::uintptr_t kRva_ParsePIValue = 0x21146870u;
    static constexpr ::std::uintptr_t kRva_ParseComment = 0x21140940u;
    static constexpr ::std::uintptr_t kRva_ParseCData = 0x211409C0u;
    static constexpr ::std::uintptr_t kRva_ParseCDataOrComment = 0x2113C3D0u;
    static constexpr ::std::uintptr_t kRva_ParseCDataOrComment_2 = 0x21146D00u;
    static constexpr ::std::uintptr_t kRva_ParseDoctypeDecl = 0x211409D0u;
    static constexpr ::std::uintptr_t kRva_ParseDtd = 0x21147240u;
    static constexpr ::std::uintptr_t kRva_SkipDtd = 0x21147460u;
    static constexpr ::std::uintptr_t kRva_SkipPublicOrSystemIdLiteral = 0x21147920u;
    static constexpr ::std::uintptr_t kRva_SkipUntil = 0x21147980u;
    static constexpr ::std::uintptr_t kRva_EatWhitespaces = 0x2113D2A0u;
    static constexpr ::std::uintptr_t kRva_ParseCharRefInline = 0x21146500u;
    static constexpr ::std::uintptr_t kRva_ParseNumericCharRef = 0x2113BBD0u;
    static constexpr ::std::uintptr_t kRva_ParseNumericCharRefInline = 0x21147F30u;
    static constexpr ::std::uintptr_t kRva_ParseNamedCharRef = 0x2113BCE0u;
    static constexpr ::std::uintptr_t kRva_ParseNamedCharRefInline = 0x21148530u;
    static constexpr ::std::uintptr_t kRva_ParseName = 0x21140810u;
    static constexpr ::std::uintptr_t kRva_ParseQName = 0x211427C0u;
    static constexpr ::std::uintptr_t kRva_ParseQName_2 = 0x21148830u;
    static constexpr ::std::uintptr_t kRva_ReadDataInName = 0x21148AF0u;
    static constexpr ::std::uintptr_t kRva_ParseEntityName = 0x21145BD0u;
    static constexpr ::std::uintptr_t kRva_AddNode = 0x21139970u;
    static constexpr ::std::uintptr_t kRva_AllocNode = 0x21148B20u;
    static constexpr ::std::uintptr_t kRva_AddAttributeNoChecks = 0x2113DDE0u;
    static constexpr ::std::uintptr_t kRva_AddAttribute = 0x21143CC0u;
    static constexpr ::std::uintptr_t kRva_AddAttribute_2 = 0x21148CD0u;
    static constexpr ::std::uintptr_t kRva_PopElementContext = 0x211399B0u;
    static constexpr ::std::uintptr_t kRva_OnNewLine = 0x2113B4C0u;
    static constexpr ::std::uintptr_t kRva_OnEof = 0x21139DB0u;
    static constexpr ::std::uintptr_t kRva_LookupNamespace_2 = 0x21145760u;
    static constexpr ::std::uintptr_t kRva_AddNamespace = 0x211458D0u;
    static constexpr ::std::uintptr_t kRva_ResetAttributes = 0x211398C0u;
    static constexpr ::std::uintptr_t kRva_FullAttributeCleanup = 0x21148EA0u;
    static constexpr ::std::uintptr_t kRva_PushXmlContext = 0x21145850u;
    static constexpr ::std::uintptr_t kRva_PopXmlContext = 0x21148E60u;
    static constexpr ::std::uintptr_t kRva_GetWhitespaceType = 0x211467B0u;
    static constexpr ::std::uintptr_t kRva_GetTextNodeType = 0x211464B0u;
    static constexpr ::std::uintptr_t kRva_PushExternalEntityOrSubset = 0x2113CF00u;
    static constexpr ::std::uintptr_t kRva_OpenAndPush = 0x21148F20u;
    static constexpr ::std::uintptr_t kRva_PushExternalEntity = 0x2113C750u;
    static constexpr ::std::uintptr_t kRva_PushInternalEntity = 0x2113CA20u;
    static constexpr ::std::uintptr_t kRva_PopEntity = 0x2113CBD0u;
    static constexpr ::std::uintptr_t kRva_RegisterEntity = 0x211491F0u;
    static constexpr ::std::uintptr_t kRva_UnregisterEntity = 0x211493E0u;
    static constexpr ::std::uintptr_t kRva_PushParsingState = 0x2113D950u;
    static constexpr ::std::uintptr_t kRva_PopParsingState = 0x21140720u;
    static constexpr ::std::uintptr_t kRva_IncrementalRead = 0x21149440u;
    static constexpr ::std::uintptr_t kRva_FinishIncrementalRead = 0x21139C10u;
    static constexpr ::std::uintptr_t kRva_ParseFragmentAttribute = 0x21139C60u;
    static constexpr ::std::uintptr_t kRva_ParseAttributeValueChunk = 0x2113A580u;
    static constexpr ::std::uintptr_t kRva_ParseXmlDeclarationFragment = 0x21139CE0u;
    static constexpr ::std::uintptr_t kRva_ThrowUnexpectedToken = 0x211409A0u;
    static constexpr ::std::uintptr_t kRva_ThrowUnexpectedToken_2 = 0x21140800u;
    static constexpr ::std::uintptr_t kRva_ThrowUnexpectedToken_3 = 0x21140C80u;
    static constexpr ::std::uintptr_t kRva_ThrowUnexpectedToken_4 = 0x21140830u;
    static constexpr ::std::uintptr_t kRva_ParseUnexpectedToken = 0x21140C70u;
    static constexpr ::std::uintptr_t kRva_ParseUnexpectedToken_2 = 0x2114A1F0u;
    static constexpr ::std::uintptr_t kRva_ThrowExpectingWhitespace = 0x21143C40u;
    static constexpr ::std::uintptr_t kRva_GetIndexOfAttributeWithoutPrefix = 0x211378A0u;
    static constexpr ::std::uintptr_t kRva_GetIndexOfAttributeWithPrefix = 0x21137950u;
    static constexpr ::std::uintptr_t kRva_ZeroEndingStream = 0x21146570u;
    static constexpr ::std::uintptr_t kRva_ParseDtdFromParserContext = 0x2113F5F0u;
    static constexpr ::std::uintptr_t kRva_MoveToNextContentNode = 0x211465E0u;
    static constexpr ::std::uintptr_t kRva_get_DtdInfo = 0x2114A2A0u;
    static constexpr int kSlot_get_DtdInfo = 39;
    static constexpr ::std::uintptr_t kRva_SetDtdInfo = 0x2114A2B0u;
    static constexpr ::std::uintptr_t kRva_set_XmlValidatingReaderCompatibilityMode = 0x2114A2F0u;
    static constexpr ::std::uintptr_t kRva_AddDefaultAttributeDtd = 0x2114A390u;
    static constexpr ::std::uintptr_t kRva_AddDefaultAttributeInternal = 0x2114A6E0u;
    static constexpr ::std::uintptr_t kRva_set_DisableUndeclaredEntityCheck = 0x2114AA70u;
    static constexpr ::std::uintptr_t kRva_RegisterConsumedCharacters = 0x2114AA80u;
    static constexpr ::std::uintptr_t kRva_StripSpaces = 0x2114AB30u;
    static constexpr ::std::uintptr_t kRva_StripSpaces_2 = 0x2114ADD0u;
    static constexpr ::std::uintptr_t kRva_BlockCopyChars = 0x2114AF10u;
    static constexpr ::std::uintptr_t kRva_BlockCopy = 0x2114AF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextReaderImpl_TypeDefinitionIndex = 1846u;
#pragma pack(push, 1)
class XmlTextReaderImpl : public ::System::Xml::XmlReader {
public:
    using ParsingFunction = ::System::Xml::XmlTextReaderImpl__ParsingFunction;
    using ParsingMode = ::System::Xml::XmlTextReaderImpl__ParsingMode;
    using EntityType = ::System::Xml::XmlTextReaderImpl__EntityType;
    using EntityExpandType = ::System::Xml::XmlTextReaderImpl__EntityExpandType;
    using IncrementalReadState = ::System::Xml::XmlTextReaderImpl__IncrementalReadState;
    using LaterInitParam = ::System::Xml::XmlTextReaderImpl__LaterInitParam;
    using InitInputType = ::System::Xml::XmlTextReaderImpl__InitInputType;
    using ParsingState = ::System::Xml::XmlTextReaderImpl__ParsingState;
    using XmlContext = ::System::Xml::XmlTextReaderImpl__XmlContext;
    using NoNamespaceManager = ::System::Xml::XmlTextReaderImpl__NoNamespaceManager;
    using DtdParserProxy = ::System::Xml::XmlTextReaderImpl__DtdParserProxy;
    using NodeData = ::System::Xml::XmlTextReaderImpl__NodeData;
    using DtdDefaultAttributeInfoToNodeDataComparer = ::System::Xml::XmlTextReaderImpl__DtdDefaultAttributeInfoToNodeDataComparer;
    using OnDefaultAttributeUseDelegate = ::System::Xml::XmlTextReaderImpl__OnDefaultAttributeUseDelegate;
    ::System::Xml::IncrementalReadDecoder* incReadDecoder; // 0x10
    ::System::String* XmlNs; // 0x18
    ::System::String* reportedBaseUri; // 0x20
    ::System::Xml::XmlReader* outerReader; // 0x28
    ::Il2CppArray<::System::Xml::XmlTextReaderImpl__NodeData*>* attrDuplSortingArray; // 0x30
    ::Il2CppObject* parseText_dummyTask; // 0x38
    ::System::Xml::IDtdEntityInfo* lastEntity; // 0x40
    ::Il2CppDictionary<::System::Xml::IDtdEntityInfo*, ::System::Xml::IDtdEntityInfo*>* currentEntities; // 0x48
    ::System::Text::Encoding* reportedEncoding; // 0x50
    ::System::Xml::XmlTextReaderImpl__NodeData* curNode; // 0x58
    ::System::String* lastPrefix; // 0x60
    ::System::Xml::XmlResolver* xmlResolver; // 0x68
    ::System::Xml::IDtdInfo* dtdInfo; // 0x70
    ::System::Xml::XmlNameTable* nameTable; // 0x78
    ::System::Xml::XmlParserContext* fragmentParserContext; // 0x80
    ::System::Xml::XmlTextReaderImpl__LaterInitParam* laterInitParam; // 0x88
    ::System::Text::StringBuilder* stringBuilder; // 0x90
    ::System::Xml::XmlTextReaderImpl__ParsingState ps; // 0x98
    ::System::String* Xml; // 0x110
    ::System::String* url; // 0x118
    ::Il2CppArray<::System::Xml::XmlTextReaderImpl__ParsingState>* parsingStatesStack; // 0x120
    ::System::Xml::XmlTextReaderImpl__XmlContext* xmlContext; // 0x128
    ::System::Xml::IValidationEventHandling* validationEventHandling; // 0x130
    ::System::Xml::XmlCharType xmlCharType; // 0x138
    ::Il2CppArray<::System::Xml::XmlTextReaderImpl__NodeData*>* nodes; // 0x140
    ::System::Xml::XmlTextReaderImpl__OnDefaultAttributeUseDelegate* onDefaultAttributeUse; // 0x148
    ::System::Xml::XmlNamespaceManager* namespaceManager; // 0x150
    ::System::Xml::XmlTextReaderImpl__ParsingFunction parsingFunction; // 0x158
    ::System::Xml::ReadState readState; // 0x15C
    ::System::Xml::DtdProcessing dtdProcessing; // 0x160
    ::System::Xml::LineInfo incReadLineInfo; // 0x164
    ::System::Int32 incReadLeftStartPos; // 0x16C
    ::System::Boolean ignoreComments; // 0x170
    ::System::Boolean normalize; // 0x171
    ::System::Boolean afterResetState; // 0x172
    ::System::Boolean ignorePIs; // 0x173
    ::System::Boolean checkCharacters; // 0x174
    ::System::Boolean emptyEntityInAttributeResolved; // 0x175
    ::System::Boolean fragment; // 0x176
    ::System::Boolean validatingReaderCompatFlag; // 0x177
    ::System::Int32 incReadDepth; // 0x178
    ::System::Int32 nextEntityId; // 0x17C
    ::System::Int32 index; // 0x180
    ::System::Int32 parsingStatesStackTop; // 0x184
    ::System::Xml::EntityHandling entityHandling; // 0x188
    ::System::Xml::XmlTextReaderImpl__ParsingFunction nextNextParsingFunction; // 0x18C
    ::System::Int32 attributeValueBaseEntityId; // 0x190
    ::std::uint8_t _pad_0x194[0x4];
    ::System::Int64 maxCharactersFromEntities; // 0x198
    ::System::Int64 charactersFromEntities; // 0x1A0
    ::System::Xml::XmlTextReaderImpl__ParsingMode parsingMode; // 0x1A8
    ::System::Boolean fullAttrCleanup; // 0x1AC
    ::System::Boolean xmlResolverIsSet; // 0x1AD
    ::System::Boolean supportNamespaces; // 0x1AE
    ::System::Boolean standalone; // 0x1AF
    ::System::Int64 maxCharactersInDocument; // 0x1B0
    ::System::Xml::XmlNodeType fragmentType; // 0x1B8
    ::System::Int32 attrHashtable; // 0x1BC
    ::System::Int32 attrDuplWalkCount; // 0x1C0
    ::System::Xml::WhitespaceHandling whitespaceHandling; // 0x1C4
    ::System::Int32 lineNumberOffset; // 0x1C8
    ::System::Int32 readValueOffset; // 0x1CC
    ::System::Int32 curAttrIndex; // 0x1D0
    ::System::Int32 documentStartBytePos; // 0x1D4
    ::System::Int32 linePositionOffset; // 0x1D8
    ::System::Xml::XmlTextReaderImpl__ParsingFunction nextParsingFunction; // 0x1DC
    ::System::Boolean addDefaultAttributesAndNormalize; // 0x1E0
    ::System::Boolean disableUndeclaredEntityCheck; // 0x1E1
    ::System::Boolean nameTableFromSettings; // 0x1E2
    ::System::Boolean v1Compat; // 0x1E3
    ::System::Xml::XmlTextReaderImpl__IncrementalReadState incReadState; // 0x1E4
    ::System::Int64 charactersInDocument; // 0x1E8
    ::System::Int32 incReadLeftEndPos; // 0x1F0
    ::System::Boolean attrNeedNamespaceLookup; // 0x1F4
    ::System::Boolean closeInput; // 0x1F5
    ::System::Boolean rootElementParsed; // 0x1F6
    ::std::uint8_t _pad_0x1F7[0x1];
    ::System::Int32 attrCount; // 0x1F8
    ::std::uint8_t _tail_pad_0x1FC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21135A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlNameTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::TextReader*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21133EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::TextReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::IO::TextReader*, ::System::Xml::XmlNameTable*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21133FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::IO::TextReader* a1, ::System::Xml::XmlNameTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextReader*, ::System::Xml::XmlNameTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::IO::TextReader*, ::System::Xml::XmlNameTable*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x21135F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::IO::TextReader* a2, ::System::Xml::XmlNameTable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::TextReader*, ::System::Xml::XmlNameTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::String*, ::System::Xml::XmlNodeType, ::System::Xml::XmlParserContext*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x21121C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::String* a1, ::System::Xml::XmlNodeType a2, ::System::Xml::XmlParserContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Xml::XmlNodeType, ::System::Xml::XmlParserContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::String*, ::System::Xml::XmlParserContext*, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x21124940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::String* a1, ::System::Xml::XmlParserContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Xml::XmlParserContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FinishInitUriString = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishInitUriString { static constexpr ::std::uintptr_t rva = 0x211364D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishInitUriString"; using Fn = Fn_FinishInitUriString; };
    ::System::Void FinishInitUriString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINITURISTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINITURISTRING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishInitStream = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishInitStream { static constexpr ::std::uintptr_t rva = 0x21136CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishInitStream"; using Fn = Fn_FinishInitStream; };
    ::System::Void FinishInitStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINITSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINITSTREAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishInitTextReader = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishInitTextReader { static constexpr ::std::uintptr_t rva = 0x21136E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishInitTextReader"; using Fn = Fn_FinishInitTextReader; };
    ::System::Void FinishInitTextReader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINITTEXTREADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINITTEXTREADER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Settings = ::System::Xml::XmlReaderSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0x21137050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    ::System::Xml::XmlReaderSettings* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlReaderSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_SETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlReaderSettings* CallVirtual_get_Settings() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlReaderSettings*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x21134020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x211340C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x21134160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_NamespaceURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceURI { static constexpr ::std::uintptr_t rva = 0x211341B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NamespaceURI"; using Fn = Fn_get_NamespaceURI; };
    ::System::String* get_NamespaceURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_NAMESPACEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_NAMESPACEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NamespaceURI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Prefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefix { static constexpr ::std::uintptr_t rva = 0x21134200u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Prefix"; using Fn = Fn_get_Prefix; };
    ::System::String* get_Prefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_PREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Prefix() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x21124BE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Depth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Depth { static constexpr ::std::uintptr_t rva = 0x211342D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Depth"; using Fn = Fn_get_Depth; };
    ::System::Int32 get_Depth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Depth() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_BaseURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseURI { static constexpr ::std::uintptr_t rva = 0x21137860u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_BaseURI"; using Fn = Fn_get_BaseURI; };
    ::System::String* get_BaseURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_BASEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_BASEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BaseURI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsEmptyElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmptyElement { static constexpr ::std::uintptr_t rva = 0x21134350u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsEmptyElement"; using Fn = Fn_get_IsEmptyElement; };
    ::System::Boolean get_IsEmptyElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_ISEMPTYELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_ISEMPTYELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEmptyElement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefault { static constexpr ::std::uintptr_t rva = 0x211343C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsDefault"; using Fn = Fn_get_IsDefault; };
    ::System::Boolean get_IsDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_ISDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_ISDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDefault() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_ReadState = ::System::Xml::ReadState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadState { static constexpr ::std::uintptr_t rva = 0x21137870u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_ReadState"; using Fn = Fn_get_ReadState; };
    ::System::Xml::ReadState get_ReadState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_READSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::ReadState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_READSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::ReadState CallVirtual_get_ReadState() {
        return ::unitysdk::invoke_virtual<::System::Xml::ReadState>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_NameTable = ::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTable { static constexpr ::std::uintptr_t rva = 0x21137880u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_NameTable"; using Fn = Fn_get_NameTable; };
    ::System::Xml::XmlNameTable* get_NameTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_NAMETABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_NAMETABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNameTable* CallVirtual_get_NameTable() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNameTable*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_CanResolveEntity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanResolveEntity { static constexpr ::std::uintptr_t rva = 0x21137890u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_CanResolveEntity"; using Fn = Fn_get_CanResolveEntity; };
    ::System::Boolean get_CanResolveEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_CANRESOLVEENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_CANRESOLVEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanResolveEntity() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_GetAttribute = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttribute { static constexpr ::std::uintptr_t rva = 0x21134410u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetAttribute"; using Fn = Fn_GetAttribute; };
    ::System::String* GetAttribute(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GETATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GETATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAttribute(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_GetAttribute_2 = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttribute_2 { static constexpr ::std::uintptr_t rva = 0x211344D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetAttribute"; using Fn = Fn_GetAttribute_2; };
    ::System::String* GetAttribute_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GETATTRIBUTE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GETATTRIBUTE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAttribute_2(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_MoveToAttribute = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MoveToAttribute { static constexpr ::std::uintptr_t rva = 0x21124B30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "MoveToAttribute"; using Fn = Fn_MoveToAttribute; };
    ::System::Boolean MoveToAttribute(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_MOVETOATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_MOVETOATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveToAttribute(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_MoveToFirstAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToFirstAttribute { static constexpr ::std::uintptr_t rva = 0x21134680u; static constexpr int slot = 20; static constexpr ::std::string_view name = "MoveToFirstAttribute"; using Fn = Fn_MoveToFirstAttribute; };
    ::System::Boolean MoveToFirstAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_MOVETOFIRSTATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_MOVETOFIRSTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveToFirstAttribute() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_MoveToNextAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToNextAttribute { static constexpr ::std::uintptr_t rva = 0x21134780u; static constexpr int slot = 21; static constexpr ::std::string_view name = "MoveToNextAttribute"; using Fn = Fn_MoveToNextAttribute; };
    ::System::Boolean MoveToNextAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_MOVETONEXTATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_MOVETONEXTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveToNextAttribute() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MoveToElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToElement { static constexpr ::std::uintptr_t rva = 0x211348A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MoveToElement"; using Fn = Fn_MoveToElement; };
    ::System::Boolean MoveToElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_MOVETOELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_MOVETOELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveToElement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_FinishInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishInit { static constexpr ::std::uintptr_t rva = 0x21137C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishInit"; using Fn = Fn_FinishInit; };
    ::System::Void FinishInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Read = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x21123F40u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Boolean Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x21124C50u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Skip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Skip { static constexpr ::std::uintptr_t rva = 0x21134D90u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Skip"; using Fn = Fn_Skip; };
    ::System::Void Skip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Skip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_LookupNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupNamespace { static constexpr ::std::uintptr_t rva = 0x21135220u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LookupNamespace"; using Fn = Fn_LookupNamespace; };
    ::System::String* LookupNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_LOOKUPNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_LOOKUPNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LookupNamespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_ReadAttributeValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAttributeValue { static constexpr ::std::uintptr_t rva = 0x21134940u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ReadAttributeValue"; using Fn = Fn_ReadAttributeValue; };
    ::System::Boolean ReadAttributeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_READATTRIBUTEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_READATTRIBUTEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ReadAttributeValue() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_ResolveEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResolveEntity { static constexpr ::std::uintptr_t rva = 0x21124750u; static constexpr int slot = 31; static constexpr ::std::string_view name = "ResolveEntity"; using Fn = Fn_ResolveEntity; };
    ::System::Void ResolveEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_RESOLVEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_RESOLVEENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResolveEntity() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_set_OuterReader = ::System::Void (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*);
    struct Hook_set_OuterReader { static constexpr ::std::uintptr_t rva = 0x2113B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OuterReader"; using Fn = Fn_set_OuterReader; };
    ::System::Void set_OuterReader(::System::Xml::XmlReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SET_OUTERREADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SET_OUTERREADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveOffEntityReference = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveOffEntityReference { static constexpr ::std::uintptr_t rva = 0x21135330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveOffEntityReference"; using Fn = Fn_MoveOffEntityReference; };
    ::System::Void MoveOffEntityReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_MOVEOFFENTITYREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_MOVEOFFENTITYREFERENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadString { static constexpr ::std::uintptr_t rva = 0x2113B150u; static constexpr int slot = 32; static constexpr ::std::string_view name = "ReadString"; using Fn = Fn_ReadString; };
    ::System::String* ReadString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_READSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_READSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_HasLineInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasLineInfo { static constexpr ::std::uintptr_t rva = 0x2113B170u; static constexpr int slot = 40; static constexpr ::std::string_view name = "HasLineInfo"; using Fn = Fn_HasLineInfo; };
    ::System::Boolean HasLineInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_HASLINEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_HASLINEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasLineInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x211354F0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_LineNumber"; using Fn = Fn_get_LineNumber; };
    ::System::Int32 get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_LineNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x21135540u; static constexpr int slot = 42; static constexpr ::std::string_view name = "get_LinePosition"; using Fn = Fn_get_LinePosition; };
    ::System::Int32 get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_LinePosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_System_Xml_IXmlNamespaceResolver_LookupNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Xml_IXmlNamespaceResolver_LookupNamespace { static constexpr ::std::uintptr_t rva = 0x2113B180u; static constexpr int slot = 43; static constexpr ::std::string_view name = "System.Xml.IXmlNamespaceResolver.LookupNamespace"; using Fn = Fn_System_Xml_IXmlNamespaceResolver_LookupNamespace; };
    ::System::String* System_Xml_IXmlNamespaceResolver_LookupNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IXmlNamespaceResolver_LookupNamespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_System_Xml_IXmlNamespaceResolver_LookupPrefix = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Xml_IXmlNamespaceResolver_LookupPrefix { static constexpr ::std::uintptr_t rva = 0x2113B230u; static constexpr int slot = 44; static constexpr ::std::string_view name = "System.Xml.IXmlNamespaceResolver.LookupPrefix"; using Fn = Fn_System_Xml_IXmlNamespaceResolver_LookupPrefix; };
    ::System::String* System_Xml_IXmlNamespaceResolver_LookupPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IXmlNamespaceResolver_LookupPrefix(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_LookupPrefix = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupPrefix { static constexpr ::std::uintptr_t rva = 0x211356D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupPrefix"; using Fn = Fn_LookupPrefix; };
    ::System::String* LookupPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_LOOKUPPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_LOOKUPPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Namespaces = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Namespaces { static constexpr ::std::uintptr_t rva = 0x21121F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Namespaces"; using Fn = Fn_set_Namespaces; };
    ::System::Void set_Namespaces(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SET_NAMESPACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SET_NAMESPACES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Normalization = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Normalization { static constexpr ::std::uintptr_t rva = 0x21135810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Normalization"; using Fn = Fn_set_Normalization; };
    ::System::Void set_Normalization(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SET_NORMALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SET_NORMALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_WhitespaceHandling = ::System::Void (*)(void*, ::System::Xml::WhitespaceHandling, const ::MethodInfo*);
    struct Hook_set_WhitespaceHandling { static constexpr ::std::uintptr_t rva = 0x211358D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WhitespaceHandling"; using Fn = Fn_set_WhitespaceHandling; };
    ::System::Void set_WhitespaceHandling(::System::Xml::WhitespaceHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SET_WHITESPACEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::WhitespaceHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SET_WHITESPACEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_EntityHandling = ::System::Void (*)(void*, ::System::Xml::EntityHandling, const ::MethodInfo*);
    struct Hook_set_EntityHandling { static constexpr ::std::uintptr_t rva = 0x21135990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityHandling"; using Fn = Fn_set_EntityHandling; };
    ::System::Void set_EntityHandling(::System::Xml::EntityHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SET_ENTITYHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::EntityHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SET_ENTITYHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_XmlResolver = ::System::Void (*)(void*, ::System::Xml::XmlResolver*, const ::MethodInfo*);
    struct Hook_set_XmlResolver { static constexpr ::std::uintptr_t rva = 0x21122130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XmlResolver"; using Fn = Fn_set_XmlResolver; };
    ::System::Void set_XmlResolver(::System::Xml::XmlResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SET_XMLRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SET_XMLRESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_NameTable = ::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_NameTable { static constexpr ::std::uintptr_t rva = 0x2113B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_NameTable"; using Fn = Fn_get_DtdParserProxy_NameTable; };
    ::System::Xml::XmlNameTable* get_DtdParserProxy_NameTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_NAMETABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_NAMETABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_NamespaceResolver = ::System::Xml::IXmlNamespaceResolver* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_NamespaceResolver { static constexpr ::std::uintptr_t rva = 0x2113B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_NamespaceResolver"; using Fn = Fn_get_DtdParserProxy_NamespaceResolver; };
    ::System::Xml::IXmlNamespaceResolver* get_DtdParserProxy_NamespaceResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_NAMESPACERESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::IXmlNamespaceResolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_NAMESPACERESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_DtdValidation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_DtdValidation { static constexpr ::std::uintptr_t rva = 0x2113B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_DtdValidation"; using Fn = Fn_get_DtdParserProxy_DtdValidation; };
    ::System::Boolean get_DtdParserProxy_DtdValidation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_DTDVALIDATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_DTDVALIDATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_Normalization = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_Normalization { static constexpr ::std::uintptr_t rva = 0x2113B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_Normalization"; using Fn = Fn_get_DtdParserProxy_Normalization; };
    ::System::Boolean get_DtdParserProxy_Normalization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_NORMALIZATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_NORMALIZATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_Namespaces = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_Namespaces { static constexpr ::std::uintptr_t rva = 0x2113B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_Namespaces"; using Fn = Fn_get_DtdParserProxy_Namespaces; };
    ::System::Boolean get_DtdParserProxy_Namespaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_NAMESPACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_NAMESPACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_V1CompatibilityMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_V1CompatibilityMode { static constexpr ::std::uintptr_t rva = 0x2113B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_V1CompatibilityMode"; using Fn = Fn_get_DtdParserProxy_V1CompatibilityMode; };
    ::System::Boolean get_DtdParserProxy_V1CompatibilityMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_V1COMPATIBILITYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_V1COMPATIBILITYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_BaseUri = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_BaseUri { static constexpr ::std::uintptr_t rva = 0x2113B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_BaseUri"; using Fn = Fn_get_DtdParserProxy_BaseUri; };
    ::System::Uri* get_DtdParserProxy_BaseUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_BASEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_BASEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_IsEof = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_IsEof { static constexpr ::std::uintptr_t rva = 0x2113B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_IsEof"; using Fn = Fn_get_DtdParserProxy_IsEof; };
    ::System::Boolean get_DtdParserProxy_IsEof(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_ISEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_ISEOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_ParsingBuffer = ::Il2CppArray<::System::Char>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_ParsingBuffer { static constexpr ::std::uintptr_t rva = 0x2113B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_ParsingBuffer"; using Fn = Fn_get_DtdParserProxy_ParsingBuffer; };
    ::Il2CppArray<::System::Char>* get_DtdParserProxy_ParsingBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_PARSINGBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_PARSINGBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_ParsingBufferLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_ParsingBufferLength { static constexpr ::std::uintptr_t rva = 0x2113B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_ParsingBufferLength"; using Fn = Fn_get_DtdParserProxy_ParsingBufferLength; };
    ::System::Int32 get_DtdParserProxy_ParsingBufferLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_PARSINGBUFFERLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_PARSINGBUFFERLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_CurrentPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_CurrentPosition { static constexpr ::std::uintptr_t rva = 0x2113B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_CurrentPosition"; using Fn = Fn_get_DtdParserProxy_CurrentPosition; };
    ::System::Int32 get_DtdParserProxy_CurrentPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_CURRENTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_CURRENTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DtdParserProxy_CurrentPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DtdParserProxy_CurrentPosition { static constexpr ::std::uintptr_t rva = 0x2113B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DtdParserProxy_CurrentPosition"; using Fn = Fn_set_DtdParserProxy_CurrentPosition; };
    ::System::Void set_DtdParserProxy_CurrentPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SET_DTDPARSERPROXY_CURRENTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SET_DTDPARSERPROXY_CURRENTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_EntityStackLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_EntityStackLength { static constexpr ::std::uintptr_t rva = 0x2113B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_EntityStackLength"; using Fn = Fn_get_DtdParserProxy_EntityStackLength; };
    ::System::Int32 get_DtdParserProxy_EntityStackLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_ENTITYSTACKLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_ENTITYSTACKLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_IsEntityEolNormalized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_IsEntityEolNormalized { static constexpr ::std::uintptr_t rva = 0x2113B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_IsEntityEolNormalized"; using Fn = Fn_get_DtdParserProxy_IsEntityEolNormalized; };
    ::System::Boolean get_DtdParserProxy_IsEntityEolNormalized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_ISENTITYEOLNORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_ISENTITYEOLNORMALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_ValidationEventHandling = ::System::Xml::IValidationEventHandling* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_ValidationEventHandling { static constexpr ::std::uintptr_t rva = 0x2113B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_ValidationEventHandling"; using Fn = Fn_get_DtdParserProxy_ValidationEventHandling; };
    ::System::Xml::IValidationEventHandling* get_DtdParserProxy_ValidationEventHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_VALIDATIONEVENTHANDLING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::IValidationEventHandling* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_VALIDATIONEVENTHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DtdParserProxy_OnNewLine = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DtdParserProxy_OnNewLine { static constexpr ::std::uintptr_t rva = 0x2113B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_OnNewLine"; using Fn = Fn_DtdParserProxy_OnNewLine; };
    ::System::Void DtdParserProxy_OnNewLine(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_ONNEWLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_ONNEWLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_LineNo = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_LineNo { static constexpr ::std::uintptr_t rva = 0x2113B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_LineNo"; using Fn = Fn_get_DtdParserProxy_LineNo; };
    ::System::Int32 get_DtdParserProxy_LineNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_LINENO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_LINENO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdParserProxy_LineStartPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdParserProxy_LineStartPosition { static constexpr ::std::uintptr_t rva = 0x2113B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdParserProxy_LineStartPosition"; using Fn = Fn_get_DtdParserProxy_LineStartPosition; };
    ::System::Int32 get_DtdParserProxy_LineStartPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_LINESTARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDPARSERPROXY_LINESTARTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DtdParserProxy_ReadData = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DtdParserProxy_ReadData { static constexpr ::std::uintptr_t rva = 0x2113B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_ReadData"; using Fn = Fn_DtdParserProxy_ReadData; };
    ::System::Int32 DtdParserProxy_ReadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_READDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_READDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DtdParserProxy_ParseNumericCharRef = ::System::Int32 (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_DtdParserProxy_ParseNumericCharRef { static constexpr ::std::uintptr_t rva = 0x2113BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_ParseNumericCharRef"; using Fn = Fn_DtdParserProxy_ParseNumericCharRef; };
    ::System::Int32 DtdParserProxy_ParseNumericCharRef(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PARSENUMERICCHARREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PARSENUMERICCHARREF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DtdParserProxy_ParseNamedCharRef = ::System::Int32 (*)(void*, ::System::Boolean, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_DtdParserProxy_ParseNamedCharRef { static constexpr ::std::uintptr_t rva = 0x2113BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_ParseNamedCharRef"; using Fn = Fn_DtdParserProxy_ParseNamedCharRef; };
    ::System::Int32 DtdParserProxy_ParseNamedCharRef(::System::Boolean a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PARSENAMEDCHARREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PARSENAMEDCHARREF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DtdParserProxy_ParsePI = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_DtdParserProxy_ParsePI { static constexpr ::std::uintptr_t rva = 0x2113BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_ParsePI"; using Fn = Fn_DtdParserProxy_ParsePI; };
    ::System::Void DtdParserProxy_ParsePI(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PARSEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PARSEPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DtdParserProxy_ParseComment = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_DtdParserProxy_ParseComment { static constexpr ::std::uintptr_t rva = 0x2113C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_ParseComment"; using Fn = Fn_DtdParserProxy_ParseComment; };
    ::System::Void DtdParserProxy_ParseComment(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PARSECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PARSECOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsResolverNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsResolverNull { static constexpr ::std::uintptr_t rva = 0x2113C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsResolverNull"; using Fn = Fn_get_IsResolverNull; };
    ::System::Boolean get_IsResolverNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_ISRESOLVERNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_ISRESOLVERNULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTempResolver = ::System::Xml::XmlResolver* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTempResolver { static constexpr ::std::uintptr_t rva = 0x2113C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTempResolver"; using Fn = Fn_GetTempResolver; };
    ::System::Xml::XmlResolver* GetTempResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GETTEMPRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlResolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GETTEMPRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DtdParserProxy_PushEntity = ::System::Boolean (*)(void*, ::System::Xml::IDtdEntityInfo*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_DtdParserProxy_PushEntity { static constexpr ::std::uintptr_t rva = 0x2113C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_PushEntity"; using Fn = Fn_DtdParserProxy_PushEntity; };
    ::System::Boolean DtdParserProxy_PushEntity(::System::Xml::IDtdEntityInfo* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PUSHENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::IDtdEntityInfo*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PUSHENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DtdParserProxy_PopEntity = ::System::Boolean (*)(void*, ::System::Xml::IDtdEntityInfo**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_DtdParserProxy_PopEntity { static constexpr ::std::uintptr_t rva = 0x2113CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_PopEntity"; using Fn = Fn_DtdParserProxy_PopEntity; };
    ::System::Boolean DtdParserProxy_PopEntity(::System::Xml::IDtdEntityInfo** a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_POPENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::IDtdEntityInfo**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_POPENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DtdParserProxy_PushExternalSubset = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DtdParserProxy_PushExternalSubset { static constexpr ::std::uintptr_t rva = 0x2113CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_PushExternalSubset"; using Fn = Fn_DtdParserProxy_PushExternalSubset; };
    ::System::Boolean DtdParserProxy_PushExternalSubset(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PUSHEXTERNALSUBSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PUSHEXTERNALSUBSET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DtdParserProxy_PushInternalDtd = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DtdParserProxy_PushInternalDtd { static constexpr ::std::uintptr_t rva = 0x2113D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_PushInternalDtd"; using Fn = Fn_DtdParserProxy_PushInternalDtd; };
    ::System::Void DtdParserProxy_PushInternalDtd(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PUSHINTERNALDTD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_PUSHINTERNALDTD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DtdParserProxy_Throw = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_DtdParserProxy_Throw { static constexpr ::std::uintptr_t rva = 0x2113DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_Throw"; using Fn = Fn_DtdParserProxy_Throw; };
    ::System::Void DtdParserProxy_Throw(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_THROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_THROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DtdParserProxy_OnSystemId = ::System::Void (*)(void*, ::System::String*, ::System::Xml::LineInfo, ::System::Xml::LineInfo, const ::MethodInfo*);
    struct Hook_DtdParserProxy_OnSystemId { static constexpr ::std::uintptr_t rva = 0x2113DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_OnSystemId"; using Fn = Fn_DtdParserProxy_OnSystemId; };
    ::System::Void DtdParserProxy_OnSystemId(::System::String* a1, ::System::Xml::LineInfo a2, ::System::Xml::LineInfo a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_ONSYSTEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Xml::LineInfo, ::System::Xml::LineInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_ONSYSTEMID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DtdParserProxy_OnPublicId = ::System::Void (*)(void*, ::System::String*, ::System::Xml::LineInfo, ::System::Xml::LineInfo, const ::MethodInfo*);
    struct Hook_DtdParserProxy_OnPublicId { static constexpr ::std::uintptr_t rva = 0x2113DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtdParserProxy_OnPublicId"; using Fn = Fn_DtdParserProxy_OnPublicId; };
    ::System::Void DtdParserProxy_OnPublicId(::System::String* a1, ::System::Xml::LineInfo a2, ::System::Xml::LineInfo a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_ONPUBLICID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Xml::LineInfo, ::System::Xml::LineInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DTDPARSERPROXY_ONPUBLICID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Throw = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Throw { static constexpr ::std::uintptr_t rva = 0x2113DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw; };
    ::System::Void Throw(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Throw_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_Throw_2 { static constexpr ::std::uintptr_t rva = 0x2113E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_2; };
    ::System::Void Throw_2(::System::Int32 a1, ::System::String* a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Throw_3 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_Throw_3 { static constexpr ::std::uintptr_t rva = 0x2113E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_3; };
    ::System::Void Throw_3(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Throw_4 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Throw_4 { static constexpr ::std::uintptr_t rva = 0x2113E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_4; };
    ::System::Void Throw_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Throw_5 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Throw_5 { static constexpr ::std::uintptr_t rva = 0x2113E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_5; };
    ::System::Void Throw_5(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Throw_6 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Throw_6 { static constexpr ::std::uintptr_t rva = 0x2113DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_6; };
    ::System::Void Throw_6(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Throw_7 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Throw_7 { static constexpr ::std::uintptr_t rva = 0x2113E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_7; };
    ::System::Void Throw_7(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Throw_8 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_Throw_8 { static constexpr ::std::uintptr_t rva = 0x2113E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_8; };
    ::System::Void Throw_8(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_8);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Throw_9 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Throw_9 { static constexpr ::std::uintptr_t rva = 0x2113E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_9; };
    ::System::Void Throw_9(::System::String* a1, ::System::String* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_9);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Throw_10 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Throw_10 { static constexpr ::std::uintptr_t rva = 0x2113E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_10; };
    ::System::Void Throw_10(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_10);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Throw_11 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Throw_11 { static constexpr ::std::uintptr_t rva = 0x2113DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_11; };
    ::System::Void Throw_11(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROW_OFFSET_11);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReThrow = ::System::Void (*)(void*, ::System::Exception*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReThrow { static constexpr ::std::uintptr_t rva = 0x2113E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReThrow"; using Fn = Fn_ReThrow; };
    ::System::Void ReThrow(::System::Exception* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_RETHROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_RETHROW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ThrowWithoutLineInfo = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowWithoutLineInfo { static constexpr ::std::uintptr_t rva = 0x21139EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowWithoutLineInfo"; using Fn = Fn_ThrowWithoutLineInfo; };
    ::System::Void ThrowWithoutLineInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROWWITHOUTLINEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROWWITHOUTLINEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ThrowWithoutLineInfo_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowWithoutLineInfo_2 { static constexpr ::std::uintptr_t rva = 0x2113EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowWithoutLineInfo"; using Fn = Fn_ThrowWithoutLineInfo_2; };
    ::System::Void ThrowWithoutLineInfo_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROWWITHOUTLINEINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROWWITHOUTLINEINFO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ThrowWithoutLineInfo_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_ThrowWithoutLineInfo_3 { static constexpr ::std::uintptr_t rva = 0x2113EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowWithoutLineInfo"; using Fn = Fn_ThrowWithoutLineInfo_3; };
    ::System::Void ThrowWithoutLineInfo_3(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROWWITHOUTLINEINFO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROWWITHOUTLINEINFO_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ThrowInvalidChar = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ThrowInvalidChar { static constexpr ::std::uintptr_t rva = 0x2113ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidChar"; using Fn = Fn_ThrowInvalidChar; };
    ::System::Void ThrowInvalidChar(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROWINVALIDCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROWINVALIDCHAR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetErrorState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetErrorState { static constexpr ::std::uintptr_t rva = 0x2113E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetErrorState"; using Fn = Fn_SetErrorState; };
    ::System::Void SetErrorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SETERRORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SETERRORSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendValidationEvent = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSeverityType, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendValidationEvent { static constexpr ::std::uintptr_t rva = 0x2113C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendValidationEvent"; using Fn = Fn_SendValidationEvent; };
    ::System::Void SendValidationEvent(::System::Xml::Schema::XmlSeverityType a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SENDVALIDATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSeverityType, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SENDVALIDATIONEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SendValidationEvent_2 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSeverityType, ::System::Xml::Schema::XmlSchemaException*, const ::MethodInfo*);
    struct Hook_SendValidationEvent_2 { static constexpr ::std::uintptr_t rva = 0x2113EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendValidationEvent"; using Fn = Fn_SendValidationEvent_2; };
    ::System::Void SendValidationEvent_2(::System::Xml::Schema::XmlSeverityType a1, ::System::Xml::Schema::XmlSchemaException* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SENDVALIDATIONEVENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSeverityType, ::System::Xml::Schema::XmlSchemaException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SENDVALIDATIONEVENT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_InAttributeValueIterator = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InAttributeValueIterator { static constexpr ::std::uintptr_t rva = 0x21137A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InAttributeValueIterator"; using Fn = Fn_get_InAttributeValueIterator; };
    ::System::Boolean get_InAttributeValueIterator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_INATTRIBUTEVALUEITERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_INATTRIBUTEVALUEITERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishAttributeValueIterator = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishAttributeValueIterator { static constexpr ::std::uintptr_t rva = 0x21137A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishAttributeValueIterator"; using Fn = Fn_FinishAttributeValueIterator; };
    ::System::Void FinishAttributeValueIterator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_FINISHATTRIBUTEVALUEITERATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_FINISHATTRIBUTEVALUEITERATOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdValidation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdValidation { static constexpr ::std::uintptr_t rva = 0x2113B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdValidation"; using Fn = Fn_get_DtdValidation; };
    ::System::Boolean get_DtdValidation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDVALIDATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDVALIDATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitStreamInput = ::System::Void (*)(void*, ::System::Uri*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_InitStreamInput { static constexpr ::std::uintptr_t rva = 0x2113F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitStreamInput"; using Fn = Fn_InitStreamInput; };
    ::System::Void InitStreamInput(::System::Uri* a1, ::System::IO::Stream* a2, ::System::Text::Encoding* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_INITSTREAMINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_INITSTREAMINPUT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitStreamInput_2 = ::System::Void (*)(void*, ::System::Uri*, ::System::String*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_InitStreamInput_2 { static constexpr ::std::uintptr_t rva = 0x2113F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitStreamInput"; using Fn = Fn_InitStreamInput_2; };
    ::System::Void InitStreamInput_2(::System::Uri* a1, ::System::String* a2, ::System::IO::Stream* a3, ::System::Text::Encoding* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_INITSTREAMINPUT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, ::System::String*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_INITSTREAMINPUT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InitStreamInput_3 = ::System::Void (*)(void*, ::System::Uri*, ::System::String*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_InitStreamInput_3 { static constexpr ::std::uintptr_t rva = 0x21136900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitStreamInput"; using Fn = Fn_InitStreamInput_3; };
    ::System::Void InitStreamInput_3(::System::Uri* a1, ::System::String* a2, ::System::IO::Stream* a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, ::System::Text::Encoding* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_INITSTREAMINPUT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, ::System::String*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_INITSTREAMINPUT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_InitTextReaderInput = ::System::Void (*)(void*, ::System::String*, ::System::IO::TextReader*, const ::MethodInfo*);
    struct Hook_InitTextReaderInput { static constexpr ::std::uintptr_t rva = 0x211360A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitTextReaderInput"; using Fn = Fn_InitTextReaderInput; };
    ::System::Void InitTextReaderInput(::System::String* a1, ::System::IO::TextReader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_INITTEXTREADERINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::TextReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_INITTEXTREADERINPUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitTextReaderInput_2 = ::System::Void (*)(void*, ::System::String*, ::System::Uri*, ::System::IO::TextReader*, const ::MethodInfo*);
    struct Hook_InitTextReaderInput_2 { static constexpr ::std::uintptr_t rva = 0x2113F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitTextReaderInput"; using Fn = Fn_InitTextReaderInput_2; };
    ::System::Void InitTextReaderInput_2(::System::String* a1, ::System::Uri* a2, ::System::IO::TextReader* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_INITTEXTREADERINPUT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Uri*, ::System::IO::TextReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_INITTEXTREADERINPUT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitStringInput = ::System::Void (*)(void*, ::System::String*, ::System::Text::Encoding*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitStringInput { static constexpr ::std::uintptr_t rva = 0x21136130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitStringInput"; using Fn = Fn_InitStringInput; };
    ::System::Void InitStringInput(::System::String* a1, ::System::Text::Encoding* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_INITSTRINGINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Text::Encoding*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_INITSTRINGINPUT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitFragmentReader = ::System::Void (*)(void*, ::System::Xml::XmlNodeType, ::System::Xml::XmlParserContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitFragmentReader { static constexpr ::std::uintptr_t rva = 0x211361E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFragmentReader"; using Fn = Fn_InitFragmentReader; };
    ::System::Void InitFragmentReader(::System::Xml::XmlNodeType a1, ::System::Xml::XmlParserContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_INITFRAGMENTREADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNodeType, ::System::Xml::XmlParserContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_INITFRAGMENTREADER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ProcessDtdFromParserContext = ::System::Void (*)(void*, ::System::Xml::XmlParserContext*, const ::MethodInfo*);
    struct Hook_ProcessDtdFromParserContext { static constexpr ::std::uintptr_t rva = 0x21136C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessDtdFromParserContext"; using Fn = Fn_ProcessDtdFromParserContext; };
    ::System::Void ProcessDtdFromParserContext(::System::Xml::XmlParserContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PROCESSDTDFROMPARSERCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlParserContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PROCESSDTDFROMPARSERCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenUrl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenUrl { static constexpr ::std::uintptr_t rva = 0x211385B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenUrl"; using Fn = Fn_OpenUrl; };
    ::System::Void OpenUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_OPENURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_OPENURL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenUrlDelegate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OpenUrlDelegate { static constexpr ::std::uintptr_t rva = 0x2113F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenUrlDelegate"; using Fn = Fn_OpenUrlDelegate; };
    ::System::Void OpenUrlDelegate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_OPENURLDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_OPENURLDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DetectEncoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_DetectEncoding { static constexpr ::std::uintptr_t rva = 0x2113F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectEncoding"; using Fn = Fn_DetectEncoding; };
    ::System::Text::Encoding* DetectEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_DETECTENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_DETECTENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupEncoding = ::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_SetupEncoding { static constexpr ::std::uintptr_t rva = 0x2113F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupEncoding"; using Fn = Fn_SetupEncoding; };
    ::System::Void SetupEncoding(::System::Text::Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SETUPENCODING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SETUPENCODING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchEncoding = ::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_SwitchEncoding { static constexpr ::std::uintptr_t rva = 0x2113F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchEncoding"; using Fn = Fn_SwitchEncoding; };
    ::System::Void SwitchEncoding(::System::Text::Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SWITCHENCODING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SWITCHENCODING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckEncoding = ::System::Text::Encoding* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckEncoding { static constexpr ::std::uintptr_t rva = 0x2113FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEncoding"; using Fn = Fn_CheckEncoding; };
    ::System::Text::Encoding* CheckEncoding(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_CHECKENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_CHECKENCODING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnDecodeChars = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnDecodeChars { static constexpr ::std::uintptr_t rva = 0x2113FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnDecodeChars"; using Fn = Fn_UnDecodeChars; };
    ::System::Void UnDecodeChars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_UNDECODECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_UNDECODECHARS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchEncodingToUTF8 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchEncodingToUTF8 { static constexpr ::std::uintptr_t rva = 0x21140180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchEncodingToUTF8"; using Fn = Fn_SwitchEncodingToUTF8; };
    ::System::Void SwitchEncodingToUTF8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SWITCHENCODINGTOUTF8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SWITCHENCODINGTOUTF8_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadData = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadData { static constexpr ::std::uintptr_t rva = 0x2113B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadData"; using Fn = Fn_ReadData; };
    ::System::Int32 ReadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_READDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_READDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChars = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars { static constexpr ::std::uintptr_t rva = 0x211402E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars; };
    ::System::Int32 GetChars(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GETCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GETCHARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvalidCharRecovery = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_InvalidCharRecovery { static constexpr ::std::uintptr_t rva = 0x211404C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidCharRecovery"; using Fn = Fn_InvalidCharRecovery; };
    ::System::Void InvalidCharRecovery(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_INVALIDCHARRECOVERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_INVALIDCHARRECOVERY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Close_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Close_2 { static constexpr ::std::uintptr_t rva = 0x2113A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close_2; };
    ::System::Void Close_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_CLOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_CLOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShiftBuffer = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShiftBuffer { static constexpr ::std::uintptr_t rva = 0x211407D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShiftBuffer"; using Fn = Fn_ShiftBuffer; };
    ::System::Void ShiftBuffer(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SHIFTBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SHIFTBUFFER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseXmlDeclaration = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ParseXmlDeclaration { static constexpr ::std::uintptr_t rva = 0x21138810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseXmlDeclaration"; using Fn = Fn_ParseXmlDeclaration; };
    ::System::Boolean ParseXmlDeclaration(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEXMLDECLARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEXMLDECLARATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseDocumentContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParseDocumentContent { static constexpr ::std::uintptr_t rva = 0x21137FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseDocumentContent"; using Fn = Fn_ParseDocumentContent; };
    ::System::Boolean ParseDocumentContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEDOCUMENTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEDOCUMENTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseElementContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParseElementContent { static constexpr ::std::uintptr_t rva = 0x21137C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseElementContent"; using Fn = Fn_ParseElementContent; };
    ::System::Boolean ParseElementContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEELEMENTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEELEMENTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowUnclosedElements = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowUnclosedElements { static constexpr ::std::uintptr_t rva = 0x21142450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowUnclosedElements"; using Fn = Fn_ThrowUnclosedElements; };
    ::System::Void ThrowUnclosedElements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNCLOSEDELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNCLOSEDELEMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseElement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseElement { static constexpr ::std::uintptr_t rva = 0x21140CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseElement"; using Fn = Fn_ParseElement; };
    ::System::Void ParseElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEELEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddDefaultAttributesAndNormalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddDefaultAttributesAndNormalize { static constexpr ::std::uintptr_t rva = 0x21142F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDefaultAttributesAndNormalize"; using Fn = Fn_AddDefaultAttributesAndNormalize; };
    ::System::Void AddDefaultAttributesAndNormalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ADDDEFAULTATTRIBUTESANDNORMALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ADDDEFAULTATTRIBUTESANDNORMALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseEndElement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseEndElement { static constexpr ::std::uintptr_t rva = 0x21142040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseEndElement"; using Fn = Fn_ParseEndElement; };
    ::System::Void ParseEndElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEENDELEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowTagMismatch = ::System::Void (*)(void*, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*);
    struct Hook_ThrowTagMismatch { static constexpr ::std::uintptr_t rva = 0x21143A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowTagMismatch"; using Fn = Fn_ThrowTagMismatch; };
    ::System::Void ThrowTagMismatch(::System::Xml::XmlTextReaderImpl__NodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROWTAGMISMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROWTAGMISMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseAttributes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseAttributes { static constexpr ::std::uintptr_t rva = 0x211427D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAttributes"; using Fn = Fn_ParseAttributes; };
    ::System::Void ParseAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEATTRIBUTES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ElementNamespaceLookup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ElementNamespaceLookup { static constexpr ::std::uintptr_t rva = 0x21143980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ElementNamespaceLookup"; using Fn = Fn_ElementNamespaceLookup; };
    ::System::Void ElementNamespaceLookup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ELEMENTNAMESPACELOOKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ELEMENTNAMESPACELOOKUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AttributeNamespaceLookup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AttributeNamespaceLookup { static constexpr ::std::uintptr_t rva = 0x211439E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttributeNamespaceLookup"; using Fn = Fn_AttributeNamespaceLookup; };
    ::System::Void AttributeNamespaceLookup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ATTRIBUTENAMESPACELOOKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ATTRIBUTENAMESPACELOOKUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AttributeDuplCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AttributeDuplCheck { static constexpr ::std::uintptr_t rva = 0x211454D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttributeDuplCheck"; using Fn = Fn_AttributeDuplCheck; };
    ::System::Void AttributeDuplCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ATTRIBUTEDUPLCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ATTRIBUTEDUPLCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDefaultNamespaceDecl = ::System::Void (*)(void*, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*);
    struct Hook_OnDefaultNamespaceDecl { static constexpr ::std::uintptr_t rva = 0x21144E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDefaultNamespaceDecl"; using Fn = Fn_OnDefaultNamespaceDecl; };
    ::System::Void OnDefaultNamespaceDecl(::System::Xml::XmlTextReaderImpl__NodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ONDEFAULTNAMESPACEDECL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ONDEFAULTNAMESPACEDECL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNamespaceDecl = ::System::Void (*)(void*, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*);
    struct Hook_OnNamespaceDecl { static constexpr ::std::uintptr_t rva = 0x21144FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNamespaceDecl"; using Fn = Fn_OnNamespaceDecl; };
    ::System::Void OnNamespaceDecl(::System::Xml::XmlTextReaderImpl__NodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ONNAMESPACEDECL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ONNAMESPACEDECL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnXmlReservedAttribute = ::System::Void (*)(void*, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*);
    struct Hook_OnXmlReservedAttribute { static constexpr ::std::uintptr_t rva = 0x211450B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnXmlReservedAttribute"; using Fn = Fn_OnXmlReservedAttribute; };
    ::System::Void OnXmlReservedAttribute(::System::Xml::XmlTextReaderImpl__NodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ONXMLRESERVEDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ONXMLRESERVEDATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseAttributeValueSlow = ::System::Void (*)(void*, ::System::Int32, ::System::Char, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*);
    struct Hook_ParseAttributeValueSlow { static constexpr ::std::uintptr_t rva = 0x21143E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAttributeValueSlow"; using Fn = Fn_ParseAttributeValueSlow; };
    ::System::Void ParseAttributeValueSlow(::System::Int32 a1, ::System::Char a2, ::System::Xml::XmlTextReaderImpl__NodeData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEATTRIBUTEVALUESLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Char, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEATTRIBUTEVALUESLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddAttributeChunkToList = ::System::Void (*)(void*, ::System::Xml::XmlTextReaderImpl__NodeData*, ::System::Xml::XmlTextReaderImpl__NodeData*, ::System::Xml::XmlTextReaderImpl__NodeData**, const ::MethodInfo*);
    struct Hook_AddAttributeChunkToList { static constexpr ::std::uintptr_t rva = 0x21145B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttributeChunkToList"; using Fn = Fn_AddAttributeChunkToList; };
    ::System::Void AddAttributeChunkToList(::System::Xml::XmlTextReaderImpl__NodeData* a1, ::System::Xml::XmlTextReaderImpl__NodeData* a2, ::System::Xml::XmlTextReaderImpl__NodeData** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ADDATTRIBUTECHUNKTOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlTextReaderImpl__NodeData*, ::System::Xml::XmlTextReaderImpl__NodeData*, ::System::Xml::XmlTextReaderImpl__NodeData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ADDATTRIBUTECHUNKTOLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParseText { static constexpr ::std::uintptr_t rva = 0x211416F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseText"; using Fn = Fn_ParseText; };
    ::System::Boolean ParseText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseText_2 = ::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParseText_2 { static constexpr ::std::uintptr_t rva = 0x21145D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseText"; using Fn = Fn_ParseText_2; };
    ::System::Boolean ParseText_2(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSETEXT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSETEXT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FinishPartialValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishPartialValue { static constexpr ::std::uintptr_t rva = 0x211375A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishPartialValue"; using Fn = Fn_FinishPartialValue; };
    ::System::Void FinishPartialValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_FINISHPARTIALVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_FINISHPARTIALVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishOtherValueIterator = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishOtherValueIterator { static constexpr ::std::uintptr_t rva = 0x211376F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishOtherValueIterator"; using Fn = Fn_FinishOtherValueIterator; };
    ::System::Void FinishOtherValueIterator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_FINISHOTHERVALUEITERATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_FINISHOTHERVALUEITERATOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipPartialTextValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipPartialTextValue { static constexpr ::std::uintptr_t rva = 0x2113A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipPartialTextValue"; using Fn = Fn_SkipPartialTextValue; };
    ::System::Void SkipPartialTextValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SKIPPARTIALTEXTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SKIPPARTIALTEXTVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishReadValueChunk = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishReadValueChunk { static constexpr ::std::uintptr_t rva = 0x2113A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishReadValueChunk"; using Fn = Fn_FinishReadValueChunk; };
    ::System::Void FinishReadValueChunk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_FINISHREADVALUECHUNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_FINISHREADVALUECHUNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishReadContentAsBinary = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishReadContentAsBinary { static constexpr ::std::uintptr_t rva = 0x2113A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishReadContentAsBinary"; using Fn = Fn_FinishReadContentAsBinary; };
    ::System::Void FinishReadContentAsBinary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_FINISHREADCONTENTASBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_FINISHREADCONTENTASBINARY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishReadElementContentAsBinary = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishReadElementContentAsBinary { static constexpr ::std::uintptr_t rva = 0x2113A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishReadElementContentAsBinary"; using Fn = Fn_FinishReadElementContentAsBinary; };
    ::System::Void FinishReadElementContentAsBinary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_FINISHREADELEMENTCONTENTASBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_FINISHREADELEMENTCONTENTASBINARY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseRootLevelWhitespace = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParseRootLevelWhitespace { static constexpr ::std::uintptr_t rva = 0x21141D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseRootLevelWhitespace"; using Fn = Fn_ParseRootLevelWhitespace; };
    ::System::Boolean ParseRootLevelWhitespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEROOTLEVELWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEROOTLEVELWHITESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseEntityReference = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseEntityReference { static constexpr ::std::uintptr_t rva = 0x21139A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseEntityReference"; using Fn = Fn_ParseEntityReference; };
    ::System::Void ParseEntityReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEENTITYREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEENTITYREFERENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleEntityReference = ::System::Xml::XmlTextReaderImpl__EntityType (*)(void*, ::System::Boolean, ::System::Xml::XmlTextReaderImpl__EntityExpandType, ::System::Int32*, const ::MethodInfo*);
    struct Hook_HandleEntityReference { static constexpr ::std::uintptr_t rva = 0x21141360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleEntityReference"; using Fn = Fn_HandleEntityReference; };
    ::System::Xml::XmlTextReaderImpl__EntityType HandleEntityReference(::System::Boolean a1, ::System::Xml::XmlTextReaderImpl__EntityExpandType a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_HANDLEENTITYREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTextReaderImpl__EntityType (*)(void*, ::System::Boolean, ::System::Xml::XmlTextReaderImpl__EntityExpandType, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_HANDLEENTITYREFERENCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HandleGeneralEntityReference = ::System::Xml::XmlTextReaderImpl__EntityType (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_HandleGeneralEntityReference { static constexpr ::std::uintptr_t rva = 0x2113AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleGeneralEntityReference"; using Fn = Fn_HandleGeneralEntityReference; };
    ::System::Xml::XmlTextReaderImpl__EntityType HandleGeneralEntityReference(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_HANDLEGENERALENTITYREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTextReaderImpl__EntityType (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_HANDLEGENERALENTITYREFERENCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_InEntity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InEntity { static constexpr ::std::uintptr_t rva = 0x21140170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InEntity"; using Fn = Fn_get_InEntity; };
    ::System::Boolean get_InEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_INENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_INENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleEntityEnd = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HandleEntityEnd { static constexpr ::std::uintptr_t rva = 0x2113EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleEntityEnd"; using Fn = Fn_HandleEntityEnd; };
    ::System::Boolean HandleEntityEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_HANDLEENTITYEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_HANDLEENTITYEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupEndEntityNodeInContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupEndEntityNodeInContent { static constexpr ::std::uintptr_t rva = 0x21139B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupEndEntityNodeInContent"; using Fn = Fn_SetupEndEntityNodeInContent; };
    ::System::Void SetupEndEntityNodeInContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SETUPENDENTITYNODEINCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SETUPENDENTITYNODEINCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupEndEntityNodeInAttribute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupEndEntityNodeInAttribute { static constexpr ::std::uintptr_t rva = 0x21146800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupEndEntityNodeInAttribute"; using Fn = Fn_SetupEndEntityNodeInAttribute; };
    ::System::Void SetupEndEntityNodeInAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SETUPENDENTITYNODEINATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SETUPENDENTITYNODEINATTRIBUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParsePI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParsePI { static constexpr ::std::uintptr_t rva = 0x21140930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParsePI"; using Fn = Fn_ParsePI; };
    ::System::Boolean ParsePI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParsePI_2 = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_ParsePI_2 { static constexpr ::std::uintptr_t rva = 0x2113BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParsePI"; using Fn = Fn_ParsePI_2; };
    ::System::Boolean ParsePI_2(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEPI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEPI_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParsePIValue = ::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParsePIValue { static constexpr ::std::uintptr_t rva = 0x21146870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParsePIValue"; using Fn = Fn_ParsePIValue; };
    ::System::Boolean ParsePIValue(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEPIVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEPIVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseComment = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParseComment { static constexpr ::std::uintptr_t rva = 0x21140940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseComment"; using Fn = Fn_ParseComment; };
    ::System::Boolean ParseComment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSECOMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSECOMMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseCData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseCData { static constexpr ::std::uintptr_t rva = 0x211409C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseCData"; using Fn = Fn_ParseCData; };
    ::System::Void ParseCData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSECDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSECDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseCDataOrComment = ::System::Void (*)(void*, ::System::Xml::XmlNodeType, const ::MethodInfo*);
    struct Hook_ParseCDataOrComment { static constexpr ::std::uintptr_t rva = 0x2113C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseCDataOrComment"; using Fn = Fn_ParseCDataOrComment; };
    ::System::Void ParseCDataOrComment(::System::Xml::XmlNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSECDATAORCOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSECDATAORCOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseCDataOrComment_2 = ::System::Boolean (*)(void*, ::System::Xml::XmlNodeType, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParseCDataOrComment_2 { static constexpr ::std::uintptr_t rva = 0x21146D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseCDataOrComment"; using Fn = Fn_ParseCDataOrComment_2; };
    ::System::Boolean ParseCDataOrComment_2(::System::Xml::XmlNodeType a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSECDATAORCOMMENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XmlNodeType, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSECDATAORCOMMENT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseDoctypeDecl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParseDoctypeDecl { static constexpr ::std::uintptr_t rva = 0x211409D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseDoctypeDecl"; using Fn = Fn_ParseDoctypeDecl; };
    ::System::Boolean ParseDoctypeDecl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEDOCTYPEDECL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEDOCTYPEDECL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseDtd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseDtd { static constexpr ::std::uintptr_t rva = 0x21147240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseDtd"; using Fn = Fn_ParseDtd; };
    ::System::Void ParseDtd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEDTD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEDTD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipDtd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipDtd { static constexpr ::std::uintptr_t rva = 0x21147460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipDtd"; using Fn = Fn_SkipDtd; };
    ::System::Void SkipDtd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SKIPDTD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SKIPDTD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipPublicOrSystemIdLiteral = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipPublicOrSystemIdLiteral { static constexpr ::std::uintptr_t rva = 0x21147920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipPublicOrSystemIdLiteral"; using Fn = Fn_SkipPublicOrSystemIdLiteral; };
    ::System::Void SkipPublicOrSystemIdLiteral(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SKIPPUBLICORSYSTEMIDLITERAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SKIPPUBLICORSYSTEMIDLITERAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipUntil = ::System::Void (*)(void*, ::System::Char, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SkipUntil { static constexpr ::std::uintptr_t rva = 0x21147980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipUntil"; using Fn = Fn_SkipUntil; };
    ::System::Void SkipUntil(::System::Char a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SKIPUNTIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SKIPUNTIL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EatWhitespaces = ::System::Int32 (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_EatWhitespaces { static constexpr ::std::uintptr_t rva = 0x2113D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EatWhitespaces"; using Fn = Fn_EatWhitespaces; };
    ::System::Int32 EatWhitespaces(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_EATWHITESPACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_EATWHITESPACES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseCharRefInline = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32*, ::System::Xml::XmlTextReaderImpl__EntityType*, const ::MethodInfo*);
    struct Hook_ParseCharRefInline { static constexpr ::std::uintptr_t rva = 0x21146500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseCharRefInline"; using Fn = Fn_ParseCharRefInline; };
    ::System::Int32 ParseCharRefInline(::System::Int32 a1, ::System::Int32* a2, ::System::Xml::XmlTextReaderImpl__EntityType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSECHARREFINLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32*, ::System::Xml::XmlTextReaderImpl__EntityType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSECHARREFINLINE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseNumericCharRef = ::System::Int32 (*)(void*, ::System::Boolean, ::System::Text::StringBuilder*, ::System::Xml::XmlTextReaderImpl__EntityType*, const ::MethodInfo*);
    struct Hook_ParseNumericCharRef { static constexpr ::std::uintptr_t rva = 0x2113BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNumericCharRef"; using Fn = Fn_ParseNumericCharRef; };
    ::System::Int32 ParseNumericCharRef(::System::Boolean a1, ::System::Text::StringBuilder* a2, ::System::Xml::XmlTextReaderImpl__EntityType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSENUMERICCHARREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, ::System::Text::StringBuilder*, ::System::Xml::XmlTextReaderImpl__EntityType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSENUMERICCHARREF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseNumericCharRefInline = ::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, ::System::Text::StringBuilder*, ::System::Int32*, ::System::Xml::XmlTextReaderImpl__EntityType*, const ::MethodInfo*);
    struct Hook_ParseNumericCharRefInline { static constexpr ::std::uintptr_t rva = 0x21147F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNumericCharRefInline"; using Fn = Fn_ParseNumericCharRefInline; };
    ::System::Int32 ParseNumericCharRefInline(::System::Int32 a1, ::System::Boolean a2, ::System::Text::StringBuilder* a3, ::System::Int32* a4, ::System::Xml::XmlTextReaderImpl__EntityType* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSENUMERICCHARREFINLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, ::System::Text::StringBuilder*, ::System::Int32*, ::System::Xml::XmlTextReaderImpl__EntityType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSENUMERICCHARREFINLINE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ParseNamedCharRef = ::System::Int32 (*)(void*, ::System::Boolean, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_ParseNamedCharRef { static constexpr ::std::uintptr_t rva = 0x2113BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNamedCharRef"; using Fn = Fn_ParseNamedCharRef; };
    ::System::Int32 ParseNamedCharRef(::System::Boolean a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSENAMEDCHARREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSENAMEDCHARREF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseNamedCharRefInline = ::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_ParseNamedCharRefInline { static constexpr ::std::uintptr_t rva = 0x21148530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNamedCharRefInline"; using Fn = Fn_ParseNamedCharRefInline; };
    ::System::Int32 ParseNamedCharRefInline(::System::Int32 a1, ::System::Boolean a2, ::System::Text::StringBuilder* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSENAMEDCHARREFINLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSENAMEDCHARREFINLINE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseName = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ParseName { static constexpr ::std::uintptr_t rva = 0x21140810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseName"; using Fn = Fn_ParseName; };
    ::System::Int32 ParseName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseQName = ::System::Int32 (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParseQName { static constexpr ::std::uintptr_t rva = 0x211427C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseQName"; using Fn = Fn_ParseQName; };
    ::System::Int32 ParseQName(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEQNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEQNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseQName_2 = ::System::Int32 (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParseQName_2 { static constexpr ::std::uintptr_t rva = 0x21148830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseQName"; using Fn = Fn_ParseQName_2; };
    ::System::Int32 ParseQName_2(::System::Boolean a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEQNAME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEQNAME_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadDataInName = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ReadDataInName { static constexpr ::std::uintptr_t rva = 0x21148AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDataInName"; using Fn = Fn_ReadDataInName; };
    ::System::Boolean ReadDataInName(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_READDATAINNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_READDATAINNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseEntityName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseEntityName { static constexpr ::std::uintptr_t rva = 0x21145BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseEntityName"; using Fn = Fn_ParseEntityName; };
    ::System::String* ParseEntityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEENTITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEENTITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddNode = ::System::Xml::XmlTextReaderImpl__NodeData* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddNode { static constexpr ::std::uintptr_t rva = 0x21139970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNode"; using Fn = Fn_AddNode; };
    ::System::Xml::XmlTextReaderImpl__NodeData* AddNode(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ADDNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTextReaderImpl__NodeData* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ADDNODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AllocNode = ::System::Xml::XmlTextReaderImpl__NodeData* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AllocNode { static constexpr ::std::uintptr_t rva = 0x21148B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocNode"; using Fn = Fn_AllocNode; };
    ::System::Xml::XmlTextReaderImpl__NodeData* AllocNode(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ALLOCNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTextReaderImpl__NodeData* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ALLOCNODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddAttributeNoChecks = ::System::Xml::XmlTextReaderImpl__NodeData* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddAttributeNoChecks { static constexpr ::std::uintptr_t rva = 0x2113DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttributeNoChecks"; using Fn = Fn_AddAttributeNoChecks; };
    ::System::Xml::XmlTextReaderImpl__NodeData* AddAttributeNoChecks(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ADDATTRIBUTENOCHECKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTextReaderImpl__NodeData* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ADDATTRIBUTENOCHECKS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddAttribute = ::System::Xml::XmlTextReaderImpl__NodeData* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddAttribute { static constexpr ::std::uintptr_t rva = 0x21143CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttribute"; using Fn = Fn_AddAttribute; };
    ::System::Xml::XmlTextReaderImpl__NodeData* AddAttribute(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ADDATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTextReaderImpl__NodeData* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ADDATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddAttribute_2 = ::System::Xml::XmlTextReaderImpl__NodeData* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddAttribute_2 { static constexpr ::std::uintptr_t rva = 0x21148CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttribute"; using Fn = Fn_AddAttribute_2; };
    ::System::Xml::XmlTextReaderImpl__NodeData* AddAttribute_2(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ADDATTRIBUTE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTextReaderImpl__NodeData* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ADDATTRIBUTE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PopElementContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopElementContext { static constexpr ::std::uintptr_t rva = 0x211399B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopElementContext"; using Fn = Fn_PopElementContext; };
    ::System::Void PopElementContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_POPELEMENTCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_POPELEMENTCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNewLine = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnNewLine { static constexpr ::std::uintptr_t rva = 0x2113B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNewLine"; using Fn = Fn_OnNewLine; };
    ::System::Void OnNewLine(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ONNEWLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ONNEWLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEof = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEof { static constexpr ::std::uintptr_t rva = 0x21139DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEof"; using Fn = Fn_OnEof; };
    ::System::Void OnEof(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ONEOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ONEOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LookupNamespace_2 = ::System::String* (*)(void*, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*);
    struct Hook_LookupNamespace_2 { static constexpr ::std::uintptr_t rva = 0x21145760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupNamespace"; using Fn = Fn_LookupNamespace_2; };
    ::System::String* LookupNamespace_2(::System::Xml::XmlTextReaderImpl__NodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_LOOKUPNAMESPACE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_LOOKUPNAMESPACE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNamespace = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*);
    struct Hook_AddNamespace { static constexpr ::std::uintptr_t rva = 0x211458D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNamespace"; using Fn = Fn_AddNamespace; };
    ::System::Void AddNamespace(::System::String* a1, ::System::String* a2, ::System::Xml::XmlTextReaderImpl__NodeData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ADDNAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Xml::XmlTextReaderImpl__NodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ADDNAMESPACE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetAttributes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAttributes { static constexpr ::std::uintptr_t rva = 0x211398C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAttributes"; using Fn = Fn_ResetAttributes; };
    ::System::Void ResetAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_RESETATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_RESETATTRIBUTES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FullAttributeCleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FullAttributeCleanup { static constexpr ::std::uintptr_t rva = 0x21148EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullAttributeCleanup"; using Fn = Fn_FullAttributeCleanup; };
    ::System::Void FullAttributeCleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_FULLATTRIBUTECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_FULLATTRIBUTECLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushXmlContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PushXmlContext { static constexpr ::std::uintptr_t rva = 0x21145850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushXmlContext"; using Fn = Fn_PushXmlContext; };
    ::System::Void PushXmlContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PUSHXMLCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PUSHXMLCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopXmlContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopXmlContext { static constexpr ::std::uintptr_t rva = 0x21148E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopXmlContext"; using Fn = Fn_PopXmlContext; };
    ::System::Void PopXmlContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_POPXMLCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_POPXMLCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWhitespaceType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_GetWhitespaceType { static constexpr ::std::uintptr_t rva = 0x211467B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWhitespaceType"; using Fn = Fn_GetWhitespaceType; };
    ::System::Xml::XmlNodeType GetWhitespaceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GETWHITESPACETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GETWHITESPACETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextNodeType = ::System::Xml::XmlNodeType (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTextNodeType { static constexpr ::std::uintptr_t rva = 0x211464B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextNodeType"; using Fn = Fn_GetTextNodeType; };
    ::System::Xml::XmlNodeType GetTextNodeType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GETTEXTNODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GETTEXTNODETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushExternalEntityOrSubset = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Uri*, ::System::String*, const ::MethodInfo*);
    struct Hook_PushExternalEntityOrSubset { static constexpr ::std::uintptr_t rva = 0x2113CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushExternalEntityOrSubset"; using Fn = Fn_PushExternalEntityOrSubset; };
    ::System::Void PushExternalEntityOrSubset(::System::String* a1, ::System::String* a2, ::System::Uri* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PUSHEXTERNALENTITYORSUBSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Uri*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PUSHEXTERNALENTITYORSUBSET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OpenAndPush = ::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_OpenAndPush { static constexpr ::std::uintptr_t rva = 0x21148F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenAndPush"; using Fn = Fn_OpenAndPush; };
    ::System::Boolean OpenAndPush(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_OPENANDPUSH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_OPENANDPUSH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushExternalEntity = ::System::Boolean (*)(void*, ::System::Xml::IDtdEntityInfo*, const ::MethodInfo*);
    struct Hook_PushExternalEntity { static constexpr ::std::uintptr_t rva = 0x2113C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushExternalEntity"; using Fn = Fn_PushExternalEntity; };
    ::System::Boolean PushExternalEntity(::System::Xml::IDtdEntityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PUSHEXTERNALENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::IDtdEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PUSHEXTERNALENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushInternalEntity = ::System::Void (*)(void*, ::System::Xml::IDtdEntityInfo*, const ::MethodInfo*);
    struct Hook_PushInternalEntity { static constexpr ::std::uintptr_t rva = 0x2113CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushInternalEntity"; using Fn = Fn_PushInternalEntity; };
    ::System::Void PushInternalEntity(::System::Xml::IDtdEntityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PUSHINTERNALENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::IDtdEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PUSHINTERNALENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopEntity { static constexpr ::std::uintptr_t rva = 0x2113CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopEntity"; using Fn = Fn_PopEntity; };
    ::System::Void PopEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_POPENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_POPENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterEntity = ::System::Void (*)(void*, ::System::Xml::IDtdEntityInfo*, const ::MethodInfo*);
    struct Hook_RegisterEntity { static constexpr ::std::uintptr_t rva = 0x211491F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEntity"; using Fn = Fn_RegisterEntity; };
    ::System::Void RegisterEntity(::System::Xml::IDtdEntityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_REGISTERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::IDtdEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_REGISTERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterEntity { static constexpr ::std::uintptr_t rva = 0x211493E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterEntity"; using Fn = Fn_UnregisterEntity; };
    ::System::Void UnregisterEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_UNREGISTERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_UNREGISTERENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushParsingState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PushParsingState { static constexpr ::std::uintptr_t rva = 0x2113D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushParsingState"; using Fn = Fn_PushParsingState; };
    ::System::Void PushParsingState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PUSHPARSINGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PUSHPARSINGSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopParsingState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopParsingState { static constexpr ::std::uintptr_t rva = 0x21140720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopParsingState"; using Fn = Fn_PopParsingState; };
    ::System::Void PopParsingState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_POPPARSINGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_POPPARSINGSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IncrementalRead = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IncrementalRead { static constexpr ::std::uintptr_t rva = 0x21149440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncrementalRead"; using Fn = Fn_IncrementalRead; };
    ::System::Int32 IncrementalRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_INCREMENTALREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_INCREMENTALREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishIncrementalRead = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishIncrementalRead { static constexpr ::std::uintptr_t rva = 0x21139C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishIncrementalRead"; using Fn = Fn_FinishIncrementalRead; };
    ::System::Void FinishIncrementalRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINCREMENTALREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_FINISHINCREMENTALREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseFragmentAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParseFragmentAttribute { static constexpr ::std::uintptr_t rva = 0x21139C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseFragmentAttribute"; using Fn = Fn_ParseFragmentAttribute; };
    ::System::Boolean ParseFragmentAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEFRAGMENTATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEFRAGMENTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseAttributeValueChunk = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParseAttributeValueChunk { static constexpr ::std::uintptr_t rva = 0x2113A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAttributeValueChunk"; using Fn = Fn_ParseAttributeValueChunk; };
    ::System::Boolean ParseAttributeValueChunk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEATTRIBUTEVALUECHUNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEATTRIBUTEVALUECHUNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseXmlDeclarationFragment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseXmlDeclarationFragment { static constexpr ::std::uintptr_t rva = 0x21139CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseXmlDeclarationFragment"; using Fn = Fn_ParseXmlDeclarationFragment; };
    ::System::Void ParseXmlDeclarationFragment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEXMLDECLARATIONFRAGMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEXMLDECLARATIONFRAGMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowUnexpectedToken = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowUnexpectedToken { static constexpr ::std::uintptr_t rva = 0x211409A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowUnexpectedToken"; using Fn = Fn_ThrowUnexpectedToken; };
    ::System::Void ThrowUnexpectedToken(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNEXPECTEDTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNEXPECTEDTOKEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ThrowUnexpectedToken_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowUnexpectedToken_2 { static constexpr ::std::uintptr_t rva = 0x21140800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowUnexpectedToken"; using Fn = Fn_ThrowUnexpectedToken_2; };
    ::System::Void ThrowUnexpectedToken_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNEXPECTEDTOKEN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNEXPECTEDTOKEN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ThrowUnexpectedToken_3 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowUnexpectedToken_3 { static constexpr ::std::uintptr_t rva = 0x21140C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowUnexpectedToken"; using Fn = Fn_ThrowUnexpectedToken_3; };
    ::System::Void ThrowUnexpectedToken_3(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNEXPECTEDTOKEN_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNEXPECTEDTOKEN_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ThrowUnexpectedToken_4 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowUnexpectedToken_4 { static constexpr ::std::uintptr_t rva = 0x21140830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowUnexpectedToken"; using Fn = Fn_ThrowUnexpectedToken_4; };
    ::System::Void ThrowUnexpectedToken_4(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNEXPECTEDTOKEN_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROWUNEXPECTEDTOKEN_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseUnexpectedToken = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseUnexpectedToken { static constexpr ::std::uintptr_t rva = 0x21140C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseUnexpectedToken"; using Fn = Fn_ParseUnexpectedToken; };
    ::System::String* ParseUnexpectedToken(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEUNEXPECTEDTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEUNEXPECTEDTOKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseUnexpectedToken_2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseUnexpectedToken_2 { static constexpr ::std::uintptr_t rva = 0x2114A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseUnexpectedToken"; using Fn = Fn_ParseUnexpectedToken_2; };
    ::System::String* ParseUnexpectedToken_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEUNEXPECTEDTOKEN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEUNEXPECTEDTOKEN_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowExpectingWhitespace = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ThrowExpectingWhitespace { static constexpr ::std::uintptr_t rva = 0x21143C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowExpectingWhitespace"; using Fn = Fn_ThrowExpectingWhitespace; };
    ::System::Void ThrowExpectingWhitespace(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_THROWEXPECTINGWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_THROWEXPECTINGWHITESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndexOfAttributeWithoutPrefix = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetIndexOfAttributeWithoutPrefix { static constexpr ::std::uintptr_t rva = 0x211378A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexOfAttributeWithoutPrefix"; using Fn = Fn_GetIndexOfAttributeWithoutPrefix; };
    ::System::Int32 GetIndexOfAttributeWithoutPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GETINDEXOFATTRIBUTEWITHOUTPREFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GETINDEXOFATTRIBUTEWITHOUTPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndexOfAttributeWithPrefix = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetIndexOfAttributeWithPrefix { static constexpr ::std::uintptr_t rva = 0x21137950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexOfAttributeWithPrefix"; using Fn = Fn_GetIndexOfAttributeWithPrefix; };
    ::System::Int32 GetIndexOfAttributeWithPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GETINDEXOFATTRIBUTEWITHPREFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GETINDEXOFATTRIBUTEWITHPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ZeroEndingStream = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ZeroEndingStream { static constexpr ::std::uintptr_t rva = 0x21146570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ZeroEndingStream"; using Fn = Fn_ZeroEndingStream; };
    ::System::Boolean ZeroEndingStream(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ZEROENDINGSTREAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ZEROENDINGSTREAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseDtdFromParserContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseDtdFromParserContext { static constexpr ::std::uintptr_t rva = 0x2113F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseDtdFromParserContext"; using Fn = Fn_ParseDtdFromParserContext; };
    ::System::Void ParseDtdFromParserContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSEDTDFROMPARSERCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSEDTDFROMPARSERCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveToNextContentNode = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveToNextContentNode { static constexpr ::std::uintptr_t rva = 0x211465E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToNextContentNode"; using Fn = Fn_MoveToNextContentNode; };
    ::System::Boolean MoveToNextContentNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_MOVETONEXTCONTENTNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_MOVETONEXTCONTENTNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DtdInfo = ::System::Xml::IDtdInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdInfo { static constexpr ::std::uintptr_t rva = 0x2114A2A0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_DtdInfo"; using Fn = Fn_get_DtdInfo; };
    ::System::Xml::IDtdInfo* get_DtdInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::IDtdInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_GET_DTDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::IDtdInfo* CallVirtual_get_DtdInfo() {
        return ::unitysdk::invoke_virtual<::System::Xml::IDtdInfo*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_SetDtdInfo = ::System::Void (*)(void*, ::System::Xml::IDtdInfo*, const ::MethodInfo*);
    struct Hook_SetDtdInfo { static constexpr ::std::uintptr_t rva = 0x2114A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDtdInfo"; using Fn = Fn_SetDtdInfo; };
    ::System::Void SetDtdInfo(::System::Xml::IDtdInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SETDTDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::IDtdInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SETDTDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_XmlValidatingReaderCompatibilityMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_XmlValidatingReaderCompatibilityMode { static constexpr ::std::uintptr_t rva = 0x2114A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XmlValidatingReaderCompatibilityMode"; using Fn = Fn_set_XmlValidatingReaderCompatibilityMode; };
    ::System::Void set_XmlValidatingReaderCompatibilityMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SET_XMLVALIDATINGREADERCOMPATIBILITYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SET_XMLVALIDATINGREADERCOMPATIBILITYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDefaultAttributeDtd = ::System::Boolean (*)(void*, ::System::Xml::IDtdDefaultAttributeInfo*, ::System::Boolean, ::Il2CppArray<::System::Xml::XmlTextReaderImpl__NodeData*>*, const ::MethodInfo*);
    struct Hook_AddDefaultAttributeDtd { static constexpr ::std::uintptr_t rva = 0x2114A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDefaultAttributeDtd"; using Fn = Fn_AddDefaultAttributeDtd; };
    ::System::Boolean AddDefaultAttributeDtd(::System::Xml::IDtdDefaultAttributeInfo* a1, ::System::Boolean a2, ::Il2CppArray<::System::Xml::XmlTextReaderImpl__NodeData*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ADDDEFAULTATTRIBUTEDTD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::IDtdDefaultAttributeInfo*, ::System::Boolean, ::Il2CppArray<::System::Xml::XmlTextReaderImpl__NodeData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ADDDEFAULTATTRIBUTEDTD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddDefaultAttributeInternal = ::System::Xml::XmlTextReaderImpl__NodeData* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddDefaultAttributeInternal { static constexpr ::std::uintptr_t rva = 0x2114A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDefaultAttributeInternal"; using Fn = Fn_AddDefaultAttributeInternal; };
    ::System::Xml::XmlTextReaderImpl__NodeData* AddDefaultAttributeInternal(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_ADDDEFAULTATTRIBUTEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTextReaderImpl__NodeData* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_ADDDEFAULTATTRIBUTEINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_set_DisableUndeclaredEntityCheck = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableUndeclaredEntityCheck { static constexpr ::std::uintptr_t rva = 0x2114AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableUndeclaredEntityCheck"; using Fn = Fn_set_DisableUndeclaredEntityCheck; };
    ::System::Void set_DisableUndeclaredEntityCheck(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_SET_DISABLEUNDECLAREDENTITYCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_SET_DISABLEUNDECLAREDENTITYCHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterConsumedCharacters = ::System::Void (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterConsumedCharacters { static constexpr ::std::uintptr_t rva = 0x2114AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterConsumedCharacters"; using Fn = Fn_RegisterConsumedCharacters; };
    ::System::Void RegisterConsumedCharacters(::System::Int64 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_REGISTERCONSUMEDCHARACTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_REGISTERCONSUMEDCHARACTERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StripSpaces = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StripSpaces { static constexpr ::std::uintptr_t rva = 0x2114AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StripSpaces"; using Fn = Fn_StripSpaces; };
    static ::System::String* StripSpaces(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_STRIPSPACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_STRIPSPACES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StripSpaces_2 = ::System::Void (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_StripSpaces_2 { static constexpr ::std::uintptr_t rva = 0x2114ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StripSpaces"; using Fn = Fn_StripSpaces_2; };
    static ::System::Void StripSpaces_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_STRIPSPACES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_STRIPSPACES_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BlockCopyChars = ::System::Void (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlockCopyChars { static constexpr ::std::uintptr_t rva = 0x2114AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockCopyChars"; using Fn = Fn_BlockCopyChars; };
    static ::System::Void BlockCopyChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Char>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_BLOCKCOPYCHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_BLOCKCOPYCHARS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BlockCopy = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlockCopy { static constexpr ::std::uintptr_t rva = 0x2114AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockCopy"; using Fn = Fn_BlockCopy; };
    static ::System::Void BlockCopy(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_BLOCKCOPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_BLOCKCOPY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextReaderImpl) == 0x200, "XmlTextReaderImpl size mismatch");
static_assert(offsetof(XmlTextReaderImpl, incReadDecoder) == 0x10, "XmlTextReaderImpl.incReadDecoder offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, XmlNs) == 0x18, "XmlTextReaderImpl.XmlNs offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, reportedBaseUri) == 0x20, "XmlTextReaderImpl.reportedBaseUri offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, outerReader) == 0x28, "XmlTextReaderImpl.outerReader offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, attrDuplSortingArray) == 0x30, "XmlTextReaderImpl.attrDuplSortingArray offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, parseText_dummyTask) == 0x38, "XmlTextReaderImpl.parseText_dummyTask offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, lastEntity) == 0x40, "XmlTextReaderImpl.lastEntity offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, currentEntities) == 0x48, "XmlTextReaderImpl.currentEntities offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, reportedEncoding) == 0x50, "XmlTextReaderImpl.reportedEncoding offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, curNode) == 0x58, "XmlTextReaderImpl.curNode offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, lastPrefix) == 0x60, "XmlTextReaderImpl.lastPrefix offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, xmlResolver) == 0x68, "XmlTextReaderImpl.xmlResolver offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, dtdInfo) == 0x70, "XmlTextReaderImpl.dtdInfo offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, nameTable) == 0x78, "XmlTextReaderImpl.nameTable offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, fragmentParserContext) == 0x80, "XmlTextReaderImpl.fragmentParserContext offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, laterInitParam) == 0x88, "XmlTextReaderImpl.laterInitParam offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, stringBuilder) == 0x90, "XmlTextReaderImpl.stringBuilder offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, ps) == 0x98, "XmlTextReaderImpl.ps offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, Xml) == 0x110, "XmlTextReaderImpl.Xml offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, url) == 0x118, "XmlTextReaderImpl.url offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, parsingStatesStack) == 0x120, "XmlTextReaderImpl.parsingStatesStack offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, xmlContext) == 0x128, "XmlTextReaderImpl.xmlContext offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, validationEventHandling) == 0x130, "XmlTextReaderImpl.validationEventHandling offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, xmlCharType) == 0x138, "XmlTextReaderImpl.xmlCharType offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, nodes) == 0x140, "XmlTextReaderImpl.nodes offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, onDefaultAttributeUse) == 0x148, "XmlTextReaderImpl.onDefaultAttributeUse offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, namespaceManager) == 0x150, "XmlTextReaderImpl.namespaceManager offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, parsingFunction) == 0x158, "XmlTextReaderImpl.parsingFunction offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, readState) == 0x15C, "XmlTextReaderImpl.readState offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, dtdProcessing) == 0x160, "XmlTextReaderImpl.dtdProcessing offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, incReadLineInfo) == 0x164, "XmlTextReaderImpl.incReadLineInfo offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, incReadLeftStartPos) == 0x16C, "XmlTextReaderImpl.incReadLeftStartPos offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, ignoreComments) == 0x170, "XmlTextReaderImpl.ignoreComments offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, normalize) == 0x171, "XmlTextReaderImpl.normalize offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, afterResetState) == 0x172, "XmlTextReaderImpl.afterResetState offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, ignorePIs) == 0x173, "XmlTextReaderImpl.ignorePIs offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, checkCharacters) == 0x174, "XmlTextReaderImpl.checkCharacters offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, emptyEntityInAttributeResolved) == 0x175, "XmlTextReaderImpl.emptyEntityInAttributeResolved offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, fragment) == 0x176, "XmlTextReaderImpl.fragment offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, validatingReaderCompatFlag) == 0x177, "XmlTextReaderImpl.validatingReaderCompatFlag offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, incReadDepth) == 0x178, "XmlTextReaderImpl.incReadDepth offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, nextEntityId) == 0x17C, "XmlTextReaderImpl.nextEntityId offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, index) == 0x180, "XmlTextReaderImpl.index offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, parsingStatesStackTop) == 0x184, "XmlTextReaderImpl.parsingStatesStackTop offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, entityHandling) == 0x188, "XmlTextReaderImpl.entityHandling offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, nextNextParsingFunction) == 0x18C, "XmlTextReaderImpl.nextNextParsingFunction offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, attributeValueBaseEntityId) == 0x190, "XmlTextReaderImpl.attributeValueBaseEntityId offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, maxCharactersFromEntities) == 0x198, "XmlTextReaderImpl.maxCharactersFromEntities offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, charactersFromEntities) == 0x1A0, "XmlTextReaderImpl.charactersFromEntities offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, parsingMode) == 0x1A8, "XmlTextReaderImpl.parsingMode offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, fullAttrCleanup) == 0x1AC, "XmlTextReaderImpl.fullAttrCleanup offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, xmlResolverIsSet) == 0x1AD, "XmlTextReaderImpl.xmlResolverIsSet offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, supportNamespaces) == 0x1AE, "XmlTextReaderImpl.supportNamespaces offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, standalone) == 0x1AF, "XmlTextReaderImpl.standalone offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, maxCharactersInDocument) == 0x1B0, "XmlTextReaderImpl.maxCharactersInDocument offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, fragmentType) == 0x1B8, "XmlTextReaderImpl.fragmentType offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, attrHashtable) == 0x1BC, "XmlTextReaderImpl.attrHashtable offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, attrDuplWalkCount) == 0x1C0, "XmlTextReaderImpl.attrDuplWalkCount offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, whitespaceHandling) == 0x1C4, "XmlTextReaderImpl.whitespaceHandling offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, lineNumberOffset) == 0x1C8, "XmlTextReaderImpl.lineNumberOffset offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, readValueOffset) == 0x1CC, "XmlTextReaderImpl.readValueOffset offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, curAttrIndex) == 0x1D0, "XmlTextReaderImpl.curAttrIndex offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, documentStartBytePos) == 0x1D4, "XmlTextReaderImpl.documentStartBytePos offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, linePositionOffset) == 0x1D8, "XmlTextReaderImpl.linePositionOffset offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, nextParsingFunction) == 0x1DC, "XmlTextReaderImpl.nextParsingFunction offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, addDefaultAttributesAndNormalize) == 0x1E0, "XmlTextReaderImpl.addDefaultAttributesAndNormalize offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, disableUndeclaredEntityCheck) == 0x1E1, "XmlTextReaderImpl.disableUndeclaredEntityCheck offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, nameTableFromSettings) == 0x1E2, "XmlTextReaderImpl.nameTableFromSettings offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, v1Compat) == 0x1E3, "XmlTextReaderImpl.v1Compat offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, incReadState) == 0x1E4, "XmlTextReaderImpl.incReadState offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, charactersInDocument) == 0x1E8, "XmlTextReaderImpl.charactersInDocument offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, incReadLeftEndPos) == 0x1F0, "XmlTextReaderImpl.incReadLeftEndPos offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, attrNeedNamespaceLookup) == 0x1F4, "XmlTextReaderImpl.attrNeedNamespaceLookup offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, closeInput) == 0x1F5, "XmlTextReaderImpl.closeInput offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, rootElementParsed) == 0x1F6, "XmlTextReaderImpl.rootElementParsed offset mismatch");
static_assert(offsetof(XmlTextReaderImpl, attrCount) == 0x1F8, "XmlTextReaderImpl.attrCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
