#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"
#include "unitysdk/types/mscorlib_137265/pa/ParamsArray.h"

#define SYSTEM_STRING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C3A10)
#define SYSTEM_STRING_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0C3A20)
#define SYSTEM_STRING_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E0C3A30)
#define SYSTEM_STRING_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E0C3A40)
#define SYSTEM_STRING_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1E0C3A50)
#define SYSTEM_STRING_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x1E0C40C0)
#define SYSTEM_STRING_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x1E0C40D0)
#define SYSTEM_STRING_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x1E0C4890)
#define SYSTEM_STRING_JOIN_OFFSET UNITYSDK_OFFSET(0x1E0C00A0)
#define SYSTEM_STRING_JOIN_OFFSET_2 UNITYSDK_OFFSET(0x1E0C04C0)
#define SYSTEM_STRING_JOIN_OFFSET_4 UNITYSDK_OFFSET(0x1E0C07E0)
#define SYSTEM_STRING_GET_FIRSTCHAR_OFFSET UNITYSDK_OFFSET(0x1E0C1100)
#define SYSTEM_STRING_JOIN_OFFSET_5 UNITYSDK_OFFSET(0x1E0C00F0)
#define SYSTEM_STRING_COMPAREORDINALIGNORECASEHELPER_OFFSET UNITYSDK_OFFSET(0x1E0C1170)
#define SYSTEM_STRING_SMALLCHARTOUPPER_OFFSET UNITYSDK_OFFSET(0x1E0C1200)
#define SYSTEM_STRING_EQUALSHELPER_OFFSET UNITYSDK_OFFSET(0x1E0C1320)
#define SYSTEM_STRING_COMPAREORDINALHELPER_OFFSET UNITYSDK_OFFSET(0x1E0C13E0)
#define SYSTEM_STRING_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E0C1550)
#define SYSTEM_STRING_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E0B8C20)
#define SYSTEM_STRING_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0x1E0C1630)
#define SYSTEM_STRING_EQUALS_OFFSET_4 UNITYSDK_OFFSET(0x1E0C1CC0)
#define SYSTEM_STRING_EQUALS_OFFSET_5 UNITYSDK_OFFSET(0x1E0C1D70)
#define SYSTEM_STRING_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E098F50)
#define SYSTEM_STRING_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E0B43D0)
#define SYSTEM_STRING_GET_CHARS_OFFSET UNITYSDK_OFFSET(0x1E0ABD60)
#define SYSTEM_STRING_COPYTO_OFFSET UNITYSDK_OFFSET(0x1E0C23B0)
#define SYSTEM_STRING_TOCHARARRAY_OFFSET UNITYSDK_OFFSET(0x1E0C2560)
#define SYSTEM_STRING_TOCHARARRAY_OFFSET_2 UNITYSDK_OFFSET(0x1E0C25C0)
#define SYSTEM_STRING_ISNULLOREMPTY_OFFSET UNITYSDK_OFFSET(0x1E0999C0)
#define SYSTEM_STRING_ISNULLORWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E0C26D0)
#define SYSTEM_STRING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E0B1220)
#define SYSTEM_STRING_GETLEGACYNONRANDOMIZEDHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E0C2720)
#define SYSTEM_STRING_SPLIT_OFFSET UNITYSDK_OFFSET(0x1E0C27B0)
#define SYSTEM_STRING_SPLIT_OFFSET_2 UNITYSDK_OFFSET(0x1E0C2970)
#define SYSTEM_STRING_SPLIT_OFFSET_3 UNITYSDK_OFFSET(0x1E0C2980)
#define SYSTEM_STRING_SPLIT_OFFSET_4 UNITYSDK_OFFSET(0x1E0C2990)
#define SYSTEM_STRING_SPLITINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E0C27C0)
#define SYSTEM_STRING_SPLIT_OFFSET_5 UNITYSDK_OFFSET(0x1E0C3090)
#define SYSTEM_STRING_SPLIT_OFFSET_6 UNITYSDK_OFFSET(0x1E0C30A0)
#define SYSTEM_STRING_INTERNALSPLITKEEPEMPTYENTRIES_OFFSET UNITYSDK_OFFSET(0x1E0C2EA0)
#define SYSTEM_STRING_INTERNALSPLITOMITEMPTYENTRIES_OFFSET UNITYSDK_OFFSET(0x1E0C2B00)
#define SYSTEM_STRING_MAKESEPARATORLIST_OFFSET UNITYSDK_OFFSET(0x1E0C29A0)
#define SYSTEM_STRING_MAKESEPARATORLIST_OFFSET_2 UNITYSDK_OFFSET(0x1E0C32A0)
#define SYSTEM_STRING_SUBSTRING_OFFSET UNITYSDK_OFFSET(0x1E0C3430)
#define SYSTEM_STRING_SUBSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E0AFBA0)
#define SYSTEM_STRING_INTERNALSUBSTRING_OFFSET UNITYSDK_OFFSET(0x1E0C3470)
#define SYSTEM_STRING_TRIM_OFFSET UNITYSDK_OFFSET(0x1E0C3510)
#define SYSTEM_STRING_TRIMSTART_OFFSET UNITYSDK_OFFSET(0x1E0C38C0)
#define SYSTEM_STRING_TRIMEND_OFFSET UNITYSDK_OFFSET(0x1E0C39E0)
#define SYSTEM_STRING_CREATESTRINGFROMENCODING_OFFSET UNITYSDK_OFFSET(0x1E0C3A60)
#define SYSTEM_STRING_GETBYTESFROMENCODING_OFFSET UNITYSDK_OFFSET(0x1E0C3C00)
#define SYSTEM_STRING_ISNORMALIZED_OFFSET UNITYSDK_OFFSET(0x1E0C3CC0)
#define SYSTEM_STRING_ISNORMALIZED_OFFSET_2 UNITYSDK_OFFSET(0x1E0C3D60)
#define SYSTEM_STRING_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x1E0C3E50)
#define SYSTEM_STRING_NORMALIZE_OFFSET_2 UNITYSDK_OFFSET(0x1E0C3FA0)
#define SYSTEM_STRING_FASTALLOCATESTRING_OFFSET UNITYSDK_OFFSET(0x1E0C1110)
#define SYSTEM_STRING_FILLSTRINGCHECKED_OFFSET UNITYSDK_OFFSET(0x1E0C4050)
#define SYSTEM_STRING_WSTRCPY_OFFSET UNITYSDK_OFFSET(0x1E0C2550)
#define SYSTEM_STRING_CTORCHARARRAY_OFFSET UNITYSDK_OFFSET(0x1E0C40E0)
#define SYSTEM_STRING_CTORCHARARRAYSTARTLENGTH_OFFSET UNITYSDK_OFFSET(0x1E0C4190)
#define SYSTEM_STRING_CTORCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0C4340)
#define SYSTEM_STRING_WCSLEN_OFFSET UNITYSDK_OFFSET(0x1E0C44E0)
#define SYSTEM_STRING_CTORCHARPTR_OFFSET UNITYSDK_OFFSET(0x1E0C4560)
#define SYSTEM_STRING_CTORCHARPTRSTARTLENGTH_OFFSET UNITYSDK_OFFSET(0x1E0C4740)
#define SYSTEM_STRING_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E0C48A0)
#define SYSTEM_STRING_COMPARE_OFFSET_2 UNITYSDK_OFFSET(0x1E0C4A30)
#define SYSTEM_STRING_COMPARE_OFFSET_3 UNITYSDK_OFFSET(0x1E0BC760)
#define SYSTEM_STRING_COMPARE_OFFSET_4 UNITYSDK_OFFSET(0x1E0C4CF0)
#define SYSTEM_STRING_COMPARE_OFFSET_5 UNITYSDK_OFFSET(0x1E0C4E70)
#define SYSTEM_STRING_COMPARE_OFFSET_6 UNITYSDK_OFFSET(0x1E0C50D0)
#define SYSTEM_STRING_COMPARE_OFFSET_7 UNITYSDK_OFFSET(0x1E0C52B0)
#define SYSTEM_STRING_COMPARE_OFFSET_8 UNITYSDK_OFFSET(0x1E0C55E0)
#define SYSTEM_STRING_COMPARE_OFFSET_9 UNITYSDK_OFFSET(0x1E0C58E0)
#define SYSTEM_STRING_COMPARE_OFFSET_10 UNITYSDK_OFFSET(0x1E0BDBF0)
#define SYSTEM_STRING_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1E0C5C50)
#define SYSTEM_STRING_COMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x1E0C5CE0)
#define SYSTEM_STRING_COMPAREORDINAL_OFFSET UNITYSDK_OFFSET(0x1E0C5E80)
#define SYSTEM_STRING_COMPAREORDINAL_OFFSET_2 UNITYSDK_OFFSET(0x1E0C3440)
#define SYSTEM_STRING_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1E0C5EC0)
#define SYSTEM_STRING_ENDSWITH_OFFSET UNITYSDK_OFFSET(0x1E0C5F10)
#define SYSTEM_STRING_ENDSWITH_OFFSET_2 UNITYSDK_OFFSET(0x1E0B8D00)
#define SYSTEM_STRING_ENDSWITH_OFFSET_3 UNITYSDK_OFFSET(0x1E0C5F20)
#define SYSTEM_STRING_ENDSWITH_OFFSET_4 UNITYSDK_OFFSET(0x1E0C6140)
#define SYSTEM_STRING_INDEXOF_OFFSET UNITYSDK_OFFSET(0x1E0C6190)
#define SYSTEM_STRING_INDEXOF_OFFSET_2 UNITYSDK_OFFSET(0x1E0C6290)
#define SYSTEM_STRING_INDEXOFANY_OFFSET UNITYSDK_OFFSET(0x1E0B7620)
#define SYSTEM_STRING_INDEXOFANY_OFFSET_2 UNITYSDK_OFFSET(0x1E0C6350)
#define SYSTEM_STRING_INDEXOF_OFFSET_3 UNITYSDK_OFFSET(0x1E0AFB60)
#define SYSTEM_STRING_INDEXOF_OFFSET_4 UNITYSDK_OFFSET(0x1E0AFB80)
#define SYSTEM_STRING_INDEXOF_OFFSET_5 UNITYSDK_OFFSET(0x1E0C6380)
#define SYSTEM_STRING_INDEXOF_OFFSET_6 UNITYSDK_OFFSET(0x1E0C5EF0)
#define SYSTEM_STRING_INDEXOF_OFFSET_7 UNITYSDK_OFFSET(0x1E0C6360)
#define SYSTEM_STRING_INDEXOF_OFFSET_8 UNITYSDK_OFFSET(0x1E0C6460)
#define SYSTEM_STRING_LASTINDEXOF_OFFSET UNITYSDK_OFFSET(0x1E0C6C70)
#define SYSTEM_STRING_LASTINDEXOF_OFFSET_2 UNITYSDK_OFFSET(0x1E0C6D60)
#define SYSTEM_STRING_LASTINDEXOFANY_OFFSET UNITYSDK_OFFSET(0x1E0C6D70)
#define SYSTEM_STRING_LASTINDEXOFANY_OFFSET_2 UNITYSDK_OFFSET(0x1E0C6F40)
#define SYSTEM_STRING_LASTINDEXOF_OFFSET_3 UNITYSDK_OFFSET(0x1E0C6F50)
#define SYSTEM_STRING_LASTINDEXOF_OFFSET_4 UNITYSDK_OFFSET(0x1E0C7880)
#define SYSTEM_STRING_LASTINDEXOF_OFFSET_5 UNITYSDK_OFFSET(0x1E0C78A0)
#define SYSTEM_STRING_LASTINDEXOF_OFFSET_6 UNITYSDK_OFFSET(0x1E0C7940)
#define SYSTEM_STRING_LASTINDEXOF_OFFSET_7 UNITYSDK_OFFSET(0x1E0C7960)
#define SYSTEM_STRING_LASTINDEXOF_OFFSET_8 UNITYSDK_OFFSET(0x1E0C6F70)
#define SYSTEM_STRING_PADLEFT_OFFSET UNITYSDK_OFFSET(0x1E0C7980)
#define SYSTEM_STRING_PADLEFT_OFFSET_2 UNITYSDK_OFFSET(0x1E0C7E10)
#define SYSTEM_STRING_PADRIGHT_OFFSET UNITYSDK_OFFSET(0x1E0C7E20)
#define SYSTEM_STRING_PADRIGHT_OFFSET_2 UNITYSDK_OFFSET(0x1E0C7E30)
#define SYSTEM_STRING_STARTSWITH_OFFSET UNITYSDK_OFFSET(0x1E0C7E40)
#define SYSTEM_STRING_STARTSWITH_OFFSET_2 UNITYSDK_OFFSET(0x1E0C7E90)
#define SYSTEM_STRING_STARTSWITH_OFFSET_3 UNITYSDK_OFFSET(0x1E0C84C0)
#define SYSTEM_STRING_TOLOWER_OFFSET UNITYSDK_OFFSET(0x1E0C86E0)
#define SYSTEM_STRING_TOLOWER_OFFSET_2 UNITYSDK_OFFSET(0x1E0C8770)
#define SYSTEM_STRING_TOLOWERINVARIANT_OFFSET UNITYSDK_OFFSET(0x1E0C88B0)
#define SYSTEM_STRING_TOUPPER_OFFSET UNITYSDK_OFFSET(0x1E0C88D0)
#define SYSTEM_STRING_TOUPPER_OFFSET_2 UNITYSDK_OFFSET(0x1E0C8960)
#define SYSTEM_STRING_TOUPPERINVARIANT_OFFSET UNITYSDK_OFFSET(0x1E0C8AA0)
#define SYSTEM_STRING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E0C8AC0)
#define SYSTEM_STRING_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E0C8AD0)
#define SYSTEM_STRING_CLONE_OFFSET UNITYSDK_OFFSET(0x1E0C8AE0)
#define SYSTEM_STRING_ISBOMWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E0C8AF0)
#define SYSTEM_STRING_TRIM_OFFSET_2 UNITYSDK_OFFSET(0x1E0BF0E0)
#define SYSTEM_STRING_TRIMHELPER_OFFSET UNITYSDK_OFFSET(0x1E0C3540)
#define SYSTEM_STRING_TRIMHELPER_OFFSET_2 UNITYSDK_OFFSET(0x1E0C3700)
#define SYSTEM_STRING_CREATETRIMMEDSTRING_OFFSET UNITYSDK_OFFSET(0x1E0C8B00)
#define SYSTEM_STRING_INSERT_OFFSET UNITYSDK_OFFSET(0x1E0C8BB0)
#define SYSTEM_STRING_REPLACE_OFFSET UNITYSDK_OFFSET(0x1E0C8D30)
#define SYSTEM_STRING_REPLACE_OFFSET_2 UNITYSDK_OFFSET(0x1E0C8FD0)
#define SYSTEM_STRING_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E0C9130)
#define SYSTEM_STRING_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x1E0C92B0)
#define SYSTEM_STRING_FORMAT_OFFSET UNITYSDK_OFFSET(0x1E0AFB20)
#define SYSTEM_STRING_FORMAT_OFFSET_2 UNITYSDK_OFFSET(0x1E0BE8F0)
#define SYSTEM_STRING_FORMAT_OFFSET_3 UNITYSDK_OFFSET(0x1E0C9490)
#define SYSTEM_STRING_FORMAT_OFFSET_4 UNITYSDK_OFFSET(0x1E0C94D0)
#define SYSTEM_STRING_FORMAT_OFFSET_5 UNITYSDK_OFFSET(0x1E0C95A0)
#define SYSTEM_STRING_FORMAT_OFFSET_6 UNITYSDK_OFFSET(0x1E0C95E0)
#define SYSTEM_STRING_FORMAT_OFFSET_7 UNITYSDK_OFFSET(0x1E0C9620)
#define SYSTEM_STRING_FORMAT_OFFSET_8 UNITYSDK_OFFSET(0x1E0C9660)
#define SYSTEM_STRING_FORMATHELPER_OFFSET UNITYSDK_OFFSET(0x1E0C9370)
#define SYSTEM_STRING_COPY_OFFSET UNITYSDK_OFFSET(0x1E0C9700)
#define SYSTEM_STRING_CONCAT_OFFSET UNITYSDK_OFFSET(0x1E0C9800)
#define SYSTEM_STRING_CONCAT_OFFSET_2 UNITYSDK_OFFSET(0x1E0C98B0)
#define SYSTEM_STRING_CONCAT_OFFSET_3 UNITYSDK_OFFSET(0x1E098960)
#define SYSTEM_STRING_CONCAT_OFFSET_4 UNITYSDK_OFFSET(0x1E0C9A40)
#define SYSTEM_STRING_CONCAT_OFFSET_5 UNITYSDK_OFFSET(0x1E0C9A60)
#define SYSTEM_STRING_CONCAT_OFFSET_7 UNITYSDK_OFFSET(0x1E0C9E10)
#define SYSTEM_STRING_CONCAT_OFFSET_8 UNITYSDK_OFFSET(0x1E099000)
#define SYSTEM_STRING_CONCAT_OFFSET_9 UNITYSDK_OFFSET(0x1E0B6000)
#define SYSTEM_STRING_CONCAT_OFFSET_10 UNITYSDK_OFFSET(0x1E0CA440)
#define SYSTEM_STRING_CONCATARRAY_OFFSET UNITYSDK_OFFSET(0x1E0C9CC0)
#define SYSTEM_STRING_CONCAT_OFFSET_11 UNITYSDK_OFFSET(0x1E0CA710)
#define SYSTEM_STRING_INTERN_OFFSET UNITYSDK_OFFSET(0x1E0CA800)
#define SYSTEM_STRING_ISINTERNED_OFFSET UNITYSDK_OFFSET(0x1E0CA860)
#define SYSTEM_STRING_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x1E0CA8C0)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1E0CA8D0)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET UNITYSDK_OFFSET(0x1E0CA910)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x1E0CA920)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET UNITYSDK_OFFSET(0x1E0CA950)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET UNITYSDK_OFFSET(0x1E0CA990)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET UNITYSDK_OFFSET(0x1E0CA9D0)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET UNITYSDK_OFFSET(0x1E0CAA10)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET UNITYSDK_OFFSET(0x1E0CAA50)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET UNITYSDK_OFFSET(0x1E0CAA90)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET UNITYSDK_OFFSET(0x1E0CAAD0)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x1E0CAB10)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x1E0CAB50)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x1E0CAB90)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET UNITYSDK_OFFSET(0x1E0CAC10)
#define SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET UNITYSDK_OFFSET(0x1E0CAC80)
#define SYSTEM_STRING_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E0CAC90)
#define SYSTEM_STRING_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_CHAR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E0CACC0)
#define SYSTEM_STRING_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E0CACF0)
#define SYSTEM_STRING_INTERNALCOPY_OFFSET UNITYSDK_OFFSET(0x1E0CAD20)
#define SYSTEM_STRING_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1E0CAD60)
#define SYSTEM_STRING_COMPAREORDINALUNCHECKED_OFFSET UNITYSDK_OFFSET(0x1E0CAD70)
#define SYSTEM_STRING_INDEXOF_OFFSET_9 UNITYSDK_OFFSET(0x1E0C61A0)
#define SYSTEM_STRING_INDEXOFUNCHECKED_OFFSET UNITYSDK_OFFSET(0x1E0CAE30)
#define SYSTEM_STRING_INDEXOFUNCHECKED_OFFSET_2 UNITYSDK_OFFSET(0x1E0CAFD0)
#define SYSTEM_STRING_INDEXOFANY_OFFSET_3 UNITYSDK_OFFSET(0x1E0C62A0)
#define SYSTEM_STRING_INDEXOFANYUNCHECKED_OFFSET UNITYSDK_OFFSET(0x1E0CB0C0)
#define SYSTEM_STRING_LASTINDEXOF_OFFSET_9 UNITYSDK_OFFSET(0x1E0C6C80)
#define SYSTEM_STRING_LASTINDEXOFUNCHECKED_OFFSET UNITYSDK_OFFSET(0x1E0CB260)
#define SYSTEM_STRING_LASTINDEXOFANY_OFFSET_3 UNITYSDK_OFFSET(0x1E0C6D80)
#define SYSTEM_STRING_LASTINDEXOFANYUNCHECKED_OFFSET UNITYSDK_OFFSET(0x1E0CB400)
#define SYSTEM_STRING_NATIVECOMPAREORDINALEX_OFFSET UNITYSDK_OFFSET(0x1E0C5AD0)
#define SYSTEM_STRING_REPLACEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E0C8D40)
#define SYSTEM_STRING_REPLACEINTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x1E0C9080)
#define SYSTEM_STRING_REPLACEUNCHECKED_OFFSET UNITYSDK_OFFSET(0x1E0CB630)
#define SYSTEM_STRING_REPLACEFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0CC0F0)
#define SYSTEM_STRING_PADHELPER_OFFSET UNITYSDK_OFFSET(0x1E0C7990)
#define SYSTEM_STRING_STARTSWITHORDINALUNCHECKED_OFFSET UNITYSDK_OFFSET(0x1E0CC440)
#define SYSTEM_STRING_ISASCII_OFFSET UNITYSDK_OFFSET(0x1E0C1C70)
#define SYSTEM_STRING_ISFASTSORT_OFFSET UNITYSDK_OFFSET(0x1E0C3E40)
#define SYSTEM_STRING_INTERNALISINTERNED_OFFSET UNITYSDK_OFFSET(0x1E0CA8B0)
#define SYSTEM_STRING_INTERNALINTERN_OFFSET UNITYSDK_OFFSET(0x1E0CA850)
#define SYSTEM_STRING_CHARCOPY_OFFSET UNITYSDK_OFFSET(0x1E0CB4C0)
#define SYSTEM_STRING_MEMSET_OFFSET UNITYSDK_OFFSET(0x1E0CC4B0)
#define SYSTEM_STRING_MEMCPY_OFFSET UNITYSDK_OFFSET(0x1E0CC630)
#define SYSTEM_STRING_BZERO_OFFSET UNITYSDK_OFFSET(0x1E0CC640)
#define SYSTEM_STRING_BZERO_ALIGNED_1_OFFSET UNITYSDK_OFFSET(0x1E0CC650)
#define SYSTEM_STRING_BZERO_ALIGNED_2_OFFSET UNITYSDK_OFFSET(0x1E0CC660)
#define SYSTEM_STRING_BZERO_ALIGNED_4_OFFSET UNITYSDK_OFFSET(0x1E0CC670)
#define SYSTEM_STRING_BZERO_ALIGNED_8_OFFSET UNITYSDK_OFFSET(0x1E0CC680)
#define SYSTEM_STRING_MEMCPY_ALIGNED_1_OFFSET UNITYSDK_OFFSET(0x1E0CC690)
#define SYSTEM_STRING_MEMCPY_ALIGNED_2_OFFSET UNITYSDK_OFFSET(0x1E0CC6A0)
#define SYSTEM_STRING_MEMCPY_ALIGNED_4_OFFSET UNITYSDK_OFFSET(0x1E0CC6B0)
#define SYSTEM_STRING_MEMCPY_ALIGNED_8_OFFSET UNITYSDK_OFFSET(0x1E0CC6C0)
#define SYSTEM_STRING_CREATESTRING_OFFSET UNITYSDK_OFFSET(0x1E0CC6D0)
#define SYSTEM_STRING_CREATESTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E0CCB10)
#define SYSTEM_STRING_CREATESTRING_OFFSET_3 UNITYSDK_OFFSET(0x1E0CCB30)
#define SYSTEM_STRING_CREATESTRING_OFFSET_4 UNITYSDK_OFFSET(0x1E0CCB40)
#define SYSTEM_STRING_CREATESTRING_OFFSET_5 UNITYSDK_OFFSET(0x1E0BE7D0)
#define SYSTEM_STRING_CREATESTRING_OFFSET_6 UNITYSDK_OFFSET(0x1E0ABDB0)
#define SYSTEM_STRING_CREATESTRING_OFFSET_7 UNITYSDK_OFFSET(0x1E0BDA20)
#define SYSTEM_STRING_CREATESTRING_OFFSET_8 UNITYSDK_OFFSET(0x1E0CC760)

