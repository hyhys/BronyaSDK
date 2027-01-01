#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/js/JSONNode__Enumerator.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/js/JSONNode__KeyEnumerator.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/js/JSONNode__ValueEnumerator.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define HOUDINIENGINEUNITY_JSONNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D945A80)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1D946A90)
#define HOUDINIENGINEUNITY_JSONNODE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x1D946AA0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x1D946AB0)
#define HOUDINIENGINEUNITY_JSONNODE_SET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x1D946AC0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D946AD0)
#define HOUDINIENGINEUNITY_JSONNODE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D946AE0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1D946AF0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ISNUMBER_OFFSET UNITYSDK_OFFSET(0x1D946B00)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ISSTRING_OFFSET UNITYSDK_OFFSET(0x1D946B10)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ISBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1D946B20)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x1D946B30)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ISARRAY_OFFSET UNITYSDK_OFFSET(0x1D946B40)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ISOBJECT_OFFSET UNITYSDK_OFFSET(0x1D946B50)
#define HOUDINIENGINEUNITY_JSONNODE_GET_INLINE_OFFSET UNITYSDK_OFFSET(0x1D946B60)
#define HOUDINIENGINEUNITY_JSONNODE_SET_INLINE_OFFSET UNITYSDK_OFFSET(0x1D946B70)
#define HOUDINIENGINEUNITY_JSONNODE_ADD_OFFSET UNITYSDK_OFFSET(0x1D946B80)
#define HOUDINIENGINEUNITY_JSONNODE_ADD_OFFSET_2 UNITYSDK_OFFSET(0x1D9460E0)
#define HOUDINIENGINEUNITY_JSONNODE_REMOVE_OFFSET UNITYSDK_OFFSET(0x1D946B90)
#define HOUDINIENGINEUNITY_JSONNODE_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x1D946BA0)
#define HOUDINIENGINEUNITY_JSONNODE_REMOVE_OFFSET_3 UNITYSDK_OFFSET(0x1D946BB0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x1D946BC0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_DEEPCHILDREN_OFFSET UNITYSDK_OFFSET(0x1D946C30)
#define HOUDINIENGINEUNITY_JSONNODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D946CB0)
#define HOUDINIENGINEUNITY_JSONNODE_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1D946DC0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_LINQ_OFFSET UNITYSDK_OFFSET(0x1D946ED0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x1D946F20)
#define HOUDINIENGINEUNITY_JSONNODE_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x1D946FE0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x1D9470A0)
#define HOUDINIENGINEUNITY_JSONNODE_SET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x1D947160)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ASINT_OFFSET UNITYSDK_OFFSET(0x1D947220)
#define HOUDINIENGINEUNITY_JSONNODE_SET_ASINT_OFFSET UNITYSDK_OFFSET(0x1D9472A0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ASFLOAT_OFFSET UNITYSDK_OFFSET(0x1D947330)
#define HOUDINIENGINEUNITY_JSONNODE_SET_ASFLOAT_OFFSET UNITYSDK_OFFSET(0x1D9473B0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x1D947450)
#define HOUDINIENGINEUNITY_JSONNODE_SET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x1D947580)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ASLONG_OFFSET UNITYSDK_OFFSET(0x1D947630)
#define HOUDINIENGINEUNITY_JSONNODE_SET_ASLONG_OFFSET UNITYSDK_OFFSET(0x1D9476E0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ASARRAY_OFFSET UNITYSDK_OFFSET(0x1D947780)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ASOBJECT_OFFSET UNITYSDK_OFFSET(0x1D9477F0)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1D947830)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1D92A890)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x1D947850)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x1D947880)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_5 UNITYSDK_OFFSET(0x1D947920)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_6 UNITYSDK_OFFSET(0x1D947950)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_7 UNITYSDK_OFFSET(0x1D9479F0)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_8 UNITYSDK_OFFSET(0x1D947A20)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_9 UNITYSDK_OFFSET(0x1D947AC0)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_10 UNITYSDK_OFFSET(0x1D947B20)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_11 UNITYSDK_OFFSET(0x1D947BC0)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_12 UNITYSDK_OFFSET(0x1D947C00)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_13 UNITYSDK_OFFSET(0x1D947CA0)
#define HOUDINIENGINEUNITY_JSONNODE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1D944E90)
#define HOUDINIENGINEUNITY_JSONNODE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1D92A880)
#define HOUDINIENGINEUNITY_JSONNODE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1D947CB0)
#define HOUDINIENGINEUNITY_JSONNODE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1D947CC0)
#define HOUDINIENGINEUNITY_JSONNODE_GET_ESCAPEBUILDER_OFFSET UNITYSDK_OFFSET(0x1D947CD0)
#define HOUDINIENGINEUNITY_JSONNODE_ESCAPE_OFFSET UNITYSDK_OFFSET(0x1D947E00)
#define HOUDINIENGINEUNITY_JSONNODE_PARSEELEMENT_OFFSET UNITYSDK_OFFSET(0x1D9481C0)
#define HOUDINIENGINEUNITY_JSONNODE_PARSE_OFFSET UNITYSDK_OFFSET(0x1D9438F0)
#define HOUDINIENGINEUNITY_JSONNODE_GETCONTAINER_OFFSET UNITYSDK_OFFSET(0x1D9483F0)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_14 UNITYSDK_OFFSET(0x1D9484F0)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_15 UNITYSDK_OFFSET(0x1D948B00)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_16 UNITYSDK_OFFSET(0x1D949340)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_17 UNITYSDK_OFFSET(0x1D949D80)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_18 UNITYSDK_OFFSET(0x1D94A7C0)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_19 UNITYSDK_OFFSET(0x1D94B200)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_20 UNITYSDK_OFFSET(0x1D94BC90)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_21 UNITYSDK_OFFSET(0x1D94BCC0)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_22 UNITYSDK_OFFSET(0x1D94BD60)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_23 UNITYSDK_OFFSET(0x1D94BDE0)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_24 UNITYSDK_OFFSET(0x1D94BE60)
#define HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_25 UNITYSDK_OFFSET(0x1D94BED0)
#define HOUDINIENGINEUNITY_JSONNODE_READVECTOR2_OFFSET UNITYSDK_OFFSET(0x1D94BF50)
#define HOUDINIENGINEUNITY_JSONNODE_READVECTOR2_OFFSET_2 UNITYSDK_OFFSET(0x1D94C410)
#define HOUDINIENGINEUNITY_JSONNODE_READVECTOR2_OFFSET_3 UNITYSDK_OFFSET(0x1D94BCB0)
#define HOUDINIENGINEUNITY_JSONNODE_WRITEVECTOR2_OFFSET UNITYSDK_OFFSET(0x1D948530)
#define HOUDINIENGINEUNITY_JSONNODE_READVECTOR3_OFFSET UNITYSDK_OFFSET(0x1D94C6D0)
#define HOUDINIENGINEUNITY_JSONNODE_READVECTOR3_OFFSET_2 UNITYSDK_OFFSET(0x1D94CDC0)
#define HOUDINIENGINEUNITY_JSONNODE_READVECTOR3_OFFSET_3 UNITYSDK_OFFSET(0x1D94BD10)
#define HOUDINIENGINEUNITY_JSONNODE_WRITEVECTOR3_OFFSET UNITYSDK_OFFSET(0x1D948B70)
#define HOUDINIENGINEUNITY_JSONNODE_READVECTOR4_OFFSET UNITYSDK_OFFSET(0x1D94D1C0)
#define HOUDINIENGINEUNITY_JSONNODE_READVECTOR4_OFFSET_2 UNITYSDK_OFFSET(0x1D94BDA0)
#define HOUDINIENGINEUNITY_JSONNODE_WRITEVECTOR4_OFFSET UNITYSDK_OFFSET(0x1D949390)
#define HOUDINIENGINEUNITY_JSONNODE_READQUATERNION_OFFSET UNITYSDK_OFFSET(0x1D94DAD0)
#define HOUDINIENGINEUNITY_JSONNODE_READQUATERNION_OFFSET_2 UNITYSDK_OFFSET(0x1D94BE20)
#define HOUDINIENGINEUNITY_JSONNODE_WRITEQUATERNION_OFFSET UNITYSDK_OFFSET(0x1D949DD0)
#define HOUDINIENGINEUNITY_JSONNODE_READRECT_OFFSET UNITYSDK_OFFSET(0x1D94E3E0)
#define HOUDINIENGINEUNITY_JSONNODE_READRECT_OFFSET_2 UNITYSDK_OFFSET(0x1D94BEA0)
#define HOUDINIENGINEUNITY_JSONNODE_WRITERECT_OFFSET UNITYSDK_OFFSET(0x1D94A810)
#define HOUDINIENGINEUNITY_JSONNODE_READRECTOFFSET_OFFSET UNITYSDK_OFFSET(0x1D94ECF0)
#define HOUDINIENGINEUNITY_JSONNODE_READRECTOFFSET_OFFSET_2 UNITYSDK_OFFSET(0x1D94BF10)
#define HOUDINIENGINEUNITY_JSONNODE_WRITERECTOFFSET_OFFSET UNITYSDK_OFFSET(0x1D94B230)
#define HOUDINIENGINEUNITY_JSONNODE_READMATRIX_OFFSET UNITYSDK_OFFSET(0x1D94F640)
#define HOUDINIENGINEUNITY_JSONNODE_WRITEMATRIX_OFFSET UNITYSDK_OFFSET(0x1D94F850)

