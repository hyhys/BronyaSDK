#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_DECIMAL_CTOR_OFFSET UNITYSDK_OFFSET(0x3EBABE0)
#define SYSTEM_DECIMAL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EBAC20)
#define SYSTEM_DECIMAL_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EBAC40)
#define SYSTEM_DECIMAL_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3195EB0)
#define SYSTEM_DECIMAL_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x3EBAC70)
#define SYSTEM_DECIMAL_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x3EBAC80)
#define SYSTEM_DECIMAL_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x3EBAC90)
#define SYSTEM_DECIMAL_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x3EBACB0)
#define SYSTEM_DECIMAL_CTOR_OFFSET_9 UNITYSDK_OFFSET(0x3EBAD50)
#define SYSTEM_DECIMAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E189090)
#define SYSTEM_DECIMAL_TOOACURRENCY_OFFSET UNITYSDK_OFFSET(0x1E185DA0)
#define SYSTEM_DECIMAL_FROMOACURRENCY_OFFSET UNITYSDK_OFFSET(0x1E185ED0)
#define SYSTEM_DECIMAL_SETBITS_OFFSET UNITYSDK_OFFSET(0x3EBACA0)
#define SYSTEM_DECIMAL_ONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x3EBAD30)
#define SYSTEM_DECIMAL_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x3EBAD40)
#define SYSTEM_DECIMAL_ABS_OFFSET UNITYSDK_OFFSET(0x1E1865B0)
#define SYSTEM_DECIMAL_ADD_OFFSET UNITYSDK_OFFSET(0x1E186630)
#define SYSTEM_DECIMAL_FCALLADDSUB_OFFSET UNITYSDK_OFFSET(0x1E186680)
#define SYSTEM_DECIMAL_CEILING_OFFSET UNITYSDK_OFFSET(0x1E186690)
#define SYSTEM_DECIMAL_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E1868E0)
#define SYSTEM_DECIMAL_FCALLCOMPARE_OFFSET UNITYSDK_OFFSET(0x1E186920)
#define SYSTEM_DECIMAL_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EBADC0)
#define SYSTEM_DECIMAL_COMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x3EBADD0)
#define SYSTEM_DECIMAL_DIVIDE_OFFSET UNITYSDK_OFFSET(0x1E186A20)
#define SYSTEM_DECIMAL_FCALLDIVIDE_OFFSET UNITYSDK_OFFSET(0x1E186A70)
#define SYSTEM_DECIMAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EBAE10)
#define SYSTEM_DECIMAL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EBAE70)
#define SYSTEM_DECIMAL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EBAEC0)
#define SYSTEM_DECIMAL_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0x1E186BC0)
#define SYSTEM_DECIMAL_FLOOR_OFFSET UNITYSDK_OFFSET(0x1E1868A0)
#define SYSTEM_DECIMAL_FCALLFLOOR_OFFSET UNITYSDK_OFFSET(0x1E186C00)
#define SYSTEM_DECIMAL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EBAF60)
#define SYSTEM_DECIMAL_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EBAFA0)
#define SYSTEM_DECIMAL_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x3EBAFE0)
#define SYSTEM_DECIMAL_TOSTRING_OFFSET_4 UNITYSDK_OFFSET(0x3EBB020)
#define SYSTEM_DECIMAL_PARSE_OFFSET UNITYSDK_OFFSET(0x1E186CC0)
#define SYSTEM_DECIMAL_PARSE_OFFSET_2 UNITYSDK_OFFSET(0x1E186D00)
#define SYSTEM_DECIMAL_PARSE_OFFSET_3 UNITYSDK_OFFSET(0x1E166E10)
#define SYSTEM_DECIMAL_PARSE_OFFSET_4 UNITYSDK_OFFSET(0x1E166ED0)
#define SYSTEM_DECIMAL_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1E186D50)
#define SYSTEM_DECIMAL_TRYPARSE_OFFSET_2 UNITYSDK_OFFSET(0x1E186D80)
#define SYSTEM_DECIMAL_GETBITS_OFFSET UNITYSDK_OFFSET(0x1E186370)
#define SYSTEM_DECIMAL_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1E186DC0)
#define SYSTEM_DECIMAL_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x1E186ED0)
#define SYSTEM_DECIMAL_INTERNALADDUINT32RAWUNCHECKED_OFFSET UNITYSDK_OFFSET(0x1E1870A0)
#define SYSTEM_DECIMAL_INTERNALDIVREMUINT32_OFFSET UNITYSDK_OFFSET(0x1E1870C0)
#define SYSTEM_DECIMAL_INTERNALROUNDFROMZERO_OFFSET UNITYSDK_OFFSET(0x1E187150)
#define SYSTEM_DECIMAL_MAX_OFFSET UNITYSDK_OFFSET(0x1E1872E0)
#define SYSTEM_DECIMAL_MIN_OFFSET UNITYSDK_OFFSET(0x1E187330)
#define SYSTEM_DECIMAL_REMAINDER_OFFSET UNITYSDK_OFFSET(0x1E187380)
#define SYSTEM_DECIMAL_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1E187DF0)
#define SYSTEM_DECIMAL_FCALLMULTIPLY_OFFSET UNITYSDK_OFFSET(0x1E187E40)
#define SYSTEM_DECIMAL_NEGATE_OFFSET UNITYSDK_OFFSET(0x1E187E50)
#define SYSTEM_DECIMAL_ROUND_OFFSET UNITYSDK_OFFSET(0x1E187ED0)
#define SYSTEM_DECIMAL_ROUND_OFFSET_2 UNITYSDK_OFFSET(0x1E1603F0)
#define SYSTEM_DECIMAL_ROUND_OFFSET_3 UNITYSDK_OFFSET(0x1E187F50)
#define SYSTEM_DECIMAL_ROUND_OFFSET_4 UNITYSDK_OFFSET(0x1E187FB0)
#define SYSTEM_DECIMAL_FCALLROUND_OFFSET UNITYSDK_OFFSET(0x1E187F40)
#define SYSTEM_DECIMAL_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x1E188130)
#define SYSTEM_DECIMAL_TOBYTE_OFFSET UNITYSDK_OFFSET(0x1E161110)
#define SYSTEM_DECIMAL_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x1E160440)
#define SYSTEM_DECIMAL_TOINT16_OFFSET UNITYSDK_OFFSET(0x1E161D30)
#define SYSTEM_DECIMAL_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x1E188370)
#define SYSTEM_DECIMAL_FCALLTOINT32_OFFSET UNITYSDK_OFFSET(0x1E163270)
#define SYSTEM_DECIMAL_TOINT32_OFFSET UNITYSDK_OFFSET(0x1E188180)
#define SYSTEM_DECIMAL_TOINT64_OFFSET UNITYSDK_OFFSET(0x1E164580)
#define SYSTEM_DECIMAL_TOUINT16_OFFSET UNITYSDK_OFFSET(0x1E162950)
#define SYSTEM_DECIMAL_TOUINT32_OFFSET UNITYSDK_OFFSET(0x1E163B90)
#define SYSTEM_DECIMAL_TOUINT64_OFFSET UNITYSDK_OFFSET(0x1E165040)
#define SYSTEM_DECIMAL_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x1E188500)
#define SYSTEM_DECIMAL_TRUNCATE_OFFSET UNITYSDK_OFFSET(0x1E187BD0)
#define SYSTEM_DECIMAL_FCALLTRUNCATE_OFFSET UNITYSDK_OFFSET(0x1E1883E0)
#define SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1E166890)
#define SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1E166810)
#define SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x1E1669A0)
#define SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x1E166A20)
#define SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_5 UNITYSDK_OFFSET(0x1E188580)
#define SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_6 UNITYSDK_OFFSET(0x1E166A90)
#define SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_7 UNITYSDK_OFFSET(0x1E166B10)
#define SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_8 UNITYSDK_OFFSET(0x1E166B90)
#define SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_9 UNITYSDK_OFFSET(0x1E166C10)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x1E166C80)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1E166D00)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x1E1885A0)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x1E1885E0)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_5 UNITYSDK_OFFSET(0x1E188620)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_6 UNITYSDK_OFFSET(0x1E188720)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_7 UNITYSDK_OFFSET(0x1E188760)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_8 UNITYSDK_OFFSET(0x1E1887A0)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_9 UNITYSDK_OFFSET(0x1E1887E0)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_10 UNITYSDK_OFFSET(0x1E185E90)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_11 UNITYSDK_OFFSET(0x1E188820)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_12 UNITYSDK_OFFSET(0x1E165950)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_13 UNITYSDK_OFFSET(0x1E166150)
#define SYSTEM_DECIMAL_OP_UNARYPLUS_OFFSET UNITYSDK_OFFSET(0x1E188860)
#define SYSTEM_DECIMAL_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x1E186800)
#define SYSTEM_DECIMAL_OP_INCREMENT_OFFSET UNITYSDK_OFFSET(0x1E188870)
#define SYSTEM_DECIMAL_OP_DECREMENT_OFFSET UNITYSDK_OFFSET(0x1E188900)
#define SYSTEM_DECIMAL_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x1E187DA0)
#define SYSTEM_DECIMAL_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x1E187B40)
#define SYSTEM_DECIMAL_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1E185E40)
#define SYSTEM_DECIMAL_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x1E185F70)
#define SYSTEM_DECIMAL_OP_MODULUS_OFFSET UNITYSDK_OFFSET(0x1E188990)
#define SYSTEM_DECIMAL_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E187B90)
#define SYSTEM_DECIMAL_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E15EE00)
#define SYSTEM_DECIMAL_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x1E187B00)
#define SYSTEM_DECIMAL_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x1E187D60)
#define SYSTEM_DECIMAL_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x1E188A00)
#define SYSTEM_DECIMAL_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x1E188A40)
#define SYSTEM_DECIMAL_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x3EBB060)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x3EBB070)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET UNITYSDK_OFFSET(0x3EBB100)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x3EBB110)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET UNITYSDK_OFFSET(0x3EBB190)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET UNITYSDK_OFFSET(0x3EBB210)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET UNITYSDK_OFFSET(0x3EBB290)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET UNITYSDK_OFFSET(0x3EBB310)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET UNITYSDK_OFFSET(0x3EBB350)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET UNITYSDK_OFFSET(0x3EBB3D0)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET UNITYSDK_OFFSET(0x3EBB450)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x3EBB4D0)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x3EBB590)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET UNITYSDK_OFFSET(0x3EBB640)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET UNITYSDK_OFFSET(0x3EBB650)