namespace System {
namespace offsets {
struct String_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 330u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_stringLength = 0x10u;
    static constexpr ::std::size_t kField_m_firstChar = 0x14u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0C3A10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0C3A20u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E0C3A30u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E0C3A40u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1E0C3A50u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x1E0C40C0u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x1E0C40D0u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x1E0C4890u;
    static constexpr ::std::uintptr_t kRva_Join = 0x1E0C00A0u;
    static constexpr ::std::uintptr_t kRva_Join_2 = 0x1E0C04C0u;
    static constexpr ::std::uintptr_t kRva_Join_4 = 0x1E0C07E0u;
    static constexpr ::std::uintptr_t kRva_get_FirstChar = 0x1E0C1100u;
    static constexpr ::std::uintptr_t kRva_Join_5 = 0x1E0C00F0u;
    static constexpr ::std::uintptr_t kRva_CompareOrdinalIgnoreCaseHelper = 0x1E0C1170u;
    static constexpr ::std::uintptr_t kRva_SmallCharToUpper = 0x1E0C1200u;
    static constexpr ::std::uintptr_t kRva_EqualsHelper = 0x1E0C1320u;
    static constexpr ::std::uintptr_t kRva_CompareOrdinalHelper = 0x1E0C13E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E0C1550u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E0B8C20u;
    static constexpr int kSlot_Equals_2 = 26;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0x1E0C1630u;
    static constexpr ::std::uintptr_t kRva_Equals_4 = 0x1E0C1CC0u;
    static constexpr ::std::uintptr_t kRva_Equals_5 = 0x1E0C1D70u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E098F50u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E0B43D0u;
    static constexpr ::std::uintptr_t kRva_get_Chars = 0x1E0ABD60u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1E0C23B0u;
    static constexpr ::std::uintptr_t kRva_ToCharArray = 0x1E0C2560u;
    static constexpr ::std::uintptr_t kRva_ToCharArray_2 = 0x1E0C25C0u;
    static constexpr ::std::uintptr_t kRva_IsNullOrEmpty = 0x1E0999C0u;
    static constexpr ::std::uintptr_t kRva_IsNullOrWhiteSpace = 0x1E0C26D0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E0B1220u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetLegacyNonRandomizedHashCode = 0x1E0C2720u;
    static constexpr ::std::uintptr_t kRva_Split = 0x1E0C27B0u;
    static constexpr ::std::uintptr_t kRva_Split_2 = 0x1E0C2970u;
    static constexpr ::std::uintptr_t kRva_Split_3 = 0x1E0C2980u;
    static constexpr ::std::uintptr_t kRva_Split_4 = 0x1E0C2990u;
    static constexpr ::std::uintptr_t kRva_SplitInternal = 0x1E0C27C0u;
    static constexpr ::std::uintptr_t kRva_Split_5 = 0x1E0C3090u;
    static constexpr ::std::uintptr_t kRva_Split_6 = 0x1E0C30A0u;
    static constexpr ::std::uintptr_t kRva_InternalSplitKeepEmptyEntries = 0x1E0C2EA0u;
    static constexpr ::std::uintptr_t kRva_InternalSplitOmitEmptyEntries = 0x1E0C2B00u;
    static constexpr ::std::uintptr_t kRva_MakeSeparatorList = 0x1E0C29A0u;
    static constexpr ::std::uintptr_t kRva_MakeSeparatorList_2 = 0x1E0C32A0u;
    static constexpr ::std::uintptr_t kRva_Substring = 0x1E0C3430u;
    static constexpr ::std::uintptr_t kRva_Substring_2 = 0x1E0AFBA0u;
    static constexpr ::std::uintptr_t kRva_InternalSubString = 0x1E0C3470u;
    static constexpr ::std::uintptr_t kRva_Trim = 0x1E0C3510u;
    static constexpr ::std::uintptr_t kRva_TrimStart = 0x1E0C38C0u;
    static constexpr ::std::uintptr_t kRva_TrimEnd = 0x1E0C39E0u;
    static constexpr ::std::uintptr_t kRva_CreateStringFromEncoding = 0x1E0C3A60u;
    static constexpr ::std::uintptr_t kRva_GetBytesFromEncoding = 0x1E0C3C00u;
    static constexpr ::std::uintptr_t kRva_IsNormalized = 0x1E0C3CC0u;
    static constexpr ::std::uintptr_t kRva_IsNormalized_2 = 0x1E0C3D60u;
    static constexpr ::std::uintptr_t kRva_Normalize = 0x1E0C3E50u;
    static constexpr ::std::uintptr_t kRva_Normalize_2 = 0x1E0C3FA0u;
    static constexpr ::std::uintptr_t kRva_FastAllocateString = 0x1E0C1110u;
    static constexpr ::std::uintptr_t kRva_FillStringChecked = 0x1E0C4050u;
    static constexpr ::std::uintptr_t kRva_wstrcpy = 0x1E0C2550u;
    static constexpr ::std::uintptr_t kRva_CtorCharArray = 0x1E0C40E0u;
    static constexpr ::std::uintptr_t kRva_CtorCharArrayStartLength = 0x1E0C4190u;
    static constexpr ::std::uintptr_t kRva_CtorCharCount = 0x1E0C4340u;
    static constexpr ::std::uintptr_t kRva_wcslen = 0x1E0C44E0u;
    static constexpr ::std::uintptr_t kRva_CtorCharPtr = 0x1E0C4560u;
    static constexpr ::std::uintptr_t kRva_CtorCharPtrStartLength = 0x1E0C4740u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E0C48A0u;
    static constexpr ::std::uintptr_t kRva_Compare_2 = 0x1E0C4A30u;
    static constexpr ::std::uintptr_t kRva_Compare_3 = 0x1E0BC760u;
    static constexpr ::std::uintptr_t kRva_Compare_4 = 0x1E0C4CF0u;
    static constexpr ::std::uintptr_t kRva_Compare_5 = 0x1E0C4E70u;
    static constexpr ::std::uintptr_t kRva_Compare_6 = 0x1E0C50D0u;
    static constexpr ::std::uintptr_t kRva_Compare_7 = 0x1E0C52B0u;
    static constexpr ::std::uintptr_t kRva_Compare_8 = 0x1E0C55E0u;
    static constexpr ::std::uintptr_t kRva_Compare_9 = 0x1E0C58E0u;
    static constexpr ::std::uintptr_t kRva_Compare_10 = 0x1E0BDBF0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x1E0C5C50u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo_2 = 0x1E0C5CE0u;
    static constexpr int kSlot_CompareTo_2 = 24;
    static constexpr ::std::uintptr_t kRva_CompareOrdinal = 0x1E0C5E80u;
    static constexpr ::std::uintptr_t kRva_CompareOrdinal_2 = 0x1E0C3440u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1E0C5EC0u;
    static constexpr ::std::uintptr_t kRva_EndsWith = 0x1E0C5F10u;
    static constexpr ::std::uintptr_t kRva_EndsWith_2 = 0x1E0B8D00u;
    static constexpr ::std::uintptr_t kRva_EndsWith_3 = 0x1E0C5F20u;
    static constexpr ::std::uintptr_t kRva_EndsWith_4 = 0x1E0C6140u;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0x1E0C6190u;
    static constexpr ::std::uintptr_t kRva_IndexOf_2 = 0x1E0C6290u;
    static constexpr ::std::uintptr_t kRva_IndexOfAny = 0x1E0B7620u;
    static constexpr ::std::uintptr_t kRva_IndexOfAny_2 = 0x1E0C6350u;
    static constexpr ::std::uintptr_t kRva_IndexOf_3 = 0x1E0AFB60u;
    static constexpr ::std::uintptr_t kRva_IndexOf_4 = 0x1E0AFB80u;
    static constexpr ::std::uintptr_t kRva_IndexOf_5 = 0x1E0C6380u;
    static constexpr ::std::uintptr_t kRva_IndexOf_6 = 0x1E0C5EF0u;
    static constexpr ::std::uintptr_t kRva_IndexOf_7 = 0x1E0C6360u;
    static constexpr ::std::uintptr_t kRva_IndexOf_8 = 0x1E0C6460u;
    static constexpr ::std::uintptr_t kRva_LastIndexOf = 0x1E0C6C70u;
    static constexpr ::std::uintptr_t kRva_LastIndexOf_2 = 0x1E0C6D60u;
    static constexpr ::std::uintptr_t kRva_LastIndexOfAny = 0x1E0C6D70u;
    static constexpr ::std::uintptr_t kRva_LastIndexOfAny_2 = 0x1E0C6F40u;
    static constexpr ::std::uintptr_t kRva_LastIndexOf_3 = 0x1E0C6F50u;
    static constexpr ::std::uintptr_t kRva_LastIndexOf_4 = 0x1E0C7880u;
    static constexpr ::std::uintptr_t kRva_LastIndexOf_5 = 0x1E0C78A0u;
    static constexpr ::std::uintptr_t kRva_LastIndexOf_6 = 0x1E0C7940u;
    static constexpr ::std::uintptr_t kRva_LastIndexOf_7 = 0x1E0C7960u;
    static constexpr ::std::uintptr_t kRva_LastIndexOf_8 = 0x1E0C6F70u;
    static constexpr ::std::uintptr_t kRva_PadLeft = 0x1E0C7980u;
    static constexpr ::std::uintptr_t kRva_PadLeft_2 = 0x1E0C7E10u;
    static constexpr ::std::uintptr_t kRva_PadRight = 0x1E0C7E20u;
    static constexpr ::std::uintptr_t kRva_PadRight_2 = 0x1E0C7E30u;
    static constexpr ::std::uintptr_t kRva_StartsWith = 0x1E0C7E40u;
    static constexpr ::std::uintptr_t kRva_StartsWith_2 = 0x1E0C7E90u;
    static constexpr ::std::uintptr_t kRva_StartsWith_3 = 0x1E0C84C0u;
    static constexpr ::std::uintptr_t kRva_ToLower = 0x1E0C86E0u;
    static constexpr ::std::uintptr_t kRva_ToLower_2 = 0x1E0C8770u;
    static constexpr ::std::uintptr_t kRva_ToLowerInvariant = 0x1E0C88B0u;
    static constexpr ::std::uintptr_t kRva_ToUpper = 0x1E0C88D0u;
    static constexpr ::std::uintptr_t kRva_ToUpper_2 = 0x1E0C8960u;
    static constexpr ::std::uintptr_t kRva_ToUpperInvariant = 0x1E0C8AA0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E0C8AC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1E0C8AD0u;
    static constexpr int kSlot_ToString_2 = 21;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E0C8AE0u;
    static constexpr int kSlot_Clone = 5;
    static constexpr ::std::uintptr_t kRva_IsBOMWhitespace = 0x1E0C8AF0u;
    static constexpr ::std::uintptr_t kRva_Trim_2 = 0x1E0BF0E0u;
    static constexpr ::std::uintptr_t kRva_TrimHelper = 0x1E0C3540u;
    static constexpr ::std::uintptr_t kRva_TrimHelper_2 = 0x1E0C3700u;
    static constexpr ::std::uintptr_t kRva_CreateTrimmedString = 0x1E0C8B00u;
    static constexpr ::std::uintptr_t kRva_Insert = 0x1E0C8BB0u;
    static constexpr ::std::uintptr_t kRva_Replace = 0x1E0C8D30u;
    static constexpr ::std::uintptr_t kRva_Replace_2 = 0x1E0C8FD0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E0C9130u;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x1E0C92B0u;
    static constexpr ::std::uintptr_t kRva_Format = 0x1E0AFB20u;
    static constexpr ::std::uintptr_t kRva_Format_2 = 0x1E0BE8F0u;
    static constexpr ::std::uintptr_t kRva_Format_3 = 0x1E0C9490u;
    static constexpr ::std::uintptr_t kRva_Format_4 = 0x1E0C94D0u;
    static constexpr ::std::uintptr_t kRva_Format_5 = 0x1E0C95A0u;
    static constexpr ::std::uintptr_t kRva_Format_6 = 0x1E0C95E0u;
    static constexpr ::std::uintptr_t kRva_Format_7 = 0x1E0C9620u;
    static constexpr ::std::uintptr_t kRva_Format_8 = 0x1E0C9660u;
    static constexpr ::std::uintptr_t kRva_FormatHelper = 0x1E0C9370u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x1E0C9700u;
    static constexpr ::std::uintptr_t kRva_Concat = 0x1E0C9800u;
    static constexpr ::std::uintptr_t kRva_Concat_2 = 0x1E0C98B0u;
    static constexpr ::std::uintptr_t kRva_Concat_3 = 0x1E098960u;
    static constexpr ::std::uintptr_t kRva_Concat_4 = 0x1E0C9A40u;
    static constexpr ::std::uintptr_t kRva_Concat_5 = 0x1E0C9A60u;
    static constexpr ::std::uintptr_t kRva_Concat_7 = 0x1E0C9E10u;
    static constexpr ::std::uintptr_t kRva_Concat_8 = 0x1E099000u;
    static constexpr ::std::uintptr_t kRva_Concat_9 = 0x1E0B6000u;
    static constexpr ::std::uintptr_t kRva_Concat_10 = 0x1E0CA440u;
    static constexpr ::std::uintptr_t kRva_ConcatArray = 0x1E0C9CC0u;
    static constexpr ::std::uintptr_t kRva_Concat_11 = 0x1E0CA710u;
    static constexpr ::std::uintptr_t kRva_Intern = 0x1E0CA800u;
    static constexpr ::std::uintptr_t kRva_IsInterned = 0x1E0CA860u;
    static constexpr ::std::uintptr_t kRva_GetTypeCode = 0x1E0CA8C0u;
    static constexpr int kSlot_GetTypeCode = 6;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToBoolean = 0x1E0CA8D0u;
    static constexpr int kSlot_System_IConvertible_ToBoolean = 7;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToChar = 0x1E0CA910u;
    static constexpr int kSlot_System_IConvertible_ToChar = 8;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSByte = 0x1E0CA920u;
    static constexpr int kSlot_System_IConvertible_ToSByte = 9;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToByte = 0x1E0CA950u;
    static constexpr int kSlot_System_IConvertible_ToByte = 10;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt16 = 0x1E0CA990u;
    static constexpr int kSlot_System_IConvertible_ToInt16 = 11;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt16 = 0x1E0CA9D0u;
    static constexpr int kSlot_System_IConvertible_ToUInt16 = 12;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt32 = 0x1E0CAA10u;
    static constexpr int kSlot_System_IConvertible_ToInt32 = 13;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt32 = 0x1E0CAA50u;
    static constexpr int kSlot_System_IConvertible_ToUInt32 = 14;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt64 = 0x1E0CAA90u;
    static constexpr int kSlot_System_IConvertible_ToInt64 = 15;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt64 = 0x1E0CAAD0u;
    static constexpr int kSlot_System_IConvertible_ToUInt64 = 16;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSingle = 0x1E0CAB10u;
    static constexpr int kSlot_System_IConvertible_ToSingle = 17;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDouble = 0x1E0CAB50u;
    static constexpr int kSlot_System_IConvertible_ToDouble = 18;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDecimal = 0x1E0CAB90u;
    static constexpr int kSlot_System_IConvertible_ToDecimal = 19;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDateTime = 0x1E0CAC10u;
    static constexpr int kSlot_System_IConvertible_ToDateTime = 20;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToType = 0x1E0CAC80u;
    static constexpr int kSlot_System_IConvertible_ToType = 22;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E0CAC90u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Char_u_GetEnumerator = 0x1E0CACC0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Char_u_GetEnumerator = 25;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E0CACF0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 23;
    static constexpr ::std::uintptr_t kRva_InternalCopy = 0x1E0CAD20u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x1E0CAD60u;
    static constexpr ::std::uintptr_t kRva_CompareOrdinalUnchecked = 0x1E0CAD70u;
    static constexpr ::std::uintptr_t kRva_IndexOf_9 = 0x1E0C61A0u;
    static constexpr ::std::uintptr_t kRva_IndexOfUnchecked = 0x1E0CAE30u;
    static constexpr ::std::uintptr_t kRva_IndexOfUnchecked_2 = 0x1E0CAFD0u;
    static constexpr ::std::uintptr_t kRva_IndexOfAny_3 = 0x1E0C62A0u;
    static constexpr ::std::uintptr_t kRva_IndexOfAnyUnchecked = 0x1E0CB0C0u;
    static constexpr ::std::uintptr_t kRva_LastIndexOf_9 = 0x1E0C6C80u;
    static constexpr ::std::uintptr_t kRva_LastIndexOfUnchecked = 0x1E0CB260u;
    static constexpr ::std::uintptr_t kRva_LastIndexOfAny_3 = 0x1E0C6D80u;
    static constexpr ::std::uintptr_t kRva_LastIndexOfAnyUnchecked = 0x1E0CB400u;
    static constexpr ::std::uintptr_t kRva_nativeCompareOrdinalEx = 0x1E0C5AD0u;
    static constexpr ::std::uintptr_t kRva_ReplaceInternal = 0x1E0C8D40u;
    static constexpr ::std::uintptr_t kRva_ReplaceInternal_2 = 0x1E0C9080u;
    static constexpr ::std::uintptr_t kRva_ReplaceUnchecked = 0x1E0CB630u;
    static constexpr ::std::uintptr_t kRva_ReplaceFallback = 0x1E0CC0F0u;
    static constexpr ::std::uintptr_t kRva_PadHelper = 0x1E0C7990u;
    static constexpr ::std::uintptr_t kRva_StartsWithOrdinalUnchecked = 0x1E0CC440u;
    static constexpr ::std::uintptr_t kRva_IsAscii = 0x1E0C1C70u;
    static constexpr ::std::uintptr_t kRva_IsFastSort = 0x1E0C3E40u;
    static constexpr ::std::uintptr_t kRva_InternalIsInterned = 0x1E0CA8B0u;
    static constexpr ::std::uintptr_t kRva_InternalIntern = 0x1E0CA850u;
    static constexpr ::std::uintptr_t kRva_CharCopy = 0x1E0CB4C0u;
    static constexpr ::std::uintptr_t kRva_memset_ = 0x1E0CC4B0u;
    static constexpr ::std::uintptr_t kRva_memcpy_ = 0x1E0CC630u;
    static constexpr ::std::uintptr_t kRva_bzero = 0x1E0CC640u;
    static constexpr ::std::uintptr_t kRva_bzero_aligned_1 = 0x1E0CC650u;
    static constexpr ::std::uintptr_t kRva_bzero_aligned_2 = 0x1E0CC660u;
    static constexpr ::std::uintptr_t kRva_bzero_aligned_4 = 0x1E0CC670u;
    static constexpr ::std::uintptr_t kRva_bzero_aligned_8 = 0x1E0CC680u;
    static constexpr ::std::uintptr_t kRva_memcpy_aligned_1 = 0x1E0CC690u;
    static constexpr ::std::uintptr_t kRva_memcpy_aligned_2 = 0x1E0CC6A0u;
    static constexpr ::std::uintptr_t kRva_memcpy_aligned_4 = 0x1E0CC6B0u;
    static constexpr ::std::uintptr_t kRva_memcpy_aligned_8 = 0x1E0CC6C0u;
    static constexpr ::std::uintptr_t kRva_CreateString = 0x1E0CC6D0u;
    static constexpr ::std::uintptr_t kRva_CreateString_2 = 0x1E0CCB10u;
    static constexpr ::std::uintptr_t kRva_CreateString_3 = 0x1E0CCB30u;
    static constexpr ::std::uintptr_t kRva_CreateString_4 = 0x1E0CCB40u;
    static constexpr ::std::uintptr_t kRva_CreateString_5 = 0x1E0BE7D0u;
    static constexpr ::std::uintptr_t kRva_CreateString_6 = 0x1E0ABDB0u;
    static constexpr ::std::uintptr_t kRva_CreateString_7 = 0x1E0BDA20u;
    static constexpr ::std::uintptr_t kRva_CreateString_8 = 0x1E0CC760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t String_TypeDefinitionIndex = 330u;
#pragma pack(push, 1)
class String : public ::Il2CppObject {
public:
    ::System::Int32 m_stringLength; // 0x10
    ::System::Char m_firstChar; // 0x14
    ::std::uint8_t _tail_pad_0x16[0x2];
    [[nodiscard]] const ::Il2CppString* as_il2cpp() const noexcept { return reinterpret_cast<const ::Il2CppString*>(this); }
    [[nodiscard]] ::Il2CppString* as_il2cpp() noexcept { return reinterpret_cast<::Il2CppString*>(this); }
    [[nodiscard]] ::std::size_t size() const noexcept { return as_il2cpp()->size(); }
    [[nodiscard]] bool empty() const noexcept { return as_il2cpp()->empty(); }
    [[nodiscard]] ::std::u16string_view u16view() const noexcept { return as_il2cpp()->u16view(); }
    [[nodiscard]] ::std::string to_utf8() const { return as_il2cpp()->to_utf8(); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_Empty() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(String_TypeDefinitionIndex, 0x110u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Char*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0C3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Char*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0C3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Char* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::SByte*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E0C3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::SByte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::SByte*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E0C3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::SByte* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::SByte*, ::System::Int32, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1E0C3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::SByte* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Text::Encoding* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte*, ::System::Int32, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x1E0C40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x1E0C40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTOR_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x1E0C4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTOR_OFFSET_8);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Join = ::System::String* (*)(::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_Join { static constexpr ::std::uintptr_t rva = 0x1E0C00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Join"; using Fn = Fn_Join; };
    static ::System::String* Join(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_JOIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_JOIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Join_2 = ::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Join_2 { static constexpr ::std::uintptr_t rva = 0x1E0C04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Join"; using Fn = Fn_Join_2; };
    static ::System::String* Join_2(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_JOIN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_JOIN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Join_4 = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Join_4 { static constexpr ::std::uintptr_t rva = 0x1E0C07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Join"; using Fn = Fn_Join_4; };
    static ::System::String* Join_4(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_JOIN_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_JOIN_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_FirstChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstChar { static constexpr ::std::uintptr_t rva = 0x1E0C1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstChar"; using Fn = Fn_get_FirstChar; };
    ::System::Char get_FirstChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_GET_FIRSTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_GET_FIRSTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Join_5 = ::System::String* (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Join_5 { static constexpr ::std::uintptr_t rva = 0x1E0C00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Join"; using Fn = Fn_Join_5; };
    static ::System::String* Join_5(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_JOIN_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_JOIN_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CompareOrdinalIgnoreCaseHelper = ::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CompareOrdinalIgnoreCaseHelper { static constexpr ::std::uintptr_t rva = 0x1E0C1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareOrdinalIgnoreCaseHelper"; using Fn = Fn_CompareOrdinalIgnoreCaseHelper; };
    static ::System::Int32 CompareOrdinalIgnoreCaseHelper(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPAREORDINALIGNORECASEHELPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPAREORDINALIGNORECASEHELPER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SmallCharToUpper = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SmallCharToUpper { static constexpr ::std::uintptr_t rva = 0x1E0C1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmallCharToUpper"; using Fn = Fn_SmallCharToUpper; };
    static ::System::String* SmallCharToUpper(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SMALLCHARTOUPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SMALLCHARTOUPPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EqualsHelper = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EqualsHelper { static constexpr ::std::uintptr_t rva = 0x1E0C1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EqualsHelper"; using Fn = Fn_EqualsHelper; };
    static ::System::Boolean EqualsHelper(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_EQUALSHELPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_EQUALSHELPER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareOrdinalHelper = ::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CompareOrdinalHelper { static constexpr ::std::uintptr_t rva = 0x1E0C13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareOrdinalHelper"; using Fn = Fn_CompareOrdinalHelper; };
    static ::System::Int32 CompareOrdinalHelper(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPAREORDINALHELPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPAREORDINALHELPER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E0C1550u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E0B8C20u; static constexpr int slot = 26; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(void*, ::System::String*, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0x1E0C1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    ::System::Boolean Equals_3(::System::String* a1, ::System::StringComparison a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_EQUALS_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals_4 = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Equals_4 { static constexpr ::std::uintptr_t rva = 0x1E0C1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_4; };
    static ::System::Boolean Equals_4(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_EQUALS_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_EQUALS_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals_5 = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_Equals_5 { static constexpr ::std::uintptr_t rva = 0x1E0C1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_5; };
    static ::System::Boolean Equals_5(::System::String* a1, ::System::String* a2, ::System::StringComparison a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_EQUALS_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_EQUALS_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E098F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E0B43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Chars = ::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Chars { static constexpr ::std::uintptr_t rva = 0x1E0ABD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chars"; using Fn = Fn_get_Chars; };
    ::System::Char get_Chars(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_GET_CHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_GET_CHARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1E0C23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::System::Int32 a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToCharArray = ::Il2CppArray<::System::Char>* (*)(void*, const ::MethodInfo*);
    struct Hook_ToCharArray { static constexpr ::std::uintptr_t rva = 0x1E0C2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCharArray"; using Fn = Fn_ToCharArray; };
    ::Il2CppArray<::System::Char>* ToCharArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TOCHARARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TOCHARARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToCharArray_2 = ::Il2CppArray<::System::Char>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToCharArray_2 { static constexpr ::std::uintptr_t rva = 0x1E0C25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCharArray"; using Fn = Fn_ToCharArray_2; };
    ::Il2CppArray<::System::Char>* ToCharArray_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TOCHARARRAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TOCHARARRAY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsNullOrEmpty = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsNullOrEmpty { static constexpr ::std::uintptr_t rva = 0x1E0999C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNullOrEmpty"; using Fn = Fn_IsNullOrEmpty; };
    static ::System::Boolean IsNullOrEmpty(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_ISNULLOREMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_ISNULLOREMPTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNullOrWhiteSpace = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsNullOrWhiteSpace { static constexpr ::std::uintptr_t rva = 0x1E0C26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNullOrWhiteSpace"; using Fn = Fn_IsNullOrWhiteSpace; };
    static ::System::Boolean IsNullOrWhiteSpace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_ISNULLORWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_ISNULLORWHITESPACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E0B1220u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetLegacyNonRandomizedHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLegacyNonRandomizedHashCode { static constexpr ::std::uintptr_t rva = 0x1E0C2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLegacyNonRandomizedHashCode"; using Fn = Fn_GetLegacyNonRandomizedHashCode; };
    ::System::Int32 GetLegacyNonRandomizedHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_GETLEGACYNONRANDOMIZEDHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_GETLEGACYNONRANDOMIZEDHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Split = ::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_Split { static constexpr ::std::uintptr_t rva = 0x1E0C27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Split"; using Fn = Fn_Split; };
    ::Il2CppArray<::System::String*>* Split(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SPLIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SPLIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Split_2 = ::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Split_2 { static constexpr ::std::uintptr_t rva = 0x1E0C2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Split"; using Fn = Fn_Split_2; };
    ::Il2CppArray<::System::String*>* Split_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SPLIT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SPLIT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Split_3 = ::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::StringSplitOptions, const ::MethodInfo*);
    struct Hook_Split_3 { static constexpr ::std::uintptr_t rva = 0x1E0C2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Split"; using Fn = Fn_Split_3; };
    ::Il2CppArray<::System::String*>* Split_3(::Il2CppArray<::System::Char>* a1, ::System::StringSplitOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SPLIT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::StringSplitOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SPLIT_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Split_4 = ::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::StringSplitOptions, const ::MethodInfo*);
    struct Hook_Split_4 { static constexpr ::std::uintptr_t rva = 0x1E0C2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Split"; using Fn = Fn_Split_4; };
    ::Il2CppArray<::System::String*>* Split_4(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::StringSplitOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SPLIT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::StringSplitOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SPLIT_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SplitInternal = ::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::StringSplitOptions, const ::MethodInfo*);
    struct Hook_SplitInternal { static constexpr ::std::uintptr_t rva = 0x1E0C27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitInternal"; using Fn = Fn_SplitInternal; };
    ::Il2CppArray<::System::String*>* SplitInternal(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::StringSplitOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SPLITINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::StringSplitOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SPLITINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Split_5 = ::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::String*>*, ::System::StringSplitOptions, const ::MethodInfo*);
    struct Hook_Split_5 { static constexpr ::std::uintptr_t rva = 0x1E0C3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Split"; using Fn = Fn_Split_5; };
    ::Il2CppArray<::System::String*>* Split_5(::Il2CppArray<::System::String*>* a1, ::System::StringSplitOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SPLIT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::String*>*, ::System::StringSplitOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SPLIT_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Split_6 = ::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::StringSplitOptions, const ::MethodInfo*);
    struct Hook_Split_6 { static constexpr ::std::uintptr_t rva = 0x1E0C30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Split"; using Fn = Fn_Split_6; };
    ::Il2CppArray<::System::String*>* Split_6(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, ::System::StringSplitOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SPLIT_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::StringSplitOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SPLIT_OFFSET_6);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalSplitKeepEmptyEntries = ::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalSplitKeepEmptyEntries { static constexpr ::std::uintptr_t rva = 0x1E0C2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSplitKeepEmptyEntries"; using Fn = Fn_InternalSplitKeepEmptyEntries; };
    ::Il2CppArray<::System::String*>* InternalSplitKeepEmptyEntries(::Il2CppArray<::System::Int32>* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INTERNALSPLITKEEPEMPTYENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INTERNALSPLITKEEPEMPTYENTRIES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InternalSplitOmitEmptyEntries = ::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalSplitOmitEmptyEntries { static constexpr ::std::uintptr_t rva = 0x1E0C2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSplitOmitEmptyEntries"; using Fn = Fn_InternalSplitOmitEmptyEntries; };
    ::Il2CppArray<::System::String*>* InternalSplitOmitEmptyEntries(::Il2CppArray<::System::Int32>* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INTERNALSPLITOMITEMPTYENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INTERNALSPLITOMITEMPTYENTRIES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MakeSeparatorList = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*);
    struct Hook_MakeSeparatorList { static constexpr ::std::uintptr_t rva = 0x1E0C29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeSeparatorList"; using Fn = Fn_MakeSeparatorList; };
    ::System::Int32 MakeSeparatorList(::Il2CppArray<::System::Char>* a1, ::Il2CppArray<::System::Int32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_MAKESEPARATORLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_MAKESEPARATORLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MakeSeparatorList_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Int32>**, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*);
    struct Hook_MakeSeparatorList_2 { static constexpr ::std::uintptr_t rva = 0x1E0C32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeSeparatorList"; using Fn = Fn_MakeSeparatorList_2; };
    ::System::Int32 MakeSeparatorList_2(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::Int32>** a2, ::Il2CppArray<::System::Int32>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_MAKESEPARATORLIST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Int32>**, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_MAKESEPARATORLIST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Substring = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Substring { static constexpr ::std::uintptr_t rva = 0x1E0C3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Substring"; using Fn = Fn_Substring; };
    ::System::String* Substring(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SUBSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SUBSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Substring_2 = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Substring_2 { static constexpr ::std::uintptr_t rva = 0x1E0AFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Substring"; using Fn = Fn_Substring_2; };
    ::System::String* Substring_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SUBSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SUBSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalSubString = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalSubString { static constexpr ::std::uintptr_t rva = 0x1E0C3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSubString"; using Fn = Fn_InternalSubString; };
    ::System::String* InternalSubString(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INTERNALSUBSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INTERNALSUBSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Trim = ::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_Trim { static constexpr ::std::uintptr_t rva = 0x1E0C3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Trim"; using Fn = Fn_Trim; };
    ::System::String* Trim(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TRIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TRIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrimStart = ::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_TrimStart { static constexpr ::std::uintptr_t rva = 0x1E0C38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimStart"; using Fn = Fn_TrimStart; };
    ::System::String* TrimStart(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TRIMSTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TRIMSTART_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrimEnd = ::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_TrimEnd { static constexpr ::std::uintptr_t rva = 0x1E0C39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimEnd"; using Fn = Fn_TrimEnd; };
    ::System::String* TrimEnd(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TRIMEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TRIMEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateStringFromEncoding = ::System::String* (*)(::System::Byte*, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_CreateStringFromEncoding { static constexpr ::std::uintptr_t rva = 0x1E0C3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStringFromEncoding"; using Fn = Fn_CreateStringFromEncoding; };
    static ::System::String* CreateStringFromEncoding(::System::Byte* a1, ::System::Int32 a2, ::System::Text::Encoding* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CREATESTRINGFROMENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Byte*, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CREATESTRINGFROMENCODING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBytesFromEncoding = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_GetBytesFromEncoding { static constexpr ::std::uintptr_t rva = 0x1E0C3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytesFromEncoding"; using Fn = Fn_GetBytesFromEncoding; };
    ::System::Int32 GetBytesFromEncoding(::System::Byte* a1, ::System::Int32 a2, ::System::Text::Encoding* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_GETBYTESFROMENCODING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_GETBYTESFROMENCODING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsNormalized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNormalized { static constexpr ::std::uintptr_t rva = 0x1E0C3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNormalized"; using Fn = Fn_IsNormalized; };
    ::System::Boolean IsNormalized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_ISNORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_ISNORMALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNormalized_2 = ::System::Boolean (*)(void*, ::System::Text::NormalizationForm, const ::MethodInfo*);
    struct Hook_IsNormalized_2 { static constexpr ::std::uintptr_t rva = 0x1E0C3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNormalized"; using Fn = Fn_IsNormalized_2; };
    ::System::Boolean IsNormalized_2(::System::Text::NormalizationForm a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_ISNORMALIZED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::NormalizationForm, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_ISNORMALIZED_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Normalize = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_Normalize { static constexpr ::std::uintptr_t rva = 0x1E0C3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize; };
    ::System::String* Normalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_NORMALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_NORMALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Normalize_2 = ::System::String* (*)(void*, ::System::Text::NormalizationForm, const ::MethodInfo*);
    struct Hook_Normalize_2 { static constexpr ::std::uintptr_t rva = 0x1E0C3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize_2; };
    ::System::String* Normalize_2(::System::Text::NormalizationForm a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_NORMALIZE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Text::NormalizationForm, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_NORMALIZE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FastAllocateString = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FastAllocateString { static constexpr ::std::uintptr_t rva = 0x1E0C1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastAllocateString"; using Fn = Fn_FastAllocateString; };
    static ::System::String* FastAllocateString(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_FASTALLOCATESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_FASTALLOCATESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FillStringChecked = ::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_FillStringChecked { static constexpr ::std::uintptr_t rva = 0x1E0C4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillStringChecked"; using Fn = Fn_FillStringChecked; };
    static ::System::Void FillStringChecked(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_FILLSTRINGCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_FILLSTRINGCHECKED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_wstrcpy = ::System::Void (*)(::System::Char*, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_wstrcpy { static constexpr ::std::uintptr_t rva = 0x1E0C2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "wstrcpy"; using Fn = Fn_wstrcpy; };
    static ::System::Void wstrcpy(::System::Char* a1, ::System::Char* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_WSTRCPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Char*, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_WSTRCPY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CtorCharArray = ::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_CtorCharArray { static constexpr ::std::uintptr_t rva = 0x1E0C40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CtorCharArray"; using Fn = Fn_CtorCharArray; };
    ::System::String* CtorCharArray(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTORCHARARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTORCHARARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CtorCharArrayStartLength = ::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CtorCharArrayStartLength { static constexpr ::std::uintptr_t rva = 0x1E0C4190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CtorCharArrayStartLength"; using Fn = Fn_CtorCharArrayStartLength; };
    ::System::String* CtorCharArrayStartLength(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTORCHARARRAYSTARTLENGTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTORCHARARRAYSTARTLENGTH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CtorCharCount = ::System::String* (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_CtorCharCount { static constexpr ::std::uintptr_t rva = 0x1E0C4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CtorCharCount"; using Fn = Fn_CtorCharCount; };
    ::System::String* CtorCharCount(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTORCHARCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTORCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_wcslen = ::System::Int32 (*)(::System::Char*, const ::MethodInfo*);
    struct Hook_wcslen { static constexpr ::std::uintptr_t rva = 0x1E0C44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "wcslen"; using Fn = Fn_wcslen; };
    static ::System::Int32 wcslen(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_WCSLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_WCSLEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CtorCharPtr = ::System::String* (*)(void*, ::System::Char*, const ::MethodInfo*);
    struct Hook_CtorCharPtr { static constexpr ::std::uintptr_t rva = 0x1E0C4560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CtorCharPtr"; using Fn = Fn_CtorCharPtr; };
    ::System::String* CtorCharPtr(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTORCHARPTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTORCHARPTR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CtorCharPtrStartLength = ::System::String* (*)(void*, ::System::Char*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CtorCharPtrStartLength { static constexpr ::std::uintptr_t rva = 0x1E0C4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CtorCharPtrStartLength"; using Fn = Fn_CtorCharPtrStartLength; };
    ::System::String* CtorCharPtrStartLength(::System::Char* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CTORCHARPTRSTARTLENGTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Char*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CTORCHARPTRSTARTLENGTH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E0C48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::System::Int32 Compare(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Compare_2 = ::System::Int32 (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Compare_2 { static constexpr ::std::uintptr_t rva = 0x1E0C4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_2; };
    static ::System::Int32 Compare_2(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPARE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPARE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Compare_3 = ::System::Int32 (*)(::System::String*, ::System::String*, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_Compare_3 { static constexpr ::std::uintptr_t rva = 0x1E0BC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_3; };
    static ::System::Int32 Compare_3(::System::String* a1, ::System::String* a2, ::System::StringComparison a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPARE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPARE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Compare_4 = ::System::Int32 (*)(::System::String*, ::System::String*, ::System::Globalization::CultureInfo*, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_Compare_4 { static constexpr ::std::uintptr_t rva = 0x1E0C4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_4; };
    static ::System::Int32 Compare_4(::System::String* a1, ::System::String* a2, ::System::Globalization::CultureInfo* a3, ::System::Globalization::CompareOptions a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPARE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, ::System::Globalization::CultureInfo*, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPARE_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Compare_5 = ::System::Int32 (*)(::System::String*, ::System::String*, ::System::Boolean, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_Compare_5 { static constexpr ::std::uintptr_t rva = 0x1E0C4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_5; };
    static ::System::Int32 Compare_5(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Globalization::CultureInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPARE_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, ::System::Boolean, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPARE_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Compare_6 = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Compare_6 { static constexpr ::std::uintptr_t rva = 0x1E0C50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_6; };
    static ::System::Int32 Compare_6(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPARE_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPARE_OFFSET_6);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Compare_7 = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Compare_7 { static constexpr ::std::uintptr_t rva = 0x1E0C52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_7; };
    static ::System::Int32 Compare_7(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPARE_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPARE_OFFSET_7);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Compare_8 = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_Compare_8 { static constexpr ::std::uintptr_t rva = 0x1E0C55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_8; };
    static ::System::Int32 Compare_8(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Globalization::CultureInfo* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPARE_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPARE_OFFSET_8);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Compare_9 = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CultureInfo*, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_Compare_9 { static constexpr ::std::uintptr_t rva = 0x1E0C58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_9; };
    static ::System::Int32 Compare_9(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Globalization::CultureInfo* a6, ::System::Globalization::CompareOptions a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPARE_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CultureInfo*, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPARE_OFFSET_9);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Compare_10 = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_Compare_10 { static constexpr ::std::uintptr_t rva = 0x1E0BDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_10; };
    static ::System::Int32 Compare_10(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::StringComparison a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPARE_OFFSET_10 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPARE_OFFSET_10);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x1E0C5C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo_2 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CompareTo_2 { static constexpr ::std::uintptr_t rva = 0x1E0C5CE0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo_2; };
    ::System::Int32 CompareTo_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPARETO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_CompareOrdinal = ::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CompareOrdinal { static constexpr ::std::uintptr_t rva = 0x1E0C5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareOrdinal"; using Fn = Fn_CompareOrdinal; };
    static ::System::Int32 CompareOrdinal(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPAREORDINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPAREORDINAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareOrdinal_2 = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CompareOrdinal_2 { static constexpr ::std::uintptr_t rva = 0x1E0C3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareOrdinal"; using Fn = Fn_CompareOrdinal_2; };
    static ::System::Int32 CompareOrdinal_2(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPAREORDINAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPAREORDINAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1E0C5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndsWith = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EndsWith { static constexpr ::std::uintptr_t rva = 0x1E0C5F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndsWith"; using Fn = Fn_EndsWith; };
    ::System::Boolean EndsWith(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_ENDSWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_ENDSWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndsWith_2 = ::System::Boolean (*)(void*, ::System::String*, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_EndsWith_2 { static constexpr ::std::uintptr_t rva = 0x1E0B8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndsWith"; using Fn = Fn_EndsWith_2; };
    ::System::Boolean EndsWith_2(::System::String* a1, ::System::StringComparison a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_ENDSWITH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_ENDSWITH_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndsWith_3 = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_EndsWith_3 { static constexpr ::std::uintptr_t rva = 0x1E0C5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndsWith"; using Fn = Fn_EndsWith_3; };
    ::System::Boolean EndsWith_3(::System::String* a1, ::System::Boolean a2, ::System::Globalization::CultureInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_ENDSWITH_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_ENDSWITH_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EndsWith_4 = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_EndsWith_4 { static constexpr ::std::uintptr_t rva = 0x1E0C6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndsWith"; using Fn = Fn_EndsWith_4; };
    ::System::Boolean EndsWith_4(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_ENDSWITH_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_ENDSWITH_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexOf = ::System::Int32 (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0x1E0C6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    ::System::Int32 IndexOf(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexOf_2 = ::System::Int32 (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOf_2 { static constexpr ::std::uintptr_t rva = 0x1E0C6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf_2; };
    ::System::Int32 IndexOf_2(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOF_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IndexOfAny = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_IndexOfAny { static constexpr ::std::uintptr_t rva = 0x1E0B7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfAny"; using Fn = Fn_IndexOfAny; };
    ::System::Int32 IndexOfAny(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOFANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOFANY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexOfAny_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOfAny_2 { static constexpr ::std::uintptr_t rva = 0x1E0C6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfAny"; using Fn = Fn_IndexOfAny_2; };
    ::System::Int32 IndexOfAny_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOFANY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOFANY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IndexOf_3 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IndexOf_3 { static constexpr ::std::uintptr_t rva = 0x1E0AFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf_3; };
    ::System::Int32 IndexOf_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOF_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOF_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexOf_4 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOf_4 { static constexpr ::std::uintptr_t rva = 0x1E0AFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf_4; };
    ::System::Int32 IndexOf_4(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOF_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOF_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IndexOf_5 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOf_5 { static constexpr ::std::uintptr_t rva = 0x1E0C6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf_5; };
    ::System::Int32 IndexOf_5(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOF_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOF_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IndexOf_6 = ::System::Int32 (*)(void*, ::System::String*, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_IndexOf_6 { static constexpr ::std::uintptr_t rva = 0x1E0C5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf_6; };
    ::System::Int32 IndexOf_6(::System::String* a1, ::System::StringComparison a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOF_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOF_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IndexOf_7 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_IndexOf_7 { static constexpr ::std::uintptr_t rva = 0x1E0C6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf_7; };
    ::System::Int32 IndexOf_7(::System::String* a1, ::System::Int32 a2, ::System::StringComparison a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOF_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOF_OFFSET_7);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IndexOf_8 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_IndexOf_8 { static constexpr ::std::uintptr_t rva = 0x1E0C6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf_8; };
    ::System::Int32 IndexOf_8(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::StringComparison a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOF_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOF_OFFSET_8);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LastIndexOf = ::System::Int32 (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_LastIndexOf { static constexpr ::std::uintptr_t rva = 0x1E0C6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOf"; using Fn = Fn_LastIndexOf; };
    ::System::Int32 LastIndexOf(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LastIndexOf_2 = ::System::Int32 (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_LastIndexOf_2 { static constexpr ::std::uintptr_t rva = 0x1E0C6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOf"; using Fn = Fn_LastIndexOf_2; };
    ::System::Int32 LastIndexOf_2(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOF_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LastIndexOfAny = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_LastIndexOfAny { static constexpr ::std::uintptr_t rva = 0x1E0C6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOfAny"; using Fn = Fn_LastIndexOfAny; };
    ::System::Int32 LastIndexOfAny(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOFANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOFANY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LastIndexOfAny_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LastIndexOfAny_2 { static constexpr ::std::uintptr_t rva = 0x1E0C6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOfAny"; using Fn = Fn_LastIndexOfAny_2; };
    ::System::Int32 LastIndexOfAny_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOFANY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOFANY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LastIndexOf_3 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LastIndexOf_3 { static constexpr ::std::uintptr_t rva = 0x1E0C6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOf"; using Fn = Fn_LastIndexOf_3; };
    ::System::Int32 LastIndexOf_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOF_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOF_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LastIndexOf_4 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LastIndexOf_4 { static constexpr ::std::uintptr_t rva = 0x1E0C7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOf"; using Fn = Fn_LastIndexOf_4; };
    ::System::Int32 LastIndexOf_4(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOF_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOF_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LastIndexOf_5 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LastIndexOf_5 { static constexpr ::std::uintptr_t rva = 0x1E0C78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOf"; using Fn = Fn_LastIndexOf_5; };
    ::System::Int32 LastIndexOf_5(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOF_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOF_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LastIndexOf_6 = ::System::Int32 (*)(void*, ::System::String*, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_LastIndexOf_6 { static constexpr ::std::uintptr_t rva = 0x1E0C7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOf"; using Fn = Fn_LastIndexOf_6; };
    ::System::Int32 LastIndexOf_6(::System::String* a1, ::System::StringComparison a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOF_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOF_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LastIndexOf_7 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_LastIndexOf_7 { static constexpr ::std::uintptr_t rva = 0x1E0C7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOf"; using Fn = Fn_LastIndexOf_7; };
    ::System::Int32 LastIndexOf_7(::System::String* a1, ::System::Int32 a2, ::System::StringComparison a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOF_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOF_OFFSET_7);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LastIndexOf_8 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_LastIndexOf_8 { static constexpr ::std::uintptr_t rva = 0x1E0C6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOf"; using Fn = Fn_LastIndexOf_8; };
    ::System::Int32 LastIndexOf_8(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::StringComparison a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOF_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOF_OFFSET_8);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PadLeft = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PadLeft { static constexpr ::std::uintptr_t rva = 0x1E0C7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PadLeft"; using Fn = Fn_PadLeft; };
    ::System::String* PadLeft(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_PADLEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_PADLEFT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PadLeft_2 = ::System::String* (*)(void*, ::System::Int32, ::System::Char, const ::MethodInfo*);
    struct Hook_PadLeft_2 { static constexpr ::std::uintptr_t rva = 0x1E0C7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PadLeft"; using Fn = Fn_PadLeft_2; };
    ::System::String* PadLeft_2(::System::Int32 a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_PADLEFT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_PADLEFT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PadRight = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PadRight { static constexpr ::std::uintptr_t rva = 0x1E0C7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PadRight"; using Fn = Fn_PadRight; };
    ::System::String* PadRight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_PADRIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_PADRIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PadRight_2 = ::System::String* (*)(void*, ::System::Int32, ::System::Char, const ::MethodInfo*);
    struct Hook_PadRight_2 { static constexpr ::std::uintptr_t rva = 0x1E0C7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PadRight"; using Fn = Fn_PadRight_2; };
    ::System::String* PadRight_2(::System::Int32 a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_PADRIGHT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_PADRIGHT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartsWith = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StartsWith { static constexpr ::std::uintptr_t rva = 0x1E0C7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartsWith"; using Fn = Fn_StartsWith; };
    ::System::Boolean StartsWith(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_STARTSWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_STARTSWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartsWith_2 = ::System::Boolean (*)(void*, ::System::String*, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_StartsWith_2 { static constexpr ::std::uintptr_t rva = 0x1E0C7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartsWith"; using Fn = Fn_StartsWith_2; };
    ::System::Boolean StartsWith_2(::System::String* a1, ::System::StringComparison a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_STARTSWITH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_STARTSWITH_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartsWith_3 = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_StartsWith_3 { static constexpr ::std::uintptr_t rva = 0x1E0C84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartsWith"; using Fn = Fn_StartsWith_3; };
    ::System::Boolean StartsWith_3(::System::String* a1, ::System::Boolean a2, ::System::Globalization::CultureInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_STARTSWITH_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_STARTSWITH_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToLower = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToLower { static constexpr ::std::uintptr_t rva = 0x1E0C86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLower"; using Fn = Fn_ToLower; };
    ::System::String* ToLower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TOLOWER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TOLOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToLower_2 = ::System::String* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_ToLower_2 { static constexpr ::std::uintptr_t rva = 0x1E0C8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLower"; using Fn = Fn_ToLower_2; };
    ::System::String* ToLower_2(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TOLOWER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TOLOWER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToLowerInvariant = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToLowerInvariant { static constexpr ::std::uintptr_t rva = 0x1E0C88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLowerInvariant"; using Fn = Fn_ToLowerInvariant; };
    ::System::String* ToLowerInvariant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TOLOWERINVARIANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TOLOWERINVARIANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToUpper = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToUpper { static constexpr ::std::uintptr_t rva = 0x1E0C88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpper"; using Fn = Fn_ToUpper; };
    ::System::String* ToUpper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TOUPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TOUPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToUpper_2 = ::System::String* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_ToUpper_2 { static constexpr ::std::uintptr_t rva = 0x1E0C8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpper"; using Fn = Fn_ToUpper_2; };
    ::System::String* ToUpper_2(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TOUPPER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TOUPPER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToUpperInvariant = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToUpperInvariant { static constexpr ::std::uintptr_t rva = 0x1E0C8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpperInvariant"; using Fn = Fn_ToUpperInvariant; };
    ::System::String* ToUpperInvariant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TOUPPERINVARIANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TOUPPERINVARIANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E0C8AC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1E0C8AD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E0C8AE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IsBOMWhitespace = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsBOMWhitespace { static constexpr ::std::uintptr_t rva = 0x1E0C8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBOMWhitespace"; using Fn = Fn_IsBOMWhitespace; };
    static ::System::Boolean IsBOMWhitespace(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_ISBOMWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_ISBOMWHITESPACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Trim_2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_Trim_2 { static constexpr ::std::uintptr_t rva = 0x1E0BF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Trim"; using Fn = Fn_Trim_2; };
    ::System::String* Trim_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TRIM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TRIM_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrimHelper = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrimHelper { static constexpr ::std::uintptr_t rva = 0x1E0C3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimHelper"; using Fn = Fn_TrimHelper; };
    ::System::String* TrimHelper(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TRIMHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TRIMHELPER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrimHelper_2 = ::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrimHelper_2 { static constexpr ::std::uintptr_t rva = 0x1E0C3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimHelper"; using Fn = Fn_TrimHelper_2; };
    ::System::String* TrimHelper_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_TRIMHELPER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_TRIMHELPER_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateTrimmedString = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrimmedString { static constexpr ::std::uintptr_t rva = 0x1E0C8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTrimmedString"; using Fn = Fn_CreateTrimmedString; };
    ::System::String* CreateTrimmedString(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CREATETRIMMEDSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CREATETRIMMEDSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert = ::System::String* (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_Insert { static constexpr ::std::uintptr_t rva = 0x1E0C8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert; };
    ::System::String* Insert(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INSERT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INSERT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Replace = ::System::String* (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_Replace { static constexpr ::std::uintptr_t rva = 0x1E0C8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace; };
    ::System::String* Replace(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_REPLACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_REPLACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Replace_2 = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Replace_2 { static constexpr ::std::uintptr_t rva = 0x1E0C8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace_2; };
    ::System::String* Replace_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_REPLACE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_REPLACE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Remove = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E0C9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::String* Remove(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_REMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_REMOVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Remove_2 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x1E0C92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::System::String* Remove_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_REMOVE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_REMOVE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x1E0AFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    static ::System::String* Format(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_FORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Format_2 = ::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format_2 { static constexpr ::std::uintptr_t rva = 0x1E0BE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_2; };
    static ::System::String* Format_2(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_FORMAT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_FORMAT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Format_3 = ::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format_3 { static constexpr ::std::uintptr_t rva = 0x1E0C9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_3; };
    static ::System::String* Format_3(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_FORMAT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_FORMAT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Format_4 = ::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Format_4 { static constexpr ::std::uintptr_t rva = 0x1E0C94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_4; };
    static ::System::String* Format_4(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_FORMAT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_FORMAT_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Format_5 = ::System::String* (*)(::System::IFormatProvider*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format_5 { static constexpr ::std::uintptr_t rva = 0x1E0C95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_5; };
    static ::System::String* Format_5(::System::IFormatProvider* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_FORMAT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IFormatProvider*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_FORMAT_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Format_6 = ::System::String* (*)(::System::IFormatProvider*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format_6 { static constexpr ::std::uintptr_t rva = 0x1E0C95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_6; };
    static ::System::String* Format_6(::System::IFormatProvider* a1, ::System::String* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_FORMAT_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IFormatProvider*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_FORMAT_OFFSET_6);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Format_7 = ::System::String* (*)(::System::IFormatProvider*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format_7 { static constexpr ::std::uintptr_t rva = 0x1E0C9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_7; };
    static ::System::String* Format_7(::System::IFormatProvider* a1, ::System::String* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_FORMAT_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IFormatProvider*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_FORMAT_OFFSET_7);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Format_8 = ::System::String* (*)(::System::IFormatProvider*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Format_8 { static constexpr ::std::uintptr_t rva = 0x1E0C9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_8; };
    static ::System::String* Format_8(::System::IFormatProvider* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_FORMAT_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IFormatProvider*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_FORMAT_OFFSET_8);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatHelper = ::System::String* (*)(::System::IFormatProvider*, ::System::String*, ::System::ParamsArray, const ::MethodInfo*);
    struct Hook_FormatHelper { static constexpr ::std::uintptr_t rva = 0x1E0C9370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatHelper"; using Fn = Fn_FormatHelper; };
    static ::System::String* FormatHelper(::System::IFormatProvider* a1, ::System::String* a2, ::System::ParamsArray a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_FORMATHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IFormatProvider*, ::System::String*, ::System::ParamsArray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_FORMATHELPER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Copy = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x1E0C9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    static ::System::String* Copy(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COPY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Concat = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Concat { static constexpr ::std::uintptr_t rva = 0x1E0C9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat; };
    static ::System::String* Concat(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CONCAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CONCAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Concat_2 = ::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Concat_2 { static constexpr ::std::uintptr_t rva = 0x1E0C98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_2; };
    static ::System::String* Concat_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CONCAT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CONCAT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Concat_3 = ::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Concat_3 { static constexpr ::std::uintptr_t rva = 0x1E098960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_3; };
    static ::System::String* Concat_3(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CONCAT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CONCAT_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Concat_4 = ::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Concat_4 { static constexpr ::std::uintptr_t rva = 0x1E0C9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_4; };
    static ::System::String* Concat_4(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CONCAT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CONCAT_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Concat_5 = ::System::String* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Concat_5 { static constexpr ::std::uintptr_t rva = 0x1E0C9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_5; };
    static ::System::String* Concat_5(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CONCAT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CONCAT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Concat_7 = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Concat_7 { static constexpr ::std::uintptr_t rva = 0x1E0C9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_7; };
    static ::System::String* Concat_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CONCAT_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CONCAT_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Concat_8 = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Concat_8 { static constexpr ::std::uintptr_t rva = 0x1E099000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_8; };
    static ::System::String* Concat_8(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CONCAT_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CONCAT_OFFSET_8);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Concat_9 = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Concat_9 { static constexpr ::std::uintptr_t rva = 0x1E0B6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_9; };
    static ::System::String* Concat_9(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CONCAT_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CONCAT_OFFSET_9);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Concat_10 = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Concat_10 { static constexpr ::std::uintptr_t rva = 0x1E0CA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_10; };
    static ::System::String* Concat_10(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CONCAT_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CONCAT_OFFSET_10);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConcatArray = ::System::String* (*)(::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConcatArray { static constexpr ::std::uintptr_t rva = 0x1E0C9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConcatArray"; using Fn = Fn_ConcatArray; };
    static ::System::String* ConcatArray(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CONCATARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CONCATARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Concat_11 = ::System::String* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_Concat_11 { static constexpr ::std::uintptr_t rva = 0x1E0CA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_11; };
    static ::System::String* Concat_11(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CONCAT_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CONCAT_OFFSET_11);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Intern = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Intern { static constexpr ::std::uintptr_t rva = 0x1E0CA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Intern"; using Fn = Fn_Intern; };
    static ::System::String* Intern(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INTERN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInterned = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsInterned { static constexpr ::std::uintptr_t rva = 0x1E0CA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInterned"; using Fn = Fn_IsInterned; };
    static ::System::String* IsInterned(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_ISINTERNED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_ISINTERNED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeCode = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x1E0CA8C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode; };
    ::System::TypeCode GetTypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_GETTYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TypeCode CallVirtual_GetTypeCode() {
        return ::unitysdk::invoke_virtual<::System::TypeCode>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_IConvertible_ToBoolean = ::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToBoolean { static constexpr ::std::uintptr_t rva = 0x1E0CA8D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IConvertible.ToBoolean"; using Fn = Fn_System_IConvertible_ToBoolean; };
    ::System::Boolean System_IConvertible_ToBoolean(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_IConvertible_ToBoolean(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_System_IConvertible_ToChar = ::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToChar { static constexpr ::std::uintptr_t rva = 0x1E0CA910u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.IConvertible.ToChar"; using Fn = Fn_System_IConvertible_ToChar; };
    ::System::Char System_IConvertible_ToChar(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_System_IConvertible_ToChar(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_System_IConvertible_ToSByte = ::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSByte { static constexpr ::std::uintptr_t rva = 0x1E0CA920u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.IConvertible.ToSByte"; using Fn = Fn_System_IConvertible_ToSByte; };
    ::System::SByte System_IConvertible_ToSByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::SByte CallVirtual_System_IConvertible_ToSByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::SByte>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_System_IConvertible_ToByte = ::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToByte { static constexpr ::std::uintptr_t rva = 0x1E0CA950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.IConvertible.ToByte"; using Fn = Fn_System_IConvertible_ToByte; };
    ::System::Byte System_IConvertible_ToByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Byte CallVirtual_System_IConvertible_ToByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Byte>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_System_IConvertible_ToInt16 = ::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt16 { static constexpr ::std::uintptr_t rva = 0x1E0CA990u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.IConvertible.ToInt16"; using Fn = Fn_System_IConvertible_ToInt16; };
    ::System::Int16 System_IConvertible_ToInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int16 CallVirtual_System_IConvertible_ToInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int16>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_System_IConvertible_ToUInt16 = ::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x1E0CA9D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.IConvertible.ToUInt16"; using Fn = Fn_System_IConvertible_ToUInt16; };
    ::System::UInt16 System_IConvertible_ToUInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt16 CallVirtual_System_IConvertible_ToUInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt16>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_System_IConvertible_ToInt32 = ::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt32 { static constexpr ::std::uintptr_t rva = 0x1E0CAA10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.IConvertible.ToInt32"; using Fn = Fn_System_IConvertible_ToInt32; };
    ::System::Int32 System_IConvertible_ToInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IConvertible_ToInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_System_IConvertible_ToUInt32 = ::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x1E0CAA50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "System.IConvertible.ToUInt32"; using Fn = Fn_System_IConvertible_ToUInt32; };
    ::System::UInt32 System_IConvertible_ToUInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_System_IConvertible_ToUInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_System_IConvertible_ToInt64 = ::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt64 { static constexpr ::std::uintptr_t rva = 0x1E0CAA90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.IConvertible.ToInt64"; using Fn = Fn_System_IConvertible_ToInt64; };
    ::System::Int64 System_IConvertible_ToInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_System_IConvertible_ToInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_System_IConvertible_ToUInt64 = ::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x1E0CAAD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "System.IConvertible.ToUInt64"; using Fn = Fn_System_IConvertible_ToUInt64; };
    ::System::UInt64 System_IConvertible_ToUInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_System_IConvertible_ToUInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_System_IConvertible_ToSingle = ::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSingle { static constexpr ::std::uintptr_t rva = 0x1E0CAB10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.IConvertible.ToSingle"; using Fn = Fn_System_IConvertible_ToSingle; };
    ::System::Single System_IConvertible_ToSingle(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_System_IConvertible_ToSingle(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_System_IConvertible_ToDouble = ::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDouble { static constexpr ::std::uintptr_t rva = 0x1E0CAB50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.IConvertible.ToDouble"; using Fn = Fn_System_IConvertible_ToDouble; };
    ::System::Double System_IConvertible_ToDouble(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_System_IConvertible_ToDouble(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_System_IConvertible_ToDecimal = ::System::Decimal (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDecimal { static constexpr ::std::uintptr_t rva = 0x1E0CAB90u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.IConvertible.ToDecimal"; using Fn = Fn_System_IConvertible_ToDecimal; };
    ::System::Decimal System_IConvertible_ToDecimal(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Decimal CallVirtual_System_IConvertible_ToDecimal(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_System_IConvertible_ToDateTime = ::System::DateTime (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDateTime { static constexpr ::std::uintptr_t rva = 0x1E0CAC10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "System.IConvertible.ToDateTime"; using Fn = Fn_System_IConvertible_ToDateTime; };
    ::System::DateTime System_IConvertible_ToDateTime(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_System_IConvertible_ToDateTime(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_System_IConvertible_ToType = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToType { static constexpr ::std::uintptr_t rva = 0x1E0CAC80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "System.IConvertible.ToType"; using Fn = Fn_System_IConvertible_ToType; };
    ::Il2CppObject* System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
    using Fn_GetEnumerator = ::System::CharEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E0CAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::CharEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::CharEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Char_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Char_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E0CACC0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Char>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Char_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Char_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_CHAR_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_CHAR_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Char_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E0CACF0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_InternalCopy = ::System::Void (*)(::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalCopy { static constexpr ::std::uintptr_t rva = 0x1E0CAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCopy"; using Fn = Fn_InternalCopy; };
    static ::System::Void InternalCopy(::System::String* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INTERNALCOPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INTERNALCOPY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x1E0CAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareOrdinalUnchecked = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CompareOrdinalUnchecked { static constexpr ::std::uintptr_t rva = 0x1E0CAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareOrdinalUnchecked"; using Fn = Fn_CompareOrdinalUnchecked; };
    static ::System::Int32 CompareOrdinalUnchecked(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_COMPAREORDINALUNCHECKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_COMPAREORDINALUNCHECKED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IndexOf_9 = ::System::Int32 (*)(void*, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOf_9 { static constexpr ::std::uintptr_t rva = 0x1E0C61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf_9; };
    ::System::Int32 IndexOf_9(::System::Char a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOF_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOF_OFFSET_9);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IndexOfUnchecked = ::System::Int32 (*)(void*, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOfUnchecked { static constexpr ::std::uintptr_t rva = 0x1E0CAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfUnchecked"; using Fn = Fn_IndexOfUnchecked; };
    ::System::Int32 IndexOfUnchecked(::System::Char a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOFUNCHECKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOFUNCHECKED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IndexOfUnchecked_2 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOfUnchecked_2 { static constexpr ::std::uintptr_t rva = 0x1E0CAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfUnchecked"; using Fn = Fn_IndexOfUnchecked_2; };
    ::System::Int32 IndexOfUnchecked_2(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOFUNCHECKED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOFUNCHECKED_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IndexOfAny_3 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOfAny_3 { static constexpr ::std::uintptr_t rva = 0x1E0C62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfAny"; using Fn = Fn_IndexOfAny_3; };
    ::System::Int32 IndexOfAny_3(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOFANY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOFANY_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IndexOfAnyUnchecked = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOfAnyUnchecked { static constexpr ::std::uintptr_t rva = 0x1E0CB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfAnyUnchecked"; using Fn = Fn_IndexOfAnyUnchecked; };
    ::System::Int32 IndexOfAnyUnchecked(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INDEXOFANYUNCHECKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INDEXOFANYUNCHECKED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LastIndexOf_9 = ::System::Int32 (*)(void*, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LastIndexOf_9 { static constexpr ::std::uintptr_t rva = 0x1E0C6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOf"; using Fn = Fn_LastIndexOf_9; };
    ::System::Int32 LastIndexOf_9(::System::Char a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOF_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOF_OFFSET_9);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LastIndexOfUnchecked = ::System::Int32 (*)(void*, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LastIndexOfUnchecked { static constexpr ::std::uintptr_t rva = 0x1E0CB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOfUnchecked"; using Fn = Fn_LastIndexOfUnchecked; };
    ::System::Int32 LastIndexOfUnchecked(::System::Char a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOFUNCHECKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOFUNCHECKED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LastIndexOfAny_3 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LastIndexOfAny_3 { static constexpr ::std::uintptr_t rva = 0x1E0C6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOfAny"; using Fn = Fn_LastIndexOfAny_3; };
    ::System::Int32 LastIndexOfAny_3(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOFANY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOFANY_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LastIndexOfAnyUnchecked = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LastIndexOfAnyUnchecked { static constexpr ::std::uintptr_t rva = 0x1E0CB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOfAnyUnchecked"; using Fn = Fn_LastIndexOfAnyUnchecked; };
    ::System::Int32 LastIndexOfAnyUnchecked(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_LASTINDEXOFANYUNCHECKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_LASTINDEXOFANYUNCHECKED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_nativeCompareOrdinalEx = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_nativeCompareOrdinalEx { static constexpr ::std::uintptr_t rva = 0x1E0C5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "nativeCompareOrdinalEx"; using Fn = Fn_nativeCompareOrdinalEx; };
    static ::System::Int32 nativeCompareOrdinalEx(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_NATIVECOMPAREORDINALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_NATIVECOMPAREORDINALEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReplaceInternal = ::System::String* (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_ReplaceInternal { static constexpr ::std::uintptr_t rva = 0x1E0C8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceInternal"; using Fn = Fn_ReplaceInternal; };
    ::System::String* ReplaceInternal(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_REPLACEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_REPLACEINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReplaceInternal_2 = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReplaceInternal_2 { static constexpr ::std::uintptr_t rva = 0x1E0C9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceInternal"; using Fn = Fn_ReplaceInternal_2; };
    ::System::String* ReplaceInternal_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_REPLACEINTERNAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_REPLACEINTERNAL_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReplaceUnchecked = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReplaceUnchecked { static constexpr ::std::uintptr_t rva = 0x1E0CB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceUnchecked"; using Fn = Fn_ReplaceUnchecked; };
    ::System::String* ReplaceUnchecked(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_REPLACEUNCHECKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_REPLACEUNCHECKED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReplaceFallback = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReplaceFallback { static constexpr ::std::uintptr_t rva = 0x1E0CC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceFallback"; using Fn = Fn_ReplaceFallback; };
    ::System::String* ReplaceFallback(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_REPLACEFALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_REPLACEFALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PadHelper = ::System::String* (*)(void*, ::System::Int32, ::System::Char, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PadHelper { static constexpr ::std::uintptr_t rva = 0x1E0C7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PadHelper"; using Fn = Fn_PadHelper; };
    ::System::String* PadHelper(::System::Int32 a1, ::System::Char a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_PADHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Char, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_PADHELPER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StartsWithOrdinalUnchecked = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StartsWithOrdinalUnchecked { static constexpr ::std::uintptr_t rva = 0x1E0CC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartsWithOrdinalUnchecked"; using Fn = Fn_StartsWithOrdinalUnchecked; };
    ::System::Boolean StartsWithOrdinalUnchecked(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_STARTSWITHORDINALUNCHECKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_STARTSWITHORDINALUNCHECKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAscii = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAscii { static constexpr ::std::uintptr_t rva = 0x1E0C1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAscii"; using Fn = Fn_IsAscii; };
    ::System::Boolean IsAscii(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_ISASCII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_ISASCII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFastSort = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFastSort { static constexpr ::std::uintptr_t rva = 0x1E0C3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFastSort"; using Fn = Fn_IsFastSort; };
    ::System::Boolean IsFastSort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_ISFASTSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_ISFASTSORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalIsInterned = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_InternalIsInterned { static constexpr ::std::uintptr_t rva = 0x1E0CA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalIsInterned"; using Fn = Fn_InternalIsInterned; };
    static ::System::String* InternalIsInterned(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INTERNALISINTERNED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INTERNALISINTERNED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalIntern = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_InternalIntern { static constexpr ::std::uintptr_t rva = 0x1E0CA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalIntern"; using Fn = Fn_InternalIntern; };
    static ::System::String* InternalIntern(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_INTERNALINTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_INTERNALINTERN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CharCopy = ::System::Void (*)(::System::Char*, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CharCopy { static constexpr ::std::uintptr_t rva = 0x1E0CB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharCopy"; using Fn = Fn_CharCopy; };
    static ::System::Void CharCopy(::System::Char* a1, ::System::Char* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CHARCOPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Char*, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CHARCOPY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_memset_ = ::System::Void (*)(::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_memset_ { static constexpr ::std::uintptr_t rva = 0x1E0CC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "memset"; using Fn = Fn_memset_; };
    static ::System::Void memset_(::System::Byte* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_MEMSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_MEMSET_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_memcpy_ = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_memcpy_ { static constexpr ::std::uintptr_t rva = 0x1E0CC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "memcpy"; using Fn = Fn_memcpy_; };
    static ::System::Void memcpy_(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_MEMCPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_MEMCPY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_bzero = ::System::Void (*)(::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_bzero { static constexpr ::std::uintptr_t rva = 0x1E0CC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "bzero"; using Fn = Fn_bzero; };
    static ::System::Void bzero(::System::Byte* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_BZERO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_BZERO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_bzero_aligned_1 = ::System::Void (*)(::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_bzero_aligned_1 { static constexpr ::std::uintptr_t rva = 0x1E0CC650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "bzero_aligned_1"; using Fn = Fn_bzero_aligned_1; };
    static ::System::Void bzero_aligned_1(::System::Byte* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_BZERO_ALIGNED_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_BZERO_ALIGNED_1_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_bzero_aligned_2 = ::System::Void (*)(::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_bzero_aligned_2 { static constexpr ::std::uintptr_t rva = 0x1E0CC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "bzero_aligned_2"; using Fn = Fn_bzero_aligned_2; };
    static ::System::Void bzero_aligned_2(::System::Byte* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_BZERO_ALIGNED_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_BZERO_ALIGNED_2_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_bzero_aligned_4 = ::System::Void (*)(::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_bzero_aligned_4 { static constexpr ::std::uintptr_t rva = 0x1E0CC670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "bzero_aligned_4"; using Fn = Fn_bzero_aligned_4; };
    static ::System::Void bzero_aligned_4(::System::Byte* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_BZERO_ALIGNED_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_BZERO_ALIGNED_4_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_bzero_aligned_8 = ::System::Void (*)(::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_bzero_aligned_8 { static constexpr ::std::uintptr_t rva = 0x1E0CC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "bzero_aligned_8"; using Fn = Fn_bzero_aligned_8; };
    static ::System::Void bzero_aligned_8(::System::Byte* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_BZERO_ALIGNED_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_BZERO_ALIGNED_8_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_memcpy_aligned_1 = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_memcpy_aligned_1 { static constexpr ::std::uintptr_t rva = 0x1E0CC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "memcpy_aligned_1"; using Fn = Fn_memcpy_aligned_1; };
    static ::System::Void memcpy_aligned_1(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_MEMCPY_ALIGNED_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_MEMCPY_ALIGNED_1_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_memcpy_aligned_2 = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_memcpy_aligned_2 { static constexpr ::std::uintptr_t rva = 0x1E0CC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "memcpy_aligned_2"; using Fn = Fn_memcpy_aligned_2; };
    static ::System::Void memcpy_aligned_2(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_MEMCPY_ALIGNED_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_MEMCPY_ALIGNED_2_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_memcpy_aligned_4 = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_memcpy_aligned_4 { static constexpr ::std::uintptr_t rva = 0x1E0CC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "memcpy_aligned_4"; using Fn = Fn_memcpy_aligned_4; };
    static ::System::Void memcpy_aligned_4(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_MEMCPY_ALIGNED_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_MEMCPY_ALIGNED_4_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_memcpy_aligned_8 = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_memcpy_aligned_8 { static constexpr ::std::uintptr_t rva = 0x1E0CC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "memcpy_aligned_8"; using Fn = Fn_memcpy_aligned_8; };
    static ::System::Void memcpy_aligned_8(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_MEMCPY_ALIGNED_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_MEMCPY_ALIGNED_8_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateString = ::System::String* (*)(void*, ::System::SByte*, const ::MethodInfo*);
    struct Hook_CreateString { static constexpr ::std::uintptr_t rva = 0x1E0CC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateString"; using Fn = Fn_CreateString; };
    ::System::String* CreateString(::System::SByte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CREATESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::SByte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CREATESTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateString_2 = ::System::String* (*)(void*, ::System::SByte*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateString_2 { static constexpr ::std::uintptr_t rva = 0x1E0CCB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateString"; using Fn = Fn_CreateString_2; };
    ::System::String* CreateString_2(::System::SByte* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CREATESTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::SByte*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CREATESTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateString_3 = ::System::String* (*)(void*, ::System::Char*, const ::MethodInfo*);
    struct Hook_CreateString_3 { static constexpr ::std::uintptr_t rva = 0x1E0CCB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateString"; using Fn = Fn_CreateString_3; };
    ::System::String* CreateString_3(::System::Char* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CREATESTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CREATESTRING_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateString_4 = ::System::String* (*)(void*, ::System::Char*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateString_4 { static constexpr ::std::uintptr_t rva = 0x1E0CCB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateString"; using Fn = Fn_CreateString_4; };
    ::System::String* CreateString_4(::System::Char* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CREATESTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Char*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CREATESTRING_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateString_5 = ::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateString_5 { static constexpr ::std::uintptr_t rva = 0x1E0BE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateString"; using Fn = Fn_CreateString_5; };
    ::System::String* CreateString_5(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CREATESTRING_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CREATESTRING_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateString_6 = ::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_CreateString_6 { static constexpr ::std::uintptr_t rva = 0x1E0ABDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateString"; using Fn = Fn_CreateString_6; };
    ::System::String* CreateString_6(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CREATESTRING_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CREATESTRING_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateString_7 = ::System::String* (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateString_7 { static constexpr ::std::uintptr_t rva = 0x1E0BDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateString"; using Fn = Fn_CreateString_7; };
    ::System::String* CreateString_7(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CREATESTRING_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CREATESTRING_OFFSET_7);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateString_8 = ::System::String* (*)(void*, ::System::SByte*, ::System::Int32, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_CreateString_8 { static constexpr ::std::uintptr_t rva = 0x1E0CC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateString"; using Fn = Fn_CreateString_8; };
    ::System::String* CreateString_8(::System::SByte* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Text::Encoding* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRING_CREATESTRING_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::SByte*, ::System::Int32, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRING_CREATESTRING_OFFSET_8);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(String) == 0x18, "String size mismatch");
static_assert(offsetof(String, m_stringLength) == 0x10, "String.m_stringLength offset mismatch");
static_assert(offsetof(String, m_firstChar) == 0x14, "String.m_firstChar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