namespace HoudiniEngineUnity {
namespace offsets {
struct JSONNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42301u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_QuaternionContainerType = 0xD320u;
    static constexpr ::std::uint32_t kStatic_RectContainerType = 0xD324u;
    static constexpr ::std::uint32_t kStatic_VectorContainerType = 0xD328u;
    static constexpr ::std::uint32_t kStatic_forceASCII = 0xD32Cu;
    static constexpr ::std::uint32_t kStatic_longAsString = 0xD32Du;
    static constexpr ::std::uint32_t kStatic_m_EscapeBuilder = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D945A80u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1D946A90u;
    static constexpr int kSlot_get_Item = 5;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x1D946AA0u;
    static constexpr int kSlot_set_Item = 6;
    static constexpr ::std::uintptr_t kRva_get_Item_2 = 0x1D946AB0u;
    static constexpr int kSlot_get_Item_2 = 7;
    static constexpr ::std::uintptr_t kRva_set_Item_2 = 0x1D946AC0u;
    static constexpr int kSlot_set_Item_2 = 8;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1D946AD0u;
    static constexpr int kSlot_get_Value = 9;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1D946AE0u;
    static constexpr int kSlot_set_Value = 10;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1D946AF0u;
    static constexpr int kSlot_get_Count = 11;
    static constexpr ::std::uintptr_t kRva_get_IsNumber = 0x1D946B00u;
    static constexpr int kSlot_get_IsNumber = 12;
    static constexpr ::std::uintptr_t kRva_get_IsString = 0x1D946B10u;
    static constexpr int kSlot_get_IsString = 13;
    static constexpr ::std::uintptr_t kRva_get_IsBoolean = 0x1D946B20u;
    static constexpr int kSlot_get_IsBoolean = 14;
    static constexpr ::std::uintptr_t kRva_get_IsNull = 0x1D946B30u;
    static constexpr int kSlot_get_IsNull = 15;
    static constexpr ::std::uintptr_t kRva_get_IsArray = 0x1D946B40u;
    static constexpr int kSlot_get_IsArray = 16;
    static constexpr ::std::uintptr_t kRva_get_IsObject = 0x1D946B50u;
    static constexpr int kSlot_get_IsObject = 17;
    static constexpr ::std::uintptr_t kRva_get_Inline = 0x1D946B60u;
    static constexpr int kSlot_get_Inline = 18;
    static constexpr ::std::uintptr_t kRva_set_Inline = 0x1D946B70u;
    static constexpr int kSlot_set_Inline = 19;
    static constexpr ::std::uintptr_t kRva_Add = 0x1D946B80u;
    static constexpr int kSlot_Add = 20;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x1D9460E0u;
    static constexpr int kSlot_Add_2 = 21;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1D946B90u;
    static constexpr int kSlot_Remove = 22;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x1D946BA0u;
    static constexpr int kSlot_Remove_2 = 23;
    static constexpr ::std::uintptr_t kRva_Remove_3 = 0x1D946BB0u;
    static constexpr int kSlot_Remove_3 = 24;
    static constexpr ::std::uintptr_t kRva_get_Children = 0x1D946BC0u;
    static constexpr int kSlot_get_Children = 25;
    static constexpr ::std::uintptr_t kRva_get_DeepChildren = 0x1D946C30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1D946CB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1D946DC0u;
    static constexpr int kSlot_ToString_2 = 26;
    static constexpr ::std::uintptr_t kRva_get_Linq = 0x1D946ED0u;
    static constexpr ::std::uintptr_t kRva_get_Keys = 0x1D946F20u;
    static constexpr ::std::uintptr_t kRva_get_Values = 0x1D946FE0u;
    static constexpr ::std::uintptr_t kRva_get_AsDouble = 0x1D9470A0u;
    static constexpr int kSlot_get_AsDouble = 29;
    static constexpr ::std::uintptr_t kRva_set_AsDouble = 0x1D947160u;
    static constexpr int kSlot_set_AsDouble = 30;
    static constexpr ::std::uintptr_t kRva_get_AsInt = 0x1D947220u;
    static constexpr int kSlot_get_AsInt = 31;
    static constexpr ::std::uintptr_t kRva_set_AsInt = 0x1D9472A0u;
    static constexpr int kSlot_set_AsInt = 32;
    static constexpr ::std::uintptr_t kRva_get_AsFloat = 0x1D947330u;
    static constexpr int kSlot_get_AsFloat = 33;
    static constexpr ::std::uintptr_t kRva_set_AsFloat = 0x1D9473B0u;
    static constexpr int kSlot_set_AsFloat = 34;
    static constexpr ::std::uintptr_t kRva_get_AsBool = 0x1D947450u;
    static constexpr int kSlot_get_AsBool = 35;
    static constexpr ::std::uintptr_t kRva_set_AsBool = 0x1D947580u;
    static constexpr int kSlot_set_AsBool = 36;
    static constexpr ::std::uintptr_t kRva_get_AsLong = 0x1D947630u;
    static constexpr int kSlot_get_AsLong = 37;
    static constexpr ::std::uintptr_t kRva_set_AsLong = 0x1D9476E0u;
    static constexpr int kSlot_set_AsLong = 38;
    static constexpr ::std::uintptr_t kRva_get_AsArray = 0x1D947780u;
    static constexpr int kSlot_get_AsArray = 39;
    static constexpr ::std::uintptr_t kRva_get_AsObject = 0x1D9477F0u;
    static constexpr int kSlot_get_AsObject = 40;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1D947830u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x1D92A890u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_3 = 0x1D947850u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_4 = 0x1D947880u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_5 = 0x1D947920u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_6 = 0x1D947950u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_7 = 0x1D9479F0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_8 = 0x1D947A20u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_9 = 0x1D947AC0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_10 = 0x1D947B20u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_11 = 0x1D947BC0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_12 = 0x1D947C00u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_13 = 0x1D947CA0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1D944E90u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1D92A880u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1D947CB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1D947CC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_get_EscapeBuilder = 0x1D947CD0u;
    static constexpr ::std::uintptr_t kRva_Escape = 0x1D947E00u;
    static constexpr ::std::uintptr_t kRva_ParseElement = 0x1D9481C0u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1D9438F0u;
    static constexpr ::std::uintptr_t kRva_GetContainer = 0x1D9483F0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_14 = 0x1D9484F0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_15 = 0x1D948B00u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_16 = 0x1D949340u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_17 = 0x1D949D80u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_18 = 0x1D94A7C0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_19 = 0x1D94B200u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_20 = 0x1D94BC90u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_21 = 0x1D94BCC0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_22 = 0x1D94BD60u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_23 = 0x1D94BDE0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_24 = 0x1D94BE60u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_25 = 0x1D94BED0u;
    static constexpr ::std::uintptr_t kRva_ReadVector2 = 0x1D94BF50u;
    static constexpr ::std::uintptr_t kRva_ReadVector2_2 = 0x1D94C410u;
    static constexpr ::std::uintptr_t kRva_ReadVector2_3 = 0x1D94BCB0u;
    static constexpr ::std::uintptr_t kRva_WriteVector2 = 0x1D948530u;
    static constexpr ::std::uintptr_t kRva_ReadVector3 = 0x1D94C6D0u;
    static constexpr ::std::uintptr_t kRva_ReadVector3_2 = 0x1D94CDC0u;
    static constexpr ::std::uintptr_t kRva_ReadVector3_3 = 0x1D94BD10u;
    static constexpr ::std::uintptr_t kRva_WriteVector3 = 0x1D948B70u;
    static constexpr ::std::uintptr_t kRva_ReadVector4 = 0x1D94D1C0u;
    static constexpr ::std::uintptr_t kRva_ReadVector4_2 = 0x1D94BDA0u;
    static constexpr ::std::uintptr_t kRva_WriteVector4 = 0x1D949390u;
    static constexpr ::std::uintptr_t kRva_ReadQuaternion = 0x1D94DAD0u;
    static constexpr ::std::uintptr_t kRva_ReadQuaternion_2 = 0x1D94BE20u;
    static constexpr ::std::uintptr_t kRva_WriteQuaternion = 0x1D949DD0u;
    static constexpr ::std::uintptr_t kRva_ReadRect = 0x1D94E3E0u;
    static constexpr ::std::uintptr_t kRva_ReadRect_2 = 0x1D94BEA0u;
    static constexpr ::std::uintptr_t kRva_WriteRect = 0x1D94A810u;
    static constexpr ::std::uintptr_t kRva_ReadRectOffset = 0x1D94ECF0u;
    static constexpr ::std::uintptr_t kRva_ReadRectOffset_2 = 0x1D94BF10u;
    static constexpr ::std::uintptr_t kRva_WriteRectOffset = 0x1D94B230u;
    static constexpr ::std::uintptr_t kRva_ReadMatrix = 0x1D94F640u;
    static constexpr ::std::uintptr_t kRva_WriteMatrix = 0x1D94F850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSONNode_TypeDefinitionIndex = 42301u;
#pragma pack(push, 1)
class JSONNode : public ::Il2CppObject {
public:
    using Enumerator = ::HoudiniEngineUnity::JSONNode__Enumerator;
    using ValueEnumerator = ::HoudiniEngineUnity::JSONNode__ValueEnumerator;
    using KeyEnumerator = ::HoudiniEngineUnity::JSONNode__KeyEnumerator;
    using LinqEnumerator = ::HoudiniEngineUnity::JSONNode__LinqEnumerator;
    using _get_Children_d_u_40 = ::HoudiniEngineUnity::JSONNode___get_Children_d_u_40;
    using _get_DeepChildren_d_u_42 = ::HoudiniEngineUnity::JSONNode___get_DeepChildren_d_u_42;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HoudiniEngineUnity::JSONContainerType* StaticGet_QuaternionContainerType() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::JSONContainerType*>(::Il2CppClass::GetStaticFieldFromIndex(JSONNode_TypeDefinitionIndex, 0xD320u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::JSONContainerType* StaticGet_RectContainerType() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::JSONContainerType*>(::Il2CppClass::GetStaticFieldFromIndex(JSONNode_TypeDefinitionIndex, 0xD324u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::JSONContainerType* StaticGet_VectorContainerType() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::JSONContainerType*>(::Il2CppClass::GetStaticFieldFromIndex(JSONNode_TypeDefinitionIndex, 0xD328u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_forceASCII() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JSONNode_TypeDefinitionIndex, 0xD32Cu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_longAsString() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JSONNode_TypeDefinitionIndex, 0xD32Du));
    }
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_m_EscapeBuilder() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(JSONNode_TypeDefinitionIndex, 0x0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D945A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::HoudiniEngineUnity::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1D946A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::HoudiniEngineUnity::JSONNode* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::JSONNode* CallVirtual_get_Item(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x1D946AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::HoudiniEngineUnity::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item(::System::Int32 a1, ::HoudiniEngineUnity::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_Item_2 = ::HoudiniEngineUnity::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item_2 { static constexpr ::std::uintptr_t rva = 0x1D946AB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item_2; };
    ::HoudiniEngineUnity::JSONNode* get_Item_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::JSONNode* CallVirtual_get_Item_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_set_Item_2 = ::System::Void (*)(void*, ::System::String*, ::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_set_Item_2 { static constexpr ::std::uintptr_t rva = 0x1D946AC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item_2; };
    ::System::Void set_Item_2(::System::String* a1, ::HoudiniEngineUnity::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_SET_ITEM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_SET_ITEM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item_2(::System::String* a1, ::HoudiniEngineUnity::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1D946AD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1D946AE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Value(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1D946AF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsNumber = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNumber { static constexpr ::std::uintptr_t rva = 0x1D946B00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsNumber"; using Fn = Fn_get_IsNumber; };
    ::System::Boolean get_IsNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ISNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ISNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNumber() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsString = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsString { static constexpr ::std::uintptr_t rva = 0x1D946B10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsString"; using Fn = Fn_get_IsString; };
    ::System::Boolean get_IsString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ISSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ISSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsString() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsBoolean = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBoolean { static constexpr ::std::uintptr_t rva = 0x1D946B20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsBoolean"; using Fn = Fn_get_IsBoolean; };
    ::System::Boolean get_IsBoolean(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ISBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ISBOOLEAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBoolean() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNull { static constexpr ::std::uintptr_t rva = 0x1D946B30u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsNull"; using Fn = Fn_get_IsNull; };
    ::System::Boolean get_IsNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ISNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ISNULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNull() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_IsArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsArray { static constexpr ::std::uintptr_t rva = 0x1D946B40u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_IsArray"; using Fn = Fn_get_IsArray; };
    ::System::Boolean get_IsArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ISARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ISARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsArray() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_IsObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsObject { static constexpr ::std::uintptr_t rva = 0x1D946B50u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_IsObject"; using Fn = Fn_get_IsObject; };
    ::System::Boolean get_IsObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ISOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ISOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsObject() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_Inline = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Inline { static constexpr ::std::uintptr_t rva = 0x1D946B60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Inline"; using Fn = Fn_get_Inline; };
    ::System::Boolean get_Inline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_INLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_INLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Inline() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_Inline = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Inline { static constexpr ::std::uintptr_t rva = 0x1D946B70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "set_Inline"; using Fn = Fn_set_Inline; };
    ::System::Void set_Inline(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_SET_INLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_SET_INLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Inline(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::String*, ::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1D946B80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::String* a1, ::HoudiniEngineUnity::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::System::String* a1, ::HoudiniEngineUnity::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_Add_2 = ::System::Void (*)(void*, ::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x1D9460E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Void Add_2(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_ADD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Add_2(::HoudiniEngineUnity::JSONNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_Remove = ::HoudiniEngineUnity::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1D946B90u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::HoudiniEngineUnity::JSONNode* Remove(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_REMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::JSONNode* CallVirtual_Remove(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Remove_2 = ::HoudiniEngineUnity::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x1D946BA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::HoudiniEngineUnity::JSONNode* Remove_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_REMOVE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_REMOVE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::JSONNode* CallVirtual_Remove_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_Remove_3 = ::HoudiniEngineUnity::JSONNode* (*)(void*, ::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_Remove_3 { static constexpr ::std::uintptr_t rva = 0x1D946BB0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_3; };
    ::HoudiniEngineUnity::JSONNode* Remove_3(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_REMOVE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(void*, ::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_REMOVE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::JSONNode* CallVirtual_Remove_3(::HoudiniEngineUnity::JSONNode* a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_get_Children = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Children { static constexpr ::std::uintptr_t rva = 0x1D946BC0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Children"; using Fn = Fn_get_Children; };
    ::Il2CppObject* get_Children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Children() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_DeepChildren = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeepChildren { static constexpr ::std::uintptr_t rva = 0x1D946C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeepChildren"; using Fn = Fn_get_DeepChildren; };
    ::Il2CppObject* get_DeepChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_DEEPCHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_DEEPCHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1D946CB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1D946DC0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_Linq = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Linq { static constexpr ::std::uintptr_t rva = 0x1D946ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Linq"; using Fn = Fn_get_Linq; };
    ::Il2CppObject* get_Linq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_LINQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_LINQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Keys = ::HoudiniEngineUnity::JSONNode__KeyEnumerator (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keys { static constexpr ::std::uintptr_t rva = 0x1D946F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Keys"; using Fn = Fn_get_Keys; };
    ::HoudiniEngineUnity::JSONNode__KeyEnumerator get_Keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_KEYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode__KeyEnumerator (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Values = ::HoudiniEngineUnity::JSONNode__ValueEnumerator (*)(void*, const ::MethodInfo*);
    struct Hook_get_Values { static constexpr ::std::uintptr_t rva = 0x1D946FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Values"; using Fn = Fn_get_Values; };
    ::HoudiniEngineUnity::JSONNode__ValueEnumerator get_Values(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_VALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode__ValueEnumerator (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_VALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AsDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsDouble { static constexpr ::std::uintptr_t rva = 0x1D9470A0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_AsDouble"; using Fn = Fn_get_AsDouble; };
    ::System::Double get_AsDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ASDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ASDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_AsDouble() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_AsDouble = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_AsDouble { static constexpr ::std::uintptr_t rva = 0x1D947160u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_AsDouble"; using Fn = Fn_set_AsDouble; };
    ::System::Void set_AsDouble(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_SET_ASDOUBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_SET_ASDOUBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsDouble(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_AsInt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsInt { static constexpr ::std::uintptr_t rva = 0x1D947220u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_AsInt"; using Fn = Fn_get_AsInt; };
    ::System::Int32 get_AsInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ASINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ASINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AsInt() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_set_AsInt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AsInt { static constexpr ::std::uintptr_t rva = 0x1D9472A0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "set_AsInt"; using Fn = Fn_set_AsInt; };
    ::System::Void set_AsInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_SET_ASINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_SET_ASINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsInt(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_get_AsFloat = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsFloat { static constexpr ::std::uintptr_t rva = 0x1D947330u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_AsFloat"; using Fn = Fn_get_AsFloat; };
    ::System::Single get_AsFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ASFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ASFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_AsFloat() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_set_AsFloat = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AsFloat { static constexpr ::std::uintptr_t rva = 0x1D9473B0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "set_AsFloat"; using Fn = Fn_set_AsFloat; };
    ::System::Void set_AsFloat(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_SET_ASFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_SET_ASFLOAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsFloat(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_get_AsBool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsBool { static constexpr ::std::uintptr_t rva = 0x1D947450u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_AsBool"; using Fn = Fn_get_AsBool; };
    ::System::Boolean get_AsBool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ASBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ASBOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_AsBool() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_AsBool = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AsBool { static constexpr ::std::uintptr_t rva = 0x1D947580u; static constexpr int slot = 36; static constexpr ::std::string_view name = "set_AsBool"; using Fn = Fn_set_AsBool; };
    ::System::Void set_AsBool(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_SET_ASBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_SET_ASBOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsBool(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_get_AsLong = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsLong { static constexpr ::std::uintptr_t rva = 0x1D947630u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_AsLong"; using Fn = Fn_get_AsLong; };
    ::System::Int64 get_AsLong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ASLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ASLONG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_AsLong() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_set_AsLong = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_AsLong { static constexpr ::std::uintptr_t rva = 0x1D9476E0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "set_AsLong"; using Fn = Fn_set_AsLong; };
    ::System::Void set_AsLong(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_SET_ASLONG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_SET_ASLONG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsLong(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_get_AsArray = ::HoudiniEngineUnity::JSONArray* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsArray { static constexpr ::std::uintptr_t rva = 0x1D947780u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_AsArray"; using Fn = Fn_get_AsArray; };
    ::HoudiniEngineUnity::JSONArray* get_AsArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ASARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONArray* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ASARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::JSONArray* CallVirtual_get_AsArray() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::JSONArray*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_AsObject = ::HoudiniEngineUnity::JSONObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsObject { static constexpr ::std::uintptr_t rva = 0x1D9477F0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_AsObject"; using Fn = Fn_get_AsObject; };
    ::HoudiniEngineUnity::JSONObject* get_AsObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ASOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ASOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::JSONObject* CallVirtual_get_AsObject() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::JSONObject*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_op_Implicit = ::HoudiniEngineUnity::JSONNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1D947830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::System::String* (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x1D92A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::System::String* op_Implicit_2(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_3 = ::HoudiniEngineUnity::JSONNode* (*)(::System::Double, const ::MethodInfo*);
    struct Hook_op_Implicit_3 { static constexpr ::std::uintptr_t rva = 0x1D947850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_3; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit_3(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_4 = ::System::Double (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_4 { static constexpr ::std::uintptr_t rva = 0x1D947880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_4; };
    static ::System::Double op_Implicit_4(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_5 = ::HoudiniEngineUnity::JSONNode* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_op_Implicit_5 { static constexpr ::std::uintptr_t rva = 0x1D947920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_5; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit_5(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_6 = ::System::Single (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_6 { static constexpr ::std::uintptr_t rva = 0x1D947950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_6; };
    static ::System::Single op_Implicit_6(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_7 = ::HoudiniEngineUnity::JSONNode* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_op_Implicit_7 { static constexpr ::std::uintptr_t rva = 0x1D9479F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_7; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit_7(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_8 = ::System::Int32 (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_8 { static constexpr ::std::uintptr_t rva = 0x1D947A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_8; };
    static ::System::Int32 op_Implicit_8(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_8);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_9 = ::HoudiniEngineUnity::JSONNode* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_op_Implicit_9 { static constexpr ::std::uintptr_t rva = 0x1D947AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_9; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit_9(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_10 = ::System::Int64 (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_10 { static constexpr ::std::uintptr_t rva = 0x1D947B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_10; };
    static ::System::Int64 op_Implicit_10(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_10 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_10);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_11 = ::HoudiniEngineUnity::JSONNode* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_op_Implicit_11 { static constexpr ::std::uintptr_t rva = 0x1D947BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_11; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit_11(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_11);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_12 = ::System::Boolean (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_12 { static constexpr ::std::uintptr_t rva = 0x1D947C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_12; };
    static ::System::Boolean op_Implicit_12(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_12 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_12);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_13 = ::HoudiniEngineUnity::JSONNode* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Implicit_13 { static constexpr ::std::uintptr_t rva = 0x1D947CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_13; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit_13(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_13 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_13);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::HoudiniEngineUnity::JSONNode*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1D944E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::HoudiniEngineUnity::JSONNode* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::JSONNode*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::HoudiniEngineUnity::JSONNode*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1D92A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::HoudiniEngineUnity::JSONNode* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::JSONNode*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1D947CB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1D947CC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_get_EscapeBuilder = ::System::Text::StringBuilder* (*)(const ::MethodInfo*);
    struct Hook_get_EscapeBuilder { static constexpr ::std::uintptr_t rva = 0x1D947CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EscapeBuilder"; using Fn = Fn_get_EscapeBuilder; };
    static ::System::Text::StringBuilder* get_EscapeBuilder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GET_ESCAPEBUILDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GET_ESCAPEBUILDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Escape = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Escape { static constexpr ::std::uintptr_t rva = 0x1D947E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Escape"; using Fn = Fn_Escape; };
    static ::System::String* Escape(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_ESCAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_ESCAPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseElement = ::HoudiniEngineUnity::JSONNode* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ParseElement { static constexpr ::std::uintptr_t rva = 0x1D9481C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseElement"; using Fn = Fn_ParseElement; };
    static ::HoudiniEngineUnity::JSONNode* ParseElement(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_PARSEELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_PARSEELEMENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Parse = ::HoudiniEngineUnity::JSONNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1D9438F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::HoudiniEngineUnity::JSONNode* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetContainer = ::HoudiniEngineUnity::JSONNode* (*)(::HoudiniEngineUnity::JSONContainerType, const ::MethodInfo*);
    struct Hook_GetContainer { static constexpr ::std::uintptr_t rva = 0x1D9483F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContainer"; using Fn = Fn_GetContainer; };
    static ::HoudiniEngineUnity::JSONNode* GetContainer(::HoudiniEngineUnity::JSONContainerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_GETCONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::HoudiniEngineUnity::JSONContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_GETCONTAINER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_14 = ::HoudiniEngineUnity::JSONNode* (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_op_Implicit_14 { static constexpr ::std::uintptr_t rva = 0x1D9484F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_14; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit_14(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_14 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_14);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_15 = ::HoudiniEngineUnity::JSONNode* (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_op_Implicit_15 { static constexpr ::std::uintptr_t rva = 0x1D948B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_15; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit_15(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_15 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_15);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_16 = ::HoudiniEngineUnity::JSONNode* (*)(::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_op_Implicit_16 { static constexpr ::std::uintptr_t rva = 0x1D949340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_16; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit_16(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_16 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_16);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_17 = ::HoudiniEngineUnity::JSONNode* (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_op_Implicit_17 { static constexpr ::std::uintptr_t rva = 0x1D949D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_17; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit_17(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_17 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_17);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_18 = ::HoudiniEngineUnity::JSONNode* (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_op_Implicit_18 { static constexpr ::std::uintptr_t rva = 0x1D94A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_18; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit_18(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_18 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_18);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_19 = ::HoudiniEngineUnity::JSONNode* (*)(::UnityEngine::RectOffset*, const ::MethodInfo*);
    struct Hook_op_Implicit_19 { static constexpr ::std::uintptr_t rva = 0x1D94B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_19; };
    static ::HoudiniEngineUnity::JSONNode* op_Implicit_19(::UnityEngine::RectOffset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_19 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(::UnityEngine::RectOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_19);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_20 = ::UnityEngine::Vector2 (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_20 { static constexpr ::std::uintptr_t rva = 0x1D94BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_20; };
    static ::UnityEngine::Vector2 op_Implicit_20(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_20 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_20);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_21 = ::UnityEngine::Vector3 (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_21 { static constexpr ::std::uintptr_t rva = 0x1D94BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_21; };
    static ::UnityEngine::Vector3 op_Implicit_21(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_21 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_21);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_22 = ::UnityEngine::Vector4 (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_22 { static constexpr ::std::uintptr_t rva = 0x1D94BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_22; };
    static ::UnityEngine::Vector4 op_Implicit_22(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_22 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_22);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_23 = ::UnityEngine::Quaternion (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_23 { static constexpr ::std::uintptr_t rva = 0x1D94BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_23; };
    static ::UnityEngine::Quaternion op_Implicit_23(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_23 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_23);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_24 = ::UnityEngine::Rect (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_24 { static constexpr ::std::uintptr_t rva = 0x1D94BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_24; };
    static ::UnityEngine::Rect op_Implicit_24(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_24 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_24);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_25 = ::UnityEngine::RectOffset* (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_25 { static constexpr ::std::uintptr_t rva = 0x1D94BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_25; };
    static ::UnityEngine::RectOffset* op_Implicit_25(::HoudiniEngineUnity::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_25 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectOffset* (*)(::HoudiniEngineUnity::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_OP_IMPLICIT_OFFSET_25);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadVector2 = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ReadVector2 { static constexpr ::std::uintptr_t rva = 0x1D94BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadVector2"; using Fn = Fn_ReadVector2; };
    ::UnityEngine::Vector2 ReadVector2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READVECTOR2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READVECTOR2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadVector2_2 = ::UnityEngine::Vector2 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadVector2_2 { static constexpr ::std::uintptr_t rva = 0x1D94C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadVector2"; using Fn = Fn_ReadVector2_2; };
    ::UnityEngine::Vector2 ReadVector2_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READVECTOR2_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READVECTOR2_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadVector2_3 = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadVector2_3 { static constexpr ::std::uintptr_t rva = 0x1D94BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadVector2"; using Fn = Fn_ReadVector2_3; };
    ::UnityEngine::Vector2 ReadVector2_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READVECTOR2_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READVECTOR2_OFFSET_3);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteVector2 = ::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::Vector2, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteVector2 { static constexpr ::std::uintptr_t rva = 0x1D948530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteVector2"; using Fn = Fn_WriteVector2; };
    ::HoudiniEngineUnity::JSONNode* WriteVector2(::UnityEngine::Vector2 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_WRITEVECTOR2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::Vector2, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_WRITEVECTOR2_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadVector3 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ReadVector3 { static constexpr ::std::uintptr_t rva = 0x1D94C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadVector3"; using Fn = Fn_ReadVector3; };
    ::UnityEngine::Vector3 ReadVector3(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READVECTOR3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READVECTOR3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadVector3_2 = ::UnityEngine::Vector3 (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadVector3_2 { static constexpr ::std::uintptr_t rva = 0x1D94CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadVector3"; using Fn = Fn_ReadVector3_2; };
    ::UnityEngine::Vector3 ReadVector3_2(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READVECTOR3_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READVECTOR3_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadVector3_3 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadVector3_3 { static constexpr ::std::uintptr_t rva = 0x1D94BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadVector3"; using Fn = Fn_ReadVector3_3; };
    ::UnityEngine::Vector3 ReadVector3_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READVECTOR3_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READVECTOR3_OFFSET_3);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteVector3 = ::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::Vector3, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteVector3 { static constexpr ::std::uintptr_t rva = 0x1D948B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteVector3"; using Fn = Fn_WriteVector3; };
    ::HoudiniEngineUnity::JSONNode* WriteVector3(::UnityEngine::Vector3 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_WRITEVECTOR3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::Vector3, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_WRITEVECTOR3_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadVector4 = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_ReadVector4 { static constexpr ::std::uintptr_t rva = 0x1D94D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadVector4"; using Fn = Fn_ReadVector4; };
    ::UnityEngine::Vector4 ReadVector4(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READVECTOR4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READVECTOR4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadVector4_2 = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadVector4_2 { static constexpr ::std::uintptr_t rva = 0x1D94BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadVector4"; using Fn = Fn_ReadVector4_2; };
    ::UnityEngine::Vector4 ReadVector4_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READVECTOR4_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READVECTOR4_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteVector4 = ::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_WriteVector4 { static constexpr ::std::uintptr_t rva = 0x1D949390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteVector4"; using Fn = Fn_WriteVector4; };
    ::HoudiniEngineUnity::JSONNode* WriteVector4(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_WRITEVECTOR4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_WRITEVECTOR4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadQuaternion = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ReadQuaternion { static constexpr ::std::uintptr_t rva = 0x1D94DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadQuaternion"; using Fn = Fn_ReadQuaternion; };
    ::UnityEngine::Quaternion ReadQuaternion(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READQUATERNION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READQUATERNION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadQuaternion_2 = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_ReadQuaternion_2 { static constexpr ::std::uintptr_t rva = 0x1D94BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadQuaternion"; using Fn = Fn_ReadQuaternion_2; };
    ::UnityEngine::Quaternion ReadQuaternion_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READQUATERNION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READQUATERNION_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteQuaternion = ::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_WriteQuaternion { static constexpr ::std::uintptr_t rva = 0x1D949DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteQuaternion"; using Fn = Fn_WriteQuaternion; };
    ::HoudiniEngineUnity::JSONNode* WriteQuaternion(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_WRITEQUATERNION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_WRITEQUATERNION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadRect = ::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_ReadRect { static constexpr ::std::uintptr_t rva = 0x1D94E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRect"; using Fn = Fn_ReadRect; };
    ::UnityEngine::Rect ReadRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READRECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadRect_2 = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_ReadRect_2 { static constexpr ::std::uintptr_t rva = 0x1D94BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRect"; using Fn = Fn_ReadRect_2; };
    ::UnityEngine::Rect ReadRect_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READRECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READRECT_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteRect = ::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_WriteRect { static constexpr ::std::uintptr_t rva = 0x1D94A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRect"; using Fn = Fn_WriteRect; };
    ::HoudiniEngineUnity::JSONNode* WriteRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_WRITERECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_WRITERECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadRectOffset = ::UnityEngine::RectOffset* (*)(void*, ::UnityEngine::RectOffset*, const ::MethodInfo*);
    struct Hook_ReadRectOffset { static constexpr ::std::uintptr_t rva = 0x1D94ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRectOffset"; using Fn = Fn_ReadRectOffset; };
    ::UnityEngine::RectOffset* ReadRectOffset(::UnityEngine::RectOffset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READRECTOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectOffset* (*)(void*, ::UnityEngine::RectOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READRECTOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadRectOffset_2 = ::UnityEngine::RectOffset* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadRectOffset_2 { static constexpr ::std::uintptr_t rva = 0x1D94BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRectOffset"; using Fn = Fn_ReadRectOffset_2; };
    ::UnityEngine::RectOffset* ReadRectOffset_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READRECTOFFSET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectOffset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READRECTOFFSET_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteRectOffset = ::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::RectOffset*, const ::MethodInfo*);
    struct Hook_WriteRectOffset { static constexpr ::std::uintptr_t rva = 0x1D94B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRectOffset"; using Fn = Fn_WriteRectOffset; };
    ::HoudiniEngineUnity::JSONNode* WriteRectOffset(::UnityEngine::RectOffset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_WRITERECTOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::RectOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_WRITERECTOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadMatrix { static constexpr ::std::uintptr_t rva = 0x1D94F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadMatrix"; using Fn = Fn_ReadMatrix; };
    ::UnityEngine::Matrix4x4 ReadMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_READMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_READMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteMatrix = ::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_WriteMatrix { static constexpr ::std::uintptr_t rva = 0x1D94F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMatrix"; using Fn = Fn_WriteMatrix; };
    ::HoudiniEngineUnity::JSONNode* WriteMatrix(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_WRITEMATRIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode* (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_WRITEMATRIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSONNode) == 0x10, "JSONNode size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
