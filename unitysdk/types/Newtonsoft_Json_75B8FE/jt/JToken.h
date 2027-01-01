#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define NEWTONSOFT_JSON_LINQ_JTOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E388880)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E390660)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x1E388290)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_SET_PARENT_OFFSET UNITYSDK_OFFSET(0x1E3882A0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x1E3882B0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_DEEPEQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E3882C0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_GET_NEXT_OFFSET UNITYSDK_OFFSET(0x1E388370)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_SET_NEXT_OFFSET UNITYSDK_OFFSET(0x1E388380)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_GET_PREVIOUS_OFFSET UNITYSDK_OFFSET(0x1E388390)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_SET_PREVIOUS_OFFSET UNITYSDK_OFFSET(0x1E3883A0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_GET_PATH_OFFSET UNITYSDK_OFFSET(0x1E3883B0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E388890)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_GET_FIRST_OFFSET UNITYSDK_OFFSET(0x1E388910)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_GET_LAST_OFFSET UNITYSDK_OFFSET(0x1E388990)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_CHILDREN_OFFSET UNITYSDK_OFFSET(0x1E388A10)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E388A70)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_REPLACE_OFFSET UNITYSDK_OFFSET(0x1E388B50)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E388C40)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E388C70)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_ENSUREVALUE_OFFSET UNITYSDK_OFFSET(0x1E388E60)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E388F50)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_VALIDATETOKEN_OFFSET UNITYSDK_OFFSET(0x1E389130)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x1E389370)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1E3894B0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x1E3896C0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x1E3898B0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_5 UNITYSDK_OFFSET(0x1E3899F0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_6 UNITYSDK_OFFSET(0x1E389C20)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_7 UNITYSDK_OFFSET(0x1E389F30)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_8 UNITYSDK_OFFSET(0x1E38A150)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_9 UNITYSDK_OFFSET(0x1E38A360)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_10 UNITYSDK_OFFSET(0x1E38A560)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_11 UNITYSDK_OFFSET(0x1E38A6A0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_12 UNITYSDK_OFFSET(0x1E38A7E0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_13 UNITYSDK_OFFSET(0x1E38A920)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_14 UNITYSDK_OFFSET(0x1E38AA60)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_15 UNITYSDK_OFFSET(0x1E38ABA0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_16 UNITYSDK_OFFSET(0x1E38ACE0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_17 UNITYSDK_OFFSET(0x1E38AEE0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_18 UNITYSDK_OFFSET(0x1E38B0E0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_19 UNITYSDK_OFFSET(0x1E38B2E0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_20 UNITYSDK_OFFSET(0x1E38B4D0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_21 UNITYSDK_OFFSET(0x1E38B6C0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_22 UNITYSDK_OFFSET(0x1E38B840)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_23 UNITYSDK_OFFSET(0x1E38BA50)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_24 UNITYSDK_OFFSET(0x1E38BC50)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_25 UNITYSDK_OFFSET(0x1E38BDA0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_26 UNITYSDK_OFFSET(0x1E38BFA0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_27 UNITYSDK_OFFSET(0x1E38C1B0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_28 UNITYSDK_OFFSET(0x1E38C2F0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_29 UNITYSDK_OFFSET(0x1E38C430)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_30 UNITYSDK_OFFSET(0x1E38C6C0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_31 UNITYSDK_OFFSET(0x1E38C800)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_32 UNITYSDK_OFFSET(0x1E38C940)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_33 UNITYSDK_OFFSET(0x1E38CB40)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_34 UNITYSDK_OFFSET(0x1E38CE10)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_35 UNITYSDK_OFFSET(0x1E38CFA0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_36 UNITYSDK_OFFSET(0x1E38D1E0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1E38D460)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1E38D530)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x1E38D600)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x1E38D6D0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET_5 UNITYSDK_OFFSET(0x1E38D7B0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E38D850)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_NEWTONSOFT_JSON_LINQ_JTOKEN_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E38D960)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_CREATEREADER_OFFSET UNITYSDK_OFFSET(0x1E38DA20)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_FROMOBJECTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E38DB10)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_FROMOBJECT_OFFSET UNITYSDK_OFFSET(0x1E38DE50)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_TOOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x1E38DE90)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_TOOBJECT_OFFSET_3 UNITYSDK_OFFSET(0x1E38EED0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_READFROM_OFFSET UNITYSDK_OFFSET(0x1E38F1A0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_READFROM_OFFSET_2 UNITYSDK_OFFSET(0x1E38F1D0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_PARSE_OFFSET UNITYSDK_OFFSET(0x1E38FD00)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_PARSE_OFFSET_2 UNITYSDK_OFFSET(0x1E38FD30)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_LOAD_OFFSET UNITYSDK_OFFSET(0x1E390110)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_SETLINEINFO_OFFSET UNITYSDK_OFFSET(0x1E38F8C0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_SETLINEINFO_OFFSET_2 UNITYSDK_OFFSET(0x1E390150)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_NEWTONSOFT_JSON_IJSONLINEINFO_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x1E390480)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x1E3904C0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x1E390510)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_SYSTEM_ICLONEABLE_CLONE_OFFSET UNITYSDK_OFFSET(0x1E390560)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0x1E3905E0)
#define NEWTONSOFT_JSON_LINQ_JTOKEN_ADDANNOTATION_OFFSET UNITYSDK_OFFSET(0x1E3901B0)

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JToken_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9917u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__annotations = 0x10u;
    static constexpr ::std::size_t kField__parent = 0x18u;
    static constexpr ::std::size_t kField__previous = 0x20u;
    static constexpr ::std::size_t kField__next = 0x28u;
    static constexpr ::std::uint32_t kStatic_StringTypes = 0x2CDF0u;
    static constexpr ::std::uint32_t kStatic_CharTypes = 0x2CDF8u;
    static constexpr ::std::uint32_t kStatic_NumberTypes = 0x2CE00u;
    static constexpr ::std::uint32_t kStatic_UriTypes = 0x2CE08u;
    static constexpr ::std::uint32_t kStatic_BooleanTypes = 0x2CE10u;
    static constexpr ::std::uint32_t kStatic_TimeSpanTypes = 0x2CE18u;
    static constexpr ::std::uint32_t kStatic_GuidTypes = 0x2CE20u;
    static constexpr ::std::uint32_t kStatic_DateTimeTypes = 0x2CE28u;
    static constexpr ::std::uint32_t kStatic_BytesTypes = 0x2CE30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E388880u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E390660u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0x1E388290u;
    static constexpr ::std::uintptr_t kRva_set_Parent = 0x1E3882A0u;
    static constexpr ::std::uintptr_t kRva_get_Root = 0x1E3882B0u;
    static constexpr ::std::uintptr_t kRva_DeepEquals_2 = 0x1E3882C0u;
    static constexpr ::std::uintptr_t kRva_get_Next = 0x1E388370u;
    static constexpr ::std::uintptr_t kRva_set_Next = 0x1E388380u;
    static constexpr ::std::uintptr_t kRva_get_Previous = 0x1E388390u;
    static constexpr ::std::uintptr_t kRva_set_Previous = 0x1E3883A0u;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x1E3883B0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E388890u;
    static constexpr int kSlot_get_Item = 14;
    static constexpr ::std::uintptr_t kRva_get_First = 0x1E388910u;
    static constexpr int kSlot_get_First = 16;
    static constexpr ::std::uintptr_t kRva_get_Last = 0x1E388990u;
    static constexpr int kSlot_get_Last = 17;
    static constexpr ::std::uintptr_t kRva_Children = 0x1E388A10u;
    static constexpr int kSlot_Children = 18;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E388A70u;
    static constexpr ::std::uintptr_t kRva_Replace = 0x1E388B50u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E388C40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1E388C70u;
    static constexpr ::std::uintptr_t kRva_EnsureValue = 0x1E388E60u;
    static constexpr ::std::uintptr_t kRva_GetType = 0x1E388F50u;
    static constexpr ::std::uintptr_t kRva_ValidateToken = 0x1E389130u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x1E389370u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_2 = 0x1E3894B0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_3 = 0x1E3896C0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_4 = 0x1E3898B0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_5 = 0x1E3899F0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_6 = 0x1E389C20u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_7 = 0x1E389F30u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_8 = 0x1E38A150u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_9 = 0x1E38A360u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_10 = 0x1E38A560u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_11 = 0x1E38A6A0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_12 = 0x1E38A7E0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_13 = 0x1E38A920u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_14 = 0x1E38AA60u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_15 = 0x1E38ABA0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_16 = 0x1E38ACE0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_17 = 0x1E38AEE0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_18 = 0x1E38B0E0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_19 = 0x1E38B2E0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_20 = 0x1E38B4D0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_21 = 0x1E38B6C0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_22 = 0x1E38B840u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_23 = 0x1E38BA50u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_24 = 0x1E38BC50u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_25 = 0x1E38BDA0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_26 = 0x1E38BFA0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_27 = 0x1E38C1B0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_28 = 0x1E38C2F0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_29 = 0x1E38C430u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_30 = 0x1E38C6C0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_31 = 0x1E38C800u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_32 = 0x1E38C940u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_33 = 0x1E38CB40u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_34 = 0x1E38CE10u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_35 = 0x1E38CFA0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_36 = 0x1E38D1E0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1E38D460u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x1E38D530u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_3 = 0x1E38D600u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_4 = 0x1E38D6D0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_5 = 0x1E38D7B0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E38D850u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_Newtonsoft_Json_Linq_JToken_u_GetEnumerator = 0x1E38D960u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_Newtonsoft_Json_Linq_JToken_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_CreateReader = 0x1E38DA20u;
    static constexpr ::std::uintptr_t kRva_FromObjectInternal = 0x1E38DB10u;
    static constexpr ::std::uintptr_t kRva_FromObject = 0x1E38DE50u;
    static constexpr ::std::uintptr_t kRva_ToObject_2 = 0x1E38DE90u;
    static constexpr ::std::uintptr_t kRva_ToObject_3 = 0x1E38EED0u;
    static constexpr ::std::uintptr_t kRva_ReadFrom = 0x1E38F1A0u;
    static constexpr ::std::uintptr_t kRva_ReadFrom_2 = 0x1E38F1D0u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E38FD00u;
    static constexpr ::std::uintptr_t kRva_Parse_2 = 0x1E38FD30u;
    static constexpr ::std::uintptr_t kRva_Load = 0x1E390110u;
    static constexpr ::std::uintptr_t kRva_SetLineInfo = 0x1E38F8C0u;
    static constexpr ::std::uintptr_t kRva_SetLineInfo_2 = 0x1E390150u;
    static constexpr ::std::uintptr_t kRva_Newtonsoft_Json_IJsonLineInfo_HasLineInfo = 0x1E390480u;
    static constexpr int kSlot_Newtonsoft_Json_IJsonLineInfo_HasLineInfo = 6;
    static constexpr ::std::uintptr_t kRva_Newtonsoft_Json_IJsonLineInfo_get_LineNumber = 0x1E3904C0u;
    static constexpr int kSlot_Newtonsoft_Json_IJsonLineInfo_get_LineNumber = 7;
    static constexpr ::std::uintptr_t kRva_Newtonsoft_Json_IJsonLineInfo_get_LinePosition = 0x1E390510u;
    static constexpr int kSlot_Newtonsoft_Json_IJsonLineInfo_get_LinePosition = 8;
    static constexpr ::std::uintptr_t kRva_System_ICloneable_Clone = 0x1E390560u;
    static constexpr int kSlot_System_ICloneable_Clone = 9;
    static constexpr ::std::uintptr_t kRva_DeepClone = 0x1E3905E0u;
    static constexpr ::std::uintptr_t kRva_AddAnnotation = 0x1E3901B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JToken_TypeDefinitionIndex = 9917u;
