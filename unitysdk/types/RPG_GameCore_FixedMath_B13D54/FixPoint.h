#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define RPG_GAMECORE_FIXPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define RPG_GAMECORE_FIXPOINT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EDE750)
#define RPG_GAMECORE_FIXPOINT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDAD690)
#define RPG_GAMECORE_FIXPOINT_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x3123F60)
#define RPG_GAMECORE_FIXPOINT_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x3EDE1F0)
#define RPG_GAMECORE_FIXPOINT_TOBYTE_OFFSET UNITYSDK_OFFSET(0x3EDE240)
#define RPG_GAMECORE_FIXPOINT_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x3EDE240)
#define RPG_GAMECORE_FIXPOINT_TOCHAR_OFFSET UNITYSDK_OFFSET(0x3EDE240)
#define RPG_GAMECORE_FIXPOINT_TODATETIME_OFFSET UNITYSDK_OFFSET(0x3EDE260)
#define RPG_GAMECORE_FIXPOINT_TOINT16_OFFSET UNITYSDK_OFFSET(0x3EDE240)
#define RPG_GAMECORE_FIXPOINT_TOINT32_OFFSET UNITYSDK_OFFSET(0x3EDE240)
#define RPG_GAMECORE_FIXPOINT_TOINT64_OFFSET UNITYSDK_OFFSET(0x3EDE240)
#define RPG_GAMECORE_FIXPOINT_TOUINT16_OFFSET UNITYSDK_OFFSET(0x3EDE240)
#define RPG_GAMECORE_FIXPOINT_TOUINT32_OFFSET UNITYSDK_OFFSET(0x3EDE240)
#define RPG_GAMECORE_FIXPOINT_TOUINT64_OFFSET UNITYSDK_OFFSET(0x3EDE240)
#define RPG_GAMECORE_FIXPOINT_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x3EDE2B0)
#define RPG_GAMECORE_FIXPOINT_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x3EDE2E0)
#define RPG_GAMECORE_FIXPOINT_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x3EDE310)
#define RPG_GAMECORE_FIXPOINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EDE340)
#define RPG_GAMECORE_FIXPOINT_TOTYPE_OFFSET UNITYSDK_OFFSET(0x3EDE3B0)
#define RPG_GAMECORE_FIXPOINT_GET_ISEXTENDEDMODE_OFFSET UNITYSDK_OFFSET(0x3EDE3C0)
#define RPG_GAMECORE_FIXPOINT_GET_ACTUALRAWVALUE_OFFSET UNITYSDK_OFFSET(0x3EDE3D0)
#define RPG_GAMECORE_FIXPOINT_GET_NUMERICHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EDE3E0)
#define RPG_GAMECORE_FIXPOINT_GET_LEGACYCOMPATIBLERAWVALUE_OFFSET UNITYSDK_OFFSET(0x3EDE420)
#define RPG_GAMECORE_FIXPOINT_COMPAREENCODEDRAWVALUES_OFFSET UNITYSDK_OFFSET(0x1FDA6200)
#define RPG_GAMECORE_FIXPOINT_COMPARESTANDARDTOEXTENDED_OFFSET UNITYSDK_OFFSET(0x1FDA6290)
#define RPG_GAMECORE_FIXPOINT_GETNUMERICHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FDA62C0)
#define RPG_GAMECORE_FIXPOINT_TOLEGACYCOMPATIBLERAWVALUE_OFFSET UNITYSDK_OFFSET(0x1FDA6300)
#define RPG_GAMECORE_FIXPOINT_FROMLEGACYCOMPATIBLERAW_OFFSET UNITYSDK_OFFSET(0x1FDA6350)
#define RPG_GAMECORE_FIXPOINT_GET_RAWVALUE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_GAMECORE_FIXPOINT_GET_ISZERO_OFFSET UNITYSDK_OFFSET(0x3EDE470)
#define RPG_GAMECORE_FIXPOINT_GET_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0x3EDE480)
#define RPG_GAMECORE_FIXPOINT_GET_ISPOSITIVE_OFFSET UNITYSDK_OFFSET(0x3EDE490)
#define RPG_GAMECORE_FIXPOINT_GET_CURRENTONE_OFFSET UNITYSDK_OFFSET(0x3EDE4A0)
#define RPG_GAMECORE_FIXPOINT_GET_CURRENTFRACTIONALPLACES_OFFSET UNITYSDK_OFFSET(0x3EDE4C0)
#define RPG_GAMECORE_FIXPOINT_GET_CURRENTFRACTIONALCUT_OFFSET UNITYSDK_OFFSET(0x3EDE4E0)
#define RPG_GAMECORE_FIXPOINT_GET_CURRENTINTEGERCUT_OFFSET UNITYSDK_OFFSET(0x3EDE500)
#define RPG_GAMECORE_FIXPOINT_CREATESTANDARD_OFFSET UNITYSDK_OFFSET(0x1FDA6420)
#define RPG_GAMECORE_FIXPOINT_CREATEEXTENDED_OFFSET UNITYSDK_OFFSET(0x1FDA6430)
#define RPG_GAMECORE_FIXPOINT_CREATEEXTENDEDRAW_OFFSET UNITYSDK_OFFSET(0x1FDA64A0)
#define RPG_GAMECORE_FIXPOINT_TOEXTENDEDMODE_OFFSET UNITYSDK_OFFSET(0x3EDE520)
#define RPG_GAMECORE_FIXPOINT_TRYTOSTANDARDMODE_OFFSET UNITYSDK_OFFSET(0x3EDE540)
#define RPG_GAMECORE_FIXPOINT_BOTHSTANDARDMODE_OFFSET UNITYSDK_OFFSET(0x1FDA6540)
#define RPG_GAMECORE_FIXPOINT_NEEDSEXTENDEDMODE_OFFSET UNITYSDK_OFFSET(0x1FDA6550)
#define RPG_GAMECORE_FIXPOINT_STANDARDTOEXTENDED_OFFSET UNITYSDK_OFFSET(0x1FDA6570)
#define RPG_GAMECORE_FIXPOINT_SIGN_OFFSET UNITYSDK_OFFSET(0x1FDA65C0)
#define RPG_GAMECORE_FIXPOINT_ABS_OFFSET UNITYSDK_OFFSET(0x1FDA3F10)
#define RPG_GAMECORE_FIXPOINT_FASTABS_OFFSET UNITYSDK_OFFSET(0x1FDA65E0)
#define RPG_GAMECORE_FIXPOINT_FLOOR_OFFSET UNITYSDK_OFFSET(0x1FDA6670)
#define RPG_GAMECORE_FIXPOINT_CEILING_OFFSET UNITYSDK_OFFSET(0x1FDA6700)
#define RPG_GAMECORE_FIXPOINT_ROUND_OFFSET UNITYSDK_OFFSET(0x1FDA67C0)
#define RPG_GAMECORE_FIXPOINT_FRACTIONALPART_OFFSET UNITYSDK_OFFSET(0x1FDA3EE0)
#define RPG_GAMECORE_FIXPOINT_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x1FDA2300)
#define RPG_GAMECORE_FIXPOINT_ADDEXTENDED_OFFSET UNITYSDK_OFFSET(0x1FDA68B0)
#define RPG_GAMECORE_FIXPOINT_FASTADD_OFFSET UNITYSDK_OFFSET(0x1FDA6970)
#define RPG_GAMECORE_FIXPOINT_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x1FDA4EE0)
#define RPG_GAMECORE_FIXPOINT_SUBEXTENDED_OFFSET UNITYSDK_OFFSET(0x1FDA6A80)
#define RPG_GAMECORE_FIXPOINT_FASTSUB_OFFSET UNITYSDK_OFFSET(0x1FDA6B40)
#define RPG_GAMECORE_FIXPOINT_ADDOVERFLOWHELPER_OFFSET UNITYSDK_OFFSET(0x1FDA6C50)
#define RPG_GAMECORE_FIXPOINT_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1FDA4D80)
#define RPG_GAMECORE_FIXPOINT_MULEXTENDED_OFFSET UNITYSDK_OFFSET(0x1FDA6C70)
#define RPG_GAMECORE_FIXPOINT_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1FDA6E10)
#define RPG_GAMECORE_FIXPOINT_MULTIPLYEXTENDED_OFFSET UNITYSDK_OFFSET(0x1FDA6F80)
#define RPG_GAMECORE_FIXPOINT_FASTMUL_OFFSET UNITYSDK_OFFSET(0x1FDA7110)
#define RPG_GAMECORE_FIXPOINT_FASTMULEXTENDED_OFFSET UNITYSDK_OFFSET(0x1FDA72B0)
#define RPG_GAMECORE_FIXPOINT_COUNTLEADINGZEROES_OFFSET UNITYSDK_OFFSET(0x1FDA7380)
#define RPG_GAMECORE_FIXPOINT_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x1FDA3110)
#define RPG_GAMECORE_FIXPOINT_DIVEXTENDED_OFFSET UNITYSDK_OFFSET(0x1FDA73D0)
#define RPG_GAMECORE_FIXPOINT_OP_MODULUS_OFFSET UNITYSDK_OFFSET(0x1FDA7640)
#define RPG_GAMECORE_FIXPOINT_FASTMOD_OFFSET UNITYSDK_OFFSET(0x1FDA7740)
#define RPG_GAMECORE_FIXPOINT_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x1FDA5010)
#define RPG_GAMECORE_FIXPOINT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1FDA46C0)
#define RPG_GAMECORE_FIXPOINT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1FDA7820)
#define RPG_GAMECORE_FIXPOINT_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x1FDA78B0)
#define RPG_GAMECORE_FIXPOINT_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x1FDA79D0)
#define RPG_GAMECORE_FIXPOINT_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x1FDA3FD0)
#define RPG_GAMECORE_FIXPOINT_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x1FDA7A60)
#define RPG_GAMECORE_FIXPOINT_POW2_OFFSET UNITYSDK_OFFSET(0x1FDA7AF0)
#define RPG_GAMECORE_FIXPOINT_LOG2_OFFSET UNITYSDK_OFFSET(0x1FDA8260)
#define RPG_GAMECORE_FIXPOINT_LN_OFFSET UNITYSDK_OFFSET(0x1FDA8530)
#define RPG_GAMECORE_FIXPOINT_POW_OFFSET UNITYSDK_OFFSET(0x1FDA8550)
#define RPG_GAMECORE_FIXPOINT_SQRT_OFFSET UNITYSDK_OFFSET(0x1FDA8770)
#define RPG_GAMECORE_FIXPOINT_SQRTEXTENDED_OFFSET UNITYSDK_OFFSET(0x1FDA8AD0)
#define RPG_GAMECORE_FIXPOINT_SIN_OFFSET UNITYSDK_OFFSET(0x1FDA5220)
#define RPG_GAMECORE_FIXPOINT_FASTSIN_OFFSET UNITYSDK_OFFSET(0x1FDA92C0)
#define RPG_GAMECORE_FIXPOINT_CLAMPSINVALUE_OFFSET UNITYSDK_OFFSET(0x1FDA8D80)
#define RPG_GAMECORE_FIXPOINT_COS_OFFSET UNITYSDK_OFFSET(0x1FDA51E0)
#define RPG_GAMECORE_FIXPOINT_FASTCOS_OFFSET UNITYSDK_OFFSET(0x1FDA9860)
#define RPG_GAMECORE_FIXPOINT_TAN_OFFSET UNITYSDK_OFFSET(0x1FDA98A0)
#define RPG_GAMECORE_FIXPOINT_ACOS_OFFSET UNITYSDK_OFFSET(0x1FDA9D50)
#define RPG_GAMECORE_FIXPOINT_ATAN_OFFSET UNITYSDK_OFFSET(0x1FDA9FD0)
#define RPG_GAMECORE_FIXPOINT_ATAN2_OFFSET UNITYSDK_OFFSET(0x1FDAA310)
#define RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x1FDA3080)
#define RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1FDA5CA0)
#define RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x1FDAAB00)
#define RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x1FDA5E30)
#define RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_5 UNITYSDK_OFFSET(0x1FDAABC0)
#define RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_6 UNITYSDK_OFFSET(0x1FDA5E70)
#define RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_7 UNITYSDK_OFFSET(0x1FDAA870)
#define RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_8 UNITYSDK_OFFSET(0x1FDAAC80)
#define RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_9 UNITYSDK_OFFSET(0x1FDA4160)
#define RPG_GAMECORE_FIXPOINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EDE570)
#define RPG_GAMECORE_FIXPOINT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EDE3E0)
#define RPG_GAMECORE_FIXPOINT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EDE620)
#define RPG_GAMECORE_FIXPOINT_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EDE6C0)
#define RPG_GAMECORE_FIXPOINT_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EDE340)
#define RPG_GAMECORE_FIXPOINT_CLAMPFROMDECIMAL_OFFSET UNITYSDK_OFFSET(0x1FDAAE30)
#define RPG_GAMECORE_FIXPOINT_FROMRAW_OFFSET UNITYSDK_OFFSET(0x1FDAB1E0)
#define RPG_GAMECORE_FIXPOINT_CREATEFROMRAW_OFFSET UNITYSDK_OFFSET(0x1FDAB1F0)
#define RPG_GAMECORE_FIXPOINT_CREATEFROMRAWSTANDARD_OFFSET UNITYSDK_OFFSET(0x1FDAB210)
#define RPG_GAMECORE_FIXPOINT_CREATEFROMRAWEXTENDED_OFFSET UNITYSDK_OFFSET(0x1FDAB220)
#define RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_10 UNITYSDK_OFFSET(0x1FDAB2C0)
#define RPG_GAMECORE_FIXPOINT_TOFLOAT_OFFSET UNITYSDK_OFFSET(0x3EDE2B0)
#define RPG_GAMECORE_FIXPOINT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1FDA8230)
#define RPG_GAMECORE_FIXPOINT_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1FDAB300)
#define RPG_GAMECORE_FIXPOINT_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0x1FDAB320)
#define RPG_GAMECORE_FIXPOINT_ISALMOSTZERO_OFFSET UNITYSDK_OFFSET(0x1FDAB470)
#define RPG_GAMECORE_FIXPOINT_CLAMP_OFFSET UNITYSDK_OFFSET(0x1FDAB5C0)
#define RPG_GAMECORE_FIXPOINT_CLAMP01_OFFSET UNITYSDK_OFFSET(0x1FDAB6D0)
#define RPG_GAMECORE_FIXPOINT_CEILTOINT_OFFSET UNITYSDK_OFFSET(0x1FDAB800)
#define RPG_GAMECORE_FIXPOINT_FLOORTOINT_OFFSET UNITYSDK_OFFSET(0x1FDA3E40)
#define RPG_GAMECORE_FIXPOINT_ROUNDTOINT_OFFSET UNITYSDK_OFFSET(0x1FDAB8E0)
#define RPG_GAMECORE_FIXPOINT_CEILTOLONG_OFFSET UNITYSDK_OFFSET(0x1FDAB9F0)
#define RPG_GAMECORE_FIXPOINT_FLOORTOLONG_OFFSET UNITYSDK_OFFSET(0x1FDABAD0)
#define RPG_GAMECORE_FIXPOINT_ROUNDTOLONG_OFFSET UNITYSDK_OFFSET(0x1FDABB70)
#define RPG_GAMECORE_FIXPOINT_ROUND_OFFSET_2 UNITYSDK_OFFSET(0x1FDABC80)
#define RPG_GAMECORE_FIXPOINT_REPEAT_OFFSET UNITYSDK_OFFSET(0x1FDABE40)
#define RPG_GAMECORE_FIXPOINT_REPEATFROMTO_OFFSET UNITYSDK_OFFSET(0x1FDABE60)
#define RPG_GAMECORE_FIXPOINT_PARSE_OFFSET UNITYSDK_OFFSET(0x1FDABE90)
#define RPG_GAMECORE_FIXPOINT_PARSEEXTENDEDMODE_OFFSET UNITYSDK_OFFSET(0x1FDAC210)
#define RPG_GAMECORE_FIXPOINT_DIVIDE32_OFFSET UNITYSDK_OFFSET(0x1FDAC460)
#define RPG_GAMECORE_FIXPOINT_MAX_OFFSET UNITYSDK_OFFSET(0x1FDAC630)
#define RPG_GAMECORE_FIXPOINT_MIN_OFFSET UNITYSDK_OFFSET(0x1FDAC6F0)
#define RPG_GAMECORE_FIXPOINT_LOADLUT_OFFSET UNITYSDK_OFFSET(0x1FDAC7B0)
#define RPG_GAMECORE_FIXPOINT_UNLOADLUT_OFFSET UNITYSDK_OFFSET(0x1FDAC870)
#define RPG_GAMECORE_FIXPOINT_GENERATESINLUT_OFFSET UNITYSDK_OFFSET(0x1FDAC890)
#define RPG_GAMECORE_FIXPOINT_GENERATETANLUT_OFFSET UNITYSDK_OFFSET(0x1FDACED0)

