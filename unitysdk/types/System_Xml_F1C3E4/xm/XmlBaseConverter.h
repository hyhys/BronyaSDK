#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTypeCode.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlValueConverter.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x2107F1A0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21077B90)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2107F450)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x2107F4D0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21087780)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x2107DB10)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_2 UNITYSDK_OFFSET(0x2107D9F0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_3 UNITYSDK_OFFSET(0x2107D7B0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_4 UNITYSDK_OFFSET(0x2107D8D0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_5 UNITYSDK_OFFSET(0x2107F500)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_6 UNITYSDK_OFFSET(0x2107F610)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET UNITYSDK_OFFSET(0x2107DC30)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_2 UNITYSDK_OFFSET(0x2107F720)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_3 UNITYSDK_OFFSET(0x2107DF90)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_4 UNITYSDK_OFFSET(0x2107DD50)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_5 UNITYSDK_OFFSET(0x2107DE70)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_6 UNITYSDK_OFFSET(0x2107F840)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_7 UNITYSDK_OFFSET(0x2107F950)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x2107FA60)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIMEOFFSET_OFFSET_2 UNITYSDK_OFFSET(0x2107FBA0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIMEOFFSET_OFFSET_3 UNITYSDK_OFFSET(0x2107FCC0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x2107FDE0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODECIMAL_OFFSET_2 UNITYSDK_OFFSET(0x2107FF00)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x2107E0B0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_2 UNITYSDK_OFFSET(0x2107E440)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_3 UNITYSDK_OFFSET(0x2107E1E0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_4 UNITYSDK_OFFSET(0x2107E310)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_5 UNITYSDK_OFFSET(0x21080020)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_6 UNITYSDK_OFFSET(0x21080130)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET UNITYSDK_OFFSET(0x2107E570)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_2 UNITYSDK_OFFSET(0x2107E7B0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_3 UNITYSDK_OFFSET(0x2107E690)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_4 UNITYSDK_OFFSET(0x21080240)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_5 UNITYSDK_OFFSET(0x21080360)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_6 UNITYSDK_OFFSET(0x21080470)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET UNITYSDK_OFFSET(0x2107E8D0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_2 UNITYSDK_OFFSET(0x2107EB10)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_3 UNITYSDK_OFFSET(0x2107E9F0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_4 UNITYSDK_OFFSET(0x21080580)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_5 UNITYSDK_OFFSET(0x210806A0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_6 UNITYSDK_OFFSET(0x210807B0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x210808C0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSINGLE_OFFSET_2 UNITYSDK_OFFSET(0x210809F0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSINGLE_OFFSET_3 UNITYSDK_OFFSET(0x21080B00)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21080C10)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x21080CE0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x21080DB0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_4 UNITYSDK_OFFSET(0x21080E90)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_5 UNITYSDK_OFFSET(0x21080F70)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_6 UNITYSDK_OFFSET(0x21081050)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_7 UNITYSDK_OFFSET(0x21081120)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_8 UNITYSDK_OFFSET(0x210811F0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_9 UNITYSDK_OFFSET(0x210812D0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_10 UNITYSDK_OFFSET(0x21074B40)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x210813A0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_2 UNITYSDK_OFFSET(0x21081450)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_3 UNITYSDK_OFFSET(0x21081500)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_4 UNITYSDK_OFFSET(0x210815B0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_5 UNITYSDK_OFFSET(0x21081660)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_6 UNITYSDK_OFFSET(0x21081710)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_7 UNITYSDK_OFFSET(0x210817C0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_8 UNITYSDK_OFFSET(0x21081860)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x21081900)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x21081910)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GET_XMLTYPENAME_OFFSET UNITYSDK_OFFSET(0x21081920)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GET_DEFAULTCLRTYPE_OFFSET UNITYSDK_OFFSET(0x21081B10)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_ISDERIVEDFROM_OFFSET UNITYSDK_OFFSET(0x2107B450)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CREATEINVALIDCLRMAPPINGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x2107BB10)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_QNAMETOSTRING_OFFSET UNITYSDK_OFFSET(0x21081A00)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGELISTTYPE_OFFSET UNITYSDK_OFFSET(0x2107BAB0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOBASE64BINARY_OFFSET UNITYSDK_OFFSET(0x21081B20)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODATE_OFFSET UNITYSDK_OFFSET(0x21081C70)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODATETIME_OFFSET UNITYSDK_OFFSET(0x21082AA0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODAYTIMEDURATION_OFFSET UNITYSDK_OFFSET(0x21082B20)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODURATION_OFFSET UNITYSDK_OFFSET(0x21082CD0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGDAY_OFFSET UNITYSDK_OFFSET(0x21082DA0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGMONTH_OFFSET UNITYSDK_OFFSET(0x21082E20)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGMONTHDAY_OFFSET UNITYSDK_OFFSET(0x21082EA0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGYEAR_OFFSET UNITYSDK_OFFSET(0x21082F20)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGYEARMONTH_OFFSET UNITYSDK_OFFSET(0x21082FA0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODATEOFFSET_OFFSET UNITYSDK_OFFSET(0x21083020)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x210839B0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGDAYOFFSET_OFFSET UNITYSDK_OFFSET(0x21083A40)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGMONTHOFFSET_OFFSET UNITYSDK_OFFSET(0x21083AD0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGMONTHDAYOFFSET_OFFSET UNITYSDK_OFFSET(0x21083B60)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGYEAROFFSET_OFFSET UNITYSDK_OFFSET(0x21083BF0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGYEARMONTHOFFSET_OFFSET UNITYSDK_OFFSET(0x21083C80)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOHEXBINARY_OFFSET UNITYSDK_OFFSET(0x21083D10)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOQNAME_OFFSET UNITYSDK_OFFSET(0x21083EC0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOTIME_OFFSET UNITYSDK_OFFSET(0x21084270)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOTIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x210842F0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOYEARMONTHDURATION_OFFSET UNITYSDK_OFFSET(0x21084380)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_ANYURITOSTRING_OFFSET UNITYSDK_OFFSET(0x21084450)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_BASE64BINARYTOSTRING_OFFSET UNITYSDK_OFFSET(0x21084520)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATETOSTRING_OFFSET UNITYSDK_OFFSET(0x21084570)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATETIMETOSTRING_OFFSET UNITYSDK_OFFSET(0x210854C0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DAYTIMEDURATIONTOSTRING_OFFSET UNITYSDK_OFFSET(0x21085500)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DURATIONTOSTRING_OFFSET UNITYSDK_OFFSET(0x210860D0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GDAYTOSTRING_OFFSET UNITYSDK_OFFSET(0x210861D0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GMONTHTOSTRING_OFFSET UNITYSDK_OFFSET(0x21086210)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GMONTHDAYTOSTRING_OFFSET UNITYSDK_OFFSET(0x21086250)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GYEARTOSTRING_OFFSET UNITYSDK_OFFSET(0x21086290)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GYEARMONTHTOSTRING_OFFSET UNITYSDK_OFFSET(0x210862D0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATEOFFSETTOSTRING_OFFSET UNITYSDK_OFFSET(0x21086310)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATETIMEOFFSETTOSTRING_OFFSET UNITYSDK_OFFSET(0x21086510)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GDAYOFFSETTOSTRING_OFFSET UNITYSDK_OFFSET(0x21086560)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GMONTHOFFSETTOSTRING_OFFSET UNITYSDK_OFFSET(0x210865B0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GMONTHDAYOFFSETTOSTRING_OFFSET UNITYSDK_OFFSET(0x21086600)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GYEAROFFSETTOSTRING_OFFSET UNITYSDK_OFFSET(0x21086650)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GYEARMONTHOFFSETTOSTRING_OFFSET UNITYSDK_OFFSET(0x210866A0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_QNAMETOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x210866F0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TIMETOSTRING_OFFSET UNITYSDK_OFFSET(0x21086920)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TIMEOFFSETTOSTRING_OFFSET UNITYSDK_OFFSET(0x21086960)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_YEARMONTHDURATIONTOSTRING_OFFSET UNITYSDK_OFFSET(0x210869B0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATETIMEOFFSETTODATETIME_OFFSET UNITYSDK_OFFSET(0x21086A90)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DECIMALTOINT32_OFFSET UNITYSDK_OFFSET(0x21086AA0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DECIMALTOINT64_OFFSET UNITYSDK_OFFSET(0x21086CF0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DECIMALTOUINT64_OFFSET UNITYSDK_OFFSET(0x21086F40)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT32TOBYTE_OFFSET UNITYSDK_OFFSET(0x21087190)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT32TOINT16_OFFSET UNITYSDK_OFFSET(0x21087260)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT32TOSBYTE_OFFSET UNITYSDK_OFFSET(0x21087330)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT32TOUINT16_OFFSET UNITYSDK_OFFSET(0x21087400)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT64TOINT32_OFFSET UNITYSDK_OFFSET(0x210874D0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT64TOUINT32_OFFSET UNITYSDK_OFFSET(0x210875A0)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_UNTYPEDATOMICTODATETIME_OFFSET UNITYSDK_OFFSET(0x21087670)
#define SYSTEM_XML_SCHEMA_XMLBASECONVERTER_UNTYPEDATOMICTODATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x210876F0)