#pragma pack(push, 1)
class JToken : public ::Il2CppObject {
public:
    using LineInfoAnnotation = ::Newtonsoft::Json::Linq::JToken__LineInfoAnnotation;
    using m_GetAncestors_d_u_41 = ::Newtonsoft::Json::Linq::JToken__m_GetAncestors_d_u_41;
    using m_AfterSelf_d_u_42 = ::Newtonsoft::Json::Linq::JToken__m_AfterSelf_d_u_42;
    using m_BeforeSelf_d_u_43 = ::Newtonsoft::Json::Linq::JToken__m_BeforeSelf_d_u_43;
    using m_Annotations_d_u_171_1 = ::Newtonsoft::Json::Linq::JToken__m_Annotations_d_u_171_1;
    using m_Annotations_d_u_172 = ::Newtonsoft::Json::Linq::JToken__m_Annotations_d_u_172;
    ::Il2CppObject* _annotations; // 0x10
    ::Newtonsoft::Json::Linq::JContainer* _parent; // 0x18
    ::Newtonsoft::Json::Linq::JToken* _previous; // 0x20
    ::Newtonsoft::Json::Linq::JToken* _next; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>** StaticGet_StringTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>**>(::Il2CppClass::GetStaticFieldFromIndex(JToken_TypeDefinitionIndex, 0x2CDF0u));
    }
    [[nodiscard]] static ::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>** StaticGet_CharTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>**>(::Il2CppClass::GetStaticFieldFromIndex(JToken_TypeDefinitionIndex, 0x2CDF8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>** StaticGet_NumberTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>**>(::Il2CppClass::GetStaticFieldFromIndex(JToken_TypeDefinitionIndex, 0x2CE00u));
    }
    [[nodiscard]] static ::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>** StaticGet_UriTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>**>(::Il2CppClass::GetStaticFieldFromIndex(JToken_TypeDefinitionIndex, 0x2CE08u));
    }
    [[nodiscard]] static ::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>** StaticGet_BooleanTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>**>(::Il2CppClass::GetStaticFieldFromIndex(JToken_TypeDefinitionIndex, 0x2CE10u));
    }
    [[nodiscard]] static ::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>** StaticGet_TimeSpanTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>**>(::Il2CppClass::GetStaticFieldFromIndex(JToken_TypeDefinitionIndex, 0x2CE18u));
    }
    [[nodiscard]] static ::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>** StaticGet_GuidTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>**>(::Il2CppClass::GetStaticFieldFromIndex(JToken_TypeDefinitionIndex, 0x2CE20u));
    }
    [[nodiscard]] static ::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>** StaticGet_DateTimeTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>**>(::Il2CppClass::GetStaticFieldFromIndex(JToken_TypeDefinitionIndex, 0x2CE28u));
    }
    [[nodiscard]] static ::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>** StaticGet_BytesTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>**>(::Il2CppClass::GetStaticFieldFromIndex(JToken_TypeDefinitionIndex, 0x2CE30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E388880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E390660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parent = ::Newtonsoft::Json::Linq::JContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0x1E388290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::Newtonsoft::Json::Linq::JContainer* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Parent = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JContainer*, const ::MethodInfo*);
    struct Hook_set_Parent { static constexpr ::std::uintptr_t rva = 0x1E3882A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Parent"; using Fn = Fn_set_Parent; };
    ::System::Void set_Parent(::Newtonsoft::Json::Linq::JContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_SET_PARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_SET_PARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Root = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Root { static constexpr ::std::uintptr_t rva = 0x1E3882B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Root"; using Fn = Fn_get_Root; };
    ::Newtonsoft::Json::Linq::JToken* get_Root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeepEquals_2 = ::System::Boolean (*)(::Newtonsoft::Json::Linq::JToken*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_DeepEquals_2 { static constexpr ::std::uintptr_t rva = 0x1E3882C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepEquals"; using Fn = Fn_DeepEquals_2; };
    static ::System::Boolean DeepEquals_2(::Newtonsoft::Json::Linq::JToken* a1, ::Newtonsoft::Json::Linq::JToken* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_DEEPEQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Linq::JToken*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_DEEPEQUALS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Next = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Next { static constexpr ::std::uintptr_t rva = 0x1E388370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Next"; using Fn = Fn_get_Next; };
    ::Newtonsoft::Json::Linq::JToken* get_Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_GET_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_GET_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Next = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_set_Next { static constexpr ::std::uintptr_t rva = 0x1E388380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Next"; using Fn = Fn_set_Next; };
    ::System::Void set_Next(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_SET_NEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_SET_NEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Previous = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Previous { static constexpr ::std::uintptr_t rva = 0x1E388390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Previous"; using Fn = Fn_get_Previous; };
    ::Newtonsoft::Json::Linq::JToken* get_Previous(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_GET_PREVIOUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_GET_PREVIOUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Previous = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_set_Previous { static constexpr ::std::uintptr_t rva = 0x1E3883A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Previous"; using Fn = Fn_set_Previous; };
    ::System::Void set_Previous(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_SET_PREVIOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_SET_PREVIOUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x1E3883B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::Newtonsoft::Json::Linq::JToken* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E388890u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Newtonsoft::Json::Linq::JToken* get_Item(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JToken* CallVirtual_get_Item(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JToken*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_First = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_get_First { static constexpr ::std::uintptr_t rva = 0x1E388910u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_First"; using Fn = Fn_get_First; };
    ::Newtonsoft::Json::Linq::JToken* get_First(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_GET_FIRST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_GET_FIRST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JToken* CallVirtual_get_First() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JToken*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Last = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Last { static constexpr ::std::uintptr_t rva = 0x1E388990u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Last"; using Fn = Fn_get_Last; };
    ::Newtonsoft::Json::Linq::JToken* get_Last(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_GET_LAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_GET_LAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JToken* CallVirtual_get_Last() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JToken*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Children = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Children { static constexpr ::std::uintptr_t rva = 0x1E388A10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Children"; using Fn = Fn_Children; };
    ::Il2CppObject* Children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Children() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Remove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E388A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_REMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Replace = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_Replace { static constexpr ::std::uintptr_t rva = 0x1E388B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace; };
    ::System::Void Replace(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_REPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_REPLACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E388C40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::Newtonsoft::Json::Formatting, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1E388C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::Newtonsoft::Json::Formatting a1, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Newtonsoft::Json::Formatting, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnsureValue = ::Newtonsoft::Json::Linq::JValue* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_EnsureValue { static constexpr ::std::uintptr_t rva = 0x1E388E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureValue"; using Fn = Fn_EnsureValue; };
    static ::Newtonsoft::Json::Linq::JValue* EnsureValue(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_ENSUREVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JValue* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_ENSUREVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetType = ::System::String* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_GetType { static constexpr ::std::uintptr_t rva = 0x1E388F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType; };
    static ::System::String* GetType(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_GETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_GETTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ValidateToken = ::System::Boolean (*)(::Newtonsoft::Json::Linq::JToken*, ::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ValidateToken { static constexpr ::std::uintptr_t rva = 0x1E389130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateToken"; using Fn = Fn_ValidateToken; };
    static ::System::Boolean ValidateToken(::Newtonsoft::Json::Linq::JToken* a1, ::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_VALIDATETOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Linq::JToken*, ::Il2CppArray<::Newtonsoft::Json::Linq::JTokenType>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_VALIDATETOKEN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_op_Explicit = ::System::Boolean (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x1E389370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit; };
    static ::System::Boolean op_Explicit(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_2 = ::System::DateTimeOffset (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_2 { static constexpr ::std::uintptr_t rva = 0x1E3894B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_2; };
    static ::System::DateTimeOffset op_Explicit_2(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_3 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_3 { static constexpr ::std::uintptr_t rva = 0x1E3896C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_3; };
    static ::Il2CppObject* op_Explicit_3(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_4 = ::System::Int64 (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_4 { static constexpr ::std::uintptr_t rva = 0x1E3898B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_4; };
    static ::System::Int64 op_Explicit_4(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_5 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_5 { static constexpr ::std::uintptr_t rva = 0x1E3899F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_5; };
    static ::Il2CppObject* op_Explicit_5(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_6 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_6 { static constexpr ::std::uintptr_t rva = 0x1E389C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_6; };
    static ::Il2CppObject* op_Explicit_6(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_7 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_7 { static constexpr ::std::uintptr_t rva = 0x1E389F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_7; };
    static ::Il2CppObject* op_Explicit_7(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_8 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_8 { static constexpr ::std::uintptr_t rva = 0x1E38A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_8; };
    static ::Il2CppObject* op_Explicit_8(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_8);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_9 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_9 { static constexpr ::std::uintptr_t rva = 0x1E38A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_9; };
    static ::Il2CppObject* op_Explicit_9(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_10 = ::System::Int32 (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_10 { static constexpr ::std::uintptr_t rva = 0x1E38A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_10; };
    static ::System::Int32 op_Explicit_10(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_10 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_10);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_11 = ::System::Int16 (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_11 { static constexpr ::std::uintptr_t rva = 0x1E38A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_11; };
    static ::System::Int16 op_Explicit_11(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_11 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_11);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_12 = ::System::UInt16 (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_12 { static constexpr ::std::uintptr_t rva = 0x1E38A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_12; };
    static ::System::UInt16 op_Explicit_12(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_12 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_12);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_13 = ::System::Char (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_13 { static constexpr ::std::uintptr_t rva = 0x1E38A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_13; };
    static ::System::Char op_Explicit_13(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_13 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_13);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_14 = ::System::Byte (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_14 { static constexpr ::std::uintptr_t rva = 0x1E38AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_14; };
    static ::System::Byte op_Explicit_14(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_14 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_14);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_15 = ::System::SByte (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_15 { static constexpr ::std::uintptr_t rva = 0x1E38ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_15; };
    static ::System::SByte op_Explicit_15(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_15 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_15);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_16 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_16 { static constexpr ::std::uintptr_t rva = 0x1E38ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_16; };
    static ::Il2CppObject* op_Explicit_16(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_16 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_16);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_17 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_17 { static constexpr ::std::uintptr_t rva = 0x1E38AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_17; };
    static ::Il2CppObject* op_Explicit_17(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_17 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_17);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_18 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_18 { static constexpr ::std::uintptr_t rva = 0x1E38B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_18; };
    static ::Il2CppObject* op_Explicit_18(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_18 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_18);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_19 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_19 { static constexpr ::std::uintptr_t rva = 0x1E38B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_19; };
    static ::Il2CppObject* op_Explicit_19(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_19 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_19);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_20 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_20 { static constexpr ::std::uintptr_t rva = 0x1E38B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_20; };
    static ::Il2CppObject* op_Explicit_20(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_20 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_20);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_21 = ::System::DateTime (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_21 { static constexpr ::std::uintptr_t rva = 0x1E38B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_21; };
    static ::System::DateTime op_Explicit_21(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_21 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_21);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_22 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_22 { static constexpr ::std::uintptr_t rva = 0x1E38B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_22; };
    static ::Il2CppObject* op_Explicit_22(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_22 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_22);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_23 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_23 { static constexpr ::std::uintptr_t rva = 0x1E38BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_23; };
    static ::Il2CppObject* op_Explicit_23(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_23 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_23);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_24 = ::System::Decimal (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_24 { static constexpr ::std::uintptr_t rva = 0x1E38BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_24; };
    static ::System::Decimal op_Explicit_24(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_24 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_24);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_25 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_25 { static constexpr ::std::uintptr_t rva = 0x1E38BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_25; };
    static ::Il2CppObject* op_Explicit_25(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_25 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_25);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_26 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_26 { static constexpr ::std::uintptr_t rva = 0x1E38BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_26; };
    static ::Il2CppObject* op_Explicit_26(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_26 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_26);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_27 = ::System::Double (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_27 { static constexpr ::std::uintptr_t rva = 0x1E38C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_27; };
    static ::System::Double op_Explicit_27(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_27 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_27);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_28 = ::System::Single (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_28 { static constexpr ::std::uintptr_t rva = 0x1E38C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_28; };
    static ::System::Single op_Explicit_28(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_28 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_28);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_29 = ::System::String* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_29 { static constexpr ::std::uintptr_t rva = 0x1E38C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_29; };
    static ::System::String* op_Explicit_29(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_29 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_29);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_30 = ::System::UInt32 (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_30 { static constexpr ::std::uintptr_t rva = 0x1E38C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_30; };
    static ::System::UInt32 op_Explicit_30(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_30 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_30);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_31 = ::System::UInt64 (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_31 { static constexpr ::std::uintptr_t rva = 0x1E38C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_31; };
    static ::System::UInt64 op_Explicit_31(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_31 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_31);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_32 = ::System::Guid (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_32 { static constexpr ::std::uintptr_t rva = 0x1E38C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_32; };
    static ::System::Guid op_Explicit_32(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_32 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_32);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_33 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_33 { static constexpr ::std::uintptr_t rva = 0x1E38CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_33; };
    static ::Il2CppObject* op_Explicit_33(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_33 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_33);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_34 = ::System::TimeSpan (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_34 { static constexpr ::std::uintptr_t rva = 0x1E38CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_34; };
    static ::System::TimeSpan op_Explicit_34(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_34 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_34);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_35 = ::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_35 { static constexpr ::std::uintptr_t rva = 0x1E38CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_35; };
    static ::Il2CppObject* op_Explicit_35(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_35 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_35);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_36 = ::System::Uri* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_op_Explicit_36 { static constexpr ::std::uintptr_t rva = 0x1E38D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_36; };
    static ::System::Uri* op_Explicit_36(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_36 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_EXPLICIT_OFFSET_36);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::Newtonsoft::Json::Linq::JToken* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1E38D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::Newtonsoft::Json::Linq::JToken* op_Implicit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::Newtonsoft::Json::Linq::JToken* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x1E38D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::Newtonsoft::Json::Linq::JToken* op_Implicit_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_3 = ::Newtonsoft::Json::Linq::JToken* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Implicit_3 { static constexpr ::std::uintptr_t rva = 0x1E38D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_3; };
    static ::Newtonsoft::Json::Linq::JToken* op_Implicit_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_4 = ::Newtonsoft::Json::Linq::JToken* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_op_Implicit_4 { static constexpr ::std::uintptr_t rva = 0x1E38D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_4; };
    static ::Newtonsoft::Json::Linq::JToken* op_Implicit_4(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_5 = ::Newtonsoft::Json::Linq::JToken* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_op_Implicit_5 { static constexpr ::std::uintptr_t rva = 0x1E38D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_5; };
    static ::Newtonsoft::Json::Linq::JToken* op_Implicit_5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_OP_IMPLICIT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E38D850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_Collections_Generic_IEnumerable_Newtonsoft_Json_Linq_JToken_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_Newtonsoft_Json_Linq_JToken_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E38D960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<Newtonsoft.Json.Linq.JToken>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_Newtonsoft_Json_Linq_JToken_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_Newtonsoft_Json_Linq_JToken_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_NEWTONSOFT_JSON_LINQ_JTOKEN_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_NEWTONSOFT_JSON_LINQ_JTOKEN_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_Newtonsoft_Json_Linq_JToken_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CreateReader = ::Newtonsoft::Json::JsonReader* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateReader { static constexpr ::std::uintptr_t rva = 0x1E38DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateReader"; using Fn = Fn_CreateReader; };
    ::Newtonsoft::Json::JsonReader* CreateReader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_CREATEREADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonReader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_CREATEREADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromObjectInternal = ::Newtonsoft::Json::Linq::JToken* (*)(::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*);
    struct Hook_FromObjectInternal { static constexpr ::std::uintptr_t rva = 0x1E38DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromObjectInternal"; using Fn = Fn_FromObjectInternal; };
    static ::Newtonsoft::Json::Linq::JToken* FromObjectInternal(::Il2CppObject* a1, ::Newtonsoft::Json::JsonSerializer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_FROMOBJECTINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_FROMOBJECTINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromObject = ::Newtonsoft::Json::Linq::JToken* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromObject { static constexpr ::std::uintptr_t rva = 0x1E38DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromObject"; using Fn = Fn_FromObject; };
    static ::Newtonsoft::Json::Linq::JToken* FromObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_FROMOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_FROMOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToObject_2 = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ToObject_2 { static constexpr ::std::uintptr_t rva = 0x1E38DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToObject"; using Fn = Fn_ToObject_2; };
    ::Il2CppObject* ToObject_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_TOOBJECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_TOOBJECT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToObject_3 = ::Il2CppObject* (*)(void*, ::System::Type*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*);
    struct Hook_ToObject_3 { static constexpr ::std::uintptr_t rva = 0x1E38EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToObject"; using Fn = Fn_ToObject_3; };
    ::Il2CppObject* ToObject_3(::System::Type* a1, ::Newtonsoft::Json::JsonSerializer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_TOOBJECT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_TOOBJECT_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadFrom = ::Newtonsoft::Json::Linq::JToken* (*)(::Newtonsoft::Json::JsonReader*, const ::MethodInfo*);
    struct Hook_ReadFrom { static constexpr ::std::uintptr_t rva = 0x1E38F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFrom"; using Fn = Fn_ReadFrom; };
    static ::Newtonsoft::Json::Linq::JToken* ReadFrom(::Newtonsoft::Json::JsonReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_READFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::Newtonsoft::Json::JsonReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_READFROM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadFrom_2 = ::Newtonsoft::Json::Linq::JToken* (*)(::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Linq::JsonLoadSettings*, const ::MethodInfo*);
    struct Hook_ReadFrom_2 { static constexpr ::std::uintptr_t rva = 0x1E38F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFrom"; using Fn = Fn_ReadFrom_2; };
    static ::Newtonsoft::Json::Linq::JToken* ReadFrom_2(::Newtonsoft::Json::JsonReader* a1, ::Newtonsoft::Json::Linq::JsonLoadSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_READFROM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Linq::JsonLoadSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_READFROM_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Parse = ::Newtonsoft::Json::Linq::JToken* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E38FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::Newtonsoft::Json::Linq::JToken* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Parse_2 = ::Newtonsoft::Json::Linq::JToken* (*)(::System::String*, ::Newtonsoft::Json::Linq::JsonLoadSettings*, const ::MethodInfo*);
    struct Hook_Parse_2 { static constexpr ::std::uintptr_t rva = 0x1E38FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_2; };
    static ::Newtonsoft::Json::Linq::JToken* Parse_2(::System::String* a1, ::Newtonsoft::Json::Linq::JsonLoadSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_PARSE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::System::String*, ::Newtonsoft::Json::Linq::JsonLoadSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_PARSE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Load = ::Newtonsoft::Json::Linq::JToken* (*)(::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Linq::JsonLoadSettings*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1E390110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    static ::Newtonsoft::Json::Linq::JToken* Load(::Newtonsoft::Json::JsonReader* a1, ::Newtonsoft::Json::Linq::JsonLoadSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_LOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Linq::JsonLoadSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_LOAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLineInfo = ::System::Void (*)(void*, ::Newtonsoft::Json::IJsonLineInfo*, ::Newtonsoft::Json::Linq::JsonLoadSettings*, const ::MethodInfo*);
    struct Hook_SetLineInfo { static constexpr ::std::uintptr_t rva = 0x1E38F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLineInfo"; using Fn = Fn_SetLineInfo; };
    ::System::Void SetLineInfo(::Newtonsoft::Json::IJsonLineInfo* a1, ::Newtonsoft::Json::Linq::JsonLoadSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_SETLINEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::IJsonLineInfo*, ::Newtonsoft::Json::Linq::JsonLoadSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_SETLINEINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLineInfo_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLineInfo_2 { static constexpr ::std::uintptr_t rva = 0x1E390150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLineInfo"; using Fn = Fn_SetLineInfo_2; };
    ::System::Void SetLineInfo_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_SETLINEINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_SETLINEINFO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Newtonsoft_Json_IJsonLineInfo_HasLineInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Newtonsoft_Json_IJsonLineInfo_HasLineInfo { static constexpr ::std::uintptr_t rva = 0x1E390480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Newtonsoft.Json.IJsonLineInfo.HasLineInfo"; using Fn = Fn_Newtonsoft_Json_IJsonLineInfo_HasLineInfo; };
    ::System::Boolean Newtonsoft_Json_IJsonLineInfo_HasLineInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_NEWTONSOFT_JSON_IJSONLINEINFO_HASLINEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_NEWTONSOFT_JSON_IJSONLINEINFO_HASLINEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Newtonsoft_Json_IJsonLineInfo_HasLineInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Newtonsoft_Json_IJsonLineInfo_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Newtonsoft_Json_IJsonLineInfo_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x1E3904C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Newtonsoft.Json.IJsonLineInfo.get_LineNumber"; using Fn = Fn_Newtonsoft_Json_IJsonLineInfo_get_LineNumber; };
    ::System::Int32 Newtonsoft_Json_IJsonLineInfo_get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Newtonsoft_Json_IJsonLineInfo_get_LineNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Newtonsoft_Json_IJsonLineInfo_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Newtonsoft_Json_IJsonLineInfo_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x1E390510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Newtonsoft.Json.IJsonLineInfo.get_LinePosition"; using Fn = Fn_Newtonsoft_Json_IJsonLineInfo_get_LinePosition; };
    ::System::Int32 Newtonsoft_Json_IJsonLineInfo_get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Newtonsoft_Json_IJsonLineInfo_get_LinePosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_ICloneable_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_ICloneable_Clone { static constexpr ::std::uintptr_t rva = 0x1E390560u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.ICloneable.Clone"; using Fn = Fn_System_ICloneable_Clone; };
    ::Il2CppObject* System_ICloneable_Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_SYSTEM_ICLONEABLE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_SYSTEM_ICLONEABLE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_ICloneable_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_DeepClone = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepClone { static constexpr ::std::uintptr_t rva = 0x1E3905E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepClone"; using Fn = Fn_DeepClone; };
    ::Newtonsoft::Json::Linq::JToken* DeepClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_DEEPCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_DEEPCLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAnnotation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddAnnotation { static constexpr ::std::uintptr_t rva = 0x1E3901B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAnnotation"; using Fn = Fn_AddAnnotation; };
    ::System::Void AddAnnotation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_ADDANNOTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_ADDANNOTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JToken) == 0x30, "JToken size mismatch");
static_assert(offsetof(JToken, _annotations) == 0x10, "JToken._annotations offset mismatch");
static_assert(offsetof(JToken, _parent) == 0x18, "JToken._parent offset mismatch");
static_assert(offsetof(JToken, _previous) == 0x20, "JToken._previous offset mismatch");
static_assert(offsetof(JToken, _next) == 0x28, "JToken._next offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq
