#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"
#include "unitysdk/types/mscorlib_137265/in/InterfaceMapping.h"
#include "unitysdk/types/mscorlib_137265/me/MemberInfo.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define SYSTEM_TYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E141E60)
#define SYSTEM_TYPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E14B210)
#define SYSTEM_TYPE_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1E141E70)
#define SYSTEM_TYPE_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E141E80)
#define SYSTEM_TYPE_GET_DECLARINGMETHOD_OFFSET UNITYSDK_OFFSET(0x1E141E90)
#define SYSTEM_TYPE_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E141EA0)
#define SYSTEM_TYPE_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E141EB0)
#define SYSTEM_TYPE_GETTYPE_OFFSET_2 UNITYSDK_OFFSET(0x1E141EF0)
#define SYSTEM_TYPE_GETTYPE_OFFSET_3 UNITYSDK_OFFSET(0x1E141F30)
#define SYSTEM_TYPE_MAKEPOINTERTYPE_OFFSET UNITYSDK_OFFSET(0x1E141F70)
#define SYSTEM_TYPE_GET_STRUCTLAYOUTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E141FC0)
#define SYSTEM_TYPE_MAKEBYREFTYPE_OFFSET UNITYSDK_OFFSET(0x1E142010)
#define SYSTEM_TYPE_MAKEARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x1E142060)
#define SYSTEM_TYPE_MAKEARRAYTYPE_OFFSET_2 UNITYSDK_OFFSET(0x1E1420B0)
#define SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET UNITYSDK_OFFSET(0x1E142100)
#define SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET_2 UNITYSDK_OFFSET(0x1E142140)
#define SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET_3 UNITYSDK_OFFSET(0x1E142180)
#define SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET_4 UNITYSDK_OFFSET(0x1E1421C0)
#define SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET UNITYSDK_OFFSET(0x1E142210)
#define SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET_2 UNITYSDK_OFFSET(0x1E142250)
#define SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET_3 UNITYSDK_OFFSET(0x1E142290)
#define SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET_4 UNITYSDK_OFFSET(0x1E1422D0)
#define SYSTEM_TYPE_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x1E142320)
#define SYSTEM_TYPE_GETTYPECODEIMPL_OFFSET UNITYSDK_OFFSET(0x1E1423C0)
#define SYSTEM_TYPE_GET_DEFAULTBINDER_OFFSET UNITYSDK_OFFSET(0x1E1425D0)
#define SYSTEM_TYPE_CREATEBINDER_OFFSET UNITYSDK_OFFSET(0x1E142620)
#define SYSTEM_TYPE_INVOKEMEMBER_OFFSET_2 UNITYSDK_OFFSET(0x1E142660)
#define SYSTEM_TYPE_INVOKEMEMBER_OFFSET_3 UNITYSDK_OFFSET(0x1E142740)
#define SYSTEM_TYPE_GET_TYPEHANDLE_OFFSET UNITYSDK_OFFSET(0x1E142810)
#define SYSTEM_TYPE_GETTYPEHANDLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E142860)
#define SYSTEM_TYPE_GETTYPEHANDLE_OFFSET UNITYSDK_OFFSET(0x1E1428E0)
#define SYSTEM_TYPE_GETARRAYRANK_OFFSET UNITYSDK_OFFSET(0x1E1429A0)
#define SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E142A00)
#define SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E142B70)
#define SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E142CB0)
#define SYSTEM_TYPE_GETCONSTRUCTORS_OFFSET UNITYSDK_OFFSET(0x1E142CE0)
#define SYSTEM_TYPE_GET_TYPEINITIALIZER_OFFSET UNITYSDK_OFFSET(0x1E142D70)
#define SYSTEM_TYPE_GETMETHOD_OFFSET UNITYSDK_OFFSET(0x1E142E20)
#define SYSTEM_TYPE_GETMETHOD_OFFSET_2 UNITYSDK_OFFSET(0x1E142FE0)
#define SYSTEM_TYPE_GETMETHOD_OFFSET_3 UNITYSDK_OFFSET(0x1E1431A0)
#define SYSTEM_TYPE_GETMETHOD_OFFSET_4 UNITYSDK_OFFSET(0x1E143350)
#define SYSTEM_TYPE_GETMETHOD_OFFSET_5 UNITYSDK_OFFSET(0x1E1434B0)
#define SYSTEM_TYPE_GETMETHOD_OFFSET_6 UNITYSDK_OFFSET(0x1E143590)
#define SYSTEM_TYPE_GETMETHODS_OFFSET UNITYSDK_OFFSET(0x1E143670)
#define SYSTEM_TYPE_GETFIELD_OFFSET_2 UNITYSDK_OFFSET(0x1E143700)
#define SYSTEM_TYPE_GETFIELDS_OFFSET UNITYSDK_OFFSET(0x1E143790)
#define SYSTEM_TYPE_GETINTERFACE_OFFSET UNITYSDK_OFFSET(0x1E143820)
#define SYSTEM_TYPE_FINDINTERFACES_OFFSET UNITYSDK_OFFSET(0x1E1438B0)
#define SYSTEM_TYPE_GETEVENT_OFFSET UNITYSDK_OFFSET(0x1E143B10)
#define SYSTEM_TYPE_GETEVENTS_OFFSET UNITYSDK_OFFSET(0x1E143BA0)
#define SYSTEM_TYPE_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E143C30)
#define SYSTEM_TYPE_GETPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0x1E143D70)
#define SYSTEM_TYPE_GETPROPERTY_OFFSET_3 UNITYSDK_OFFSET(0x1E143EC0)
#define SYSTEM_TYPE_GETPROPERTY_OFFSET_4 UNITYSDK_OFFSET(0x1E143FB0)
#define SYSTEM_TYPE_GETPROPERTY_OFFSET_5 UNITYSDK_OFFSET(0x1E1440F0)
#define SYSTEM_TYPE_GETPROPERTY_OFFSET_6 UNITYSDK_OFFSET(0x1E144230)
#define SYSTEM_TYPE_GETPROPERTY_OFFSET_7 UNITYSDK_OFFSET(0x1E144370)
#define SYSTEM_TYPE_GETPROPERTY_OFFSET_8 UNITYSDK_OFFSET(0x1E1444B0)
#define SYSTEM_TYPE_GETPROPERTIES_OFFSET_2 UNITYSDK_OFFSET(0x1E144580)
#define SYSTEM_TYPE_GETNESTEDTYPES_OFFSET UNITYSDK_OFFSET(0x1E144610)
#define SYSTEM_TYPE_GETNESTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E1446A0)
#define SYSTEM_TYPE_GETMEMBER_OFFSET UNITYSDK_OFFSET(0x1E144730)
#define SYSTEM_TYPE_GETMEMBER_OFFSET_2 UNITYSDK_OFFSET(0x1E1447C0)
#define SYSTEM_TYPE_GETMEMBER_OFFSET_3 UNITYSDK_OFFSET(0x1E144860)
#define SYSTEM_TYPE_GETMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E1448C0)
#define SYSTEM_TYPE_GETDEFAULTMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E144950)
#define SYSTEM_TYPE_FINDMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E1449A0)
#define SYSTEM_TYPE_GET_ISNESTED_OFFSET UNITYSDK_OFFSET(0x1E1455F0)
#define SYSTEM_TYPE_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E145670)
#define SYSTEM_TYPE_GET_GENERICPARAMETERATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E1456F0)
#define SYSTEM_TYPE_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x1E145740)
#define SYSTEM_TYPE_GET_ISNOTPUBLIC_OFFSET UNITYSDK_OFFSET(0x1E145E00)
#define SYSTEM_TYPE_GET_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0x1E145D70)
#define SYSTEM_TYPE_GET_ISNESTEDPUBLIC_OFFSET UNITYSDK_OFFSET(0x1E145CE0)
#define SYSTEM_TYPE_GET_ISNESTEDPRIVATE_OFFSET UNITYSDK_OFFSET(0x1E145E80)
#define SYSTEM_TYPE_GET_ISNESTEDFAMILY_OFFSET UNITYSDK_OFFSET(0x1E145F10)
#define SYSTEM_TYPE_GET_ISNESTEDASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E145FA0)
#define SYSTEM_TYPE_GET_ISNESTEDFAMANDASSEM_OFFSET UNITYSDK_OFFSET(0x1E146030)
#define SYSTEM_TYPE_GET_ISNESTEDFAMORASSEM_OFFSET UNITYSDK_OFFSET(0x1E1460C0)
#define SYSTEM_TYPE_GET_ISAUTOLAYOUT_OFFSET UNITYSDK_OFFSET(0x1E146150)
#define SYSTEM_TYPE_GET_ISLAYOUTSEQUENTIAL_OFFSET UNITYSDK_OFFSET(0x1E1461D0)
#define SYSTEM_TYPE_GET_ISEXPLICITLAYOUT_OFFSET UNITYSDK_OFFSET(0x1E146260)
#define SYSTEM_TYPE_GET_ISCLASS_OFFSET UNITYSDK_OFFSET(0x1E1462F0)
#define SYSTEM_TYPE_GET_ISINTERFACE_OFFSET UNITYSDK_OFFSET(0x1E146470)
#define SYSTEM_TYPE_GET_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1E1463F0)
#define SYSTEM_TYPE_GET_ISABSTRACT_OFFSET UNITYSDK_OFFSET(0x1E1465D0)
#define SYSTEM_TYPE_GET_ISSEALED_OFFSET UNITYSDK_OFFSET(0x1E146650)
#define SYSTEM_TYPE_GET_ISENUM_OFFSET UNITYSDK_OFFSET(0x1E1466D0)
#define SYSTEM_TYPE_GET_ISSPECIALNAME_OFFSET UNITYSDK_OFFSET(0x1E146780)
#define SYSTEM_TYPE_GET_ISIMPORT_OFFSET UNITYSDK_OFFSET(0x1E146800)
#define SYSTEM_TYPE_GET_ISSERIALIZABLE_OFFSET UNITYSDK_OFFSET(0x1E146880)
#define SYSTEM_TYPE_GET_ISANSICLASS_OFFSET UNITYSDK_OFFSET(0x1E1469F0)
#define SYSTEM_TYPE_GET_ISUNICODECLASS_OFFSET UNITYSDK_OFFSET(0x1E146A80)
#define SYSTEM_TYPE_GET_ISAUTOCLASS_OFFSET UNITYSDK_OFFSET(0x1E146B10)
#define SYSTEM_TYPE_GET_ISARRAY_OFFSET UNITYSDK_OFFSET(0x1E146BA0)
#define SYSTEM_TYPE_GET_ISSZARRAY_OFFSET UNITYSDK_OFFSET(0x1E146C20)
#define SYSTEM_TYPE_GET_ISGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1E146C30)
#define SYSTEM_TYPE_GET_ISGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E146C40)
#define SYSTEM_TYPE_GET_ISCONSTRUCTEDGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1E146C50)
#define SYSTEM_TYPE_GET_ISGENERICPARAMETER_OFFSET UNITYSDK_OFFSET(0x1E146CA0)
#define SYSTEM_TYPE_GET_GENERICPARAMETERPOSITION_OFFSET UNITYSDK_OFFSET(0x1E146CB0)
#define SYSTEM_TYPE_GET_CONTAINSGENERICPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E146D10)
#define SYSTEM_TYPE_GETGENERICPARAMETERCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1E1471A0)
#define SYSTEM_TYPE_GET_ISBYREF_OFFSET UNITYSDK_OFFSET(0x1E1472B0)
#define SYSTEM_TYPE_GET_ISPOINTER_OFFSET UNITYSDK_OFFSET(0x1E147330)
#define SYSTEM_TYPE_GET_ISPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x1E1473B0)
#define SYSTEM_TYPE_GET_ISCOMOBJECT_OFFSET UNITYSDK_OFFSET(0x1E147430)
#define SYSTEM_TYPE_GET_ISWINDOWSRUNTIMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E1474B0)
#define SYSTEM_TYPE_GET_ISEXPORTEDTOWINDOWSRUNTIME_OFFSET UNITYSDK_OFFSET(0x1E147530)
#define SYSTEM_TYPE_GET_HASELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E145C60)
#define SYSTEM_TYPE_GET_ISCONTEXTFUL_OFFSET UNITYSDK_OFFSET(0x1E1475B0)
#define SYSTEM_TYPE_GET_ISMARSHALBYREF_OFFSET UNITYSDK_OFFSET(0x1E147630)
#define SYSTEM_TYPE_GET_HASPROXYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E1476B0)
#define SYSTEM_TYPE_ISVALUETYPEIMPL_OFFSET UNITYSDK_OFFSET(0x1E147730)
#define SYSTEM_TYPE_ISWINDOWSRUNTIMEOBJECTIMPL_OFFSET UNITYSDK_OFFSET(0x1E1477E0)
#define SYSTEM_TYPE_ISEXPORTEDTOWINDOWSRUNTIMEIMPL_OFFSET UNITYSDK_OFFSET(0x1E147830)
#define SYSTEM_TYPE_MAKEGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1E147880)
#define SYSTEM_TYPE_ISCONTEXTFULIMPL_OFFSET UNITYSDK_OFFSET(0x1E1478E0)
#define SYSTEM_TYPE_ISMARSHALBYREFIMPL_OFFSET UNITYSDK_OFFSET(0x1E1479A0)
#define SYSTEM_TYPE_HASPROXYATTRIBUTEIMPL_OFFSET UNITYSDK_OFFSET(0x1E147A60)
#define SYSTEM_TYPE_GETGENERICARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E147A70)
#define SYSTEM_TYPE_GET_GENERICTYPEARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E147AD0)
#define SYSTEM_TYPE_GETGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E147C50)
#define SYSTEM_TYPE_GETROOTELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E147080)
#define SYSTEM_TYPE_GETENUMNAMES_OFFSET UNITYSDK_OFFSET(0x1E147CB0)
#define SYSTEM_TYPE_GETENUMVALUES_OFFSET UNITYSDK_OFFSET(0x1E148480)
#define SYSTEM_TYPE_GETENUMRAWCONSTANTVALUES_OFFSET UNITYSDK_OFFSET(0x1E148590)
#define SYSTEM_TYPE_GETENUMDATA_OFFSET UNITYSDK_OFFSET(0x1E147DB0)
#define SYSTEM_TYPE_GETENUMUNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E1485C0)
#define SYSTEM_TYPE_ISENUMDEFINED_OFFSET UNITYSDK_OFFSET(0x1E148800)
#define SYSTEM_TYPE_GETENUMNAME_OFFSET UNITYSDK_OFFSET(0x1E149470)
#define SYSTEM_TYPE_BINARYSEARCH_OFFSET UNITYSDK_OFFSET(0x1E1491A0)
#define SYSTEM_TYPE_ISINTEGERTYPE_OFFSET UNITYSDK_OFFSET(0x1E148FD0)
#define SYSTEM_TYPE_GET_ISSECURITYCRITICAL_OFFSET UNITYSDK_OFFSET(0x1E149740)
#define SYSTEM_TYPE_GET_ISSECURITYSAFECRITICAL_OFFSET UNITYSDK_OFFSET(0x1E149790)
#define SYSTEM_TYPE_GET_ISSECURITYTRANSPARENT_OFFSET UNITYSDK_OFFSET(0x1E1497E0)
#define SYSTEM_TYPE_GET_NEEDSREFLECTIONSECURITYCHECK_OFFSET UNITYSDK_OFFSET(0x1E149830)
#define SYSTEM_TYPE_ISSUBCLASSOF_OFFSET UNITYSDK_OFFSET(0x1E149C20)
#define SYSTEM_TYPE_ISINSTANCEOFTYPE_OFFSET UNITYSDK_OFFSET(0x1E149CF0)
#define SYSTEM_TYPE_ISASSIGNABLEFROM_OFFSET UNITYSDK_OFFSET(0x1E149DA0)
#define SYSTEM_TYPE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1E14A2B0)
#define SYSTEM_TYPE_IMPLEMENTINTERFACE_OFFSET UNITYSDK_OFFSET(0x1E14A120)
#define SYSTEM_TYPE_FORMATTYPENAME_OFFSET UNITYSDK_OFFSET(0x1E14A2C0)
#define SYSTEM_TYPE_FORMATTYPENAME_OFFSET_2 UNITYSDK_OFFSET(0x1E14A350)
#define SYSTEM_TYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E14A3A0)
#define SYSTEM_TYPE_GETTYPEARRAY_OFFSET UNITYSDK_OFFSET(0x1E14A460)
#define SYSTEM_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E14A5D0)
#define SYSTEM_TYPE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E14A6A0)
#define SYSTEM_TYPE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E1423B0)
#define SYSTEM_TYPE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E1140B0)
#define SYSTEM_TYPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E14A7B0)
#define SYSTEM_TYPE_GETINTERFACEMAP_OFFSET UNITYSDK_OFFSET(0x1E14A8D0)
#define SYSTEM_TYPE_GETTYPE_OFFSET_4 UNITYSDK_OFFSET(0x1E14A930)
#define SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES_TYPE_GETTYPEINFOCOUNT_OFFSET UNITYSDK_OFFSET(0x1E14A940)
#define SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES_TYPE_GETTYPEINFO_OFFSET UNITYSDK_OFFSET(0x1E14A990)
#define SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES_TYPE_GETIDSOFNAMES_OFFSET UNITYSDK_OFFSET(0x1E14A9E0)
#define SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES_TYPE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E14AA30)
#define SYSTEM_TYPE_GET_ISSZARRAY_OFFSET_2 UNITYSDK_OFFSET(0x1E14AA80)
#define SYSTEM_TYPE_INTERNAL_FROM_NAME_OFFSET UNITYSDK_OFFSET(0x1E14AAD0)
#define SYSTEM_TYPE_GETTYPE_OFFSET_5 UNITYSDK_OFFSET(0x1E14AAE0)
#define SYSTEM_TYPE_GETTYPE_OFFSET_6 UNITYSDK_OFFSET(0x1E14AD00)
#define SYSTEM_TYPE_GETTYPE_OFFSET_7 UNITYSDK_OFFSET(0x1E14ABF0)
#define SYSTEM_TYPE_REFLECTIONONLYGETTYPE_OFFSET UNITYSDK_OFFSET(0x1E14AD50)
#define SYSTEM_TYPE_INTERNALRESOLVE_OFFSET UNITYSDK_OFFSET(0x1E14B020)
#define SYSTEM_TYPE_RUNTIMERESOLVE_OFFSET UNITYSDK_OFFSET(0x1E14B0A0)
#define SYSTEM_TYPE_GET_ISUSERTYPE_OFFSET UNITYSDK_OFFSET(0x1E14B0F0)
#define SYSTEM_TYPE_GETMETHOD_OFFSET_7 UNITYSDK_OFFSET(0x1E14B100)
#define SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E14B150)
#define SYSTEM_TYPE_GETFIELD_OFFSET_3 UNITYSDK_OFFSET(0x1E14B1A0)
#define SYSTEM_TYPE_GETTYPEFROMHANDLE_OFFSET UNITYSDK_OFFSET(0x1E114080)
#define SYSTEM_TYPE_INTERNAL_FROM_HANDLE_OFFSET UNITYSDK_OFFSET(0x1E14B1F0)