namespace System::Xml::Schema {
namespace offsets {
struct XmlBaseConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2222u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_schemaType = 0x10u;
    static constexpr ::std::size_t kField_clrTypeDefault = 0x18u;
    static constexpr ::std::size_t kField_typeCode = 0x20u;
    static constexpr ::std::uint32_t kStatic_BooleanType = 0x302C0u;
    static constexpr ::std::uint32_t kStatic_XPathNavigatorType = 0x302C8u;
    static constexpr ::std::uint32_t kStatic_StringArrayType = 0x302D0u;
    static constexpr ::std::uint32_t kStatic_ObjectArrayType = 0x302D8u;
    static constexpr ::std::uint32_t kStatic_DateTimeType = 0x302E0u;
    static constexpr ::std::uint32_t kStatic_ObjectType = 0x302E8u;
    static constexpr ::std::uint32_t kStatic_StringType = 0x302F0u;
    static constexpr ::std::uint32_t kStatic_UriType = 0x302F8u;
    static constexpr ::std::uint32_t kStatic_UInt64Type = 0x30300u;
    static constexpr ::std::uint32_t kStatic_XPathItemType = 0x30308u;
    static constexpr ::std::uint32_t kStatic_XmlAtomicValueType = 0x30310u;
    static constexpr ::std::uint32_t kStatic_DateTimeOffsetType = 0x30318u;
    static constexpr ::std::uint32_t kStatic_ICollectionType = 0x30320u;
    static constexpr ::std::uint32_t kStatic_XmlQualifiedNameType = 0x30328u;
    static constexpr ::std::uint32_t kStatic_DoubleType = 0x30330u;
    static constexpr ::std::uint32_t kStatic_IListType = 0x30338u;
    static constexpr ::std::uint32_t kStatic_Int32Type = 0x30340u;
    static constexpr ::std::uint32_t kStatic_SByteType = 0x30348u;
    static constexpr ::std::uint32_t kStatic_UInt32Type = 0x30350u;
    static constexpr ::std::uint32_t kStatic_ByteArrayType = 0x30358u;
    static constexpr ::std::uint32_t kStatic_UInt16Type = 0x30360u;
    static constexpr ::std::uint32_t kStatic_IEnumerableType = 0x30368u;
    static constexpr ::std::uint32_t kStatic_Int64Type = 0x30370u;
    static constexpr ::std::uint32_t kStatic_SingleType = 0x30378u;
    static constexpr ::std::uint32_t kStatic_Int16Type = 0x30380u;
    static constexpr ::std::uint32_t kStatic_XmlAtomicValueArrayType = 0x30388u;
    static constexpr ::std::uint32_t kStatic_DecimalType = 0x30390u;
    static constexpr ::std::uint32_t kStatic_TimeSpanType = 0x30398u;
    static constexpr ::std::uint32_t kStatic_ByteType = 0x303A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2107F1A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21077B90u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2107F450u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x2107F4D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21087780u;
    static constexpr ::std::uintptr_t kRva_ToBoolean = 0x2107DB10u;
    static constexpr int kSlot_ToBoolean = 7;
    static constexpr ::std::uintptr_t kRva_ToBoolean_2 = 0x2107D9F0u;
    static constexpr int kSlot_ToBoolean_2 = 6;
    static constexpr ::std::uintptr_t kRva_ToBoolean_3 = 0x2107D7B0u;
    static constexpr int kSlot_ToBoolean_3 = 5;
    static constexpr ::std::uintptr_t kRva_ToBoolean_4 = 0x2107D8D0u;
    static constexpr int kSlot_ToBoolean_4 = 4;
    static constexpr ::std::uintptr_t kRva_ToBoolean_5 = 0x2107F500u;
    static constexpr int kSlot_ToBoolean_5 = 8;
    static constexpr ::std::uintptr_t kRva_ToBoolean_6 = 0x2107F610u;
    static constexpr int kSlot_ToBoolean_6 = 9;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x2107DC30u;
    static constexpr int kSlot_ToDateTime = 33;
    static constexpr ::std::uintptr_t kRva_ToDateTime_2 = 0x2107F720u;
    static constexpr int kSlot_ToDateTime_2 = 37;
    static constexpr ::std::uintptr_t kRva_ToDateTime_3 = 0x2107DF90u;
    static constexpr int kSlot_ToDateTime_3 = 36;
    static constexpr ::std::uintptr_t kRva_ToDateTime_4 = 0x2107DD50u;
    static constexpr int kSlot_ToDateTime_4 = 34;
    static constexpr ::std::uintptr_t kRva_ToDateTime_5 = 0x2107DE70u;
    static constexpr int kSlot_ToDateTime_5 = 35;
    static constexpr ::std::uintptr_t kRva_ToDateTime_6 = 0x2107F840u;
    static constexpr int kSlot_ToDateTime_6 = 38;
    static constexpr ::std::uintptr_t kRva_ToDateTime_7 = 0x2107F950u;
    static constexpr int kSlot_ToDateTime_7 = 39;
    static constexpr ::std::uintptr_t kRva_ToDateTimeOffset = 0x2107FA60u;
    static constexpr int kSlot_ToDateTimeOffset = 40;
    static constexpr ::std::uintptr_t kRva_ToDateTimeOffset_2 = 0x2107FBA0u;
    static constexpr int kSlot_ToDateTimeOffset_2 = 41;
    static constexpr ::std::uintptr_t kRva_ToDateTimeOffset_3 = 0x2107FCC0u;
    static constexpr int kSlot_ToDateTimeOffset_3 = 42;
    static constexpr ::std::uintptr_t kRva_ToDecimal = 0x2107FDE0u;
    static constexpr int kSlot_ToDecimal = 22;
    static constexpr ::std::uintptr_t kRva_ToDecimal_2 = 0x2107FF00u;
    static constexpr int kSlot_ToDecimal_2 = 23;
    static constexpr ::std::uintptr_t kRva_ToDouble = 0x2107E0B0u;
    static constexpr int kSlot_ToDouble = 24;
    static constexpr ::std::uintptr_t kRva_ToDouble_2 = 0x2107E440u;
    static constexpr int kSlot_ToDouble_2 = 27;
    static constexpr ::std::uintptr_t kRva_ToDouble_3 = 0x2107E1E0u;
    static constexpr int kSlot_ToDouble_3 = 25;
    static constexpr ::std::uintptr_t kRva_ToDouble_4 = 0x2107E310u;
    static constexpr int kSlot_ToDouble_4 = 26;
    static constexpr ::std::uintptr_t kRva_ToDouble_5 = 0x21080020u;
    static constexpr int kSlot_ToDouble_5 = 28;
    static constexpr ::std::uintptr_t kRva_ToDouble_6 = 0x21080130u;
    static constexpr int kSlot_ToDouble_6 = 29;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x2107E570u;
    static constexpr int kSlot_ToInt32 = 10;
    static constexpr ::std::uintptr_t kRva_ToInt32_2 = 0x2107E7B0u;
    static constexpr int kSlot_ToInt32_2 = 13;
    static constexpr ::std::uintptr_t kRva_ToInt32_3 = 0x2107E690u;
    static constexpr int kSlot_ToInt32_3 = 12;
    static constexpr ::std::uintptr_t kRva_ToInt32_4 = 0x21080240u;
    static constexpr int kSlot_ToInt32_4 = 11;
    static constexpr ::std::uintptr_t kRva_ToInt32_5 = 0x21080360u;
    static constexpr int kSlot_ToInt32_5 = 14;
    static constexpr ::std::uintptr_t kRva_ToInt32_6 = 0x21080470u;
    static constexpr int kSlot_ToInt32_6 = 15;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0x2107E8D0u;
    static constexpr int kSlot_ToInt64 = 16;
    static constexpr ::std::uintptr_t kRva_ToInt64_2 = 0x2107EB10u;
    static constexpr int kSlot_ToInt64_2 = 19;
    static constexpr ::std::uintptr_t kRva_ToInt64_3 = 0x2107E9F0u;
    static constexpr int kSlot_ToInt64_3 = 18;
    static constexpr ::std::uintptr_t kRva_ToInt64_4 = 0x21080580u;
    static constexpr int kSlot_ToInt64_4 = 17;
    static constexpr ::std::uintptr_t kRva_ToInt64_5 = 0x210806A0u;
    static constexpr int kSlot_ToInt64_5 = 20;
    static constexpr ::std::uintptr_t kRva_ToInt64_6 = 0x210807B0u;
    static constexpr int kSlot_ToInt64_6 = 21;
    static constexpr ::std::uintptr_t kRva_ToSingle = 0x210808C0u;
    static constexpr int kSlot_ToSingle = 30;
    static constexpr ::std::uintptr_t kRva_ToSingle_2 = 0x210809F0u;
    static constexpr int kSlot_ToSingle_2 = 31;
    static constexpr ::std::uintptr_t kRva_ToSingle_3 = 0x21080B00u;
    static constexpr int kSlot_ToSingle_3 = 32;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21080C10u;
    static constexpr int kSlot_ToString = 43;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x21080CE0u;
    static constexpr int kSlot_ToString_2 = 49;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x21080DB0u;
    static constexpr int kSlot_ToString_3 = 50;
    static constexpr ::std::uintptr_t kRva_ToString_4 = 0x21080E90u;
    static constexpr int kSlot_ToString_4 = 46;
    static constexpr ::std::uintptr_t kRva_ToString_5 = 0x21080F70u;
    static constexpr int kSlot_ToString_5 = 48;
    static constexpr ::std::uintptr_t kRva_ToString_6 = 0x21081050u;
    static constexpr int kSlot_ToString_6 = 44;
    static constexpr ::std::uintptr_t kRva_ToString_7 = 0x21081120u;
    static constexpr int kSlot_ToString_7 = 45;
    static constexpr ::std::uintptr_t kRva_ToString_8 = 0x210811F0u;
    static constexpr int kSlot_ToString_8 = 47;
    static constexpr ::std::uintptr_t kRva_ToString_9 = 0x210812D0u;
    static constexpr int kSlot_ToString_9 = 52;
    static constexpr ::std::uintptr_t kRva_ToString_10 = 0x21074B40u;
    static constexpr int kSlot_ToString_10 = 51;
    static constexpr ::std::uintptr_t kRva_ChangeType = 0x210813A0u;
    static constexpr int kSlot_ChangeType = 53;
    static constexpr ::std::uintptr_t kRva_ChangeType_2 = 0x21081450u;
    static constexpr int kSlot_ChangeType_2 = 58;
    static constexpr ::std::uintptr_t kRva_ChangeType_3 = 0x21081500u;
    static constexpr int kSlot_ChangeType_3 = 56;
    static constexpr ::std::uintptr_t kRva_ChangeType_4 = 0x210815B0u;
    static constexpr int kSlot_ChangeType_4 = 57;
    static constexpr ::std::uintptr_t kRva_ChangeType_5 = 0x21081660u;
    static constexpr int kSlot_ChangeType_5 = 54;
    static constexpr ::std::uintptr_t kRva_ChangeType_6 = 0x21081710u;
    static constexpr int kSlot_ChangeType_6 = 55;
    static constexpr ::std::uintptr_t kRva_ChangeType_7 = 0x210817C0u;
    static constexpr int kSlot_ChangeType_7 = 59;
    static constexpr ::std::uintptr_t kRva_ChangeType_8 = 0x21081860u;
    static constexpr int kSlot_ChangeType_8 = 60;
    static constexpr ::std::uintptr_t kRva_get_SchemaType = 0x21081900u;
    static constexpr ::std::uintptr_t kRva_get_TypeCode = 0x21081910u;
    static constexpr ::std::uintptr_t kRva_get_XmlTypeName = 0x21081920u;
    static constexpr ::std::uintptr_t kRva_get_DefaultClrType = 0x21081B10u;
    static constexpr ::std::uintptr_t kRva_IsDerivedFrom = 0x2107B450u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidClrMappingException = 0x2107BB10u;
    static constexpr ::std::uintptr_t kRva_QNameToString = 0x21081A00u;
    static constexpr ::std::uintptr_t kRva_ChangeListType = 0x2107BAB0u;
    static constexpr int kSlot_ChangeListType = 62;
    static constexpr ::std::uintptr_t kRva_StringToBase64Binary = 0x21081B20u;
    static constexpr ::std::uintptr_t kRva_StringToDate = 0x21081C70u;
    static constexpr ::std::uintptr_t kRva_StringToDateTime = 0x21082AA0u;
    static constexpr ::std::uintptr_t kRva_StringToDayTimeDuration = 0x21082B20u;
    static constexpr ::std::uintptr_t kRva_StringToDuration = 0x21082CD0u;
    static constexpr ::std::uintptr_t kRva_StringToGDay = 0x21082DA0u;
    static constexpr ::std::uintptr_t kRva_StringToGMonth = 0x21082E20u;
    static constexpr ::std::uintptr_t kRva_StringToGMonthDay = 0x21082EA0u;
    static constexpr ::std::uintptr_t kRva_StringToGYear = 0x21082F20u;
    static constexpr ::std::uintptr_t kRva_StringToGYearMonth = 0x21082FA0u;
    static constexpr ::std::uintptr_t kRva_StringToDateOffset = 0x21083020u;
    static constexpr ::std::uintptr_t kRva_StringToDateTimeOffset = 0x210839B0u;
    static constexpr ::std::uintptr_t kRva_StringToGDayOffset = 0x21083A40u;
    static constexpr ::std::uintptr_t kRva_StringToGMonthOffset = 0x21083AD0u;
    static constexpr ::std::uintptr_t kRva_StringToGMonthDayOffset = 0x21083B60u;
    static constexpr ::std::uintptr_t kRva_StringToGYearOffset = 0x21083BF0u;
    static constexpr ::std::uintptr_t kRva_StringToGYearMonthOffset = 0x21083C80u;
    static constexpr ::std::uintptr_t kRva_StringToHexBinary = 0x21083D10u;
    static constexpr ::std::uintptr_t kRva_StringToQName = 0x21083EC0u;
    static constexpr ::std::uintptr_t kRva_StringToTime = 0x21084270u;
    static constexpr ::std::uintptr_t kRva_StringToTimeOffset = 0x210842F0u;
    static constexpr ::std::uintptr_t kRva_StringToYearMonthDuration = 0x21084380u;
    static constexpr ::std::uintptr_t kRva_AnyUriToString = 0x21084450u;
    static constexpr ::std::uintptr_t kRva_Base64BinaryToString = 0x21084520u;
    static constexpr ::std::uintptr_t kRva_DateToString = 0x21084570u;
    static constexpr ::std::uintptr_t kRva_DateTimeToString = 0x210854C0u;
    static constexpr ::std::uintptr_t kRva_DayTimeDurationToString = 0x21085500u;
    static constexpr ::std::uintptr_t kRva_DurationToString = 0x210860D0u;
    static constexpr ::std::uintptr_t kRva_GDayToString = 0x210861D0u;
    static constexpr ::std::uintptr_t kRva_GMonthToString = 0x21086210u;
    static constexpr ::std::uintptr_t kRva_GMonthDayToString = 0x21086250u;
    static constexpr ::std::uintptr_t kRva_GYearToString = 0x21086290u;
    static constexpr ::std::uintptr_t kRva_GYearMonthToString = 0x210862D0u;
    static constexpr ::std::uintptr_t kRva_DateOffsetToString = 0x21086310u;
    static constexpr ::std::uintptr_t kRva_DateTimeOffsetToString = 0x21086510u;
    static constexpr ::std::uintptr_t kRva_GDayOffsetToString = 0x21086560u;
    static constexpr ::std::uintptr_t kRva_GMonthOffsetToString = 0x210865B0u;
    static constexpr ::std::uintptr_t kRva_GMonthDayOffsetToString = 0x21086600u;
    static constexpr ::std::uintptr_t kRva_GYearOffsetToString = 0x21086650u;
    static constexpr ::std::uintptr_t kRva_GYearMonthOffsetToString = 0x210866A0u;
    static constexpr ::std::uintptr_t kRva_QNameToString_2 = 0x210866F0u;
    static constexpr ::std::uintptr_t kRva_TimeToString = 0x21086920u;
    static constexpr ::std::uintptr_t kRva_TimeOffsetToString = 0x21086960u;
    static constexpr ::std::uintptr_t kRva_YearMonthDurationToString = 0x210869B0u;
    static constexpr ::std::uintptr_t kRva_DateTimeOffsetToDateTime = 0x21086A90u;
    static constexpr ::std::uintptr_t kRva_DecimalToInt32 = 0x21086AA0u;
    static constexpr ::std::uintptr_t kRva_DecimalToInt64 = 0x21086CF0u;
    static constexpr ::std::uintptr_t kRva_DecimalToUInt64 = 0x21086F40u;
    static constexpr ::std::uintptr_t kRva_Int32ToByte = 0x21087190u;
    static constexpr ::std::uintptr_t kRva_Int32ToInt16 = 0x21087260u;
    static constexpr ::std::uintptr_t kRva_Int32ToSByte = 0x21087330u;
    static constexpr ::std::uintptr_t kRva_Int32ToUInt16 = 0x21087400u;
    static constexpr ::std::uintptr_t kRva_Int64ToInt32 = 0x210874D0u;
    static constexpr ::std::uintptr_t kRva_Int64ToUInt32 = 0x210875A0u;
    static constexpr ::std::uintptr_t kRva_UntypedAtomicToDateTime = 0x21087670u;
    static constexpr ::std::uintptr_t kRva_UntypedAtomicToDateTimeOffset = 0x210876F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlBaseConverter_TypeDefinitionIndex = 2222u;
#pragma pack(push, 1)
class XmlBaseConverter : public ::System::Xml::Schema::XmlValueConverter {
public:
    ::System::Xml::Schema::XmlSchemaType* schemaType; // 0x10
    ::System::Type* clrTypeDefault; // 0x18
    ::System::Xml::Schema::XmlTypeCode typeCode; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Type** StaticGet_BooleanType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x302C0u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_XPathNavigatorType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x302C8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_StringArrayType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x302D0u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_ObjectArrayType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x302D8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_DateTimeType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x302E0u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_ObjectType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x302E8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_StringType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x302F0u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_UriType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x302F8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_UInt64Type() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30300u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_XPathItemType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30308u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_XmlAtomicValueType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30310u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_DateTimeOffsetType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30318u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_ICollectionType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30320u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_XmlQualifiedNameType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30328u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_DoubleType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30330u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_IListType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30338u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_Int32Type() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30340u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_SByteType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30348u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_UInt32Type() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30350u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_ByteArrayType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30358u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_UInt16Type() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30360u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_IEnumerableType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30368u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_Int64Type() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30370u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_SingleType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30378u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_Int16Type() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30380u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_XmlAtomicValueArrayType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30388u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_DecimalType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30390u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_TimeSpanType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x30398u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_ByteType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(XmlBaseConverter_TypeDefinitionIndex, 0x303A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2107F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlTypeCode, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21077B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Schema::XmlTypeCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlTypeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlBaseConverter*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2107F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Xml::Schema::XmlBaseConverter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlBaseConverter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlBaseConverter*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x2107F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Xml::Schema::XmlBaseConverter* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlBaseConverter*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21087780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToBoolean = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_ToBoolean { static constexpr ::std::uintptr_t rva = 0x2107DB10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean; };
    ::System::Boolean ToBoolean(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ToBoolean_2 = ::System::Boolean (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_ToBoolean_2 { static constexpr ::std::uintptr_t rva = 0x2107D9F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean_2; };
    ::System::Boolean ToBoolean_2(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean_2(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ToBoolean_3 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToBoolean_3 { static constexpr ::std::uintptr_t rva = 0x2107D7B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean_3; };
    ::System::Boolean ToBoolean_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean_3(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ToBoolean_4 = ::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ToBoolean_4 { static constexpr ::std::uintptr_t rva = 0x2107D8D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean_4; };
    ::System::Boolean ToBoolean_4(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean_4(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToBoolean_5 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToBoolean_5 { static constexpr ::std::uintptr_t rva = 0x2107F500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean_5; };
    ::System::Boolean ToBoolean_5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean_5(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ToBoolean_6 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToBoolean_6 { static constexpr ::std::uintptr_t rva = 0x2107F610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean_6; };
    ::System::Boolean ToBoolean_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOBOOLEAN_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean_6(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ToDateTime = ::System::DateTime (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x2107DC30u; static constexpr int slot = 33; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    ::System::DateTime ToDateTime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_ToDateTime_2 = ::System::DateTime (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_ToDateTime_2 { static constexpr ::std::uintptr_t rva = 0x2107F720u; static constexpr int slot = 37; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime_2; };
    ::System::DateTime ToDateTime_2(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime_2(::System::DateTimeOffset a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_ToDateTime_3 = ::System::DateTime (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_ToDateTime_3 { static constexpr ::std::uintptr_t rva = 0x2107DF90u; static constexpr int slot = 36; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime_3; };
    ::System::DateTime ToDateTime_3(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime_3(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_ToDateTime_4 = ::System::DateTime (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToDateTime_4 { static constexpr ::std::uintptr_t rva = 0x2107DD50u; static constexpr int slot = 34; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime_4; };
    ::System::DateTime ToDateTime_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime_4(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_ToDateTime_5 = ::System::DateTime (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ToDateTime_5 { static constexpr ::std::uintptr_t rva = 0x2107DE70u; static constexpr int slot = 35; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime_5; };
    ::System::DateTime ToDateTime_5(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime_5(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_ToDateTime_6 = ::System::DateTime (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToDateTime_6 { static constexpr ::std::uintptr_t rva = 0x2107F840u; static constexpr int slot = 38; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime_6; };
    ::System::DateTime ToDateTime_6(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime_6(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_ToDateTime_7 = ::System::DateTime (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDateTime_7 { static constexpr ::std::uintptr_t rva = 0x2107F950u; static constexpr int slot = 39; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime_7; };
    ::System::DateTime ToDateTime_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIME_OFFSET_7);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime_7(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_ToDateTimeOffset = ::System::DateTimeOffset (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_ToDateTimeOffset { static constexpr ::std::uintptr_t rva = 0x2107FA60u; static constexpr int slot = 40; static constexpr ::std::string_view name = "ToDateTimeOffset"; using Fn = Fn_ToDateTimeOffset; };
    ::System::DateTimeOffset ToDateTimeOffset(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIMEOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTimeOffset CallVirtual_ToDateTimeOffset(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::DateTimeOffset>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_ToDateTimeOffset_2 = ::System::DateTimeOffset (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToDateTimeOffset_2 { static constexpr ::std::uintptr_t rva = 0x2107FBA0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "ToDateTimeOffset"; using Fn = Fn_ToDateTimeOffset_2; };
    ::System::DateTimeOffset ToDateTimeOffset_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIMEOFFSET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIMEOFFSET_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTimeOffset CallVirtual_ToDateTimeOffset_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTimeOffset>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_ToDateTimeOffset_3 = ::System::DateTimeOffset (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDateTimeOffset_3 { static constexpr ::std::uintptr_t rva = 0x2107FCC0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "ToDateTimeOffset"; using Fn = Fn_ToDateTimeOffset_3; };
    ::System::DateTimeOffset ToDateTimeOffset_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIMEOFFSET_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODATETIMEOFFSET_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTimeOffset CallVirtual_ToDateTimeOffset_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTimeOffset>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_ToDecimal = ::System::Decimal (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToDecimal { static constexpr ::std::uintptr_t rva = 0x2107FDE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ToDecimal"; using Fn = Fn_ToDecimal; };
    ::System::Decimal ToDecimal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Decimal CallVirtual_ToDecimal(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_ToDecimal_2 = ::System::Decimal (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDecimal_2 { static constexpr ::std::uintptr_t rva = 0x2107FF00u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ToDecimal"; using Fn = Fn_ToDecimal_2; };
    ::System::Decimal ToDecimal_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODECIMAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODECIMAL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Decimal CallVirtual_ToDecimal_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_ToDouble = ::System::Double (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToDouble { static constexpr ::std::uintptr_t rva = 0x2107E0B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble; };
    ::System::Double ToDouble(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_ToDouble(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_ToDouble_2 = ::System::Double (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_ToDouble_2 { static constexpr ::std::uintptr_t rva = 0x2107E440u; static constexpr int slot = 27; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble_2; };
    ::System::Double ToDouble_2(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_ToDouble_2(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_ToDouble_3 = ::System::Double (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToDouble_3 { static constexpr ::std::uintptr_t rva = 0x2107E1E0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble_3; };
    ::System::Double ToDouble_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_ToDouble_3(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_ToDouble_4 = ::System::Double (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ToDouble_4 { static constexpr ::std::uintptr_t rva = 0x2107E310u; static constexpr int slot = 26; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble_4; };
    ::System::Double ToDouble_4(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_ToDouble_4(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_ToDouble_5 = ::System::Double (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToDouble_5 { static constexpr ::std::uintptr_t rva = 0x21080020u; static constexpr int slot = 28; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble_5; };
    ::System::Double ToDouble_5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_ToDouble_5(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_ToDouble_6 = ::System::Double (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDouble_6 { static constexpr ::std::uintptr_t rva = 0x21080130u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble_6; };
    ::System::Double ToDouble_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TODOUBLE_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_ToDouble_6(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x2107E570u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    ::System::Int32 ToInt32(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ToInt32_2 = ::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_ToInt32_2 { static constexpr ::std::uintptr_t rva = 0x2107E7B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32_2; };
    ::System::Int32 ToInt32_2(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32_2(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ToInt32_3 = ::System::Int32 (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_ToInt32_3 { static constexpr ::std::uintptr_t rva = 0x2107E690u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32_3; };
    ::System::Int32 ToInt32_3(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32_3(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ToInt32_4 = ::System::Int32 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ToInt32_4 { static constexpr ::std::uintptr_t rva = 0x21080240u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32_4; };
    ::System::Int32 ToInt32_4(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32_4(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ToInt32_5 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToInt32_5 { static constexpr ::std::uintptr_t rva = 0x21080360u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32_5; };
    ::System::Int32 ToInt32_5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32_5(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ToInt32_6 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToInt32_6 { static constexpr ::std::uintptr_t rva = 0x21080470u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32_6; };
    ::System::Int32 ToInt32_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT32_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32_6(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_ToInt64 = ::System::Int64 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0x2107E8D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    ::System::Int64 ToInt64(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_ToInt64_2 = ::System::Int64 (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_ToInt64_2 { static constexpr ::std::uintptr_t rva = 0x2107EB10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64_2; };
    ::System::Int64 ToInt64_2(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64_2(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_ToInt64_3 = ::System::Int64 (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_ToInt64_3 { static constexpr ::std::uintptr_t rva = 0x2107E9F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64_3; };
    ::System::Int64 ToInt64_3(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64_3(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_ToInt64_4 = ::System::Int64 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToInt64_4 { static constexpr ::std::uintptr_t rva = 0x21080580u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64_4; };
    ::System::Int64 ToInt64_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64_4(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_ToInt64_5 = ::System::Int64 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToInt64_5 { static constexpr ::std::uintptr_t rva = 0x210806A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64_5; };
    ::System::Int64 ToInt64_5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64_5(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_ToInt64_6 = ::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToInt64_6 { static constexpr ::std::uintptr_t rva = 0x210807B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64_6; };
    ::System::Int64 ToInt64_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOINT64_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64_6(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ToSingle = ::System::Single (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_ToSingle { static constexpr ::std::uintptr_t rva = 0x210808C0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle; };
    ::System::Single ToSingle(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ToSingle(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_ToSingle_2 = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToSingle_2 { static constexpr ::std::uintptr_t rva = 0x210809F0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle_2; };
    ::System::Single ToSingle_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSINGLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSINGLE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ToSingle_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_ToSingle_3 = ::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToSingle_3 { static constexpr ::std::uintptr_t rva = 0x21080B00u; static constexpr int slot = 32; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle_3; };
    ::System::Single ToSingle_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSINGLE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSINGLE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ToSingle_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21080C10u; static constexpr int slot = 43; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x21080CE0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x21080DB0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_3(::System::DateTimeOffset a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_ToString_4 = ::System::String* (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_ToString_4 { static constexpr ::std::uintptr_t rva = 0x21080E90u; static constexpr int slot = 46; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_4; };
    ::System::String* ToString_4(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_4(::System::Decimal a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_ToString_5 = ::System::String* (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_ToString_5 { static constexpr ::std::uintptr_t rva = 0x21080F70u; static constexpr int slot = 48; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_5; };
    ::System::String* ToString_5(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_5(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 48, a1);
    }
    using Fn_ToString_6 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToString_6 { static constexpr ::std::uintptr_t rva = 0x21081050u; static constexpr int slot = 44; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_6; };
    ::System::String* ToString_6(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_6(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_ToString_7 = ::System::String* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ToString_7 { static constexpr ::std::uintptr_t rva = 0x21081120u; static constexpr int slot = 45; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_7; };
    ::System::String* ToString_7(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_7);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_7(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_ToString_8 = ::System::String* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ToString_8 { static constexpr ::std::uintptr_t rva = 0x210811F0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_8; };
    ::System::String* ToString_8(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_8);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_8(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_ToString_9 = ::System::String* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ToString_9 { static constexpr ::std::uintptr_t rva = 0x210812D0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_9; };
    ::System::String* ToString_9(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_9);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_9(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2);
    }
    using Fn_ToString_10 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToString_10 { static constexpr ::std::uintptr_t rva = 0x21074B40u; static constexpr int slot = 51; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_10; };
    ::System::String* ToString_10(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TOSTRING_OFFSET_10);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_10(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_ChangeType = ::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType { static constexpr ::std::uintptr_t rva = 0x210813A0u; static constexpr int slot = 53; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType; };
    ::Il2CppObject* ChangeType(::System::Boolean a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType(::System::Boolean a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2);
    }
    using Fn_ChangeType_2 = ::Il2CppObject* (*)(void*, ::System::DateTime, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_2 { static constexpr ::std::uintptr_t rva = 0x21081450u; static constexpr int slot = 58; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_2; };
    ::Il2CppObject* ChangeType_2(::System::DateTime a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::DateTime, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_2(::System::DateTime a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 58, a1, a2);
    }
    using Fn_ChangeType_3 = ::Il2CppObject* (*)(void*, ::System::Decimal, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_3 { static constexpr ::std::uintptr_t rva = 0x21081500u; static constexpr int slot = 56; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_3; };
    ::Il2CppObject* ChangeType_3(::System::Decimal a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Decimal, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_3(::System::Decimal a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 56, a1, a2);
    }
    using Fn_ChangeType_4 = ::Il2CppObject* (*)(void*, ::System::Double, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_4 { static constexpr ::std::uintptr_t rva = 0x210815B0u; static constexpr int slot = 57; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_4; };
    ::Il2CppObject* ChangeType_4(::System::Double a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Double, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_4(::System::Double a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 57, a1, a2);
    }
    using Fn_ChangeType_5 = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_5 { static constexpr ::std::uintptr_t rva = 0x21081660u; static constexpr int slot = 54; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_5; };
    ::Il2CppObject* ChangeType_5(::System::Int32 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_5(::System::Int32 a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 54, a1, a2);
    }
    using Fn_ChangeType_6 = ::Il2CppObject* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_6 { static constexpr ::std::uintptr_t rva = 0x21081710u; static constexpr int slot = 55; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_6; };
    ::Il2CppObject* ChangeType_6(::System::Int64 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_6(::System::Int64 a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2);
    }
    using Fn_ChangeType_7 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType_7 { static constexpr ::std::uintptr_t rva = 0x210817C0u; static constexpr int slot = 59; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_7; };
    ::Il2CppObject* ChangeType_7(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_7);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_7(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 59, a1, a2, a3);
    }
    using Fn_ChangeType_8 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_8 { static constexpr ::std::uintptr_t rva = 0x21081860u; static constexpr int slot = 60; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_8; };
    ::Il2CppObject* ChangeType_8(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGETYPE_OFFSET_8);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_8(::Il2CppObject* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 60, a1, a2);
    }
    using Fn_get_SchemaType = ::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaType { static constexpr ::std::uintptr_t rva = 0x21081900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SchemaType"; using Fn = Fn_get_SchemaType; };
    ::System::Xml::Schema::XmlSchemaType* get_SchemaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GET_SCHEMATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GET_SCHEMATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeCode = ::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeCode { static constexpr ::std::uintptr_t rva = 0x21081910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeCode"; using Fn = Fn_get_TypeCode; };
    ::System::Xml::Schema::XmlTypeCode get_TypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GET_TYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GET_TYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlTypeName { static constexpr ::std::uintptr_t rva = 0x21081920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlTypeName"; using Fn = Fn_get_XmlTypeName; };
    ::System::String* get_XmlTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GET_XMLTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GET_XMLTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultClrType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultClrType { static constexpr ::std::uintptr_t rva = 0x21081B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultClrType"; using Fn = Fn_get_DefaultClrType; };
    ::System::Type* get_DefaultClrType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GET_DEFAULTCLRTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GET_DEFAULTCLRTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDerivedFrom = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsDerivedFrom { static constexpr ::std::uintptr_t rva = 0x2107B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDerivedFrom"; using Fn = Fn_IsDerivedFrom; };
    static ::System::Boolean IsDerivedFrom(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_ISDERIVEDFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_ISDERIVEDFROM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateInvalidClrMappingException = ::System::Exception* (*)(void*, ::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateInvalidClrMappingException { static constexpr ::std::uintptr_t rva = 0x2107BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidClrMappingException"; using Fn = Fn_CreateInvalidClrMappingException; };
    ::System::Exception* CreateInvalidClrMappingException(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CREATEINVALIDCLRMAPPINGEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CREATEINVALIDCLRMAPPINGEXCEPTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_QNameToString = ::System::String* (*)(::System::Xml::XmlQualifiedName*, const ::MethodInfo*);
    struct Hook_QNameToString { static constexpr ::std::uintptr_t rva = 0x21081A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QNameToString"; using Fn = Fn_QNameToString; };
    static ::System::String* QNameToString(::System::Xml::XmlQualifiedName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_QNAMETOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Xml::XmlQualifiedName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_QNAMETOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ChangeListType = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeListType { static constexpr ::std::uintptr_t rva = 0x2107BAB0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "ChangeListType"; using Fn = Fn_ChangeListType; };
    ::Il2CppObject* ChangeListType(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGELISTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_CHANGELISTTYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeListType(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 62, a1, a2, a3);
    }
    using Fn_StringToBase64Binary = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToBase64Binary { static constexpr ::std::uintptr_t rva = 0x21081B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToBase64Binary"; using Fn = Fn_StringToBase64Binary; };
    static ::Il2CppArray<::System::Byte>* StringToBase64Binary(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOBASE64BINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOBASE64BINARY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToDate = ::System::DateTime (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToDate { static constexpr ::std::uintptr_t rva = 0x21081C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToDate"; using Fn = Fn_StringToDate; };
    static ::System::DateTime StringToDate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToDateTime = ::System::DateTime (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToDateTime { static constexpr ::std::uintptr_t rva = 0x21082AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToDateTime"; using Fn = Fn_StringToDateTime; };
    static ::System::DateTime StringToDateTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODATETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToDayTimeDuration = ::System::TimeSpan (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToDayTimeDuration { static constexpr ::std::uintptr_t rva = 0x21082B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToDayTimeDuration"; using Fn = Fn_StringToDayTimeDuration; };
    static ::System::TimeSpan StringToDayTimeDuration(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODAYTIMEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODAYTIMEDURATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToDuration = ::System::TimeSpan (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToDuration { static constexpr ::std::uintptr_t rva = 0x21082CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToDuration"; using Fn = Fn_StringToDuration; };
    static ::System::TimeSpan StringToDuration(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODURATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToGDay = ::System::DateTime (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToGDay { static constexpr ::std::uintptr_t rva = 0x21082DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToGDay"; using Fn = Fn_StringToGDay; };
    static ::System::DateTime StringToGDay(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGDAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToGMonth = ::System::DateTime (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToGMonth { static constexpr ::std::uintptr_t rva = 0x21082E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToGMonth"; using Fn = Fn_StringToGMonth; };
    static ::System::DateTime StringToGMonth(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGMONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGMONTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToGMonthDay = ::System::DateTime (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToGMonthDay { static constexpr ::std::uintptr_t rva = 0x21082EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToGMonthDay"; using Fn = Fn_StringToGMonthDay; };
    static ::System::DateTime StringToGMonthDay(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGMONTHDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGMONTHDAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToGYear = ::System::DateTime (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToGYear { static constexpr ::std::uintptr_t rva = 0x21082F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToGYear"; using Fn = Fn_StringToGYear; };
    static ::System::DateTime StringToGYear(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGYEAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToGYearMonth = ::System::DateTime (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToGYearMonth { static constexpr ::std::uintptr_t rva = 0x21082FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToGYearMonth"; using Fn = Fn_StringToGYearMonth; };
    static ::System::DateTime StringToGYearMonth(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGYEARMONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGYEARMONTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToDateOffset = ::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToDateOffset { static constexpr ::std::uintptr_t rva = 0x21083020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToDateOffset"; using Fn = Fn_StringToDateOffset; };
    static ::System::DateTimeOffset StringToDateOffset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODATEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODATEOFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToDateTimeOffset = ::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToDateTimeOffset { static constexpr ::std::uintptr_t rva = 0x210839B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToDateTimeOffset"; using Fn = Fn_StringToDateTimeOffset; };
    static ::System::DateTimeOffset StringToDateTimeOffset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODATETIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTODATETIMEOFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToGDayOffset = ::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToGDayOffset { static constexpr ::std::uintptr_t rva = 0x21083A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToGDayOffset"; using Fn = Fn_StringToGDayOffset; };
    static ::System::DateTimeOffset StringToGDayOffset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGDAYOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGDAYOFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToGMonthOffset = ::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToGMonthOffset { static constexpr ::std::uintptr_t rva = 0x21083AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToGMonthOffset"; using Fn = Fn_StringToGMonthOffset; };
    static ::System::DateTimeOffset StringToGMonthOffset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGMONTHOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGMONTHOFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToGMonthDayOffset = ::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToGMonthDayOffset { static constexpr ::std::uintptr_t rva = 0x21083B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToGMonthDayOffset"; using Fn = Fn_StringToGMonthDayOffset; };
    static ::System::DateTimeOffset StringToGMonthDayOffset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGMONTHDAYOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGMONTHDAYOFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToGYearOffset = ::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToGYearOffset { static constexpr ::std::uintptr_t rva = 0x21083BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToGYearOffset"; using Fn = Fn_StringToGYearOffset; };
    static ::System::DateTimeOffset StringToGYearOffset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGYEAROFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGYEAROFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToGYearMonthOffset = ::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToGYearMonthOffset { static constexpr ::std::uintptr_t rva = 0x21083C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToGYearMonthOffset"; using Fn = Fn_StringToGYearMonthOffset; };
    static ::System::DateTimeOffset StringToGYearMonthOffset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGYEARMONTHOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOGYEARMONTHOFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToHexBinary = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToHexBinary { static constexpr ::std::uintptr_t rva = 0x21083D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToHexBinary"; using Fn = Fn_StringToHexBinary; };
    static ::Il2CppArray<::System::Byte>* StringToHexBinary(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOHEXBINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOHEXBINARY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToQName = ::System::Xml::XmlQualifiedName* (*)(::System::String*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_StringToQName { static constexpr ::std::uintptr_t rva = 0x21083EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToQName"; using Fn = Fn_StringToQName; };
    static ::System::Xml::XmlQualifiedName* StringToQName(::System::String* a1, ::System::Xml::IXmlNamespaceResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOQNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlQualifiedName* (*)(::System::String*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOQNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StringToTime = ::System::DateTime (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToTime { static constexpr ::std::uintptr_t rva = 0x21084270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToTime"; using Fn = Fn_StringToTime; };
    static ::System::DateTime StringToTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToTimeOffset = ::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToTimeOffset { static constexpr ::std::uintptr_t rva = 0x210842F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToTimeOffset"; using Fn = Fn_StringToTimeOffset; };
    static ::System::DateTimeOffset StringToTimeOffset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOTIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOTIMEOFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToYearMonthDuration = ::System::TimeSpan (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToYearMonthDuration { static constexpr ::std::uintptr_t rva = 0x21084380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToYearMonthDuration"; using Fn = Fn_StringToYearMonthDuration; };
    static ::System::TimeSpan StringToYearMonthDuration(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOYEARMONTHDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_STRINGTOYEARMONTHDURATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AnyUriToString = ::System::String* (*)(::System::Uri*, const ::MethodInfo*);
    struct Hook_AnyUriToString { static constexpr ::std::uintptr_t rva = 0x21084450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnyUriToString"; using Fn = Fn_AnyUriToString; };
    static ::System::String* AnyUriToString(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_ANYURITOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_ANYURITOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Base64BinaryToString = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Base64BinaryToString { static constexpr ::std::uintptr_t rva = 0x21084520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Base64BinaryToString"; using Fn = Fn_Base64BinaryToString; };
    static ::System::String* Base64BinaryToString(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_BASE64BINARYTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_BASE64BINARYTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DateToString = ::System::String* (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_DateToString { static constexpr ::std::uintptr_t rva = 0x21084570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DateToString"; using Fn = Fn_DateToString; };
    static ::System::String* DateToString(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATETOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATETOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DateTimeToString = ::System::String* (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_DateTimeToString { static constexpr ::std::uintptr_t rva = 0x210854C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DateTimeToString"; using Fn = Fn_DateTimeToString; };
    static ::System::String* DateTimeToString(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATETIMETOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATETIMETOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DayTimeDurationToString = ::System::String* (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_DayTimeDurationToString { static constexpr ::std::uintptr_t rva = 0x21085500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DayTimeDurationToString"; using Fn = Fn_DayTimeDurationToString; };
    static ::System::String* DayTimeDurationToString(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DAYTIMEDURATIONTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DAYTIMEDURATIONTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DurationToString = ::System::String* (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_DurationToString { static constexpr ::std::uintptr_t rva = 0x210860D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DurationToString"; using Fn = Fn_DurationToString; };
    static ::System::String* DurationToString(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DURATIONTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DURATIONTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GDayToString = ::System::String* (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_GDayToString { static constexpr ::std::uintptr_t rva = 0x210861D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDayToString"; using Fn = Fn_GDayToString; };
    static ::System::String* GDayToString(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GDAYTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GDAYTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GMonthToString = ::System::String* (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_GMonthToString { static constexpr ::std::uintptr_t rva = 0x21086210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMonthToString"; using Fn = Fn_GMonthToString; };
    static ::System::String* GMonthToString(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GMONTHTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GMONTHTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GMonthDayToString = ::System::String* (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_GMonthDayToString { static constexpr ::std::uintptr_t rva = 0x21086250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMonthDayToString"; using Fn = Fn_GMonthDayToString; };
    static ::System::String* GMonthDayToString(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GMONTHDAYTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GMONTHDAYTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GYearToString = ::System::String* (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_GYearToString { static constexpr ::std::uintptr_t rva = 0x21086290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GYearToString"; using Fn = Fn_GYearToString; };
    static ::System::String* GYearToString(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GYEARTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GYEARTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GYearMonthToString = ::System::String* (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_GYearMonthToString { static constexpr ::std::uintptr_t rva = 0x210862D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GYearMonthToString"; using Fn = Fn_GYearMonthToString; };
    static ::System::String* GYearMonthToString(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GYEARMONTHTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GYEARMONTHTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DateOffsetToString = ::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_DateOffsetToString { static constexpr ::std::uintptr_t rva = 0x21086310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DateOffsetToString"; using Fn = Fn_DateOffsetToString; };
    static ::System::String* DateOffsetToString(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATEOFFSETTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATEOFFSETTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DateTimeOffsetToString = ::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_DateTimeOffsetToString { static constexpr ::std::uintptr_t rva = 0x21086510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DateTimeOffsetToString"; using Fn = Fn_DateTimeOffsetToString; };
    static ::System::String* DateTimeOffsetToString(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATETIMEOFFSETTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATETIMEOFFSETTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GDayOffsetToString = ::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_GDayOffsetToString { static constexpr ::std::uintptr_t rva = 0x21086560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDayOffsetToString"; using Fn = Fn_GDayOffsetToString; };
    static ::System::String* GDayOffsetToString(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GDAYOFFSETTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GDAYOFFSETTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GMonthOffsetToString = ::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_GMonthOffsetToString { static constexpr ::std::uintptr_t rva = 0x210865B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMonthOffsetToString"; using Fn = Fn_GMonthOffsetToString; };
    static ::System::String* GMonthOffsetToString(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GMONTHOFFSETTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GMONTHOFFSETTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GMonthDayOffsetToString = ::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_GMonthDayOffsetToString { static constexpr ::std::uintptr_t rva = 0x21086600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMonthDayOffsetToString"; using Fn = Fn_GMonthDayOffsetToString; };
    static ::System::String* GMonthDayOffsetToString(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GMONTHDAYOFFSETTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GMONTHDAYOFFSETTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GYearOffsetToString = ::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_GYearOffsetToString { static constexpr ::std::uintptr_t rva = 0x21086650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GYearOffsetToString"; using Fn = Fn_GYearOffsetToString; };
    static ::System::String* GYearOffsetToString(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GYEAROFFSETTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GYEAROFFSETTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GYearMonthOffsetToString = ::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_GYearMonthOffsetToString { static constexpr ::std::uintptr_t rva = 0x210866A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GYearMonthOffsetToString"; using Fn = Fn_GYearMonthOffsetToString; };
    static ::System::String* GYearMonthOffsetToString(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GYEARMONTHOFFSETTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_GYEARMONTHOFFSETTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_QNameToString_2 = ::System::String* (*)(::System::Xml::XmlQualifiedName*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_QNameToString_2 { static constexpr ::std::uintptr_t rva = 0x210866F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QNameToString"; using Fn = Fn_QNameToString_2; };
    static ::System::String* QNameToString_2(::System::Xml::XmlQualifiedName* a1, ::System::Xml::IXmlNamespaceResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_QNAMETOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Xml::XmlQualifiedName*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_QNAMETOSTRING_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TimeToString = ::System::String* (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_TimeToString { static constexpr ::std::uintptr_t rva = 0x21086920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeToString"; using Fn = Fn_TimeToString; };
    static ::System::String* TimeToString(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TIMETOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TIMETOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TimeOffsetToString = ::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_TimeOffsetToString { static constexpr ::std::uintptr_t rva = 0x21086960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeOffsetToString"; using Fn = Fn_TimeOffsetToString; };
    static ::System::String* TimeOffsetToString(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TIMEOFFSETTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_TIMEOFFSETTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_YearMonthDurationToString = ::System::String* (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_YearMonthDurationToString { static constexpr ::std::uintptr_t rva = 0x210869B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YearMonthDurationToString"; using Fn = Fn_YearMonthDurationToString; };
    static ::System::String* YearMonthDurationToString(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_YEARMONTHDURATIONTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_YEARMONTHDURATIONTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DateTimeOffsetToDateTime = ::System::DateTime (*)(::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_DateTimeOffsetToDateTime { static constexpr ::std::uintptr_t rva = 0x21086A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DateTimeOffsetToDateTime"; using Fn = Fn_DateTimeOffsetToDateTime; };
    static ::System::DateTime DateTimeOffsetToDateTime(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATETIMEOFFSETTODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DATETIMEOFFSETTODATETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecimalToInt32 = ::System::Int32 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_DecimalToInt32 { static constexpr ::std::uintptr_t rva = 0x21086AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecimalToInt32"; using Fn = Fn_DecimalToInt32; };
    static ::System::Int32 DecimalToInt32(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DECIMALTOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DECIMALTOINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecimalToInt64 = ::System::Int64 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_DecimalToInt64 { static constexpr ::std::uintptr_t rva = 0x21086CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecimalToInt64"; using Fn = Fn_DecimalToInt64; };
    static ::System::Int64 DecimalToInt64(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DECIMALTOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DECIMALTOINT64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecimalToUInt64 = ::System::UInt64 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_DecimalToUInt64 { static constexpr ::std::uintptr_t rva = 0x21086F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecimalToUInt64"; using Fn = Fn_DecimalToUInt64; };
    static ::System::UInt64 DecimalToUInt64(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DECIMALTOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_DECIMALTOUINT64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Int32ToByte = ::System::Byte (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Int32ToByte { static constexpr ::std::uintptr_t rva = 0x21087190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Int32ToByte"; using Fn = Fn_Int32ToByte; };
    static ::System::Byte Int32ToByte(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT32TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT32TOBYTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Int32ToInt16 = ::System::Int16 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Int32ToInt16 { static constexpr ::std::uintptr_t rva = 0x21087260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Int32ToInt16"; using Fn = Fn_Int32ToInt16; };
    static ::System::Int16 Int32ToInt16(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT32TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT32TOINT16_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Int32ToSByte = ::System::SByte (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Int32ToSByte { static constexpr ::std::uintptr_t rva = 0x21087330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Int32ToSByte"; using Fn = Fn_Int32ToSByte; };
    static ::System::SByte Int32ToSByte(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT32TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT32TOSBYTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Int32ToUInt16 = ::System::UInt16 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Int32ToUInt16 { static constexpr ::std::uintptr_t rva = 0x21087400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Int32ToUInt16"; using Fn = Fn_Int32ToUInt16; };
    static ::System::UInt16 Int32ToUInt16(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT32TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT32TOUINT16_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Int64ToInt32 = ::System::Int32 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_Int64ToInt32 { static constexpr ::std::uintptr_t rva = 0x210874D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Int64ToInt32"; using Fn = Fn_Int64ToInt32; };
    static ::System::Int32 Int64ToInt32(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT64TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT64TOINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Int64ToUInt32 = ::System::UInt32 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_Int64ToUInt32 { static constexpr ::std::uintptr_t rva = 0x210875A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Int64ToUInt32"; using Fn = Fn_Int64ToUInt32; };
    static ::System::UInt32 Int64ToUInt32(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT64TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_INT64TOUINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UntypedAtomicToDateTime = ::System::DateTime (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UntypedAtomicToDateTime { static constexpr ::std::uintptr_t rva = 0x21087670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UntypedAtomicToDateTime"; using Fn = Fn_UntypedAtomicToDateTime; };
    static ::System::DateTime UntypedAtomicToDateTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_UNTYPEDATOMICTODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_UNTYPEDATOMICTODATETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UntypedAtomicToDateTimeOffset = ::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UntypedAtomicToDateTimeOffset { static constexpr ::std::uintptr_t rva = 0x210876F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UntypedAtomicToDateTimeOffset"; using Fn = Fn_UntypedAtomicToDateTimeOffset; };
    static ::System::DateTimeOffset UntypedAtomicToDateTimeOffset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBASECONVERTER_UNTYPEDATOMICTODATETIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBASECONVERTER_UNTYPEDATOMICTODATETIMEOFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlBaseConverter) == 0x28, "XmlBaseConverter size mismatch");
static_assert(offsetof(XmlBaseConverter, schemaType) == 0x10, "XmlBaseConverter.schemaType offset mismatch");
static_assert(offsetof(XmlBaseConverter, clrTypeDefault) == 0x18, "XmlBaseConverter.clrTypeDefault offset mismatch");
static_assert(offsetof(XmlBaseConverter, typeCode) == 0x20, "XmlBaseConverter.typeCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