namespace System {
namespace offsets {
struct Decimal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 228u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_flags = 0x0u;
    static constexpr ::std::size_t kField_hi = 0x4u;
    static constexpr ::std::size_t kField_lo = 0x8u;
    static constexpr ::std::size_t kField_mid = 0xCu;
    static constexpr ::std::uint32_t kStatic_Powers10 = 0x680u;
    static constexpr ::std::uint32_t kStatic_Zero = 0x470u;
    static constexpr ::std::uint32_t kStatic_One = 0x480u;
    static constexpr ::std::uint32_t kStatic_MinValue = 0x490u;
    static constexpr ::std::uint32_t kStatic_MinusOne = 0x4A0u;
    static constexpr ::std::uint32_t kStatic_NearPositiveZero = 0x4B0u;
    static constexpr ::std::uint32_t kStatic_MaxValue = 0x4C0u;
    static constexpr ::std::uint32_t kStatic_NearNegativeZero = 0x4D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EBABE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EBAC20u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EBAC40u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3195EB0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x3EBAC70u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x3EBAC80u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x3EBAC90u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x3EBACB0u;
    static constexpr ::std::uintptr_t kRva__ctor_9 = 0x3EBAD50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E189090u;
    static constexpr ::std::uintptr_t kRva_ToOACurrency = 0x1E185DA0u;
    static constexpr ::std::uintptr_t kRva_FromOACurrency = 0x1E185ED0u;
    static constexpr ::std::uintptr_t kRva_SetBits = 0x3EBACA0u;
    static constexpr ::std::uintptr_t kRva_OnSerializing = 0x3EBAD30u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 0x3EBAD40u;
    static constexpr int kSlot_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 23;
    static constexpr ::std::uintptr_t kRva_Abs = 0x1E1865B0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E186630u;
    static constexpr ::std::uintptr_t kRva_FCallAddSub = 0x1E186680u;
    static constexpr ::std::uintptr_t kRva_Ceiling = 0x1E186690u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E1868E0u;
    static constexpr ::std::uintptr_t kRva_FCallCompare = 0x1E186920u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EBADC0u;
    static constexpr int kSlot_CompareTo = 5;
    static constexpr ::std::uintptr_t kRva_CompareTo_2 = 0x3EBADD0u;
    static constexpr int kSlot_CompareTo_2 = 24;
    static constexpr ::std::uintptr_t kRva_Divide = 0x1E186A20u;
    static constexpr ::std::uintptr_t kRva_FCallDivide = 0x1E186A70u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EBAE10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EBAE70u;
    static constexpr int kSlot_Equals_2 = 25;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EBAEC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0x1E186BC0u;
    static constexpr ::std::uintptr_t kRva_Floor = 0x1E1868A0u;
    static constexpr ::std::uintptr_t kRva_FCallFloor = 0x1E186C00u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EBAF60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EBAFA0u;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x3EBAFE0u;
    static constexpr int kSlot_ToString_3 = 21;
    static constexpr ::std::uintptr_t kRva_ToString_4 = 0x3EBB020u;
    static constexpr int kSlot_ToString_4 = 4;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E186CC0u;
    static constexpr ::std::uintptr_t kRva_Parse_2 = 0x1E186D00u;
    static constexpr ::std::uintptr_t kRva_Parse_3 = 0x1E166E10u;
    static constexpr ::std::uintptr_t kRva_Parse_4 = 0x1E166ED0u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x1E186D50u;
    static constexpr ::std::uintptr_t kRva_TryParse_2 = 0x1E186D80u;
    static constexpr ::std::uintptr_t kRva_GetBits = 0x1E186370u;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1E186DC0u;
    static constexpr ::std::uintptr_t kRva_ToDecimal = 0x1E186ED0u;
    static constexpr ::std::uintptr_t kRva_InternalAddUInt32RawUnchecked = 0x1E1870A0u;
    static constexpr ::std::uintptr_t kRva_InternalDivRemUInt32 = 0x1E1870C0u;
    static constexpr ::std::uintptr_t kRva_InternalRoundFromZero = 0x1E187150u;
    static constexpr ::std::uintptr_t kRva_Max = 0x1E1872E0u;
    static constexpr ::std::uintptr_t kRva_Min = 0x1E187330u;
    static constexpr ::std::uintptr_t kRva_Remainder = 0x1E187380u;
    static constexpr ::std::uintptr_t kRva_Multiply = 0x1E187DF0u;
    static constexpr ::std::uintptr_t kRva_FCallMultiply = 0x1E187E40u;
    static constexpr ::std::uintptr_t kRva_Negate = 0x1E187E50u;
    static constexpr ::std::uintptr_t kRva_Round = 0x1E187ED0u;
    static constexpr ::std::uintptr_t kRva_Round_2 = 0x1E1603F0u;
    static constexpr ::std::uintptr_t kRva_Round_3 = 0x1E187F50u;
    static constexpr ::std::uintptr_t kRva_Round_4 = 0x1E187FB0u;
    static constexpr ::std::uintptr_t kRva_FCallRound = 0x1E187F40u;
    static constexpr ::std::uintptr_t kRva_Subtract = 0x1E188130u;
    static constexpr ::std::uintptr_t kRva_ToByte = 0x1E161110u;
    static constexpr ::std::uintptr_t kRva_ToSByte = 0x1E160440u;
    static constexpr ::std::uintptr_t kRva_ToInt16 = 0x1E161D30u;
    static constexpr ::std::uintptr_t kRva_ToDouble = 0x1E188370u;
    static constexpr ::std::uintptr_t kRva_FCallToInt32 = 0x1E163270u;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x1E188180u;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0x1E164580u;
    static constexpr ::std::uintptr_t kRva_ToUInt16 = 0x1E162950u;
    static constexpr ::std::uintptr_t kRva_ToUInt32 = 0x1E163B90u;
    static constexpr ::std::uintptr_t kRva_ToUInt64 = 0x1E165040u;
    static constexpr ::std::uintptr_t kRva_ToSingle = 0x1E188500u;
    static constexpr ::std::uintptr_t kRva_Truncate = 0x1E187BD0u;
    static constexpr ::std::uintptr_t kRva_FCallTruncate = 0x1E1883E0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1E166890u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x1E166810u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_3 = 0x1E1669A0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_4 = 0x1E166A20u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_5 = 0x1E188580u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_6 = 0x1E166A90u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_7 = 0x1E166B10u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_8 = 0x1E166B90u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_9 = 0x1E166C10u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x1E166C80u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_2 = 0x1E166D00u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_3 = 0x1E1885A0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_4 = 0x1E1885E0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_5 = 0x1E188620u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_6 = 0x1E188720u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_7 = 0x1E188760u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_8 = 0x1E1887A0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_9 = 0x1E1887E0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_10 = 0x1E185E90u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_11 = 0x1E188820u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_12 = 0x1E165950u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_13 = 0x1E166150u;
    static constexpr ::std::uintptr_t kRva_op_UnaryPlus = 0x1E188860u;
    static constexpr ::std::uintptr_t kRva_op_UnaryNegation = 0x1E186800u;
    static constexpr ::std::uintptr_t kRva_op_Increment = 0x1E188870u;
    static constexpr ::std::uintptr_t kRva_op_Decrement = 0x1E188900u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x1E187DA0u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x1E187B40u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x1E185E40u;
    static constexpr ::std::uintptr_t kRva_op_Division = 0x1E185F70u;
    static constexpr ::std::uintptr_t kRva_op_Modulus = 0x1E188990u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E187B90u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E15EE00u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x1E187B00u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0x1E187D60u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0x1E188A00u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0x1E188A40u;
    static constexpr ::std::uintptr_t kRva_GetTypeCode = 0x3EBB060u;
    static constexpr int kSlot_GetTypeCode = 6;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToBoolean = 0x3EBB070u;
    static constexpr int kSlot_System_IConvertible_ToBoolean = 7;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToChar = 0x3EBB100u;
    static constexpr int kSlot_System_IConvertible_ToChar = 8;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSByte = 0x3EBB110u;
    static constexpr int kSlot_System_IConvertible_ToSByte = 9;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToByte = 0x3EBB190u;
    static constexpr int kSlot_System_IConvertible_ToByte = 10;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt16 = 0x3EBB210u;
    static constexpr int kSlot_System_IConvertible_ToInt16 = 11;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt16 = 0x3EBB290u;
    static constexpr int kSlot_System_IConvertible_ToUInt16 = 12;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt32 = 0x3EBB310u;
    static constexpr int kSlot_System_IConvertible_ToInt32 = 13;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt32 = 0x3EBB350u;
    static constexpr int kSlot_System_IConvertible_ToUInt32 = 14;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt64 = 0x3EBB3D0u;
    static constexpr int kSlot_System_IConvertible_ToInt64 = 15;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt64 = 0x3EBB450u;
    static constexpr int kSlot_System_IConvertible_ToUInt64 = 16;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSingle = 0x3EBB4D0u;
    static constexpr int kSlot_System_IConvertible_ToSingle = 17;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDouble = 0x3EBB590u;
    static constexpr int kSlot_System_IConvertible_ToDouble = 18;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDecimal = 0xEF1E0u;
    static constexpr int kSlot_System_IConvertible_ToDecimal = 19;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDateTime = 0x3EBB640u;
    static constexpr int kSlot_System_IConvertible_ToDateTime = 20;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToType = 0x3EBB650u;
    static constexpr int kSlot_System_IConvertible_ToType = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Decimal_TypeDefinitionIndex = 228u;
#pragma pack(push, 1)
struct Decimal {
    ::System::Int32 flags; // 0x0
    ::System::Int32 hi; // 0x4
    ::System::Int32 lo; // 0x8
    ::System::Int32 mid; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_Powers10() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(Decimal_TypeDefinitionIndex, 0x680u));
    }
    [[nodiscard]] static ::System::Decimal* StaticGet_Zero() noexcept {
        return reinterpret_cast<::System::Decimal*>(::Il2CppClass::GetStaticFieldFromIndex(Decimal_TypeDefinitionIndex, 0x470u));
    }
    [[nodiscard]] static ::System::Decimal* StaticGet_One() noexcept {
        return reinterpret_cast<::System::Decimal*>(::Il2CppClass::GetStaticFieldFromIndex(Decimal_TypeDefinitionIndex, 0x480u));
    }
    [[nodiscard]] static ::System::Decimal* StaticGet_MinValue() noexcept {
        return reinterpret_cast<::System::Decimal*>(::Il2CppClass::GetStaticFieldFromIndex(Decimal_TypeDefinitionIndex, 0x490u));
    }
    [[nodiscard]] static ::System::Decimal* StaticGet_MinusOne() noexcept {
        return reinterpret_cast<::System::Decimal*>(::Il2CppClass::GetStaticFieldFromIndex(Decimal_TypeDefinitionIndex, 0x4A0u));
    }
    [[nodiscard]] static ::System::Decimal* StaticGet_NearPositiveZero() noexcept {
        return reinterpret_cast<::System::Decimal*>(::Il2CppClass::GetStaticFieldFromIndex(Decimal_TypeDefinitionIndex, 0x4B0u));
    }
    [[nodiscard]] static ::System::Decimal* StaticGet_MaxValue() noexcept {
        return reinterpret_cast<::System::Decimal*>(::Il2CppClass::GetStaticFieldFromIndex(Decimal_TypeDefinitionIndex, 0x4C0u));
    }
    [[nodiscard]] static ::System::Decimal* StaticGet_NearNegativeZero() noexcept {
        return reinterpret_cast<::System::Decimal*>(::Il2CppClass::GetStaticFieldFromIndex(Decimal_TypeDefinitionIndex, 0x4D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EBABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EBAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EBAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3195EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x3EBAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_CTOR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x3EBAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_CTOR_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x3EBAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_CTOR_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Byte, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x3EBACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Byte a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_CTOR_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_9 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_9 { static constexpr ::std::uintptr_t rva = 0x3EBAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_9; };
    ::System::Void _ctor_9(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_CTOR_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_CTOR_OFFSET_9);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E189090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToOACurrency = ::System::Int64 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToOACurrency { static constexpr ::std::uintptr_t rva = 0x1E185DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToOACurrency"; using Fn = Fn_ToOACurrency; };
    static ::System::Int64 ToOACurrency(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOOACURRENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOOACURRENCY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromOACurrency = ::System::Decimal (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_FromOACurrency { static constexpr ::std::uintptr_t rva = 0x1E185ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromOACurrency"; using Fn = Fn_FromOACurrency; };
    static ::System::Decimal FromOACurrency(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_FROMOACURRENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_FROMOACURRENCY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetBits = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetBits { static constexpr ::std::uintptr_t rva = 0x3EBACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBits"; using Fn = Fn_SetBits; };
    ::System::Void SetBits(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SETBITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SETBITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_OnSerializing { static constexpr ::std::uintptr_t rva = 0x3EBAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSerializing"; };
    template <typename _SdkP0 = ::System::Runtime::Serialization::StreamingContext>
    ::System::Void OnSerializing(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_ONSERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_ONSERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x3EBAD40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "System.Runtime.Serialization.IDeserializationCallback.OnDeserialization"; using Fn = Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization; };
    ::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_Abs = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_Abs { static constexpr ::std::uintptr_t rva = 0x1E1865B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs; };
    static ::System::Decimal Abs(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_ABS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_ABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Add = ::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E186630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    static ::System::Decimal Add(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_ADD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FCallAddSub = ::System::Void (*)(::System::Decimal*, ::System::Decimal*, ::System::Byte, const ::MethodInfo*);
    struct Hook_FCallAddSub { static constexpr ::std::uintptr_t rva = 0x1E186680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCallAddSub"; using Fn = Fn_FCallAddSub; };
    static ::System::Void FCallAddSub(::System::Decimal* a1, ::System::Decimal* a2, ::System::Byte a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_FCALLADDSUB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Decimal*, ::System::Decimal*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_FCALLADDSUB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Ceiling = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_Ceiling { static constexpr ::std::uintptr_t rva = 0x1E186690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ceiling"; using Fn = Fn_Ceiling; };
    static ::System::Decimal Ceiling(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_CEILING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_CEILING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E1868E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::System::Int32 Compare(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_COMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FCallCompare = ::System::Int32 (*)(::System::Decimal*, ::System::Decimal*, const ::MethodInfo*);
    struct Hook_FCallCompare { static constexpr ::std::uintptr_t rva = 0x1E186920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCallCompare"; using Fn = Fn_FCallCompare; };
    static ::System::Int32 FCallCompare(::System::Decimal* a1, ::System::Decimal* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_FCALLCOMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Decimal*, ::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_FCALLCOMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EBADC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CompareTo_2 = ::System::Int32 (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_CompareTo_2 { static constexpr ::std::uintptr_t rva = 0x3EBADD0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo_2; };
    ::System::Int32 CompareTo_2(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_COMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_COMPARETO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo_2(::System::Decimal a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_Divide = ::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Divide { static constexpr ::std::uintptr_t rva = 0x1E186A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Divide"; using Fn = Fn_Divide; };
    static ::System::Decimal Divide(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_DIVIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_DIVIDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FCallDivide = ::System::Void (*)(::System::Decimal*, ::System::Decimal*, const ::MethodInfo*);
    struct Hook_FCallDivide { static constexpr ::std::uintptr_t rva = 0x1E186A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCallDivide"; using Fn = Fn_FCallDivide; };
    static ::System::Void FCallDivide(::System::Decimal* a1, ::System::Decimal* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_FCALLDIVIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Decimal*, ::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_FCALLDIVIDE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EBAE10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EBAE70u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::Decimal a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EBAEC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0x1E186BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    static ::System::Boolean Equals_3(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_EQUALS_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Floor = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_Floor { static constexpr ::std::uintptr_t rva = 0x1E1868A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Floor"; using Fn = Fn_Floor; };
    static ::System::Decimal Floor(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_FLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_FLOOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FCallFloor = ::System::Void (*)(::System::Decimal*, const ::MethodInfo*);
    struct Hook_FCallFloor { static constexpr ::std::uintptr_t rva = 0x1E186C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCallFloor"; using Fn = Fn_FCallFloor; };
    static ::System::Void FCallFloor(::System::Decimal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_FCALLFLOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_FCALLFLOOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EBAF60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EBAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x3EBAFE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_3(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ToString_4 = ::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_4 { static constexpr ::std::uintptr_t rva = 0x3EBB020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_4; };
    ::System::String* ToString_4(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOSTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOSTRING_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_4(::System::String* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Parse = ::System::Decimal (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E186CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::Decimal Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Parse_2 = ::System::Decimal (*)(::System::String*, ::System::Globalization::NumberStyles, const ::MethodInfo*);
    struct Hook_Parse_2 { static constexpr ::std::uintptr_t rva = 0x1E186D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_2; };
    static ::System::Decimal Parse_2(::System::String* a1, ::System::Globalization::NumberStyles a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_PARSE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::String*, ::System::Globalization::NumberStyles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_PARSE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Parse_3 = ::System::Decimal (*)(::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_Parse_3 { static constexpr ::std::uintptr_t rva = 0x1E166E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_3; };
    static ::System::Decimal Parse_3(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_PARSE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_PARSE_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Parse_4 = ::System::Decimal (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_Parse_4 { static constexpr ::std::uintptr_t rva = 0x1E166ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_4; };
    static ::System::Decimal Parse_4(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_PARSE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_PARSE_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::Decimal*, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x1E186D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::Decimal* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParse_2 = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::IFormatProvider*, ::System::Decimal*, const ::MethodInfo*);
    struct Hook_TryParse_2 { static constexpr ::std::uintptr_t rva = 0x1E186D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse_2; };
    static ::System::Boolean TryParse_2(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::IFormatProvider* a3, ::System::Decimal* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TRYPARSE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::IFormatProvider*, ::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TRYPARSE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetBits = ::Il2CppArray<::System::Int32>* (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_GetBits { static constexpr ::std::uintptr_t rva = 0x1E186370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBits"; using Fn = Fn_GetBits; };
    static ::Il2CppArray<::System::Int32>* GetBits(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_GETBITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_GETBITS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes = ::System::Void (*)(::System::Decimal, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1E186DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    static ::System::Void GetBytes(::System::Decimal a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_GETBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Decimal, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_GETBYTES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToDecimal = ::System::Decimal (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ToDecimal { static constexpr ::std::uintptr_t rva = 0x1E186ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDecimal"; using Fn = Fn_ToDecimal; };
    static ::System::Decimal ToDecimal(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TODECIMAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalAddUInt32RawUnchecked = ::System::Void (*)(::System::Decimal*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InternalAddUInt32RawUnchecked { static constexpr ::std::uintptr_t rva = 0x1E1870A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalAddUInt32RawUnchecked"; using Fn = Fn_InternalAddUInt32RawUnchecked; };
    static ::System::Void InternalAddUInt32RawUnchecked(::System::Decimal* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_INTERNALADDUINT32RAWUNCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Decimal*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_INTERNALADDUINT32RAWUNCHECKED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalDivRemUInt32 = ::System::UInt32 (*)(::System::Decimal*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InternalDivRemUInt32 { static constexpr ::std::uintptr_t rva = 0x1E1870C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalDivRemUInt32"; using Fn = Fn_InternalDivRemUInt32; };
    static ::System::UInt32 InternalDivRemUInt32(::System::Decimal* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_INTERNALDIVREMUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Decimal*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_INTERNALDIVREMUINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalRoundFromZero = ::System::Void (*)(::System::Decimal*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalRoundFromZero { static constexpr ::std::uintptr_t rva = 0x1E187150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRoundFromZero"; using Fn = Fn_InternalRoundFromZero; };
    static ::System::Void InternalRoundFromZero(::System::Decimal* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_INTERNALROUNDFROMZERO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Decimal*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_INTERNALROUNDFROMZERO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max = ::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x1E1872E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::System::Decimal Max(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min = ::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x1E187330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::System::Decimal Min(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_MIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Remainder = ::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Remainder { static constexpr ::std::uintptr_t rva = 0x1E187380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remainder"; using Fn = Fn_Remainder; };
    static ::System::Decimal Remainder(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_REMAINDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_REMAINDER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Multiply = ::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Multiply { static constexpr ::std::uintptr_t rva = 0x1E187DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply; };
    static ::System::Decimal Multiply(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FCallMultiply = ::System::Void (*)(::System::Decimal*, ::System::Decimal*, const ::MethodInfo*);
    struct Hook_FCallMultiply { static constexpr ::std::uintptr_t rva = 0x1E187E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCallMultiply"; using Fn = Fn_FCallMultiply; };
    static ::System::Void FCallMultiply(::System::Decimal* a1, ::System::Decimal* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_FCALLMULTIPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Decimal*, ::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_FCALLMULTIPLY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Negate = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_Negate { static constexpr ::std::uintptr_t rva = 0x1E187E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Negate"; using Fn = Fn_Negate; };
    static ::System::Decimal Negate(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_NEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_NEGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Round = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_Round { static constexpr ::std::uintptr_t rva = 0x1E187ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round; };
    static ::System::Decimal Round(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_ROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_ROUND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Round_2 = ::System::Decimal (*)(::System::Decimal, ::System::Int32, const ::MethodInfo*);
    struct Hook_Round_2 { static constexpr ::std::uintptr_t rva = 0x1E1603F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round_2; };
    static ::System::Decimal Round_2(::System::Decimal a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_ROUND_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_ROUND_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Round_3 = ::System::Decimal (*)(::System::Decimal, ::System::MidpointRounding, const ::MethodInfo*);
    struct Hook_Round_3 { static constexpr ::std::uintptr_t rva = 0x1E187F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round_3; };
    static ::System::Decimal Round_3(::System::Decimal a1, ::System::MidpointRounding a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_ROUND_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::MidpointRounding, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_ROUND_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Round_4 = ::System::Decimal (*)(::System::Decimal, ::System::Int32, ::System::MidpointRounding, const ::MethodInfo*);
    struct Hook_Round_4 { static constexpr ::std::uintptr_t rva = 0x1E187FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round_4; };
    static ::System::Decimal Round_4(::System::Decimal a1, ::System::Int32 a2, ::System::MidpointRounding a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_ROUND_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Int32, ::System::MidpointRounding, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_ROUND_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FCallRound = ::System::Void (*)(::System::Decimal*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FCallRound { static constexpr ::std::uintptr_t rva = 0x1E187F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCallRound"; using Fn = Fn_FCallRound; };
    static ::System::Void FCallRound(::System::Decimal* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_FCALLROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Decimal*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_FCALLROUND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Subtract = ::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Subtract { static constexpr ::std::uintptr_t rva = 0x1E188130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract; };
    static ::System::Decimal Subtract(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SUBTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SUBTRACT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToByte = ::System::Byte (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToByte { static constexpr ::std::uintptr_t rva = 0x1E161110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToByte"; using Fn = Fn_ToByte; };
    static ::System::Byte ToByte(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOBYTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToSByte = ::System::SByte (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToSByte { static constexpr ::std::uintptr_t rva = 0x1E160440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSByte"; using Fn = Fn_ToSByte; };
    static ::System::SByte ToSByte(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOSBYTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToInt16 = ::System::Int16 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToInt16 { static constexpr ::std::uintptr_t rva = 0x1E161D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt16"; using Fn = Fn_ToInt16; };
    static ::System::Int16 ToInt16(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOINT16_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToDouble = ::System::Double (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToDouble { static constexpr ::std::uintptr_t rva = 0x1E188370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble; };
    static ::System::Double ToDouble(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TODOUBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FCallToInt32 = ::System::Int32 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_FCallToInt32 { static constexpr ::std::uintptr_t rva = 0x1E163270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCallToInt32"; using Fn = Fn_FCallToInt32; };
    static ::System::Int32 FCallToInt32(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_FCALLTOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_FCALLTOINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x1E188180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    static ::System::Int32 ToInt32(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToInt64 = ::System::Int64 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0x1E164580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    static ::System::Int64 ToInt64(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOINT64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUInt16 = ::System::UInt16 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x1E162950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt16"; using Fn = Fn_ToUInt16; };
    static ::System::UInt16 ToUInt16(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOUINT16_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUInt32 = ::System::UInt32 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x1E163B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt32"; using Fn = Fn_ToUInt32; };
    static ::System::UInt32 ToUInt32(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOUINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUInt64 = ::System::UInt64 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x1E165040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt64"; using Fn = Fn_ToUInt64; };
    static ::System::UInt64 ToUInt64(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOUINT64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToSingle = ::System::Single (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToSingle { static constexpr ::std::uintptr_t rva = 0x1E188500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle; };
    static ::System::Single ToSingle(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TOSINGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Truncate = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_Truncate { static constexpr ::std::uintptr_t rva = 0x1E187BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Truncate"; using Fn = Fn_Truncate; };
    static ::System::Decimal Truncate(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_TRUNCATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_TRUNCATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FCallTruncate = ::System::Void (*)(::System::Decimal*, const ::MethodInfo*);
    struct Hook_FCallTruncate { static constexpr ::std::uintptr_t rva = 0x1E1883E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCallTruncate"; using Fn = Fn_FCallTruncate; };
    static ::System::Void FCallTruncate(::System::Decimal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_FCALLTRUNCATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_FCALLTRUNCATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Decimal (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1E166890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Decimal op_Implicit(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::System::Decimal (*)(::System::SByte, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x1E166810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::System::Decimal op_Implicit_2(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_3 = ::System::Decimal (*)(::System::Int16, const ::MethodInfo*);
    struct Hook_op_Implicit_3 { static constexpr ::std::uintptr_t rva = 0x1E1669A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_3; };
    static ::System::Decimal op_Implicit_3(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_4 = ::System::Decimal (*)(::System::UInt16, const ::MethodInfo*);
    struct Hook_op_Implicit_4 { static constexpr ::std::uintptr_t rva = 0x1E166A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_4; };
    static ::System::Decimal op_Implicit_4(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_5 = ::System::Decimal (*)(::System::Char, const ::MethodInfo*);
    struct Hook_op_Implicit_5 { static constexpr ::std::uintptr_t rva = 0x1E188580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_5; };
    static ::System::Decimal op_Implicit_5(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_6 = ::System::Decimal (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_op_Implicit_6 { static constexpr ::std::uintptr_t rva = 0x1E166A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_6; };
    static ::System::Decimal op_Implicit_6(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_7 = ::System::Decimal (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_op_Implicit_7 { static constexpr ::std::uintptr_t rva = 0x1E166B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_7; };
    static ::System::Decimal op_Implicit_7(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_8 = ::System::Decimal (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_op_Implicit_8 { static constexpr ::std::uintptr_t rva = 0x1E166B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_8; };
    static ::System::Decimal op_Implicit_8(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_8);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_9 = ::System::Decimal (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_op_Implicit_9 { static constexpr ::std::uintptr_t rva = 0x1E166C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_9; };
    static ::System::Decimal op_Implicit_9(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit = ::System::Decimal (*)(::System::Single, const ::MethodInfo*);
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x1E166C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit; };
    static ::System::Decimal op_Explicit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_2 = ::System::Decimal (*)(::System::Double, const ::MethodInfo*);
    struct Hook_op_Explicit_2 { static constexpr ::std::uintptr_t rva = 0x1E166D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_2; };
    static ::System::Decimal op_Explicit_2(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_3 = ::System::Byte (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Explicit_3 { static constexpr ::std::uintptr_t rva = 0x1E1885A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_3; };
    static ::System::Byte op_Explicit_3(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_4 = ::System::SByte (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Explicit_4 { static constexpr ::std::uintptr_t rva = 0x1E1885E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_4; };
    static ::System::SByte op_Explicit_4(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_5 = ::System::Char (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Explicit_5 { static constexpr ::std::uintptr_t rva = 0x1E188620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_5; };
    static ::System::Char op_Explicit_5(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_6 = ::System::Int16 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Explicit_6 { static constexpr ::std::uintptr_t rva = 0x1E188720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_6; };
    static ::System::Int16 op_Explicit_6(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_7 = ::System::UInt16 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Explicit_7 { static constexpr ::std::uintptr_t rva = 0x1E188760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_7; };
    static ::System::UInt16 op_Explicit_7(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_8 = ::System::Int32 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Explicit_8 { static constexpr ::std::uintptr_t rva = 0x1E1887A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_8; };
    static ::System::Int32 op_Explicit_8(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_8);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_9 = ::System::UInt32 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Explicit_9 { static constexpr ::std::uintptr_t rva = 0x1E1887E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_9; };
    static ::System::UInt32 op_Explicit_9(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_10 = ::System::Int64 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Explicit_10 { static constexpr ::std::uintptr_t rva = 0x1E185E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_10; };
    static ::System::Int64 op_Explicit_10(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_10 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_10);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_11 = ::System::UInt64 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Explicit_11 { static constexpr ::std::uintptr_t rva = 0x1E188820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_11; };
    static ::System::UInt64 op_Explicit_11(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_11 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_11);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_12 = ::System::Single (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Explicit_12 { static constexpr ::std::uintptr_t rva = 0x1E165950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_12; };
    static ::System::Single op_Explicit_12(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_12 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_12);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_13 = ::System::Double (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Explicit_13 { static constexpr ::std::uintptr_t rva = 0x1E166150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_13; };
    static ::System::Double op_Explicit_13(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_13 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET_13);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_UnaryPlus = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_UnaryPlus { static constexpr ::std::uintptr_t rva = 0x1E188860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryPlus"; using Fn = Fn_op_UnaryPlus; };
    static ::System::Decimal op_UnaryPlus(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_UNARYPLUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_UNARYPLUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_UnaryNegation = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_UnaryNegation { static constexpr ::std::uintptr_t rva = 0x1E186800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryNegation"; using Fn = Fn_op_UnaryNegation; };
    static ::System::Decimal op_UnaryNegation(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_UNARYNEGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_UNARYNEGATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Increment = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Increment { static constexpr ::std::uintptr_t rva = 0x1E188870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Increment"; using Fn = Fn_op_Increment; };
    static ::System::Decimal op_Increment(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_INCREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_INCREMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Decrement = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Decrement { static constexpr ::std::uintptr_t rva = 0x1E188900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Decrement"; using Fn = Fn_op_Decrement; };
    static ::System::Decimal op_Decrement(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_DECREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_DECREMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Addition = ::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x1E187DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::System::Decimal op_Addition(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x1E187B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::System::Decimal op_Subtraction(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply = ::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x1E185E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::System::Decimal op_Multiply(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Division = ::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Division { static constexpr ::std::uintptr_t rva = 0x1E185F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Division"; using Fn = Fn_op_Division; };
    static ::System::Decimal op_Division(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_DIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_DIVISION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Modulus = ::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Modulus { static constexpr ::std::uintptr_t rva = 0x1E188990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Modulus"; using Fn = Fn_op_Modulus; };
    static ::System::Decimal op_Modulus(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_MODULUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_MODULUS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E187B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E15EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x1E187B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x1E187D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0x1E188A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x1E188A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::System::Decimal a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Decimal, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTypeCode = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x3EBB060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode; };
    ::System::TypeCode GetTypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_GETTYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TypeCode CallVirtual_GetTypeCode() {
        return ::unitysdk::invoke_virtual<::System::TypeCode>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_IConvertible_ToBoolean = ::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToBoolean { static constexpr ::std::uintptr_t rva = 0x3EBB070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IConvertible.ToBoolean"; using Fn = Fn_System_IConvertible_ToBoolean; };
    ::System::Boolean System_IConvertible_ToBoolean(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_IConvertible_ToBoolean(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_System_IConvertible_ToChar = ::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToChar { static constexpr ::std::uintptr_t rva = 0x3EBB100u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.IConvertible.ToChar"; using Fn = Fn_System_IConvertible_ToChar; };
    ::System::Char System_IConvertible_ToChar(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_System_IConvertible_ToChar(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_System_IConvertible_ToSByte = ::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSByte { static constexpr ::std::uintptr_t rva = 0x3EBB110u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.IConvertible.ToSByte"; using Fn = Fn_System_IConvertible_ToSByte; };
    ::System::SByte System_IConvertible_ToSByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::SByte CallVirtual_System_IConvertible_ToSByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::SByte>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_System_IConvertible_ToByte = ::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToByte { static constexpr ::std::uintptr_t rva = 0x3EBB190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.IConvertible.ToByte"; using Fn = Fn_System_IConvertible_ToByte; };
    ::System::Byte System_IConvertible_ToByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Byte CallVirtual_System_IConvertible_ToByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Byte>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_System_IConvertible_ToInt16 = ::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt16 { static constexpr ::std::uintptr_t rva = 0x3EBB210u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.IConvertible.ToInt16"; using Fn = Fn_System_IConvertible_ToInt16; };
    ::System::Int16 System_IConvertible_ToInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int16 CallVirtual_System_IConvertible_ToInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int16>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_System_IConvertible_ToUInt16 = ::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x3EBB290u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.IConvertible.ToUInt16"; using Fn = Fn_System_IConvertible_ToUInt16; };
    ::System::UInt16 System_IConvertible_ToUInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt16 CallVirtual_System_IConvertible_ToUInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt16>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_System_IConvertible_ToInt32 = ::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt32 { static constexpr ::std::uintptr_t rva = 0x3EBB310u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.IConvertible.ToInt32"; using Fn = Fn_System_IConvertible_ToInt32; };
    ::System::Int32 System_IConvertible_ToInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IConvertible_ToInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_System_IConvertible_ToUInt32 = ::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x3EBB350u; static constexpr int slot = 14; static constexpr ::std::string_view name = "System.IConvertible.ToUInt32"; using Fn = Fn_System_IConvertible_ToUInt32; };
    ::System::UInt32 System_IConvertible_ToUInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_System_IConvertible_ToUInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_System_IConvertible_ToInt64 = ::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt64 { static constexpr ::std::uintptr_t rva = 0x3EBB3D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.IConvertible.ToInt64"; using Fn = Fn_System_IConvertible_ToInt64; };
    ::System::Int64 System_IConvertible_ToInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_System_IConvertible_ToInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_System_IConvertible_ToUInt64 = ::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x3EBB450u; static constexpr int slot = 16; static constexpr ::std::string_view name = "System.IConvertible.ToUInt64"; using Fn = Fn_System_IConvertible_ToUInt64; };
    ::System::UInt64 System_IConvertible_ToUInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_System_IConvertible_ToUInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_System_IConvertible_ToSingle = ::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSingle { static constexpr ::std::uintptr_t rva = 0x3EBB4D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.IConvertible.ToSingle"; using Fn = Fn_System_IConvertible_ToSingle; };
    ::System::Single System_IConvertible_ToSingle(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_System_IConvertible_ToSingle(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_System_IConvertible_ToDouble = ::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDouble { static constexpr ::std::uintptr_t rva = 0x3EBB590u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.IConvertible.ToDouble"; using Fn = Fn_System_IConvertible_ToDouble; };
    ::System::Double System_IConvertible_ToDouble(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_System_IConvertible_ToDouble(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_System_IConvertible_ToDecimal = ::System::Decimal (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDecimal { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.IConvertible.ToDecimal"; using Fn = Fn_System_IConvertible_ToDecimal; };
    ::System::Decimal System_IConvertible_ToDecimal(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Decimal CallVirtual_System_IConvertible_ToDecimal(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_System_IConvertible_ToDateTime = ::System::DateTime (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDateTime { static constexpr ::std::uintptr_t rva = 0x3EBB640u; static constexpr int slot = 20; static constexpr ::std::string_view name = "System.IConvertible.ToDateTime"; using Fn = Fn_System_IConvertible_ToDateTime; };
    ::System::DateTime System_IConvertible_ToDateTime(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_System_IConvertible_ToDateTime(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_System_IConvertible_ToType = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToType { static constexpr ::std::uintptr_t rva = 0x3EBB650u; static constexpr int slot = 22; static constexpr ::std::string_view name = "System.IConvertible.ToType"; using Fn = Fn_System_IConvertible_ToType; };
    ::Il2CppObject* System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Decimal) == 0x10, "Decimal size mismatch");
static_assert(offsetof(Decimal, flags) == 0x0, "Decimal.flags offset mismatch");
static_assert(offsetof(Decimal, hi) == 0x4, "Decimal.hi offset mismatch");
static_assert(offsetof(Decimal, lo) == 0x8, "Decimal.lo offset mismatch");
static_assert(offsetof(Decimal, mid) == 0xC, "Decimal.mid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