namespace System {
namespace offsets {
struct Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 351u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__impl = 0x10u;
    static constexpr ::std::uint32_t kStatic_FilterName = 0x610u;
    static constexpr ::std::uint32_t kStatic_defaultBinder = 0x618u;
    static constexpr ::std::uint32_t kStatic_EmptyTypes = 0x620u;
    static constexpr ::std::uint32_t kStatic_FilterNameIgnoreCase = 0x628u;
    static constexpr ::std::uint32_t kStatic_FilterAttribute = 0x630u;
    static constexpr ::std::uint32_t kStatic_Missing = 0x638u;
    static constexpr ::std::uint32_t kStatic_Delimiter = 0x460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E141E60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E14B210u;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0x1E141E70u;
    static constexpr int kSlot_get_MemberType = 7;
    static constexpr ::std::uintptr_t kRva_get_DeclaringType = 0x1E141E80u;
    static constexpr int kSlot_get_DeclaringType = 9;
    static constexpr ::std::uintptr_t kRva_get_DeclaringMethod = 0x1E141E90u;
    static constexpr int kSlot_get_DeclaringMethod = 21;
    static constexpr ::std::uintptr_t kRva_get_ReflectedType = 0x1E141EA0u;
    static constexpr int kSlot_get_ReflectedType = 10;
    static constexpr ::std::uintptr_t kRva_GetType = 0x1E141EB0u;
    static constexpr ::std::uintptr_t kRva_GetType_2 = 0x1E141EF0u;
    static constexpr ::std::uintptr_t kRva_GetType_3 = 0x1E141F30u;
    static constexpr ::std::uintptr_t kRva_MakePointerType = 0x1E141F70u;
    static constexpr int kSlot_MakePointerType = 22;
    static constexpr ::std::uintptr_t kRva_get_StructLayoutAttribute = 0x1E141FC0u;
    static constexpr int kSlot_get_StructLayoutAttribute = 23;
    static constexpr ::std::uintptr_t kRva_MakeByRefType = 0x1E142010u;
    static constexpr int kSlot_MakeByRefType = 24;
    static constexpr ::std::uintptr_t kRva_MakeArrayType = 0x1E142060u;
    static constexpr int kSlot_MakeArrayType = 25;
    static constexpr ::std::uintptr_t kRva_MakeArrayType_2 = 0x1E1420B0u;
    static constexpr int kSlot_MakeArrayType_2 = 26;
    static constexpr ::std::uintptr_t kRva_GetTypeFromProgID = 0x1E142100u;
    static constexpr ::std::uintptr_t kRva_GetTypeFromProgID_2 = 0x1E142140u;
    static constexpr ::std::uintptr_t kRva_GetTypeFromProgID_3 = 0x1E142180u;
    static constexpr ::std::uintptr_t kRva_GetTypeFromProgID_4 = 0x1E1421C0u;
    static constexpr ::std::uintptr_t kRva_GetTypeFromCLSID = 0x1E142210u;
    static constexpr ::std::uintptr_t kRva_GetTypeFromCLSID_2 = 0x1E142250u;
    static constexpr ::std::uintptr_t kRva_GetTypeFromCLSID_3 = 0x1E142290u;
    static constexpr ::std::uintptr_t kRva_GetTypeFromCLSID_4 = 0x1E1422D0u;
    static constexpr ::std::uintptr_t kRva_GetTypeCode = 0x1E142320u;
    static constexpr ::std::uintptr_t kRva_GetTypeCodeImpl = 0x1E1423C0u;
    static constexpr int kSlot_GetTypeCodeImpl = 27;
    static constexpr ::std::uintptr_t kRva_get_DefaultBinder = 0x1E1425D0u;
    static constexpr ::std::uintptr_t kRva_CreateBinder = 0x1E142620u;
    static constexpr ::std::uintptr_t kRva_InvokeMember_2 = 0x1E142660u;
    static constexpr int kSlot_InvokeMember_2 = 30;
    static constexpr ::std::uintptr_t kRva_InvokeMember_3 = 0x1E142740u;
    static constexpr int kSlot_InvokeMember_3 = 31;
    static constexpr ::std::uintptr_t kRva_get_TypeHandle = 0x1E142810u;
    static constexpr int kSlot_get_TypeHandle = 33;
    static constexpr ::std::uintptr_t kRva_GetTypeHandleInternal = 0x1E142860u;
    static constexpr int kSlot_GetTypeHandleInternal = 34;
    static constexpr ::std::uintptr_t kRva_GetTypeHandle = 0x1E1428E0u;
    static constexpr ::std::uintptr_t kRva_GetArrayRank = 0x1E1429A0u;
    static constexpr int kSlot_GetArrayRank = 38;
    static constexpr ::std::uintptr_t kRva_GetConstructor = 0x1E142A00u;
    static constexpr int kSlot_GetConstructor = 40;
    static constexpr ::std::uintptr_t kRva_GetConstructor_2 = 0x1E142B70u;
    static constexpr int kSlot_GetConstructor_2 = 41;
    static constexpr ::std::uintptr_t kRva_GetConstructor_3 = 0x1E142CB0u;
    static constexpr int kSlot_GetConstructor_3 = 42;
    static constexpr ::std::uintptr_t kRva_GetConstructors = 0x1E142CE0u;
    static constexpr int kSlot_GetConstructors = 44;
    static constexpr ::std::uintptr_t kRva_get_TypeInitializer = 0x1E142D70u;
    static constexpr int kSlot_get_TypeInitializer = 46;
    static constexpr ::std::uintptr_t kRva_GetMethod = 0x1E142E20u;
    static constexpr int kSlot_GetMethod = 47;
    static constexpr ::std::uintptr_t kRva_GetMethod_2 = 0x1E142FE0u;
    static constexpr int kSlot_GetMethod_2 = 48;
    static constexpr ::std::uintptr_t kRva_GetMethod_3 = 0x1E1431A0u;
    static constexpr int kSlot_GetMethod_3 = 49;
    static constexpr ::std::uintptr_t kRva_GetMethod_4 = 0x1E143350u;
    static constexpr int kSlot_GetMethod_4 = 50;
    static constexpr ::std::uintptr_t kRva_GetMethod_5 = 0x1E1434B0u;
    static constexpr int kSlot_GetMethod_5 = 51;
    static constexpr ::std::uintptr_t kRva_GetMethod_6 = 0x1E143590u;
    static constexpr int kSlot_GetMethod_6 = 52;
    static constexpr ::std::uintptr_t kRva_GetMethods = 0x1E143670u;
    static constexpr int kSlot_GetMethods = 54;
    static constexpr ::std::uintptr_t kRva_GetField_2 = 0x1E143700u;
    static constexpr int kSlot_GetField_2 = 57;
    static constexpr ::std::uintptr_t kRva_GetFields = 0x1E143790u;
    static constexpr int kSlot_GetFields = 58;
    static constexpr ::std::uintptr_t kRva_GetInterface = 0x1E143820u;
    static constexpr int kSlot_GetInterface = 60;
    static constexpr ::std::uintptr_t kRva_FindInterfaces = 0x1E1438B0u;
    static constexpr int kSlot_FindInterfaces = 63;
    static constexpr ::std::uintptr_t kRva_GetEvent = 0x1E143B10u;
    static constexpr int kSlot_GetEvent = 64;
    static constexpr ::std::uintptr_t kRva_GetEvents = 0x1E143BA0u;
    static constexpr int kSlot_GetEvents = 66;
    static constexpr ::std::uintptr_t kRva_GetProperty = 0x1E143C30u;
    static constexpr int kSlot_GetProperty = 68;
    static constexpr ::std::uintptr_t kRva_GetProperty_2 = 0x1E143D70u;
    static constexpr int kSlot_GetProperty_2 = 69;
    static constexpr ::std::uintptr_t kRva_GetProperty_3 = 0x1E143EC0u;
    static constexpr int kSlot_GetProperty_3 = 70;
    static constexpr ::std::uintptr_t kRva_GetProperty_4 = 0x1E143FB0u;
    static constexpr int kSlot_GetProperty_4 = 71;
    static constexpr ::std::uintptr_t kRva_GetProperty_5 = 0x1E1440F0u;
    static constexpr int kSlot_GetProperty_5 = 72;
    static constexpr ::std::uintptr_t kRva_GetProperty_6 = 0x1E144230u;
    static constexpr int kSlot_GetProperty_6 = 73;
    static constexpr ::std::uintptr_t kRva_GetProperty_7 = 0x1E144370u;
    static constexpr ::std::uintptr_t kRva_GetProperty_8 = 0x1E1444B0u;
    static constexpr int kSlot_GetProperty_8 = 74;
    static constexpr ::std::uintptr_t kRva_GetProperties_2 = 0x1E144580u;
    static constexpr int kSlot_GetProperties_2 = 77;
    static constexpr ::std::uintptr_t kRva_GetNestedTypes = 0x1E144610u;
    static constexpr int kSlot_GetNestedTypes = 78;
    static constexpr ::std::uintptr_t kRva_GetNestedType = 0x1E1446A0u;
    static constexpr int kSlot_GetNestedType = 80;
    static constexpr ::std::uintptr_t kRva_GetMember = 0x1E144730u;
    static constexpr int kSlot_GetMember = 82;
    static constexpr ::std::uintptr_t kRva_GetMember_2 = 0x1E1447C0u;
    static constexpr int kSlot_GetMember_2 = 83;
    static constexpr ::std::uintptr_t kRva_GetMember_3 = 0x1E144860u;
    static constexpr int kSlot_GetMember_3 = 84;
    static constexpr ::std::uintptr_t kRva_GetMembers = 0x1E1448C0u;
    static constexpr int kSlot_GetMembers = 85;
    static constexpr ::std::uintptr_t kRva_GetDefaultMembers = 0x1E144950u;
    static constexpr int kSlot_GetDefaultMembers = 87;
    static constexpr ::std::uintptr_t kRva_FindMembers = 0x1E1449A0u;
    static constexpr int kSlot_FindMembers = 88;
    static constexpr ::std::uintptr_t kRva_get_IsNested = 0x1E1455F0u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E145670u;
    static constexpr int kSlot_get_Attributes = 89;
    static constexpr ::std::uintptr_t kRva_get_GenericParameterAttributes = 0x1E1456F0u;
    static constexpr int kSlot_get_GenericParameterAttributes = 90;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x1E145740u;
    static constexpr ::std::uintptr_t kRva_get_IsNotPublic = 0x1E145E00u;
    static constexpr int kSlot_get_IsNotPublic = 91;
    static constexpr ::std::uintptr_t kRva_get_IsPublic = 0x1E145D70u;
    static constexpr int kSlot_get_IsPublic = 92;
    static constexpr ::std::uintptr_t kRva_get_IsNestedPublic = 0x1E145CE0u;
    static constexpr int kSlot_get_IsNestedPublic = 93;
    static constexpr ::std::uintptr_t kRva_get_IsNestedPrivate = 0x1E145E80u;
    static constexpr int kSlot_get_IsNestedPrivate = 94;
    static constexpr ::std::uintptr_t kRva_get_IsNestedFamily = 0x1E145F10u;
    static constexpr int kSlot_get_IsNestedFamily = 95;
    static constexpr ::std::uintptr_t kRva_get_IsNestedAssembly = 0x1E145FA0u;
    static constexpr int kSlot_get_IsNestedAssembly = 96;
    static constexpr ::std::uintptr_t kRva_get_IsNestedFamANDAssem = 0x1E146030u;
    static constexpr int kSlot_get_IsNestedFamANDAssem = 97;
    static constexpr ::std::uintptr_t kRva_get_IsNestedFamORAssem = 0x1E1460C0u;
    static constexpr int kSlot_get_IsNestedFamORAssem = 98;
    static constexpr ::std::uintptr_t kRva_get_IsAutoLayout = 0x1E146150u;
    static constexpr int kSlot_get_IsAutoLayout = 99;
    static constexpr ::std::uintptr_t kRva_get_IsLayoutSequential = 0x1E1461D0u;
    static constexpr int kSlot_get_IsLayoutSequential = 100;
    static constexpr ::std::uintptr_t kRva_get_IsExplicitLayout = 0x1E146260u;
    static constexpr int kSlot_get_IsExplicitLayout = 101;
    static constexpr ::std::uintptr_t kRva_get_IsClass = 0x1E1462F0u;
    static constexpr int kSlot_get_IsClass = 102;
    static constexpr ::std::uintptr_t kRva_get_IsInterface = 0x1E146470u;
    static constexpr int kSlot_get_IsInterface = 103;
    static constexpr ::std::uintptr_t kRva_get_IsValueType = 0x1E1463F0u;
    static constexpr int kSlot_get_IsValueType = 104;
    static constexpr ::std::uintptr_t kRva_get_IsAbstract = 0x1E1465D0u;
    static constexpr int kSlot_get_IsAbstract = 105;
    static constexpr ::std::uintptr_t kRva_get_IsSealed = 0x1E146650u;
    static constexpr int kSlot_get_IsSealed = 106;
    static constexpr ::std::uintptr_t kRva_get_IsEnum = 0x1E1466D0u;
    static constexpr int kSlot_get_IsEnum = 107;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialName = 0x1E146780u;
    static constexpr int kSlot_get_IsSpecialName = 108;
    static constexpr ::std::uintptr_t kRva_get_IsImport = 0x1E146800u;
    static constexpr int kSlot_get_IsImport = 109;
    static constexpr ::std::uintptr_t kRva_get_IsSerializable = 0x1E146880u;
    static constexpr int kSlot_get_IsSerializable = 110;
    static constexpr ::std::uintptr_t kRva_get_IsAnsiClass = 0x1E1469F0u;
    static constexpr int kSlot_get_IsAnsiClass = 111;
    static constexpr ::std::uintptr_t kRva_get_IsUnicodeClass = 0x1E146A80u;
    static constexpr int kSlot_get_IsUnicodeClass = 112;
    static constexpr ::std::uintptr_t kRva_get_IsAutoClass = 0x1E146B10u;
    static constexpr int kSlot_get_IsAutoClass = 113;
    static constexpr ::std::uintptr_t kRva_get_IsArray = 0x1E146BA0u;
    static constexpr int kSlot_get_IsArray = 114;
    static constexpr ::std::uintptr_t kRva_get_IsSzArray = 0x1E146C20u;
    static constexpr int kSlot_get_IsSzArray = 115;
    static constexpr ::std::uintptr_t kRva_get_IsGenericType = 0x1E146C30u;
    static constexpr int kSlot_get_IsGenericType = 116;
    static constexpr ::std::uintptr_t kRva_get_IsGenericTypeDefinition = 0x1E146C40u;
    static constexpr int kSlot_get_IsGenericTypeDefinition = 117;
    static constexpr ::std::uintptr_t kRva_get_IsConstructedGenericType = 0x1E146C50u;
    static constexpr int kSlot_get_IsConstructedGenericType = 118;
    static constexpr ::std::uintptr_t kRva_get_IsGenericParameter = 0x1E146CA0u;
    static constexpr int kSlot_get_IsGenericParameter = 119;
    static constexpr ::std::uintptr_t kRva_get_GenericParameterPosition = 0x1E146CB0u;
    static constexpr int kSlot_get_GenericParameterPosition = 120;
    static constexpr ::std::uintptr_t kRva_get_ContainsGenericParameters = 0x1E146D10u;
    static constexpr int kSlot_get_ContainsGenericParameters = 121;
    static constexpr ::std::uintptr_t kRva_GetGenericParameterConstraints = 0x1E1471A0u;
    static constexpr int kSlot_GetGenericParameterConstraints = 122;
    static constexpr ::std::uintptr_t kRva_get_IsByRef = 0x1E1472B0u;
    static constexpr int kSlot_get_IsByRef = 123;
    static constexpr ::std::uintptr_t kRva_get_IsPointer = 0x1E147330u;
    static constexpr int kSlot_get_IsPointer = 124;
    static constexpr ::std::uintptr_t kRva_get_IsPrimitive = 0x1E1473B0u;
    static constexpr int kSlot_get_IsPrimitive = 125;
    static constexpr ::std::uintptr_t kRva_get_IsCOMObject = 0x1E147430u;
    static constexpr int kSlot_get_IsCOMObject = 126;
    static constexpr ::std::uintptr_t kRva_get_IsWindowsRuntimeObject = 0x1E1474B0u;
    static constexpr ::std::uintptr_t kRva_get_IsExportedToWindowsRuntime = 0x1E147530u;
    static constexpr ::std::uintptr_t kRva_get_HasElementType = 0x1E145C60u;
    static constexpr int kSlot_get_HasElementType = 127;
    static constexpr ::std::uintptr_t kRva_get_IsContextful = 0x1E1475B0u;
    static constexpr int kSlot_get_IsContextful = 128;
    static constexpr ::std::uintptr_t kRva_get_IsMarshalByRef = 0x1E147630u;
    static constexpr int kSlot_get_IsMarshalByRef = 129;
    static constexpr ::std::uintptr_t kRva_get_HasProxyAttribute = 0x1E1476B0u;
    static constexpr ::std::uintptr_t kRva_IsValueTypeImpl = 0x1E147730u;
    static constexpr int kSlot_IsValueTypeImpl = 130;
    static constexpr ::std::uintptr_t kRva_IsWindowsRuntimeObjectImpl = 0x1E1477E0u;
    static constexpr int kSlot_IsWindowsRuntimeObjectImpl = 137;
    static constexpr ::std::uintptr_t kRva_IsExportedToWindowsRuntimeImpl = 0x1E147830u;
    static constexpr int kSlot_IsExportedToWindowsRuntimeImpl = 138;
    static constexpr ::std::uintptr_t kRva_MakeGenericType = 0x1E147880u;
    static constexpr int kSlot_MakeGenericType = 139;
    static constexpr ::std::uintptr_t kRva_IsContextfulImpl = 0x1E1478E0u;
    static constexpr int kSlot_IsContextfulImpl = 140;
    static constexpr ::std::uintptr_t kRva_IsMarshalByRefImpl = 0x1E1479A0u;
    static constexpr int kSlot_IsMarshalByRefImpl = 141;
    static constexpr ::std::uintptr_t kRva_HasProxyAttributeImpl = 0x1E147A60u;
    static constexpr int kSlot_HasProxyAttributeImpl = 142;
    static constexpr ::std::uintptr_t kRva_GetGenericArguments = 0x1E147A70u;
    static constexpr int kSlot_GetGenericArguments = 144;
    static constexpr ::std::uintptr_t kRva_get_GenericTypeArguments = 0x1E147AD0u;
    static constexpr int kSlot_get_GenericTypeArguments = 145;
    static constexpr ::std::uintptr_t kRva_GetGenericTypeDefinition = 0x1E147C50u;
    static constexpr int kSlot_GetGenericTypeDefinition = 146;
    static constexpr ::std::uintptr_t kRva_GetRootElementType = 0x1E147080u;
    static constexpr ::std::uintptr_t kRva_GetEnumNames = 0x1E147CB0u;
    static constexpr int kSlot_GetEnumNames = 148;
    static constexpr ::std::uintptr_t kRva_GetEnumValues = 0x1E148480u;
    static constexpr int kSlot_GetEnumValues = 149;
    static constexpr ::std::uintptr_t kRva_GetEnumRawConstantValues = 0x1E148590u;
    static constexpr ::std::uintptr_t kRva_GetEnumData = 0x1E147DB0u;
    static constexpr ::std::uintptr_t kRva_GetEnumUnderlyingType = 0x1E1485C0u;
    static constexpr int kSlot_GetEnumUnderlyingType = 150;
    static constexpr ::std::uintptr_t kRva_IsEnumDefined = 0x1E148800u;
    static constexpr int kSlot_IsEnumDefined = 151;
    static constexpr ::std::uintptr_t kRva_GetEnumName = 0x1E149470u;
    static constexpr int kSlot_GetEnumName = 152;
    static constexpr ::std::uintptr_t kRva_BinarySearch = 0x1E1491A0u;
    static constexpr ::std::uintptr_t kRva_IsIntegerType = 0x1E148FD0u;
    static constexpr ::std::uintptr_t kRva_get_IsSecurityCritical = 0x1E149740u;
    static constexpr int kSlot_get_IsSecurityCritical = 153;
    static constexpr ::std::uintptr_t kRva_get_IsSecuritySafeCritical = 0x1E149790u;
    static constexpr int kSlot_get_IsSecuritySafeCritical = 154;
    static constexpr ::std::uintptr_t kRva_get_IsSecurityTransparent = 0x1E1497E0u;
    static constexpr int kSlot_get_IsSecurityTransparent = 155;
    static constexpr ::std::uintptr_t kRva_get_NeedsReflectionSecurityCheck = 0x1E149830u;
    static constexpr ::std::uintptr_t kRva_IsSubclassOf = 0x1E149C20u;
    static constexpr int kSlot_IsSubclassOf = 157;
    static constexpr ::std::uintptr_t kRva_IsInstanceOfType = 0x1E149CF0u;
    static constexpr int kSlot_IsInstanceOfType = 158;
    static constexpr ::std::uintptr_t kRva_IsAssignableFrom = 0x1E149DA0u;
    static constexpr int kSlot_IsAssignableFrom = 159;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1E14A2B0u;
    static constexpr int kSlot_IsEquivalentTo = 160;
    static constexpr ::std::uintptr_t kRva_ImplementInterface = 0x1E14A120u;
    static constexpr ::std::uintptr_t kRva_FormatTypeName = 0x1E14A2C0u;
    static constexpr ::std::uintptr_t kRva_FormatTypeName_2 = 0x1E14A350u;
    static constexpr int kSlot_FormatTypeName_2 = 161;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E14A3A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetTypeArray = 0x1E14A460u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E14A5D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E14A6A0u;
    static constexpr int kSlot_Equals_2 = 162;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E1423B0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E1140B0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E14A7B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetInterfaceMap = 0x1E14A8D0u;
    static constexpr int kSlot_GetInterfaceMap = 163;
    static constexpr ::std::uintptr_t kRva_GetType_4 = 0x1E14A930u;
    static constexpr int kSlot_GetType_4 = 164;
    static constexpr ::std::uintptr_t kRva_System_Runtime_InteropServices_u_Type_GetTypeInfoCount = 0x1E14A940u;
    static constexpr int kSlot_System_Runtime_InteropServices_u_Type_GetTypeInfoCount = 19;
    static constexpr ::std::uintptr_t kRva_System_Runtime_InteropServices_u_Type_GetTypeInfo = 0x1E14A990u;
    static constexpr int kSlot_System_Runtime_InteropServices_u_Type_GetTypeInfo = 18;
    static constexpr ::std::uintptr_t kRva_System_Runtime_InteropServices_u_Type_GetIDsOfNames = 0x1E14A9E0u;
    static constexpr int kSlot_System_Runtime_InteropServices_u_Type_GetIDsOfNames = 17;
    static constexpr ::std::uintptr_t kRva_System_Runtime_InteropServices_u_Type_Invoke = 0x1E14AA30u;
    static constexpr int kSlot_System_Runtime_InteropServices_u_Type_Invoke = 20;
    static constexpr ::std::uintptr_t kRva_get_IsSZArray = 0x1E14AA80u;
    static constexpr int kSlot_get_IsSZArray = 165;
    static constexpr ::std::uintptr_t kRva_internal_from_name = 0x1E14AAD0u;
    static constexpr ::std::uintptr_t kRva_GetType_5 = 0x1E14AAE0u;
    static constexpr ::std::uintptr_t kRva_GetType_6 = 0x1E14AD00u;
    static constexpr ::std::uintptr_t kRva_GetType_7 = 0x1E14ABF0u;
    static constexpr ::std::uintptr_t kRva_ReflectionOnlyGetType = 0x1E14AD50u;
    static constexpr ::std::uintptr_t kRva_InternalResolve = 0x1E14B020u;
    static constexpr int kSlot_InternalResolve = 166;
    static constexpr ::std::uintptr_t kRva_RuntimeResolve = 0x1E14B0A0u;
    static constexpr int kSlot_RuntimeResolve = 167;
    static constexpr ::std::uintptr_t kRva_get_IsUserType = 0x1E14B0F0u;
    static constexpr int kSlot_get_IsUserType = 168;
    static constexpr ::std::uintptr_t kRva_GetMethod_7 = 0x1E14B100u;
    static constexpr int kSlot_GetMethod_7 = 169;
    static constexpr ::std::uintptr_t kRva_GetConstructor_4 = 0x1E14B150u;
    static constexpr int kSlot_GetConstructor_4 = 170;
    static constexpr ::std::uintptr_t kRva_GetField_3 = 0x1E14B1A0u;
    static constexpr int kSlot_GetField_3 = 171;
    static constexpr ::std::uintptr_t kRva_GetTypeFromHandle = 0x1E114080u;
    static constexpr ::std::uintptr_t kRva_internal_from_handle = 0x1E14B1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_TypeDefinitionIndex = 351u;
#pragma pack(push, 1)
class Type : public ::System::Reflection::MemberInfo {
public:
    ::System::RuntimeTypeHandle _impl; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MemberFilter** StaticGet_FilterName() noexcept {
        return reinterpret_cast<::System::Reflection::MemberFilter**>(::Il2CppClass::GetStaticFieldFromIndex(Type_TypeDefinitionIndex, 0x610u));
    }
    [[nodiscard]] static ::System::Reflection::Binder** StaticGet_defaultBinder() noexcept {
        return reinterpret_cast<::System::Reflection::Binder**>(::Il2CppClass::GetStaticFieldFromIndex(Type_TypeDefinitionIndex, 0x618u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_EmptyTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(Type_TypeDefinitionIndex, 0x620u));
    }
    [[nodiscard]] static ::System::Reflection::MemberFilter** StaticGet_FilterNameIgnoreCase() noexcept {
        return reinterpret_cast<::System::Reflection::MemberFilter**>(::Il2CppClass::GetStaticFieldFromIndex(Type_TypeDefinitionIndex, 0x628u));
    }
    [[nodiscard]] static ::System::Reflection::MemberFilter** StaticGet_FilterAttribute() noexcept {
        return reinterpret_cast<::System::Reflection::MemberFilter**>(::Il2CppClass::GetStaticFieldFromIndex(Type_TypeDefinitionIndex, 0x630u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Missing() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Type_TypeDefinitionIndex, 0x638u));
    }
    [[nodiscard]] static ::System::Char* StaticGet_Delimiter() noexcept {
        return reinterpret_cast<::System::Char*>(::Il2CppClass::GetStaticFieldFromIndex(Type_TypeDefinitionIndex, 0x460u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E141E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E14B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_MemberType = ::System::Reflection::MemberTypes (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0x1E141E70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::System::Reflection::MemberTypes get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_MEMBERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberTypes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MemberTypes CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MemberTypes>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_DeclaringType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringType { static constexpr ::std::uintptr_t rva = 0x1E141E80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DeclaringType"; using Fn = Fn_get_DeclaringType; };
    ::System::Type* get_DeclaringType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_DECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_DECLARINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_DeclaringType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_DeclaringMethod = ::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringMethod { static constexpr ::std::uintptr_t rva = 0x1E141E90u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_DeclaringMethod"; using Fn = Fn_get_DeclaringMethod; };
    ::System::Reflection::MethodBase* get_DeclaringMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_DECLARINGMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_DECLARINGMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodBase* CallVirtual_get_DeclaringMethod() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBase*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_ReflectedType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectedType { static constexpr ::std::uintptr_t rva = 0x1E141EA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReflectedType"; using Fn = Fn_get_ReflectedType; };
    ::System::Type* get_ReflectedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_REFLECTEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_REFLECTEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ReflectedType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetType = ::System::Type* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetType { static constexpr ::std::uintptr_t rva = 0x1E141EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType; };
    static ::System::Type* GetType(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetType_2 = ::System::Type* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetType_2 { static constexpr ::std::uintptr_t rva = 0x1E141EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType_2; };
    static ::System::Type* GetType_2(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetType_3 = ::System::Type* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetType_3 { static constexpr ::std::uintptr_t rva = 0x1E141F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType_3; };
    static ::System::Type* GetType_3(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MakePointerType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_MakePointerType { static constexpr ::std::uintptr_t rva = 0x1E141F70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MakePointerType"; using Fn = Fn_MakePointerType; };
    ::System::Type* MakePointerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_MAKEPOINTERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_MAKEPOINTERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_MakePointerType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_StructLayoutAttribute = ::System::Runtime::InteropServices::StructLayoutAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StructLayoutAttribute { static constexpr ::std::uintptr_t rva = 0x1E141FC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_StructLayoutAttribute"; using Fn = Fn_get_StructLayoutAttribute; };
    ::System::Runtime::InteropServices::StructLayoutAttribute* get_StructLayoutAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_STRUCTLAYOUTATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::InteropServices::StructLayoutAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_STRUCTLAYOUTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::InteropServices::StructLayoutAttribute* CallVirtual_get_StructLayoutAttribute() {
        return ::unitysdk::invoke_virtual<::System::Runtime::InteropServices::StructLayoutAttribute*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_MakeByRefType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_MakeByRefType { static constexpr ::std::uintptr_t rva = 0x1E142010u; static constexpr int slot = 24; static constexpr ::std::string_view name = "MakeByRefType"; using Fn = Fn_MakeByRefType; };
    ::System::Type* MakeByRefType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_MAKEBYREFTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_MAKEBYREFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_MakeByRefType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_MakeArrayType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_MakeArrayType { static constexpr ::std::uintptr_t rva = 0x1E142060u; static constexpr int slot = 25; static constexpr ::std::string_view name = "MakeArrayType"; using Fn = Fn_MakeArrayType; };
    ::System::Type* MakeArrayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_MAKEARRAYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_MAKEARRAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_MakeArrayType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_MakeArrayType_2 = ::System::Type* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MakeArrayType_2 { static constexpr ::std::uintptr_t rva = 0x1E1420B0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "MakeArrayType"; using Fn = Fn_MakeArrayType_2; };
    ::System::Type* MakeArrayType_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_MAKEARRAYTYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_MAKEARRAYTYPE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Type* CallVirtual_MakeArrayType_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_GetTypeFromProgID = ::System::Type* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetTypeFromProgID { static constexpr ::std::uintptr_t rva = 0x1E142100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromProgID"; using Fn = Fn_GetTypeFromProgID; };
    static ::System::Type* GetTypeFromProgID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeFromProgID_2 = ::System::Type* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTypeFromProgID_2 { static constexpr ::std::uintptr_t rva = 0x1E142140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromProgID"; using Fn = Fn_GetTypeFromProgID_2; };
    static ::System::Type* GetTypeFromProgID_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTypeFromProgID_3 = ::System::Type* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTypeFromProgID_3 { static constexpr ::std::uintptr_t rva = 0x1E142180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromProgID"; using Fn = Fn_GetTypeFromProgID_3; };
    static ::System::Type* GetTypeFromProgID_3(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTypeFromProgID_4 = ::System::Type* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTypeFromProgID_4 { static constexpr ::std::uintptr_t rva = 0x1E1421C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromProgID"; using Fn = Fn_GetTypeFromProgID_4; };
    static ::System::Type* GetTypeFromProgID_4(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPEFROMPROGID_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTypeFromCLSID = ::System::Type* (*)(::System::Guid, const ::MethodInfo*);
    struct Hook_GetTypeFromCLSID { static constexpr ::std::uintptr_t rva = 0x1E142210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromCLSID"; using Fn = Fn_GetTypeFromCLSID; };
    static ::System::Type* GetTypeFromCLSID(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeFromCLSID_2 = ::System::Type* (*)(::System::Guid, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTypeFromCLSID_2 { static constexpr ::std::uintptr_t rva = 0x1E142250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromCLSID"; using Fn = Fn_GetTypeFromCLSID_2; };
    static ::System::Type* GetTypeFromCLSID_2(::System::Guid a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Guid, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTypeFromCLSID_3 = ::System::Type* (*)(::System::Guid, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTypeFromCLSID_3 { static constexpr ::std::uintptr_t rva = 0x1E142290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromCLSID"; using Fn = Fn_GetTypeFromCLSID_3; };
    static ::System::Type* GetTypeFromCLSID_3(::System::Guid a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Guid, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTypeFromCLSID_4 = ::System::Type* (*)(::System::Guid, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTypeFromCLSID_4 { static constexpr ::std::uintptr_t rva = 0x1E1422D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromCLSID"; using Fn = Fn_GetTypeFromCLSID_4; };
    static ::System::Type* GetTypeFromCLSID_4(::System::Guid a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Guid, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPEFROMCLSID_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTypeCode = ::System::TypeCode (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x1E142320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode; };
    static ::System::TypeCode GetTypeCode(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeCodeImpl = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeCodeImpl { static constexpr ::std::uintptr_t rva = 0x1E1423C0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetTypeCodeImpl"; using Fn = Fn_GetTypeCodeImpl; };
    ::System::TypeCode GetTypeCodeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPECODEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPECODEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TypeCode CallVirtual_GetTypeCodeImpl() {
        return ::unitysdk::invoke_virtual<::System::TypeCode>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_DefaultBinder = ::System::Reflection::Binder* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultBinder { static constexpr ::std::uintptr_t rva = 0x1E1425D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultBinder"; using Fn = Fn_get_DefaultBinder; };
    static ::System::Reflection::Binder* get_DefaultBinder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_DEFAULTBINDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Binder* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_DEFAULTBINDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateBinder = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CreateBinder { static constexpr ::std::uintptr_t rva = 0x1E142620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBinder"; using Fn = Fn_CreateBinder; };
    static ::System::Void CreateBinder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_CREATEBINDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_CREATEBINDER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InvokeMember_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_InvokeMember_2 { static constexpr ::std::uintptr_t rva = 0x1E142660u; static constexpr int slot = 30; static constexpr ::std::string_view name = "InvokeMember"; using Fn = Fn_InvokeMember_2; };
    ::Il2CppObject* InvokeMember_2(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppObject* a4, ::Il2CppArray<::Il2CppObject*>* a5, ::System::Globalization::CultureInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_INVOKEMEMBER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_INVOKEMEMBER_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_InvokeMember_2(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppObject* a4, ::Il2CppArray<::Il2CppObject*>* a5, ::System::Globalization::CultureInfo* a6) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2, a3, a4, a5, a6);
    }
    using Fn_InvokeMember_3 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_InvokeMember_3 { static constexpr ::std::uintptr_t rva = 0x1E142740u; static constexpr int slot = 31; static constexpr ::std::string_view name = "InvokeMember"; using Fn = Fn_InvokeMember_3; };
    ::Il2CppObject* InvokeMember_3(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppObject* a4, ::Il2CppArray<::Il2CppObject*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_INVOKEMEMBER_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_INVOKEMEMBER_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_InvokeMember_3(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppObject* a4, ::Il2CppArray<::Il2CppObject*>* a5) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3, a4, a5);
    }
    using Fn_get_TypeHandle = ::System::RuntimeTypeHandle (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeHandle { static constexpr ::std::uintptr_t rva = 0x1E142810u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_TypeHandle"; using Fn = Fn_get_TypeHandle; };
    ::System::RuntimeTypeHandle get_TypeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_TYPEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeTypeHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_TYPEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::RuntimeTypeHandle CallVirtual_get_TypeHandle() {
        return ::unitysdk::invoke_virtual<::System::RuntimeTypeHandle>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GetTypeHandleInternal = ::System::RuntimeTypeHandle (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeHandleInternal { static constexpr ::std::uintptr_t rva = 0x1E142860u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetTypeHandleInternal"; using Fn = Fn_GetTypeHandleInternal; };
    ::System::RuntimeTypeHandle GetTypeHandleInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPEHANDLEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeTypeHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPEHANDLEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::RuntimeTypeHandle CallVirtual_GetTypeHandleInternal() {
        return ::unitysdk::invoke_virtual<::System::RuntimeTypeHandle>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_GetTypeHandle = ::System::RuntimeTypeHandle (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTypeHandle { static constexpr ::std::uintptr_t rva = 0x1E1428E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeHandle"; using Fn = Fn_GetTypeHandle; };
    static ::System::RuntimeTypeHandle GetTypeHandle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeTypeHandle (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPEHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetArrayRank = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetArrayRank { static constexpr ::std::uintptr_t rva = 0x1E1429A0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetArrayRank"; using Fn = Fn_GetArrayRank; };
    ::System::Int32 GetArrayRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETARRAYRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETARRAYRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetArrayRank() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_GetConstructor = ::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetConstructor { static constexpr ::std::uintptr_t rva = 0x1E142A00u; static constexpr int slot = 40; static constexpr ::std::string_view name = "GetConstructor"; using Fn = Fn_GetConstructor; };
    ::System::Reflection::ConstructorInfo* GetConstructor(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::System::Reflection::CallingConventions a3, ::Il2CppArray<::System::Type*>* a4, ::Il2CppArray<::System::Reflection::ParameterModifier>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Reflection::ConstructorInfo* CallVirtual_GetConstructor(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::System::Reflection::CallingConventions a3, ::Il2CppArray<::System::Type*>* a4, ::Il2CppArray<::System::Reflection::ParameterModifier>* a5) {
        return ::unitysdk::invoke_virtual<::System::Reflection::ConstructorInfo*>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2, a3, a4, a5);
    }
    using Fn_GetConstructor_2 = ::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetConstructor_2 { static constexpr ::std::uintptr_t rva = 0x1E142B70u; static constexpr int slot = 41; static constexpr ::std::string_view name = "GetConstructor"; using Fn = Fn_GetConstructor_2; };
    ::System::Reflection::ConstructorInfo* GetConstructor_2(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::Il2CppArray<::System::Type*>* a3, ::Il2CppArray<::System::Reflection::ParameterModifier>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Reflection::ConstructorInfo* CallVirtual_GetConstructor_2(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::Il2CppArray<::System::Type*>* a3, ::Il2CppArray<::System::Reflection::ParameterModifier>* a4) {
        return ::unitysdk::invoke_virtual<::System::Reflection::ConstructorInfo*>(reinterpret_cast<::Il2CppObject*>(this), 41, a1, a2, a3, a4);
    }
    using Fn_GetConstructor_3 = ::System::Reflection::ConstructorInfo* (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_GetConstructor_3 { static constexpr ::std::uintptr_t rva = 0x1E142CB0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetConstructor"; using Fn = Fn_GetConstructor_3; };
    ::System::Reflection::ConstructorInfo* GetConstructor_3(::Il2CppArray<::System::Type*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::ConstructorInfo* CallVirtual_GetConstructor_3(::Il2CppArray<::System::Type*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::ConstructorInfo*>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_GetConstructors = ::Il2CppArray<::System::Reflection::ConstructorInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConstructors { static constexpr ::std::uintptr_t rva = 0x1E142CE0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "GetConstructors"; using Fn = Fn_GetConstructors; };
    ::Il2CppArray<::System::Reflection::ConstructorInfo*>* GetConstructors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETCONSTRUCTORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ConstructorInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETCONSTRUCTORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::ConstructorInfo*>* CallVirtual_GetConstructors() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::ConstructorInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_get_TypeInitializer = ::System::Reflection::ConstructorInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeInitializer { static constexpr ::std::uintptr_t rva = 0x1E142D70u; static constexpr int slot = 46; static constexpr ::std::string_view name = "get_TypeInitializer"; using Fn = Fn_get_TypeInitializer; };
    ::System::Reflection::ConstructorInfo* get_TypeInitializer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_TYPEINITIALIZER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_TYPEINITIALIZER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::ConstructorInfo* CallVirtual_get_TypeInitializer() {
        return ::unitysdk::invoke_virtual<::System::Reflection::ConstructorInfo*>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_GetMethod = ::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetMethod { static constexpr ::std::uintptr_t rva = 0x1E142E20u; static constexpr int slot = 47; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod; };
    ::System::Reflection::MethodInfo_* GetMethod(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::System::Reflection::CallingConventions a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETMETHOD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethod(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::System::Reflection::CallingConventions a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 47, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetMethod_2 = ::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetMethod_2 { static constexpr ::std::uintptr_t rva = 0x1E142FE0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod_2; };
    ::System::Reflection::MethodInfo_* GetMethod_2(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::System::Type*>* a4, ::Il2CppArray<::System::Reflection::ParameterModifier>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETMETHOD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETMETHOD_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethod_2(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::System::Type*>* a4, ::Il2CppArray<::System::Reflection::ParameterModifier>* a5) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 48, a1, a2, a3, a4, a5);
    }
    using Fn_GetMethod_3 = ::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetMethod_3 { static constexpr ::std::uintptr_t rva = 0x1E1431A0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod_3; };
    ::System::Reflection::MethodInfo_* GetMethod_3(::System::String* a1, ::Il2CppArray<::System::Type*>* a2, ::Il2CppArray<::System::Reflection::ParameterModifier>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETMETHOD_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETMETHOD_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethod_3(::System::String* a1, ::Il2CppArray<::System::Type*>* a2, ::Il2CppArray<::System::Reflection::ParameterModifier>* a3) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 49, a1, a2, a3);
    }
    using Fn_GetMethod_4 = ::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_GetMethod_4 { static constexpr ::std::uintptr_t rva = 0x1E143350u; static constexpr int slot = 50; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod_4; };
    ::System::Reflection::MethodInfo_* GetMethod_4(::System::String* a1, ::Il2CppArray<::System::Type*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETMETHOD_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETMETHOD_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethod_4(::System::String* a1, ::Il2CppArray<::System::Type*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 50, a1, a2);
    }
    using Fn_GetMethod_5 = ::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetMethod_5 { static constexpr ::std::uintptr_t rva = 0x1E1434B0u; static constexpr int slot = 51; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod_5; };
    ::System::Reflection::MethodInfo_* GetMethod_5(::System::String* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETMETHOD_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETMETHOD_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethod_5(::System::String* a1, ::System::Reflection::BindingFlags a2) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 51, a1, a2);
    }
    using Fn_GetMethod_6 = ::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMethod_6 { static constexpr ::std::uintptr_t rva = 0x1E143590u; static constexpr int slot = 52; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod_6; };
    ::System::Reflection::MethodInfo_* GetMethod_6(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETMETHOD_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETMETHOD_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethod_6(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 52, a1);
    }
    using Fn_GetMethods = ::Il2CppArray<::System::Reflection::MethodInfo_*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethods { static constexpr ::std::uintptr_t rva = 0x1E143670u; static constexpr int slot = 54; static constexpr ::std::string_view name = "GetMethods"; using Fn = Fn_GetMethods; };
    ::Il2CppArray<::System::Reflection::MethodInfo_*>* GetMethods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETMETHODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MethodInfo_*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETMETHODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MethodInfo_*>* CallVirtual_GetMethods() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MethodInfo_*>*>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_GetField_2 = ::System::Reflection::FieldInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetField_2 { static constexpr ::std::uintptr_t rva = 0x1E143700u; static constexpr int slot = 57; static constexpr ::std::string_view name = "GetField"; using Fn = Fn_GetField_2; };
    ::System::Reflection::FieldInfo* GetField_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETFIELD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETFIELD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::FieldInfo* CallVirtual_GetField_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::FieldInfo*>(reinterpret_cast<::Il2CppObject*>(this), 57, a1);
    }
    using Fn_GetFields = ::Il2CppArray<::System::Reflection::FieldInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFields { static constexpr ::std::uintptr_t rva = 0x1E143790u; static constexpr int slot = 58; static constexpr ::std::string_view name = "GetFields"; using Fn = Fn_GetFields; };
    ::Il2CppArray<::System::Reflection::FieldInfo*>* GetFields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::FieldInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETFIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::FieldInfo*>* CallVirtual_GetFields() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::FieldInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 58);
    }
    using Fn_GetInterface = ::System::Type* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetInterface { static constexpr ::std::uintptr_t rva = 0x1E143820u; static constexpr int slot = 60; static constexpr ::std::string_view name = "GetInterface"; using Fn = Fn_GetInterface; };
    ::System::Type* GetInterface(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETINTERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETINTERFACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetInterface(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 60, a1);
    }
    using Fn_FindInterfaces = ::Il2CppArray<::System::Type*>* (*)(void*, ::System::Reflection::TypeFilter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindInterfaces { static constexpr ::std::uintptr_t rva = 0x1E1438B0u; static constexpr int slot = 63; static constexpr ::std::string_view name = "FindInterfaces"; using Fn = Fn_FindInterfaces; };
    ::Il2CppArray<::System::Type*>* FindInterfaces(::System::Reflection::TypeFilter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_FINDINTERFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, ::System::Reflection::TypeFilter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_FINDINTERFACES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_FindInterfaces(::System::Reflection::TypeFilter* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 63, a1, a2);
    }
    using Fn_GetEvent = ::System::Reflection::EventInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEvent { static constexpr ::std::uintptr_t rva = 0x1E143B10u; static constexpr int slot = 64; static constexpr ::std::string_view name = "GetEvent"; using Fn = Fn_GetEvent; };
    ::System::Reflection::EventInfo* GetEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::EventInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::EventInfo* CallVirtual_GetEvent(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::EventInfo*>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_GetEvents = ::Il2CppArray<::System::Reflection::EventInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEvents { static constexpr ::std::uintptr_t rva = 0x1E143BA0u; static constexpr int slot = 66; static constexpr ::std::string_view name = "GetEvents"; using Fn = Fn_GetEvents; };
    ::Il2CppArray<::System::Reflection::EventInfo*>* GetEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::EventInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::EventInfo*>* CallVirtual_GetEvents() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::EventInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 66);
    }
    using Fn_GetProperty = ::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetProperty { static constexpr ::std::uintptr_t rva = 0x1E143C30u; static constexpr int slot = 68; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty; };
    ::System::Reflection::PropertyInfo* GetProperty(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::System::Type* a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Reflection::PropertyInfo* CallVirtual_GetProperty(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::System::Type* a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6) {
        return ::unitysdk::invoke_virtual<::System::Reflection::PropertyInfo*>(reinterpret_cast<::Il2CppObject*>(this), 68, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetProperty_2 = ::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetProperty_2 { static constexpr ::std::uintptr_t rva = 0x1E143D70u; static constexpr int slot = 69; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty_2; };
    ::System::Reflection::PropertyInfo* GetProperty_2(::System::String* a1, ::System::Type* a2, ::Il2CppArray<::System::Type*>* a3, ::Il2CppArray<::System::Reflection::ParameterModifier>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETPROPERTY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETPROPERTY_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Reflection::PropertyInfo* CallVirtual_GetProperty_2(::System::String* a1, ::System::Type* a2, ::Il2CppArray<::System::Type*>* a3, ::Il2CppArray<::System::Reflection::ParameterModifier>* a4) {
        return ::unitysdk::invoke_virtual<::System::Reflection::PropertyInfo*>(reinterpret_cast<::Il2CppObject*>(this), 69, a1, a2, a3, a4);
    }
    using Fn_GetProperty_3 = ::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetProperty_3 { static constexpr ::std::uintptr_t rva = 0x1E143EC0u; static constexpr int slot = 70; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty_3; };
    ::System::Reflection::PropertyInfo* GetProperty_3(::System::String* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETPROPERTY_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETPROPERTY_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Reflection::PropertyInfo* CallVirtual_GetProperty_3(::System::String* a1, ::System::Reflection::BindingFlags a2) {
        return ::unitysdk::invoke_virtual<::System::Reflection::PropertyInfo*>(reinterpret_cast<::Il2CppObject*>(this), 70, a1, a2);
    }
    using Fn_GetProperty_4 = ::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_GetProperty_4 { static constexpr ::std::uintptr_t rva = 0x1E143FB0u; static constexpr int slot = 71; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty_4; };
    ::System::Reflection::PropertyInfo* GetProperty_4(::System::String* a1, ::System::Type* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETPROPERTY_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETPROPERTY_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Reflection::PropertyInfo* CallVirtual_GetProperty_4(::System::String* a1, ::System::Type* a2, ::Il2CppArray<::System::Type*>* a3) {
        return ::unitysdk::invoke_virtual<::System::Reflection::PropertyInfo*>(reinterpret_cast<::Il2CppObject*>(this), 71, a1, a2, a3);
    }
    using Fn_GetProperty_5 = ::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_GetProperty_5 { static constexpr ::std::uintptr_t rva = 0x1E1440F0u; static constexpr int slot = 72; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty_5; };
    ::System::Reflection::PropertyInfo* GetProperty_5(::System::String* a1, ::Il2CppArray<::System::Type*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETPROPERTY_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETPROPERTY_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Reflection::PropertyInfo* CallVirtual_GetProperty_5(::System::String* a1, ::Il2CppArray<::System::Type*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Reflection::PropertyInfo*>(reinterpret_cast<::Il2CppObject*>(this), 72, a1, a2);
    }
    using Fn_GetProperty_6 = ::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetProperty_6 { static constexpr ::std::uintptr_t rva = 0x1E144230u; static constexpr int slot = 73; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty_6; };
    ::System::Reflection::PropertyInfo* GetProperty_6(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETPROPERTY_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETPROPERTY_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Reflection::PropertyInfo* CallVirtual_GetProperty_6(::System::String* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Reflection::PropertyInfo*>(reinterpret_cast<::Il2CppObject*>(this), 73, a1, a2);
    }
    using Fn_GetProperty_7 = ::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetProperty_7 { static constexpr ::std::uintptr_t rva = 0x1E144370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty_7; };
    ::System::Reflection::PropertyInfo* GetProperty_7(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETPROPERTY_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETPROPERTY_OFFSET_7);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetProperty_8 = ::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetProperty_8 { static constexpr ::std::uintptr_t rva = 0x1E1444B0u; static constexpr int slot = 74; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty_8; };
    ::System::Reflection::PropertyInfo* GetProperty_8(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETPROPERTY_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETPROPERTY_OFFSET_8);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::PropertyInfo* CallVirtual_GetProperty_8(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::PropertyInfo*>(reinterpret_cast<::Il2CppObject*>(this), 74, a1);
    }
    using Fn_GetProperties_2 = ::Il2CppArray<::System::Reflection::PropertyInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProperties_2 { static constexpr ::std::uintptr_t rva = 0x1E144580u; static constexpr int slot = 77; static constexpr ::std::string_view name = "GetProperties"; using Fn = Fn_GetProperties_2; };
    ::Il2CppArray<::System::Reflection::PropertyInfo*>* GetProperties_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETPROPERTIES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::PropertyInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETPROPERTIES_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::PropertyInfo*>* CallVirtual_GetProperties_2() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::PropertyInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 77);
    }
    using Fn_GetNestedTypes = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNestedTypes { static constexpr ::std::uintptr_t rva = 0x1E144610u; static constexpr int slot = 78; static constexpr ::std::string_view name = "GetNestedTypes"; using Fn = Fn_GetNestedTypes; };
    ::Il2CppArray<::System::Type*>* GetNestedTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETNESTEDTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETNESTEDTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetNestedTypes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 78);
    }
    using Fn_GetNestedType = ::System::Type* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetNestedType { static constexpr ::std::uintptr_t rva = 0x1E1446A0u; static constexpr int slot = 80; static constexpr ::std::string_view name = "GetNestedType"; using Fn = Fn_GetNestedType; };
    ::System::Type* GetNestedType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETNESTEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETNESTEDTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetNestedType(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 80, a1);
    }
    using Fn_GetMember = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMember { static constexpr ::std::uintptr_t rva = 0x1E144730u; static constexpr int slot = 82; static constexpr ::std::string_view name = "GetMember"; using Fn = Fn_GetMember; };
    ::Il2CppArray<::System::Reflection::MemberInfo*>* GetMember(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MemberInfo*>* CallVirtual_GetMember(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MemberInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 82, a1);
    }
    using Fn_GetMember_2 = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetMember_2 { static constexpr ::std::uintptr_t rva = 0x1E1447C0u; static constexpr int slot = 83; static constexpr ::std::string_view name = "GetMember"; using Fn = Fn_GetMember_2; };
    ::Il2CppArray<::System::Reflection::MemberInfo*>* GetMember_2(::System::String* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETMEMBER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETMEMBER_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MemberInfo*>* CallVirtual_GetMember_2(::System::String* a1, ::System::Reflection::BindingFlags a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MemberInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 83, a1, a2);
    }
    using Fn_GetMember_3 = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::String*, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetMember_3 { static constexpr ::std::uintptr_t rva = 0x1E144860u; static constexpr int slot = 84; static constexpr ::std::string_view name = "GetMember"; using Fn = Fn_GetMember_3; };
    ::Il2CppArray<::System::Reflection::MemberInfo*>* GetMember_3(::System::String* a1, ::System::Reflection::MemberTypes a2, ::System::Reflection::BindingFlags a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETMEMBER_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::String*, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETMEMBER_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MemberInfo*>* CallVirtual_GetMember_3(::System::String* a1, ::System::Reflection::MemberTypes a2, ::System::Reflection::BindingFlags a3) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MemberInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 84, a1, a2, a3);
    }
    using Fn_GetMembers = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMembers { static constexpr ::std::uintptr_t rva = 0x1E1448C0u; static constexpr int slot = 85; static constexpr ::std::string_view name = "GetMembers"; using Fn = Fn_GetMembers; };
    ::Il2CppArray<::System::Reflection::MemberInfo*>* GetMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MemberInfo*>* CallVirtual_GetMembers() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MemberInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 85);
    }
    using Fn_GetDefaultMembers = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultMembers { static constexpr ::std::uintptr_t rva = 0x1E144950u; static constexpr int slot = 87; static constexpr ::std::string_view name = "GetDefaultMembers"; using Fn = Fn_GetDefaultMembers; };
    ::Il2CppArray<::System::Reflection::MemberInfo*>* GetDefaultMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETDEFAULTMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETDEFAULTMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MemberInfo*>* CallVirtual_GetDefaultMembers() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MemberInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 87);
    }
    using Fn_FindMembers = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags, ::System::Reflection::MemberFilter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindMembers { static constexpr ::std::uintptr_t rva = 0x1E1449A0u; static constexpr int slot = 88; static constexpr ::std::string_view name = "FindMembers"; using Fn = Fn_FindMembers; };
    ::Il2CppArray<::System::Reflection::MemberInfo*>* FindMembers(::System::Reflection::MemberTypes a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::MemberFilter* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_FINDMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags, ::System::Reflection::MemberFilter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_FINDMEMBERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MemberInfo*>* CallVirtual_FindMembers(::System::Reflection::MemberTypes a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::MemberFilter* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MemberInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 88, a1, a2, a3, a4);
    }
    using Fn_get_IsNested = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNested { static constexpr ::std::uintptr_t rva = 0x1E1455F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNested"; using Fn = Fn_get_IsNested; };
    ::System::Boolean get_IsNested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISNESTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISNESTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attributes = ::System::Reflection::TypeAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E145670u; static constexpr int slot = 89; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::Reflection::TypeAttributes get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::TypeAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::TypeAttributes CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::System::Reflection::TypeAttributes>(reinterpret_cast<::Il2CppObject*>(this), 89);
    }
    using Fn_get_GenericParameterAttributes = ::System::Reflection::GenericParameterAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_GenericParameterAttributes { static constexpr ::std::uintptr_t rva = 0x1E1456F0u; static constexpr int slot = 90; static constexpr ::std::string_view name = "get_GenericParameterAttributes"; using Fn = Fn_get_GenericParameterAttributes; };
    ::System::Reflection::GenericParameterAttributes get_GenericParameterAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_GENERICPARAMETERATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::GenericParameterAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_GENERICPARAMETERATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::GenericParameterAttributes CallVirtual_get_GenericParameterAttributes() {
        return ::unitysdk::invoke_virtual<::System::Reflection::GenericParameterAttributes>(reinterpret_cast<::Il2CppObject*>(this), 90);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x1E145740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNotPublic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNotPublic { static constexpr ::std::uintptr_t rva = 0x1E145E00u; static constexpr int slot = 91; static constexpr ::std::string_view name = "get_IsNotPublic"; using Fn = Fn_get_IsNotPublic; };
    ::System::Boolean get_IsNotPublic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISNOTPUBLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISNOTPUBLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNotPublic() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 91);
    }
    using Fn_get_IsPublic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPublic { static constexpr ::std::uintptr_t rva = 0x1E145D70u; static constexpr int slot = 92; static constexpr ::std::string_view name = "get_IsPublic"; using Fn = Fn_get_IsPublic; };
    ::System::Boolean get_IsPublic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISPUBLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISPUBLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPublic() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 92);
    }
    using Fn_get_IsNestedPublic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNestedPublic { static constexpr ::std::uintptr_t rva = 0x1E145CE0u; static constexpr int slot = 93; static constexpr ::std::string_view name = "get_IsNestedPublic"; using Fn = Fn_get_IsNestedPublic; };
    ::System::Boolean get_IsNestedPublic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISNESTEDPUBLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISNESTEDPUBLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNestedPublic() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 93);
    }
    using Fn_get_IsNestedPrivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNestedPrivate { static constexpr ::std::uintptr_t rva = 0x1E145E80u; static constexpr int slot = 94; static constexpr ::std::string_view name = "get_IsNestedPrivate"; using Fn = Fn_get_IsNestedPrivate; };
    ::System::Boolean get_IsNestedPrivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISNESTEDPRIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISNESTEDPRIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNestedPrivate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 94);
    }
    using Fn_get_IsNestedFamily = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNestedFamily { static constexpr ::std::uintptr_t rva = 0x1E145F10u; static constexpr int slot = 95; static constexpr ::std::string_view name = "get_IsNestedFamily"; using Fn = Fn_get_IsNestedFamily; };
    ::System::Boolean get_IsNestedFamily(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISNESTEDFAMILY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISNESTEDFAMILY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNestedFamily() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 95);
    }
    using Fn_get_IsNestedAssembly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNestedAssembly { static constexpr ::std::uintptr_t rva = 0x1E145FA0u; static constexpr int slot = 96; static constexpr ::std::string_view name = "get_IsNestedAssembly"; using Fn = Fn_get_IsNestedAssembly; };
    ::System::Boolean get_IsNestedAssembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISNESTEDASSEMBLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISNESTEDASSEMBLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNestedAssembly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 96);
    }
    using Fn_get_IsNestedFamANDAssem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNestedFamANDAssem { static constexpr ::std::uintptr_t rva = 0x1E146030u; static constexpr int slot = 97; static constexpr ::std::string_view name = "get_IsNestedFamANDAssem"; using Fn = Fn_get_IsNestedFamANDAssem; };
    ::System::Boolean get_IsNestedFamANDAssem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISNESTEDFAMANDASSEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISNESTEDFAMANDASSEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNestedFamANDAssem() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 97);
    }
    using Fn_get_IsNestedFamORAssem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNestedFamORAssem { static constexpr ::std::uintptr_t rva = 0x1E1460C0u; static constexpr int slot = 98; static constexpr ::std::string_view name = "get_IsNestedFamORAssem"; using Fn = Fn_get_IsNestedFamORAssem; };
    ::System::Boolean get_IsNestedFamORAssem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISNESTEDFAMORASSEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISNESTEDFAMORASSEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNestedFamORAssem() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 98);
    }
    using Fn_get_IsAutoLayout = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoLayout { static constexpr ::std::uintptr_t rva = 0x1E146150u; static constexpr int slot = 99; static constexpr ::std::string_view name = "get_IsAutoLayout"; using Fn = Fn_get_IsAutoLayout; };
    ::System::Boolean get_IsAutoLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISAUTOLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISAUTOLAYOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAutoLayout() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 99);
    }
    using Fn_get_IsLayoutSequential = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLayoutSequential { static constexpr ::std::uintptr_t rva = 0x1E1461D0u; static constexpr int slot = 100; static constexpr ::std::string_view name = "get_IsLayoutSequential"; using Fn = Fn_get_IsLayoutSequential; };
    ::System::Boolean get_IsLayoutSequential(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISLAYOUTSEQUENTIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISLAYOUTSEQUENTIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLayoutSequential() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 100);
    }
    using Fn_get_IsExplicitLayout = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExplicitLayout { static constexpr ::std::uintptr_t rva = 0x1E146260u; static constexpr int slot = 101; static constexpr ::std::string_view name = "get_IsExplicitLayout"; using Fn = Fn_get_IsExplicitLayout; };
    ::System::Boolean get_IsExplicitLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISEXPLICITLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISEXPLICITLAYOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsExplicitLayout() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 101);
    }
    using Fn_get_IsClass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClass { static constexpr ::std::uintptr_t rva = 0x1E1462F0u; static constexpr int slot = 102; static constexpr ::std::string_view name = "get_IsClass"; using Fn = Fn_get_IsClass; };
    ::System::Boolean get_IsClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISCLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsClass() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 102);
    }
    using Fn_get_IsInterface = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInterface { static constexpr ::std::uintptr_t rva = 0x1E146470u; static constexpr int slot = 103; static constexpr ::std::string_view name = "get_IsInterface"; using Fn = Fn_get_IsInterface; };
    ::System::Boolean get_IsInterface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISINTERFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISINTERFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInterface() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 103);
    }
    using Fn_get_IsValueType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValueType { static constexpr ::std::uintptr_t rva = 0x1E1463F0u; static constexpr int slot = 104; static constexpr ::std::string_view name = "get_IsValueType"; using Fn = Fn_get_IsValueType; };
    ::System::Boolean get_IsValueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISVALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISVALUETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValueType() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 104);
    }
    using Fn_get_IsAbstract = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAbstract { static constexpr ::std::uintptr_t rva = 0x1E1465D0u; static constexpr int slot = 105; static constexpr ::std::string_view name = "get_IsAbstract"; using Fn = Fn_get_IsAbstract; };
    ::System::Boolean get_IsAbstract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISABSTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISABSTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAbstract() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 105);
    }
    using Fn_get_IsSealed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSealed { static constexpr ::std::uintptr_t rva = 0x1E146650u; static constexpr int slot = 106; static constexpr ::std::string_view name = "get_IsSealed"; using Fn = Fn_get_IsSealed; };
    ::System::Boolean get_IsSealed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISSEALED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISSEALED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSealed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 106);
    }
    using Fn_get_IsEnum = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnum { static constexpr ::std::uintptr_t rva = 0x1E1466D0u; static constexpr int slot = 107; static constexpr ::std::string_view name = "get_IsEnum"; using Fn = Fn_get_IsEnum; };
    ::System::Boolean get_IsEnum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnum() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 107);
    }
    using Fn_get_IsSpecialName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialName { static constexpr ::std::uintptr_t rva = 0x1E146780u; static constexpr int slot = 108; static constexpr ::std::string_view name = "get_IsSpecialName"; using Fn = Fn_get_IsSpecialName; };
    ::System::Boolean get_IsSpecialName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISSPECIALNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISSPECIALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSpecialName() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 108);
    }
    using Fn_get_IsImport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsImport { static constexpr ::std::uintptr_t rva = 0x1E146800u; static constexpr int slot = 109; static constexpr ::std::string_view name = "get_IsImport"; using Fn = Fn_get_IsImport; };
    ::System::Boolean get_IsImport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISIMPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISIMPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsImport() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 109);
    }
    using Fn_get_IsSerializable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSerializable { static constexpr ::std::uintptr_t rva = 0x1E146880u; static constexpr int slot = 110; static constexpr ::std::string_view name = "get_IsSerializable"; using Fn = Fn_get_IsSerializable; };
    ::System::Boolean get_IsSerializable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISSERIALIZABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISSERIALIZABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSerializable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 110);
    }
    using Fn_get_IsAnsiClass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAnsiClass { static constexpr ::std::uintptr_t rva = 0x1E1469F0u; static constexpr int slot = 111; static constexpr ::std::string_view name = "get_IsAnsiClass"; using Fn = Fn_get_IsAnsiClass; };
    ::System::Boolean get_IsAnsiClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISANSICLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISANSICLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAnsiClass() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 111);
    }
    using Fn_get_IsUnicodeClass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnicodeClass { static constexpr ::std::uintptr_t rva = 0x1E146A80u; static constexpr int slot = 112; static constexpr ::std::string_view name = "get_IsUnicodeClass"; using Fn = Fn_get_IsUnicodeClass; };
    ::System::Boolean get_IsUnicodeClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISUNICODECLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISUNICODECLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnicodeClass() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 112);
    }
    using Fn_get_IsAutoClass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoClass { static constexpr ::std::uintptr_t rva = 0x1E146B10u; static constexpr int slot = 113; static constexpr ::std::string_view name = "get_IsAutoClass"; using Fn = Fn_get_IsAutoClass; };
    ::System::Boolean get_IsAutoClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISAUTOCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISAUTOCLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAutoClass() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 113);
    }
    using Fn_get_IsArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsArray { static constexpr ::std::uintptr_t rva = 0x1E146BA0u; static constexpr int slot = 114; static constexpr ::std::string_view name = "get_IsArray"; using Fn = Fn_get_IsArray; };
    ::System::Boolean get_IsArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsArray() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 114);
    }
    using Fn_get_IsSzArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSzArray { static constexpr ::std::uintptr_t rva = 0x1E146C20u; static constexpr int slot = 115; static constexpr ::std::string_view name = "get_IsSzArray"; using Fn = Fn_get_IsSzArray; };
    ::System::Boolean get_IsSzArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISSZARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISSZARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSzArray() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 115);
    }
    using Fn_get_IsGenericType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenericType { static constexpr ::std::uintptr_t rva = 0x1E146C30u; static constexpr int slot = 116; static constexpr ::std::string_view name = "get_IsGenericType"; using Fn = Fn_get_IsGenericType; };
    ::System::Boolean get_IsGenericType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISGENERICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISGENERICTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGenericType() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 116);
    }
    using Fn_get_IsGenericTypeDefinition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenericTypeDefinition { static constexpr ::std::uintptr_t rva = 0x1E146C40u; static constexpr int slot = 117; static constexpr ::std::string_view name = "get_IsGenericTypeDefinition"; using Fn = Fn_get_IsGenericTypeDefinition; };
    ::System::Boolean get_IsGenericTypeDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISGENERICTYPEDEFINITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISGENERICTYPEDEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGenericTypeDefinition() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 117);
    }
    using Fn_get_IsConstructedGenericType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConstructedGenericType { static constexpr ::std::uintptr_t rva = 0x1E146C50u; static constexpr int slot = 118; static constexpr ::std::string_view name = "get_IsConstructedGenericType"; using Fn = Fn_get_IsConstructedGenericType; };
    ::System::Boolean get_IsConstructedGenericType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISCONSTRUCTEDGENERICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISCONSTRUCTEDGENERICTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsConstructedGenericType() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 118);
    }
    using Fn_get_IsGenericParameter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenericParameter { static constexpr ::std::uintptr_t rva = 0x1E146CA0u; static constexpr int slot = 119; static constexpr ::std::string_view name = "get_IsGenericParameter"; using Fn = Fn_get_IsGenericParameter; };
    ::System::Boolean get_IsGenericParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISGENERICPARAMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISGENERICPARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGenericParameter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 119);
    }
    using Fn_get_GenericParameterPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GenericParameterPosition { static constexpr ::std::uintptr_t rva = 0x1E146CB0u; static constexpr int slot = 120; static constexpr ::std::string_view name = "get_GenericParameterPosition"; using Fn = Fn_get_GenericParameterPosition; };
    ::System::Int32 get_GenericParameterPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_GENERICPARAMETERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_GENERICPARAMETERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_GenericParameterPosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 120);
    }
    using Fn_get_ContainsGenericParameters = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainsGenericParameters { static constexpr ::std::uintptr_t rva = 0x1E146D10u; static constexpr int slot = 121; static constexpr ::std::string_view name = "get_ContainsGenericParameters"; using Fn = Fn_get_ContainsGenericParameters; };
    ::System::Boolean get_ContainsGenericParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_CONTAINSGENERICPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_CONTAINSGENERICPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ContainsGenericParameters() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 121);
    }
    using Fn_GetGenericParameterConstraints = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericParameterConstraints { static constexpr ::std::uintptr_t rva = 0x1E1471A0u; static constexpr int slot = 122; static constexpr ::std::string_view name = "GetGenericParameterConstraints"; using Fn = Fn_GetGenericParameterConstraints; };
    ::Il2CppArray<::System::Type*>* GetGenericParameterConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETGENERICPARAMETERCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETGENERICPARAMETERCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetGenericParameterConstraints() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 122);
    }
    using Fn_get_IsByRef = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsByRef { static constexpr ::std::uintptr_t rva = 0x1E1472B0u; static constexpr int slot = 123; static constexpr ::std::string_view name = "get_IsByRef"; using Fn = Fn_get_IsByRef; };
    ::System::Boolean get_IsByRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISBYREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISBYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsByRef() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 123);
    }
    using Fn_get_IsPointer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPointer { static constexpr ::std::uintptr_t rva = 0x1E147330u; static constexpr int slot = 124; static constexpr ::std::string_view name = "get_IsPointer"; using Fn = Fn_get_IsPointer; };
    ::System::Boolean get_IsPointer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISPOINTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISPOINTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPointer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 124);
    }
    using Fn_get_IsPrimitive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPrimitive { static constexpr ::std::uintptr_t rva = 0x1E1473B0u; static constexpr int slot = 125; static constexpr ::std::string_view name = "get_IsPrimitive"; using Fn = Fn_get_IsPrimitive; };
    ::System::Boolean get_IsPrimitive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISPRIMITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISPRIMITIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPrimitive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 125);
    }
    using Fn_get_IsCOMObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCOMObject { static constexpr ::std::uintptr_t rva = 0x1E147430u; static constexpr int slot = 126; static constexpr ::std::string_view name = "get_IsCOMObject"; using Fn = Fn_get_IsCOMObject; };
    ::System::Boolean get_IsCOMObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISCOMOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISCOMOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCOMObject() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 126);
    }
    using Fn_get_IsWindowsRuntimeObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWindowsRuntimeObject { static constexpr ::std::uintptr_t rva = 0x1E1474B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWindowsRuntimeObject"; using Fn = Fn_get_IsWindowsRuntimeObject; };
    ::System::Boolean get_IsWindowsRuntimeObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISWINDOWSRUNTIMEOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISWINDOWSRUNTIMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExportedToWindowsRuntime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExportedToWindowsRuntime { static constexpr ::std::uintptr_t rva = 0x1E147530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExportedToWindowsRuntime"; using Fn = Fn_get_IsExportedToWindowsRuntime; };
    ::System::Boolean get_IsExportedToWindowsRuntime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISEXPORTEDTOWINDOWSRUNTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISEXPORTEDTOWINDOWSRUNTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasElementType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasElementType { static constexpr ::std::uintptr_t rva = 0x1E145C60u; static constexpr int slot = 127; static constexpr ::std::string_view name = "get_HasElementType"; using Fn = Fn_get_HasElementType; };
    ::System::Boolean get_HasElementType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_HASELEMENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_HASELEMENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasElementType() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 127);
    }
    using Fn_get_IsContextful = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsContextful { static constexpr ::std::uintptr_t rva = 0x1E1475B0u; static constexpr int slot = 128; static constexpr ::std::string_view name = "get_IsContextful"; using Fn = Fn_get_IsContextful; };
    ::System::Boolean get_IsContextful(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISCONTEXTFUL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISCONTEXTFUL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsContextful() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 128);
    }
    using Fn_get_IsMarshalByRef = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMarshalByRef { static constexpr ::std::uintptr_t rva = 0x1E147630u; static constexpr int slot = 129; static constexpr ::std::string_view name = "get_IsMarshalByRef"; using Fn = Fn_get_IsMarshalByRef; };
    ::System::Boolean get_IsMarshalByRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISMARSHALBYREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISMARSHALBYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsMarshalByRef() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 129);
    }
    using Fn_get_HasProxyAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasProxyAttribute { static constexpr ::std::uintptr_t rva = 0x1E1476B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasProxyAttribute"; using Fn = Fn_get_HasProxyAttribute; };
    ::System::Boolean get_HasProxyAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_HASPROXYATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_HASPROXYATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValueTypeImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValueTypeImpl { static constexpr ::std::uintptr_t rva = 0x1E147730u; static constexpr int slot = 130; static constexpr ::std::string_view name = "IsValueTypeImpl"; using Fn = Fn_IsValueTypeImpl; };
    ::System::Boolean IsValueTypeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_ISVALUETYPEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_ISVALUETYPEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValueTypeImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 130);
    }
    using Fn_IsWindowsRuntimeObjectImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsWindowsRuntimeObjectImpl { static constexpr ::std::uintptr_t rva = 0x1E1477E0u; static constexpr int slot = 137; static constexpr ::std::string_view name = "IsWindowsRuntimeObjectImpl"; using Fn = Fn_IsWindowsRuntimeObjectImpl; };
    ::System::Boolean IsWindowsRuntimeObjectImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_ISWINDOWSRUNTIMEOBJECTIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_ISWINDOWSRUNTIMEOBJECTIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsWindowsRuntimeObjectImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 137);
    }
    using Fn_IsExportedToWindowsRuntimeImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsExportedToWindowsRuntimeImpl { static constexpr ::std::uintptr_t rva = 0x1E147830u; static constexpr int slot = 138; static constexpr ::std::string_view name = "IsExportedToWindowsRuntimeImpl"; using Fn = Fn_IsExportedToWindowsRuntimeImpl; };
    ::System::Boolean IsExportedToWindowsRuntimeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_ISEXPORTEDTOWINDOWSRUNTIMEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_ISEXPORTEDTOWINDOWSRUNTIMEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsExportedToWindowsRuntimeImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 138);
    }
    using Fn_MakeGenericType = ::System::Type* (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_MakeGenericType { static constexpr ::std::uintptr_t rva = 0x1E147880u; static constexpr int slot = 139; static constexpr ::std::string_view name = "MakeGenericType"; using Fn = Fn_MakeGenericType; };
    ::System::Type* MakeGenericType(::Il2CppArray<::System::Type*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_MAKEGENERICTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_MAKEGENERICTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Type* CallVirtual_MakeGenericType(::Il2CppArray<::System::Type*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 139, a1);
    }
    using Fn_IsContextfulImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsContextfulImpl { static constexpr ::std::uintptr_t rva = 0x1E1478E0u; static constexpr int slot = 140; static constexpr ::std::string_view name = "IsContextfulImpl"; using Fn = Fn_IsContextfulImpl; };
    ::System::Boolean IsContextfulImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_ISCONTEXTFULIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_ISCONTEXTFULIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsContextfulImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 140);
    }
    using Fn_IsMarshalByRefImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMarshalByRefImpl { static constexpr ::std::uintptr_t rva = 0x1E1479A0u; static constexpr int slot = 141; static constexpr ::std::string_view name = "IsMarshalByRefImpl"; using Fn = Fn_IsMarshalByRefImpl; };
    ::System::Boolean IsMarshalByRefImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_ISMARSHALBYREFIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_ISMARSHALBYREFIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMarshalByRefImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 141);
    }
    using Fn_HasProxyAttributeImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasProxyAttributeImpl { static constexpr ::std::uintptr_t rva = 0x1E147A60u; static constexpr int slot = 142; static constexpr ::std::string_view name = "HasProxyAttributeImpl"; using Fn = Fn_HasProxyAttributeImpl; };
    ::System::Boolean HasProxyAttributeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_HASPROXYATTRIBUTEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_HASPROXYATTRIBUTEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasProxyAttributeImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 142);
    }
    using Fn_GetGenericArguments = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericArguments { static constexpr ::std::uintptr_t rva = 0x1E147A70u; static constexpr int slot = 144; static constexpr ::std::string_view name = "GetGenericArguments"; using Fn = Fn_GetGenericArguments; };
    ::Il2CppArray<::System::Type*>* GetGenericArguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETGENERICARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETGENERICARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetGenericArguments() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 144);
    }
    using Fn_get_GenericTypeArguments = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GenericTypeArguments { static constexpr ::std::uintptr_t rva = 0x1E147AD0u; static constexpr int slot = 145; static constexpr ::std::string_view name = "get_GenericTypeArguments"; using Fn = Fn_get_GenericTypeArguments; };
    ::Il2CppArray<::System::Type*>* get_GenericTypeArguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_GENERICTYPEARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_GENERICTYPEARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_get_GenericTypeArguments() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 145);
    }
    using Fn_GetGenericTypeDefinition = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericTypeDefinition { static constexpr ::std::uintptr_t rva = 0x1E147C50u; static constexpr int slot = 146; static constexpr ::std::string_view name = "GetGenericTypeDefinition"; using Fn = Fn_GetGenericTypeDefinition; };
    ::System::Type* GetGenericTypeDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETGENERICTYPEDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETGENERICTYPEDEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetGenericTypeDefinition() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 146);
    }
    using Fn_GetRootElementType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRootElementType { static constexpr ::std::uintptr_t rva = 0x1E147080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootElementType"; using Fn = Fn_GetRootElementType; };
    ::System::Type* GetRootElementType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETROOTELEMENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETROOTELEMENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnumNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumNames { static constexpr ::std::uintptr_t rva = 0x1E147CB0u; static constexpr int slot = 148; static constexpr ::std::string_view name = "GetEnumNames"; using Fn = Fn_GetEnumNames; };
    ::Il2CppArray<::System::String*>* GetEnumNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETENUMNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETENUMNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_GetEnumNames() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 148);
    }
    using Fn_GetEnumValues = ::System::Array* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumValues { static constexpr ::std::uintptr_t rva = 0x1E148480u; static constexpr int slot = 149; static constexpr ::std::string_view name = "GetEnumValues"; using Fn = Fn_GetEnumValues; };
    ::System::Array* GetEnumValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETENUMVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Array* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETENUMVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Array* CallVirtual_GetEnumValues() {
        return ::unitysdk::invoke_virtual<::System::Array*>(reinterpret_cast<::Il2CppObject*>(this), 149);
    }
    using Fn_GetEnumRawConstantValues = ::System::Array* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumRawConstantValues { static constexpr ::std::uintptr_t rva = 0x1E148590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumRawConstantValues"; using Fn = Fn_GetEnumRawConstantValues; };
    ::System::Array* GetEnumRawConstantValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETENUMRAWCONSTANTVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Array* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETENUMRAWCONSTANTVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnumData = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>**, ::System::Array**, const ::MethodInfo*);
    struct Hook_GetEnumData { static constexpr ::std::uintptr_t rva = 0x1E147DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumData"; using Fn = Fn_GetEnumData; };
    ::System::Void GetEnumData(::Il2CppArray<::System::String*>** a1, ::System::Array** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETENUMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>**, ::System::Array**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETENUMDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEnumUnderlyingType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumUnderlyingType { static constexpr ::std::uintptr_t rva = 0x1E1485C0u; static constexpr int slot = 150; static constexpr ::std::string_view name = "GetEnumUnderlyingType"; using Fn = Fn_GetEnumUnderlyingType; };
    ::System::Type* GetEnumUnderlyingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETENUMUNDERLYINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETENUMUNDERLYINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetEnumUnderlyingType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 150);
    }
    using Fn_IsEnumDefined = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsEnumDefined { static constexpr ::std::uintptr_t rva = 0x1E148800u; static constexpr int slot = 151; static constexpr ::std::string_view name = "IsEnumDefined"; using Fn = Fn_IsEnumDefined; };
    ::System::Boolean IsEnumDefined(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_ISENUMDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_ISENUMDEFINED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEnumDefined(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 151, a1);
    }
    using Fn_GetEnumName = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEnumName { static constexpr ::std::uintptr_t rva = 0x1E149470u; static constexpr int slot = 152; static constexpr ::std::string_view name = "GetEnumName"; using Fn = Fn_GetEnumName; };
    ::System::String* GetEnumName(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETENUMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETENUMNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEnumName(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 152, a1);
    }
    using Fn_BinarySearch = ::System::Int32 (*)(::System::Array*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BinarySearch { static constexpr ::std::uintptr_t rva = 0x1E1491A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BinarySearch"; using Fn = Fn_BinarySearch; };
    static ::System::Int32 BinarySearch(::System::Array* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_BINARYSEARCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Array*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_BINARYSEARCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsIntegerType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsIntegerType { static constexpr ::std::uintptr_t rva = 0x1E148FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIntegerType"; using Fn = Fn_IsIntegerType; };
    static ::System::Boolean IsIntegerType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_ISINTEGERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_ISINTEGERTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsSecurityCritical = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSecurityCritical { static constexpr ::std::uintptr_t rva = 0x1E149740u; static constexpr int slot = 153; static constexpr ::std::string_view name = "get_IsSecurityCritical"; using Fn = Fn_get_IsSecurityCritical; };
    ::System::Boolean get_IsSecurityCritical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISSECURITYCRITICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISSECURITYCRITICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSecurityCritical() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 153);
    }
    using Fn_get_IsSecuritySafeCritical = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSecuritySafeCritical { static constexpr ::std::uintptr_t rva = 0x1E149790u; static constexpr int slot = 154; static constexpr ::std::string_view name = "get_IsSecuritySafeCritical"; using Fn = Fn_get_IsSecuritySafeCritical; };
    ::System::Boolean get_IsSecuritySafeCritical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISSECURITYSAFECRITICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISSECURITYSAFECRITICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSecuritySafeCritical() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 154);
    }
    using Fn_get_IsSecurityTransparent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSecurityTransparent { static constexpr ::std::uintptr_t rva = 0x1E1497E0u; static constexpr int slot = 155; static constexpr ::std::string_view name = "get_IsSecurityTransparent"; using Fn = Fn_get_IsSecurityTransparent; };
    ::System::Boolean get_IsSecurityTransparent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISSECURITYTRANSPARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISSECURITYTRANSPARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSecurityTransparent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 155);
    }
    using Fn_get_NeedsReflectionSecurityCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedsReflectionSecurityCheck { static constexpr ::std::uintptr_t rva = 0x1E149830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedsReflectionSecurityCheck"; using Fn = Fn_get_NeedsReflectionSecurityCheck; };
    ::System::Boolean get_NeedsReflectionSecurityCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_NEEDSREFLECTIONSECURITYCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_NEEDSREFLECTIONSECURITYCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSubclassOf = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsSubclassOf { static constexpr ::std::uintptr_t rva = 0x1E149C20u; static constexpr int slot = 157; static constexpr ::std::string_view name = "IsSubclassOf"; using Fn = Fn_IsSubclassOf; };
    ::System::Boolean IsSubclassOf(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_ISSUBCLASSOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_ISSUBCLASSOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSubclassOf(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 157, a1);
    }
    using Fn_IsInstanceOfType = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsInstanceOfType { static constexpr ::std::uintptr_t rva = 0x1E149CF0u; static constexpr int slot = 158; static constexpr ::std::string_view name = "IsInstanceOfType"; using Fn = Fn_IsInstanceOfType; };
    ::System::Boolean IsInstanceOfType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_ISINSTANCEOFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_ISINSTANCEOFTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInstanceOfType(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 158, a1);
    }
    using Fn_IsAssignableFrom = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsAssignableFrom { static constexpr ::std::uintptr_t rva = 0x1E149DA0u; static constexpr int slot = 159; static constexpr ::std::string_view name = "IsAssignableFrom"; using Fn = Fn_IsAssignableFrom; };
    ::System::Boolean IsAssignableFrom(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_ISASSIGNABLEFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_ISASSIGNABLEFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAssignableFrom(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 159, a1);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1E14A2B0u; static constexpr int slot = 160; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 160, a1);
    }
    using Fn_ImplementInterface = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ImplementInterface { static constexpr ::std::uintptr_t rva = 0x1E14A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImplementInterface"; using Fn = Fn_ImplementInterface; };
    ::System::Boolean ImplementInterface(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_IMPLEMENTINTERFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_IMPLEMENTINTERFACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FormatTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FormatTypeName { static constexpr ::std::uintptr_t rva = 0x1E14A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatTypeName"; using Fn = Fn_FormatTypeName; };
    ::System::String* FormatTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_FORMATTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_FORMATTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FormatTypeName_2 = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FormatTypeName_2 { static constexpr ::std::uintptr_t rva = 0x1E14A350u; static constexpr int slot = 161; static constexpr ::std::string_view name = "FormatTypeName"; using Fn = Fn_FormatTypeName_2; };
    ::System::String* FormatTypeName_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_FORMATTYPENAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_FORMATTYPENAME_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_FormatTypeName_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 161, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E14A3A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetTypeArray = ::Il2CppArray<::System::Type*>* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetTypeArray { static constexpr ::std::uintptr_t rva = 0x1E14A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeArray"; using Fn = Fn_GetTypeArray; };
    static ::Il2CppArray<::System::Type*>* GetTypeArray(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E14A5D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E14A6A0u; static constexpr int slot = 162; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 162, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E1423B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E1140B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E14A7B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetInterfaceMap = ::System::Reflection::InterfaceMapping (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetInterfaceMap { static constexpr ::std::uintptr_t rva = 0x1E14A8D0u; static constexpr int slot = 163; static constexpr ::std::string_view name = "GetInterfaceMap"; using Fn = Fn_GetInterfaceMap; };
    ::System::Reflection::InterfaceMapping GetInterfaceMap(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETINTERFACEMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::InterfaceMapping (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETINTERFACEMAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::InterfaceMapping CallVirtual_GetInterfaceMap(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::InterfaceMapping>(reinterpret_cast<::Il2CppObject*>(this), 163, a1);
    }
    using Fn_GetType_4 = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetType_4 { static constexpr ::std::uintptr_t rva = 0x1E14A930u; static constexpr int slot = 164; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType_4; };
    ::System::Type* GetType_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPE_OFFSET_4);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetType_4() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 164);
    }
    using Fn_System_Runtime_InteropServices_u_Type_GetTypeInfoCount = ::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_System_Runtime_InteropServices_u_Type_GetTypeInfoCount { static constexpr ::std::uintptr_t rva = 0x1E14A940u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.Runtime.InteropServices._Type.GetTypeInfoCount"; using Fn = Fn_System_Runtime_InteropServices_u_Type_GetTypeInfoCount; };
    ::System::Void System_Runtime_InteropServices_u_Type_GetTypeInfoCount(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES_TYPE_GETTYPEINFOCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES_TYPE_GETTYPEINFOCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_InteropServices_u_Type_GetTypeInfoCount(::System::UInt32* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_System_Runtime_InteropServices_u_Type_GetTypeInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_System_Runtime_InteropServices_u_Type_GetTypeInfo { static constexpr ::std::uintptr_t rva = 0x1E14A990u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.Runtime.InteropServices._Type.GetTypeInfo"; using Fn = Fn_System_Runtime_InteropServices_u_Type_GetTypeInfo; };
    ::System::Void System_Runtime_InteropServices_u_Type_GetTypeInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES_TYPE_GETTYPEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES_TYPE_GETTYPEINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_InteropServices_u_Type_GetTypeInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::IntPtr a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2, a3);
    }
    using Fn_System_Runtime_InteropServices_u_Type_GetIDsOfNames = ::System::Void (*)(void*, ::System::Guid*, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_System_Runtime_InteropServices_u_Type_GetIDsOfNames { static constexpr ::std::uintptr_t rva = 0x1E14A9E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.Runtime.InteropServices._Type.GetIDsOfNames"; using Fn = Fn_System_Runtime_InteropServices_u_Type_GetIDsOfNames; };
    ::System::Void System_Runtime_InteropServices_u_Type_GetIDsOfNames(::System::Guid* a1, ::System::IntPtr a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::IntPtr a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES_TYPE_GETIDSOFNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid*, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES_TYPE_GETIDSOFNAMES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_InteropServices_u_Type_GetIDsOfNames(::System::Guid* a1, ::System::IntPtr a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::IntPtr a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3, a4, a5);
    }
    using Fn_System_Runtime_InteropServices_u_Type_Invoke = ::System::Void (*)(void*, ::System::UInt32, ::System::Guid*, ::System::UInt32, ::System::Int16, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_System_Runtime_InteropServices_u_Type_Invoke { static constexpr ::std::uintptr_t rva = 0x1E14AA30u; static constexpr int slot = 20; static constexpr ::std::string_view name = "System.Runtime.InteropServices._Type.Invoke"; using Fn = Fn_System_Runtime_InteropServices_u_Type_Invoke; };
    ::System::Void System_Runtime_InteropServices_u_Type_Invoke(::System::UInt32 a1, ::System::Guid* a2, ::System::UInt32 a3, ::System::Int16 a4, ::System::IntPtr a5, ::System::IntPtr a6, ::System::IntPtr a7, ::System::IntPtr a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES_TYPE_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Guid*, ::System::UInt32, ::System::Int16, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_SYSTEM_RUNTIME_INTEROPSERVICES_TYPE_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_InteropServices_u_Type_Invoke(::System::UInt32 a1, ::System::Guid* a2, ::System::UInt32 a3, ::System::Int16 a4, ::System::IntPtr a5, ::System::IntPtr a6, ::System::IntPtr a7, ::System::IntPtr a8) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3, a4, a5, a6, a7, a8);
    }
    using Fn_get_IsSZArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSZArray { static constexpr ::std::uintptr_t rva = 0x1E14AA80u; static constexpr int slot = 165; static constexpr ::std::string_view name = "get_IsSZArray"; using Fn = Fn_get_IsSZArray; };
    ::System::Boolean get_IsSZArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISSZARRAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISSZARRAY_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSZArray() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 165);
    }
    using Fn_internal_from_name = ::System::Type* (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_internal_from_name { static constexpr ::std::uintptr_t rva = 0x1E14AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_from_name"; using Fn = Fn_internal_from_name; };
    static ::System::Type* internal_from_name(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_INTERNAL_FROM_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_INTERNAL_FROM_NAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetType_5 = ::System::Type* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetType_5 { static constexpr ::std::uintptr_t rva = 0x1E14AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType_5; };
    static ::System::Type* GetType_5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPE_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetType_6 = ::System::Type* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetType_6 { static constexpr ::std::uintptr_t rva = 0x1E14AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType_6; };
    static ::System::Type* GetType_6(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPE_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPE_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetType_7 = ::System::Type* (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetType_7 { static constexpr ::std::uintptr_t rva = 0x1E14ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType_7; };
    static ::System::Type* GetType_7(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPE_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPE_OFFSET_7);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReflectionOnlyGetType = ::System::Type* (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReflectionOnlyGetType { static constexpr ::std::uintptr_t rva = 0x1E14AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReflectionOnlyGetType"; using Fn = Fn_ReflectionOnlyGetType; };
    static ::System::Type* ReflectionOnlyGetType(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_REFLECTIONONLYGETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_REFLECTIONONLYGETTYPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalResolve = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalResolve { static constexpr ::std::uintptr_t rva = 0x1E14B020u; static constexpr int slot = 166; static constexpr ::std::string_view name = "InternalResolve"; using Fn = Fn_InternalResolve; };
    ::System::Type* InternalResolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_INTERNALRESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_INTERNALRESOLVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_InternalResolve() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 166);
    }
    using Fn_RuntimeResolve = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_RuntimeResolve { static constexpr ::std::uintptr_t rva = 0x1E14B0A0u; static constexpr int slot = 167; static constexpr ::std::string_view name = "RuntimeResolve"; using Fn = Fn_RuntimeResolve; };
    ::System::Type* RuntimeResolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_RUNTIMERESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_RUNTIMERESOLVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_RuntimeResolve() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 167);
    }
    using Fn_get_IsUserType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUserType { static constexpr ::std::uintptr_t rva = 0x1E14B0F0u; static constexpr int slot = 168; static constexpr ::std::string_view name = "get_IsUserType"; using Fn = Fn_get_IsUserType; };
    ::System::Boolean get_IsUserType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GET_ISUSERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GET_ISUSERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUserType() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 168);
    }
    using Fn_GetMethod_7 = ::System::Reflection::MethodInfo_* (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_GetMethod_7 { static constexpr ::std::uintptr_t rva = 0x1E14B100u; static constexpr int slot = 169; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod_7; };
    ::System::Reflection::MethodInfo_* GetMethod_7(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETMETHOD_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETMETHOD_OFFSET_7);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethod_7(::System::Reflection::MethodInfo_* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 169, a1);
    }
    using Fn_GetConstructor_4 = ::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_GetConstructor_4 { static constexpr ::std::uintptr_t rva = 0x1E14B150u; static constexpr int slot = 170; static constexpr ::std::string_view name = "GetConstructor"; using Fn = Fn_GetConstructor_4; };
    ::System::Reflection::ConstructorInfo* GetConstructor_4(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETCONSTRUCTOR_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::ConstructorInfo* CallVirtual_GetConstructor_4(::System::Reflection::ConstructorInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::ConstructorInfo*>(reinterpret_cast<::Il2CppObject*>(this), 170, a1);
    }
    using Fn_GetField_3 = ::System::Reflection::FieldInfo* (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_GetField_3 { static constexpr ::std::uintptr_t rva = 0x1E14B1A0u; static constexpr int slot = 171; static constexpr ::std::string_view name = "GetField"; using Fn = Fn_GetField_3; };
    ::System::Reflection::FieldInfo* GetField_3(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETFIELD_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETFIELD_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::FieldInfo* CallVirtual_GetField_3(::System::Reflection::FieldInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::FieldInfo*>(reinterpret_cast<::Il2CppObject*>(this), 171, a1);
    }
    using Fn_GetTypeFromHandle = ::System::Type* (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetTypeFromHandle { static constexpr ::std::uintptr_t rva = 0x1E114080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromHandle"; using Fn = Fn_GetTypeFromHandle; };
    static ::System::Type* GetTypeFromHandle(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_GETTYPEFROMHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_GETTYPEFROMHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_internal_from_handle = ::System::Type* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_internal_from_handle { static constexpr ::std::uintptr_t rva = 0x1E14B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_from_handle"; using Fn = Fn_internal_from_handle; };
    static ::System::Type* internal_from_handle(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPE_INTERNAL_FROM_HANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPE_INTERNAL_FROM_HANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type) == 0x18, "Type size mismatch");
static_assert(offsetof(Type, _impl) == 0x10, "Type._impl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