namespace RPG::GameCore {
namespace offsets {
struct FixPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10076u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_rawValue = 0x0u;
    static constexpr ::std::uint32_t kStatic_SinLut = 0x1970u;
    static constexpr ::std::uint32_t kStatic_TanLut = 0x1978u;
    static constexpr ::std::uint32_t kStatic_Deg2Rad = 0x810u;
    static constexpr ::std::uint32_t kStatic_E = 0x818u;
    static constexpr ::std::uint32_t kStatic_Rad2Deg = 0x820u;
    static constexpr ::std::uint32_t kStatic_MinValue = 0x828u;
    static constexpr ::std::uint32_t kStatic_PiOver2Inv = 0x830u;
    static constexpr ::std::uint32_t kStatic_Epsilon = 0x838u;
    static constexpr ::std::uint32_t kStatic_PiTimes2 = 0x840u;
    static constexpr ::std::uint32_t kStatic_s_FixEpsilon = 0x848u;
    static constexpr ::std::uint32_t kStatic_InvalidFixPoint = 0x850u;
    static constexpr ::std::uint32_t kStatic_Log2Min = 0x858u;
    static constexpr ::std::uint32_t kStatic_MaxValue = 0x860u;
    static constexpr ::std::uint32_t kStatic_PiInv = 0x868u;
    static constexpr ::std::uint32_t kStatic_Pi = 0x870u;
    static constexpr ::std::uint32_t kStatic_EpsilonSquared = 0x878u;
    static constexpr ::std::uint32_t kStatic_PiOver2 = 0x880u;
    static constexpr ::std::uint32_t kStatic_LimitModeMaxValue = 0x888u;
    static constexpr ::std::uint32_t kStatic_Precision = 0x890u;
    static constexpr ::std::uint32_t kStatic_LutLoaded = 0x8A0u;
    static constexpr ::std::uint32_t kStatic_One = 0x8A8u;
    static constexpr ::std::uint32_t kStatic_Log2Max = 0x8B0u;
    static constexpr ::std::uint32_t kStatic_LutInterval = 0x8B8u;
    static constexpr ::std::uint32_t kStatic_Zero = 0x8C0u;
    static constexpr ::std::uint32_t kStatic_Ln2 = 0x8C8u;
    static constexpr ::std::uint32_t kStatic_LimitModeMinValue = 0x8D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EDE750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FDAD690u;
    static constexpr ::std::uintptr_t kRva_GetTypeCode = 0x3123F60u;
    static constexpr int kSlot_GetTypeCode = 4;
    static constexpr ::std::uintptr_t kRva_ToBoolean = 0x3EDE1F0u;
    static constexpr int kSlot_ToBoolean = 5;
    static constexpr ::std::uintptr_t kRva_ToByte = 0x3EDE240u;
    static constexpr int kSlot_ToByte = 8;
    static constexpr ::std::uintptr_t kRva_ToSByte = 0x3EDE240u;
    static constexpr int kSlot_ToSByte = 7;
    static constexpr ::std::uintptr_t kRva_ToChar = 0x3EDE240u;
    static constexpr int kSlot_ToChar = 6;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x3EDE260u;
    static constexpr int kSlot_ToDateTime = 18;
    static constexpr ::std::uintptr_t kRva_ToInt16 = 0x3EDE240u;
    static constexpr int kSlot_ToInt16 = 9;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x3EDE240u;
    static constexpr int kSlot_ToInt32 = 11;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0x3EDE240u;
    static constexpr int kSlot_ToInt64 = 13;
    static constexpr ::std::uintptr_t kRva_ToUInt16 = 0x3EDE240u;
    static constexpr int kSlot_ToUInt16 = 10;
    static constexpr ::std::uintptr_t kRva_ToUInt32 = 0x3EDE240u;
    static constexpr int kSlot_ToUInt32 = 12;
    static constexpr ::std::uintptr_t kRva_ToUInt64 = 0x3EDE240u;
    static constexpr int kSlot_ToUInt64 = 14;
    static constexpr ::std::uintptr_t kRva_ToSingle = 0x3EDE2B0u;
    static constexpr int kSlot_ToSingle = 15;
    static constexpr ::std::uintptr_t kRva_ToDouble = 0x3EDE2E0u;
    static constexpr int kSlot_ToDouble = 16;
    static constexpr ::std::uintptr_t kRva_ToDecimal = 0x3EDE310u;
    static constexpr int kSlot_ToDecimal = 17;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EDE340u;
    static constexpr int kSlot_ToString = 19;
    static constexpr ::std::uintptr_t kRva_ToType = 0x3EDE3B0u;
    static constexpr int kSlot_ToType = 20;
    static constexpr ::std::uintptr_t kRva_get_IsExtendedMode = 0x3EDE3C0u;
    static constexpr ::std::uintptr_t kRva_get_ActualRawValue = 0x3EDE3D0u;
    static constexpr ::std::uintptr_t kRva_get_NumericHashCode = 0x3EDE3E0u;
    static constexpr ::std::uintptr_t kRva_get_LegacyCompatibleRawValue = 0x3EDE420u;
    static constexpr ::std::uintptr_t kRva_CompareEncodedRawValues = 0x1FDA6200u;
    static constexpr ::std::uintptr_t kRva_CompareStandardToExtended = 0x1FDA6290u;
    static constexpr ::std::uintptr_t kRva_GetNumericHashCode = 0x1FDA62C0u;
    static constexpr ::std::uintptr_t kRva_ToLegacyCompatibleRawValue = 0x1FDA6300u;
    static constexpr ::std::uintptr_t kRva_FromLegacyCompatibleRaw = 0x1FDA6350u;
    static constexpr ::std::uintptr_t kRva_get_RawValue = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_IsZero = 0x3EDE470u;
    static constexpr ::std::uintptr_t kRva_get_IsNegative = 0x3EDE480u;
    static constexpr ::std::uintptr_t kRva_get_IsPositive = 0x3EDE490u;
    static constexpr ::std::uintptr_t kRva_get_CurrentOne = 0x3EDE4A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFractionalPlaces = 0x3EDE4C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFractionalCut = 0x3EDE4E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentIntegerCut = 0x3EDE500u;
    static constexpr ::std::uintptr_t kRva_CreateStandard = 0x1FDA6420u;
    static constexpr ::std::uintptr_t kRva_CreateExtended = 0x1FDA6430u;
    static constexpr ::std::uintptr_t kRva_CreateExtendedRaw = 0x1FDA64A0u;
    static constexpr ::std::uintptr_t kRva_ToExtendedMode = 0x3EDE520u;
    static constexpr ::std::uintptr_t kRva_TryToStandardMode = 0x3EDE540u;
    static constexpr ::std::uintptr_t kRva_BothStandardMode = 0x1FDA6540u;
    static constexpr ::std::uintptr_t kRva_NeedsExtendedMode = 0x1FDA6550u;
    static constexpr ::std::uintptr_t kRva_StandardToExtended = 0x1FDA6570u;
    static constexpr ::std::uintptr_t kRva_Sign = 0x1FDA65C0u;
    static constexpr ::std::uintptr_t kRva_Abs = 0x1FDA3F10u;
    static constexpr ::std::uintptr_t kRva_FastAbs = 0x1FDA65E0u;
    static constexpr ::std::uintptr_t kRva_Floor = 0x1FDA6670u;
    static constexpr ::std::uintptr_t kRva_Ceiling = 0x1FDA6700u;
    static constexpr ::std::uintptr_t kRva_Round = 0x1FDA67C0u;
    static constexpr ::std::uintptr_t kRva_FractionalPart = 0x1FDA3EE0u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x1FDA2300u;
    static constexpr ::std::uintptr_t kRva_AddExtended = 0x1FDA68B0u;
    static constexpr ::std::uintptr_t kRva_FastAdd = 0x1FDA6970u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x1FDA4EE0u;
    static constexpr ::std::uintptr_t kRva_SubExtended = 0x1FDA6A80u;
    static constexpr ::std::uintptr_t kRva_FastSub = 0x1FDA6B40u;
    static constexpr ::std::uintptr_t kRva_AddOverflowHelper = 0x1FDA6C50u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x1FDA4D80u;
    static constexpr ::std::uintptr_t kRva_MulExtended = 0x1FDA6C70u;
    static constexpr ::std::uintptr_t kRva_Multiply = 0x1FDA6E10u;
    static constexpr ::std::uintptr_t kRva_MultiplyExtended = 0x1FDA6F80u;
    static constexpr ::std::uintptr_t kRva_FastMul = 0x1FDA7110u;
    static constexpr ::std::uintptr_t kRva_FastMulExtended = 0x1FDA72B0u;
    static constexpr ::std::uintptr_t kRva_CountLeadingZeroes = 0x1FDA7380u;
    static constexpr ::std::uintptr_t kRva_op_Division = 0x1FDA3110u;
    static constexpr ::std::uintptr_t kRva_DivExtended = 0x1FDA73D0u;
    static constexpr ::std::uintptr_t kRva_op_Modulus = 0x1FDA7640u;
    static constexpr ::std::uintptr_t kRva_FastMod = 0x1FDA7740u;
    static constexpr ::std::uintptr_t kRva_op_UnaryNegation = 0x1FDA5010u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1FDA46C0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1FDA7820u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0x1FDA78B0u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x1FDA79D0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0x1FDA3FD0u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0x1FDA7A60u;
    static constexpr ::std::uintptr_t kRva_Pow2 = 0x1FDA7AF0u;
    static constexpr ::std::uintptr_t kRva_Log2 = 0x1FDA8260u;
    static constexpr ::std::uintptr_t kRva_Ln = 0x1FDA8530u;
    static constexpr ::std::uintptr_t kRva_Pow = 0x1FDA8550u;
    static constexpr ::std::uintptr_t kRva_Sqrt = 0x1FDA8770u;
    static constexpr ::std::uintptr_t kRva_SqrtExtended = 0x1FDA8AD0u;
    static constexpr ::std::uintptr_t kRva_Sin = 0x1FDA5220u;
    static constexpr ::std::uintptr_t kRva_FastSin = 0x1FDA92C0u;
    static constexpr ::std::uintptr_t kRva_ClampSinValue = 0x1FDA8D80u;
    static constexpr ::std::uintptr_t kRva_Cos = 0x1FDA51E0u;
    static constexpr ::std::uintptr_t kRva_FastCos = 0x1FDA9860u;
    static constexpr ::std::uintptr_t kRva_Tan = 0x1FDA98A0u;
    static constexpr ::std::uintptr_t kRva_Acos = 0x1FDA9D50u;
    static constexpr ::std::uintptr_t kRva_Atan = 0x1FDA9FD0u;
    static constexpr ::std::uintptr_t kRva_Atan2 = 0x1FDAA310u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x1FDA3080u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_2 = 0x1FDA5CA0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_3 = 0x1FDAAB00u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_4 = 0x1FDA5E30u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_5 = 0x1FDAABC0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_6 = 0x1FDA5E70u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_7 = 0x1FDAA870u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_8 = 0x1FDAAC80u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_9 = 0x1FDA4160u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EDE570u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EDE3E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EDE620u;
    static constexpr int kSlot_Equals_2 = 21;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EDE6C0u;
    static constexpr int kSlot_CompareTo = 22;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EDE340u;
    static constexpr int kSlot_ToString_2 = 3;
    static constexpr ::std::uintptr_t kRva_ClampFromDecimal = 0x1FDAAE30u;
    static constexpr ::std::uintptr_t kRva_FromRaw = 0x1FDAB1E0u;
    static constexpr ::std::uintptr_t kRva_CreateFromRaw = 0x1FDAB1F0u;
    static constexpr ::std::uintptr_t kRva_CreateFromRawStandard = 0x1FDAB210u;
    static constexpr ::std::uintptr_t kRva_CreateFromRawExtended = 0x1FDAB220u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_10 = 0x1FDAB2C0u;
    static constexpr ::std::uintptr_t kRva_ToFloat = 0x3EDE2B0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1FDA8230u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x1FDAB300u;
    static constexpr ::std::uintptr_t kRva_Approximately = 0x1FDAB320u;
    static constexpr ::std::uintptr_t kRva_IsAlmostZero = 0x1FDAB470u;
    static constexpr ::std::uintptr_t kRva_Clamp = 0x1FDAB5C0u;
    static constexpr ::std::uintptr_t kRva_Clamp01 = 0x1FDAB6D0u;
    static constexpr ::std::uintptr_t kRva_CeilToInt = 0x1FDAB800u;
    static constexpr ::std::uintptr_t kRva_FloorToInt = 0x1FDA3E40u;
    static constexpr ::std::uintptr_t kRva_RoundToInt = 0x1FDAB8E0u;
    static constexpr ::std::uintptr_t kRva_CeilToLong = 0x1FDAB9F0u;
    static constexpr ::std::uintptr_t kRva_FloorToLong = 0x1FDABAD0u;
    static constexpr ::std::uintptr_t kRva_RoundToLong = 0x1FDABB70u;
    static constexpr ::std::uintptr_t kRva_Round_2 = 0x1FDABC80u;
    static constexpr ::std::uintptr_t kRva_Repeat = 0x1FDABE40u;
    static constexpr ::std::uintptr_t kRva_RepeatFromTo = 0x1FDABE60u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1FDABE90u;
    static constexpr ::std::uintptr_t kRva_ParseExtendedMode = 0x1FDAC210u;
    static constexpr ::std::uintptr_t kRva_Divide32 = 0x1FDAC460u;
    static constexpr ::std::uintptr_t kRva_Max = 0x1FDAC630u;
    static constexpr ::std::uintptr_t kRva_Min = 0x1FDAC6F0u;
    static constexpr ::std::uintptr_t kRva_LoadLut = 0x1FDAC7B0u;
    static constexpr ::std::uintptr_t kRva_UnloadLut = 0x1FDAC870u;
    static constexpr ::std::uintptr_t kRva_m_GenerateSinLut = 0x1FDAC890u;
    static constexpr ::std::uintptr_t kRva_m_GenerateTanLut = 0x1FDACED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixPoint_TypeDefinitionIndex = 10076u;
#pragma pack(push, 1)
struct FixPoint {
    using FixPointParsePartData = ::RPG::GameCore::FixPoint__FixPointParsePartData;
    ::System::Int64 m_rawValue; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int64>** StaticGet_SinLut() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int64>**>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x1970u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int64>** StaticGet_TanLut() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int64>**>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x1978u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_Deg2Rad() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x810u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_E() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x818u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_Rad2Deg() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x820u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_MinValue() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x828u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_PiOver2Inv() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x830u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_Epsilon() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x838u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_PiTimes2() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x840u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_s_FixEpsilon() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x848u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_InvalidFixPoint() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x850u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_Log2Min() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x858u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_MaxValue() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x860u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_PiInv() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x868u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_Pi() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x870u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_EpsilonSquared() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x878u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_PiOver2() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x880u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_LimitModeMaxValue() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x888u));
    }
    [[nodiscard]] static ::System::Decimal* StaticGet_Precision() noexcept {
        return reinterpret_cast<::System::Decimal*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x890u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_LutLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x8A0u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_One() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x8A8u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_Log2Max() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x8B0u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_LutInterval() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x8B8u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_Zero() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x8C0u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_Ln2() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x8C8u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_LimitModeMinValue() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixPoint_TypeDefinitionIndex, 0x8D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EDE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FDAD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTypeCode = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x3123F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode; };
    ::System::TypeCode GetTypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GETTYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TypeCode CallVirtual_GetTypeCode() {
        return ::unitysdk::invoke_virtual<::System::TypeCode>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ToBoolean = ::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToBoolean { static constexpr ::std::uintptr_t rva = 0x3EDE1F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean; };
    ::System::Boolean ToBoolean(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ToByte = ::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToByte { static constexpr ::std::uintptr_t rva = 0x3EDE240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToByte"; using Fn = Fn_ToByte; };
    ::System::Byte ToByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Byte CallVirtual_ToByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Byte>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ToSByte = ::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToSByte { static constexpr ::std::uintptr_t rva = 0x3EDE240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ToSByte"; using Fn = Fn_ToSByte; };
    ::System::SByte ToSByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOSBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::SByte CallVirtual_ToSByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::SByte>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ToChar = ::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToChar { static constexpr ::std::uintptr_t rva = 0x3EDE240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ToChar"; using Fn = Fn_ToChar; };
    ::System::Char ToChar(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_ToChar(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ToDateTime = ::System::DateTime (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x3EDE260u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    ::System::DateTime ToDateTime(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_ToInt16 = ::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToInt16 { static constexpr ::std::uintptr_t rva = 0x3EDE240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToInt16"; using Fn = Fn_ToInt16; };
    ::System::Int16 ToInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int16 CallVirtual_ToInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int16>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x3EDE240u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    ::System::Int32 ToInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ToInt64 = ::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0x3EDE240u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    ::System::Int64 ToInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ToUInt16 = ::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x3EDE240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ToUInt16"; using Fn = Fn_ToUInt16; };
    ::System::UInt16 ToUInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOUINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt16 CallVirtual_ToUInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt16>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ToUInt32 = ::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x3EDE240u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ToUInt32"; using Fn = Fn_ToUInt32; };
    ::System::UInt32 ToUInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOUINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ToUInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ToUInt64 = ::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x3EDE240u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ToUInt64"; using Fn = Fn_ToUInt64; };
    ::System::UInt64 ToUInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOUINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_ToUInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ToSingle = ::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToSingle { static constexpr ::std::uintptr_t rva = 0x3EDE2B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle; };
    ::System::Single ToSingle(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ToSingle(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_ToDouble = ::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToDouble { static constexpr ::std::uintptr_t rva = 0x3EDE2E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble; };
    ::System::Double ToDouble(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TODOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_ToDouble(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    struct Hook_ToDecimal { static constexpr ::std::uintptr_t rva = 0x3EDE310u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ToDecimal"; };
    template <typename _SdkRet = ::System::Decimal>
    _SdkRet ToDecimal(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    template <typename _SdkRet = ::System::Decimal>
    _SdkRet CallVirtual_ToDecimal(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<_SdkRet>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EDE340u; static constexpr int slot = 19; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_ToType = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToType { static constexpr ::std::uintptr_t rva = 0x3EDE3B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ToType"; using Fn = Fn_ToType; };
    ::Il2CppObject* ToType(::System::Type* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ToType(::System::Type* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_get_IsExtendedMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExtendedMode { static constexpr ::std::uintptr_t rva = 0x3EDE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExtendedMode"; using Fn = Fn_get_IsExtendedMode; };
    ::System::Boolean get_IsExtendedMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GET_ISEXTENDEDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GET_ISEXTENDEDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActualRawValue = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActualRawValue { static constexpr ::std::uintptr_t rva = 0x3EDE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActualRawValue"; using Fn = Fn_get_ActualRawValue; };
    ::System::Int64 get_ActualRawValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GET_ACTUALRAWVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GET_ACTUALRAWVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NumericHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumericHashCode { static constexpr ::std::uintptr_t rva = 0x3EDE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumericHashCode"; using Fn = Fn_get_NumericHashCode; };
    ::System::Int32 get_NumericHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GET_NUMERICHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GET_NUMERICHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LegacyCompatibleRawValue = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LegacyCompatibleRawValue { static constexpr ::std::uintptr_t rva = 0x3EDE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LegacyCompatibleRawValue"; using Fn = Fn_get_LegacyCompatibleRawValue; };
    ::System::Int64 get_LegacyCompatibleRawValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GET_LEGACYCOMPATIBLERAWVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GET_LEGACYCOMPATIBLERAWVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareEncodedRawValues = ::System::Int32 (*)(::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_CompareEncodedRawValues { static constexpr ::std::uintptr_t rva = 0x1FDA6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareEncodedRawValues"; using Fn = Fn_CompareEncodedRawValues; };
    static ::System::Int32 CompareEncodedRawValues(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_COMPAREENCODEDRAWVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_COMPAREENCODEDRAWVALUES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareStandardToExtended = ::System::Int32 (*)(::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_CompareStandardToExtended { static constexpr ::std::uintptr_t rva = 0x1FDA6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareStandardToExtended"; using Fn = Fn_CompareStandardToExtended; };
    static ::System::Int32 CompareStandardToExtended(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_COMPARESTANDARDTOEXTENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_COMPARESTANDARDTOEXTENDED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNumericHashCode = ::System::Int32 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_GetNumericHashCode { static constexpr ::std::uintptr_t rva = 0x1FDA62C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumericHashCode"; using Fn = Fn_GetNumericHashCode; };
    static ::System::Int32 GetNumericHashCode(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GETNUMERICHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GETNUMERICHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToLegacyCompatibleRawValue = ::System::Int64 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ToLegacyCompatibleRawValue { static constexpr ::std::uintptr_t rva = 0x1FDA6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLegacyCompatibleRawValue"; using Fn = Fn_ToLegacyCompatibleRawValue; };
    static ::System::Int64 ToLegacyCompatibleRawValue(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOLEGACYCOMPATIBLERAWVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOLEGACYCOMPATIBLERAWVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromLegacyCompatibleRaw = ::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_FromLegacyCompatibleRaw { static constexpr ::std::uintptr_t rva = 0x1FDA6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromLegacyCompatibleRaw"; using Fn = Fn_FromLegacyCompatibleRaw; };
    static ::RPG::GameCore::FixPoint FromLegacyCompatibleRaw(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FROMLEGACYCOMPATIBLERAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FROMLEGACYCOMPATIBLERAW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RawValue = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawValue { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawValue"; using Fn = Fn_get_RawValue; };
    ::System::Int64 get_RawValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GET_RAWVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GET_RAWVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsZero = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsZero { static constexpr ::std::uintptr_t rva = 0x3EDE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsZero"; using Fn = Fn_get_IsZero; };
    ::System::Boolean get_IsZero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GET_ISZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GET_ISZERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNegative = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNegative { static constexpr ::std::uintptr_t rva = 0x3EDE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNegative"; using Fn = Fn_get_IsNegative; };
    ::System::Boolean get_IsNegative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GET_ISNEGATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GET_ISNEGATIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPositive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPositive { static constexpr ::std::uintptr_t rva = 0x3EDE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPositive"; using Fn = Fn_get_IsPositive; };
    ::System::Boolean get_IsPositive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GET_ISPOSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GET_ISPOSITIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentOne = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentOne { static constexpr ::std::uintptr_t rva = 0x3EDE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentOne"; using Fn = Fn_get_CurrentOne; };
    ::System::Int64 get_CurrentOne(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GET_CURRENTONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GET_CURRENTONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentFractionalPlaces = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFractionalPlaces { static constexpr ::std::uintptr_t rva = 0x3EDE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFractionalPlaces"; using Fn = Fn_get_CurrentFractionalPlaces; };
    ::System::Int32 get_CurrentFractionalPlaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GET_CURRENTFRACTIONALPLACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GET_CURRENTFRACTIONALPLACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentFractionalCut = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFractionalCut { static constexpr ::std::uintptr_t rva = 0x3EDE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFractionalCut"; using Fn = Fn_get_CurrentFractionalCut; };
    ::System::Int64 get_CurrentFractionalCut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GET_CURRENTFRACTIONALCUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GET_CURRENTFRACTIONALCUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentIntegerCut = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentIntegerCut { static constexpr ::std::uintptr_t rva = 0x3EDE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentIntegerCut"; using Fn = Fn_get_CurrentIntegerCut; };
    ::System::UInt64 get_CurrentIntegerCut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GET_CURRENTINTEGERCUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GET_CURRENTINTEGERCUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateStandard = ::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_CreateStandard { static constexpr ::std::uintptr_t rva = 0x1FDA6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStandard"; using Fn = Fn_CreateStandard; };
    static ::RPG::GameCore::FixPoint CreateStandard(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CREATESTANDARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CREATESTANDARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateExtended = ::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_CreateExtended { static constexpr ::std::uintptr_t rva = 0x1FDA6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateExtended"; using Fn = Fn_CreateExtended; };
    static ::RPG::GameCore::FixPoint CreateExtended(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CREATEEXTENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CREATEEXTENDED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateExtendedRaw = ::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_CreateExtendedRaw { static constexpr ::std::uintptr_t rva = 0x1FDA64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateExtendedRaw"; using Fn = Fn_CreateExtendedRaw; };
    static ::RPG::GameCore::FixPoint CreateExtendedRaw(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CREATEEXTENDEDRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CREATEEXTENDEDRAW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToExtendedMode = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_ToExtendedMode { static constexpr ::std::uintptr_t rva = 0x3EDE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToExtendedMode"; using Fn = Fn_ToExtendedMode; };
    ::RPG::GameCore::FixPoint ToExtendedMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOEXTENDEDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOEXTENDEDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryToStandardMode = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_TryToStandardMode { static constexpr ::std::uintptr_t rva = 0x3EDE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToStandardMode"; using Fn = Fn_TryToStandardMode; };
    ::RPG::GameCore::FixPoint TryToStandardMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TRYTOSTANDARDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TRYTOSTANDARDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BothStandardMode = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BothStandardMode { static constexpr ::std::uintptr_t rva = 0x1FDA6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BothStandardMode"; using Fn = Fn_BothStandardMode; };
    static ::System::Boolean BothStandardMode(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_BOTHSTANDARDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_BOTHSTANDARDMODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NeedsExtendedMode = ::System::Boolean (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_NeedsExtendedMode { static constexpr ::std::uintptr_t rva = 0x1FDA6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedsExtendedMode"; using Fn = Fn_NeedsExtendedMode; };
    static ::System::Boolean NeedsExtendedMode(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_NEEDSEXTENDEDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_NEEDSEXTENDEDMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StandardToExtended = ::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_StandardToExtended { static constexpr ::std::uintptr_t rva = 0x1FDA6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StandardToExtended"; using Fn = Fn_StandardToExtended; };
    static ::RPG::GameCore::FixPoint StandardToExtended(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_STANDARDTOEXTENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_STANDARDTOEXTENDED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sign = ::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Sign { static constexpr ::std::uintptr_t rva = 0x1FDA65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sign"; using Fn = Fn_Sign; };
    static ::System::Int32 Sign(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_SIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_SIGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Abs = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Abs { static constexpr ::std::uintptr_t rva = 0x1FDA3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs; };
    static ::RPG::GameCore::FixPoint Abs(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_ABS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_ABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FastAbs = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FastAbs { static constexpr ::std::uintptr_t rva = 0x1FDA65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastAbs"; using Fn = Fn_FastAbs; };
    static ::RPG::GameCore::FixPoint FastAbs(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FASTABS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FASTABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Floor = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Floor { static constexpr ::std::uintptr_t rva = 0x1FDA6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Floor"; using Fn = Fn_Floor; };
    static ::RPG::GameCore::FixPoint Floor(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FLOOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ceiling = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Ceiling { static constexpr ::std::uintptr_t rva = 0x1FDA6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ceiling"; using Fn = Fn_Ceiling; };
    static ::RPG::GameCore::FixPoint Ceiling(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CEILING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CEILING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Round = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Round { static constexpr ::std::uintptr_t rva = 0x1FDA67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round; };
    static ::RPG::GameCore::FixPoint Round(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_ROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_ROUND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FractionalPart = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FractionalPart { static constexpr ::std::uintptr_t rva = 0x1FDA3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FractionalPart"; using Fn = Fn_FractionalPart; };
    static ::RPG::GameCore::FixPoint FractionalPart(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FRACTIONALPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FRACTIONALPART_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Addition = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x1FDA2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::RPG::GameCore::FixPoint op_Addition(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddExtended = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_AddExtended { static constexpr ::std::uintptr_t rva = 0x1FDA68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExtended"; using Fn = Fn_AddExtended; };
    static ::RPG::GameCore::FixPoint AddExtended(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_ADDEXTENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_ADDEXTENDED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FastAdd = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FastAdd { static constexpr ::std::uintptr_t rva = 0x1FDA6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastAdd"; using Fn = Fn_FastAdd; };
    static ::RPG::GameCore::FixPoint FastAdd(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FASTADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FASTADD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x1FDA4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::RPG::GameCore::FixPoint op_Subtraction(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SubExtended = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SubExtended { static constexpr ::std::uintptr_t rva = 0x1FDA6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubExtended"; using Fn = Fn_SubExtended; };
    static ::RPG::GameCore::FixPoint SubExtended(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_SUBEXTENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_SUBEXTENDED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FastSub = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FastSub { static constexpr ::std::uintptr_t rva = 0x1FDA6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastSub"; using Fn = Fn_FastSub; };
    static ::RPG::GameCore::FixPoint FastSub(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FASTSUB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FASTSUB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddOverflowHelper = ::System::Int64 (*)(::System::Int64, ::System::Int64, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_AddOverflowHelper { static constexpr ::std::uintptr_t rva = 0x1FDA6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOverflowHelper"; using Fn = Fn_AddOverflowHelper; };
    static ::System::Int64 AddOverflowHelper(::System::Int64 a1, ::System::Int64 a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_ADDOVERFLOWHELPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, ::System::Int64, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_ADDOVERFLOWHELPER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_op_Multiply = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x1FDA4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::RPG::GameCore::FixPoint op_Multiply(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MulExtended = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MulExtended { static constexpr ::std::uintptr_t rva = 0x1FDA6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MulExtended"; using Fn = Fn_MulExtended; };
    static ::RPG::GameCore::FixPoint MulExtended(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_MULEXTENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_MULEXTENDED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Multiply = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Multiply { static constexpr ::std::uintptr_t rva = 0x1FDA6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply; };
    static ::RPG::GameCore::FixPoint Multiply(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MultiplyExtended = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_MultiplyExtended { static constexpr ::std::uintptr_t rva = 0x1FDA6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MultiplyExtended"; using Fn = Fn_MultiplyExtended; };
    static ::RPG::GameCore::FixPoint MultiplyExtended(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_MULTIPLYEXTENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_MULTIPLYEXTENDED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FastMul = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FastMul { static constexpr ::std::uintptr_t rva = 0x1FDA7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastMul"; using Fn = Fn_FastMul; };
    static ::RPG::GameCore::FixPoint FastMul(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FASTMUL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FASTMUL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FastMulExtended = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FastMulExtended { static constexpr ::std::uintptr_t rva = 0x1FDA72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastMulExtended"; using Fn = Fn_FastMulExtended; };
    static ::RPG::GameCore::FixPoint FastMulExtended(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FASTMULEXTENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FASTMULEXTENDED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CountLeadingZeroes = ::System::Int32 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_CountLeadingZeroes { static constexpr ::std::uintptr_t rva = 0x1FDA7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountLeadingZeroes"; using Fn = Fn_CountLeadingZeroes; };
    static ::System::Int32 CountLeadingZeroes(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_COUNTLEADINGZEROES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_COUNTLEADINGZEROES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Division = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Division { static constexpr ::std::uintptr_t rva = 0x1FDA3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Division"; using Fn = Fn_op_Division; };
    static ::RPG::GameCore::FixPoint op_Division(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_DIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_DIVISION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DivExtended = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DivExtended { static constexpr ::std::uintptr_t rva = 0x1FDA73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DivExtended"; using Fn = Fn_DivExtended; };
    static ::RPG::GameCore::FixPoint DivExtended(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_DIVEXTENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_DIVEXTENDED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Modulus = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Modulus { static constexpr ::std::uintptr_t rva = 0x1FDA7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Modulus"; using Fn = Fn_op_Modulus; };
    static ::RPG::GameCore::FixPoint op_Modulus(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_MODULUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_MODULUS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FastMod = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FastMod { static constexpr ::std::uintptr_t rva = 0x1FDA7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastMod"; using Fn = Fn_FastMod; };
    static ::RPG::GameCore::FixPoint FastMod(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FASTMOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FASTMOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_UnaryNegation = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_UnaryNegation { static constexpr ::std::uintptr_t rva = 0x1FDA5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryNegation"; using Fn = Fn_op_UnaryNegation; };
    static ::RPG::GameCore::FixPoint op_UnaryNegation(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_UNARYNEGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_UNARYNEGATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1FDA46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1FDA7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0x1FDA78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x1FDA79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x1FDA3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x1FDA7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Pow2 = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Pow2 { static constexpr ::std::uintptr_t rva = 0x1FDA7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pow2"; using Fn = Fn_Pow2; };
    static ::RPG::GameCore::FixPoint Pow2(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_POW2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_POW2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log2 = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Log2 { static constexpr ::std::uintptr_t rva = 0x1FDA8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log2"; using Fn = Fn_Log2; };
    static ::RPG::GameCore::FixPoint Log2(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_LOG2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_LOG2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ln = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Ln { static constexpr ::std::uintptr_t rva = 0x1FDA8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ln"; using Fn = Fn_Ln; };
    static ::RPG::GameCore::FixPoint Ln(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_LN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_LN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Pow = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Pow { static constexpr ::std::uintptr_t rva = 0x1FDA8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pow"; using Fn = Fn_Pow; };
    static ::RPG::GameCore::FixPoint Pow(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_POW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_POW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sqrt = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Sqrt { static constexpr ::std::uintptr_t rva = 0x1FDA8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sqrt"; using Fn = Fn_Sqrt; };
    static ::RPG::GameCore::FixPoint Sqrt(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_SQRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_SQRT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SqrtExtended = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SqrtExtended { static constexpr ::std::uintptr_t rva = 0x1FDA8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SqrtExtended"; using Fn = Fn_SqrtExtended; };
    static ::RPG::GameCore::FixPoint SqrtExtended(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_SQRTEXTENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_SQRTEXTENDED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sin = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Sin { static constexpr ::std::uintptr_t rva = 0x1FDA5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sin"; using Fn = Fn_Sin; };
    static ::RPG::GameCore::FixPoint Sin(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_SIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_SIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FastSin = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FastSin { static constexpr ::std::uintptr_t rva = 0x1FDA92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastSin"; using Fn = Fn_FastSin; };
    static ::RPG::GameCore::FixPoint FastSin(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FASTSIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FASTSIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClampSinValue = ::System::Int64 (*)(::System::Int64, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ClampSinValue { static constexpr ::std::uintptr_t rva = 0x1FDA8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampSinValue"; using Fn = Fn_ClampSinValue; };
    static ::System::Int64 ClampSinValue(::System::Int64 a1, ::System::Boolean* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CLAMPSINVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CLAMPSINVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Cos = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Cos { static constexpr ::std::uintptr_t rva = 0x1FDA51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cos"; using Fn = Fn_Cos; };
    static ::RPG::GameCore::FixPoint Cos(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_COS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_COS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FastCos = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FastCos { static constexpr ::std::uintptr_t rva = 0x1FDA9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastCos"; using Fn = Fn_FastCos; };
    static ::RPG::GameCore::FixPoint FastCos(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FASTCOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FASTCOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Tan = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Tan { static constexpr ::std::uintptr_t rva = 0x1FDA98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tan"; using Fn = Fn_Tan; };
    static ::RPG::GameCore::FixPoint Tan(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Acos = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Acos { static constexpr ::std::uintptr_t rva = 0x1FDA9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Acos"; using Fn = Fn_Acos; };
    static ::RPG::GameCore::FixPoint Acos(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_ACOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_ACOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Atan = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Atan { static constexpr ::std::uintptr_t rva = 0x1FDA9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Atan"; using Fn = Fn_Atan; };
    static ::RPG::GameCore::FixPoint Atan(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_ATAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_ATAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Atan2 = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Atan2 { static constexpr ::std::uintptr_t rva = 0x1FDAA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Atan2"; using Fn = Fn_Atan2; };
    static ::RPG::GameCore::FixPoint Atan2(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_ATAN2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_ATAN2_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Explicit = ::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x1FDA3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit; };
    static ::RPG::GameCore::FixPoint op_Explicit(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_2 = ::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Explicit_2 { static constexpr ::std::uintptr_t rva = 0x1FDA5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_2; };
    static ::System::Int64 op_Explicit_2(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_3 = ::RPG::GameCore::FixPoint (*)(::System::Single, const ::MethodInfo*);
    struct Hook_op_Explicit_3 { static constexpr ::std::uintptr_t rva = 0x1FDAAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_3; };
    static ::RPG::GameCore::FixPoint op_Explicit_3(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_4 = ::System::Single (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Explicit_4 { static constexpr ::std::uintptr_t rva = 0x1FDA5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_4; };
    static ::System::Single op_Explicit_4(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_5 = ::RPG::GameCore::FixPoint (*)(::System::Double, const ::MethodInfo*);
    struct Hook_op_Explicit_5 { static constexpr ::std::uintptr_t rva = 0x1FDAABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_5; };
    static ::RPG::GameCore::FixPoint op_Explicit_5(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_6 = ::System::Double (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Explicit_6 { static constexpr ::std::uintptr_t rva = 0x1FDA5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_6; };
    static ::System::Double op_Explicit_6(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit_7 { static constexpr ::std::uintptr_t rva = 0x1FDAA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkP0 = ::System::Decimal>
    static ::RPG::GameCore::FixPoint op_Explicit_7(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_8 = ::System::UInt32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Explicit_8 { static constexpr ::std::uintptr_t rva = 0x1FDAAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_8; };
    static ::System::UInt32 op_Explicit_8(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_8);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit_9 { static constexpr ::std::uintptr_t rva = 0x1FDA4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkRet = ::System::Decimal>
    static _SdkRet op_Explicit_9(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EDE570u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EDE3E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EDE620u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EDE6C0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EDE340u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOSTRING_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    struct Hook_ClampFromDecimal { static constexpr ::std::uintptr_t rva = 0x1FDAAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampFromDecimal"; };
    template <typename _SdkP0 = ::System::Decimal>
    static ::RPG::GameCore::FixPoint ClampFromDecimal(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CLAMPFROMDECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CLAMPFROMDECIMAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromRaw = ::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_FromRaw { static constexpr ::std::uintptr_t rva = 0x1FDAB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromRaw"; using Fn = Fn_FromRaw; };
    static ::RPG::GameCore::FixPoint FromRaw(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FROMRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FROMRAW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromRaw = ::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_CreateFromRaw { static constexpr ::std::uintptr_t rva = 0x1FDAB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromRaw"; using Fn = Fn_CreateFromRaw; };
    static ::RPG::GameCore::FixPoint CreateFromRaw(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CREATEFROMRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CREATEFROMRAW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromRawStandard = ::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_CreateFromRawStandard { static constexpr ::std::uintptr_t rva = 0x1FDAB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromRawStandard"; using Fn = Fn_CreateFromRawStandard; };
    static ::RPG::GameCore::FixPoint CreateFromRawStandard(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CREATEFROMRAWSTANDARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CREATEFROMRAWSTANDARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromRawExtended = ::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_CreateFromRawExtended { static constexpr ::std::uintptr_t rva = 0x1FDAB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromRawExtended"; using Fn = Fn_CreateFromRawExtended; };
    static ::RPG::GameCore::FixPoint CreateFromRawExtended(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CREATEFROMRAWEXTENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CREATEFROMRAWEXTENDED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_10 = ::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Explicit_10 { static constexpr ::std::uintptr_t rva = 0x1FDAB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_10; };
    static ::System::Int32 op_Explicit_10(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_10 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_EXPLICIT_OFFSET_10);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToFloat = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ToFloat { static constexpr ::std::uintptr_t rva = 0x3EDE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToFloat"; using Fn = Fn_ToFloat; };
    ::System::Single ToFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_TOFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_TOFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::RPG::GameCore::FixPoint (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1FDA8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::RPG::GameCore::FixPoint op_Implicit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::RPG::GameCore::FixPoint (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x1FDAB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::RPG::GameCore::FixPoint op_Implicit_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Approximately = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Approximately { static constexpr ::std::uintptr_t rva = 0x1FDAB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Approximately"; using Fn = Fn_Approximately; };
    static ::System::Boolean Approximately(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_APPROXIMATELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_APPROXIMATELY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsAlmostZero = ::System::Boolean (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_IsAlmostZero { static constexpr ::std::uintptr_t rva = 0x1FDAB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAlmostZero"; using Fn = Fn_IsAlmostZero; };
    static ::System::Boolean IsAlmostZero(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_ISALMOSTZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_ISALMOSTZERO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clamp = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Clamp { static constexpr ::std::uintptr_t rva = 0x1FDAB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clamp"; using Fn = Fn_Clamp; };
    static ::RPG::GameCore::FixPoint Clamp(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CLAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CLAMP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Clamp01 = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Clamp01 { static constexpr ::std::uintptr_t rva = 0x1FDAB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clamp01"; using Fn = Fn_Clamp01; };
    static ::RPG::GameCore::FixPoint Clamp01(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CLAMP01_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CLAMP01_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CeilToInt = ::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CeilToInt { static constexpr ::std::uintptr_t rva = 0x1FDAB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CeilToInt"; using Fn = Fn_CeilToInt; };
    static ::System::Int32 CeilToInt(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CEILTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CEILTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FloorToInt = ::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FloorToInt { static constexpr ::std::uintptr_t rva = 0x1FDA3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FloorToInt"; using Fn = Fn_FloorToInt; };
    static ::System::Int32 FloorToInt(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FLOORTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FLOORTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RoundToInt = ::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_RoundToInt { static constexpr ::std::uintptr_t rva = 0x1FDAB8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoundToInt"; using Fn = Fn_RoundToInt; };
    static ::System::Int32 RoundToInt(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_ROUNDTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_ROUNDTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CeilToLong = ::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CeilToLong { static constexpr ::std::uintptr_t rva = 0x1FDAB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CeilToLong"; using Fn = Fn_CeilToLong; };
    static ::System::Int64 CeilToLong(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_CEILTOLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_CEILTOLONG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FloorToLong = ::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FloorToLong { static constexpr ::std::uintptr_t rva = 0x1FDABAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FloorToLong"; using Fn = Fn_FloorToLong; };
    static ::System::Int64 FloorToLong(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_FLOORTOLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_FLOORTOLONG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RoundToLong = ::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_RoundToLong { static constexpr ::std::uintptr_t rva = 0x1FDABB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoundToLong"; using Fn = Fn_RoundToLong; };
    static ::System::Int64 RoundToLong(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_ROUNDTOLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_ROUNDTOLONG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Round_2 = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*);
    struct Hook_Round_2 { static constexpr ::std::uintptr_t rva = 0x1FDABC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round_2; };
    static ::RPG::GameCore::FixPoint Round_2(::RPG::GameCore::FixPoint a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_ROUND_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_ROUND_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Repeat = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Repeat { static constexpr ::std::uintptr_t rva = 0x1FDABE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Repeat"; using Fn = Fn_Repeat; };
    static ::RPG::GameCore::FixPoint Repeat(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_REPEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_REPEAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RepeatFromTo = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_RepeatFromTo { static constexpr ::std::uintptr_t rva = 0x1FDABE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RepeatFromTo"; using Fn = Fn_RepeatFromTo; };
    static ::RPG::GameCore::FixPoint RepeatFromTo(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_REPEATFROMTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_REPEATFROMTO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Parse = ::RPG::GameCore::FixPoint (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1FDABE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::RPG::GameCore::FixPoint Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseExtendedMode = ::RPG::GameCore::FixPoint (*)(::System::String*, ::System::Int32, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ParseExtendedMode { static constexpr ::std::uintptr_t rva = 0x1FDAC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExtendedMode"; using Fn = Fn_ParseExtendedMode; };
    static ::RPG::GameCore::FixPoint ParseExtendedMode(::System::String* a1, ::System::Int32 a2, ::System::Int64 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_PARSEEXTENDEDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::String*, ::System::Int32, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_PARSEEXTENDEDMODE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Divide32 = ::System::Int64 (*)(::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_Divide32 { static constexpr ::std::uintptr_t rva = 0x1FDAC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Divide32"; using Fn = Fn_Divide32; };
    static ::System::Int64 Divide32(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_DIVIDE32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_DIVIDE32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x1FDAC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::RPG::GameCore::FixPoint Max(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x1FDAC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::RPG::GameCore::FixPoint Min(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_MIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadLut = ::System::Void (*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_LoadLut { static constexpr ::std::uintptr_t rva = 0x1FDAC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLut"; using Fn = Fn_LoadLut; };
    static ::System::Void LoadLut(::Il2CppArray<::System::Int32>* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_LOADLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_LOADLUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnloadLut = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadLut { static constexpr ::std::uintptr_t rva = 0x1FDAC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadLut"; using Fn = Fn_UnloadLut; };
    static ::System::Void UnloadLut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_UNLOADLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_UNLOADLUT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_GenerateSinLut = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GenerateSinLut { static constexpr ::std::uintptr_t rva = 0x1FDAC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateSinLut"; using Fn = Fn_m_GenerateSinLut; };
    static ::System::Void m_GenerateSinLut(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GENERATESINLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GENERATESINLUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GenerateTanLut = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GenerateTanLut { static constexpr ::std::uintptr_t rva = 0x1FDACED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateTanLut"; using Fn = Fn_m_GenerateTanLut; };
    static ::System::Void m_GenerateTanLut(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXPOINT_GENERATETANLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXPOINT_GENERATETANLUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixPoint) == 0x8, "FixPoint size mismatch");
static_assert(offsetof(FixPoint, m_rawValue) == 0x0, "FixPoint.m_rawValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
