#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"
#include "unitysdk/types/mscorlib_137265/in/InterfaceMapping.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/ty/TypeInfo.h"

#define SYSTEM_RUNTIMETYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E309070)
#define SYSTEM_RUNTIMETYPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3153C0)
#define SYSTEM_RUNTIMETYPE_THROWIFTYPENEVERVALIDGENERICARGUMENT_OFFSET UNITYSDK_OFFSET(0x1E307D00)
#define SYSTEM_RUNTIMETYPE_SANITYCHECKGENERICARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E307EC0)
#define SYSTEM_RUNTIMETYPE_SPLITNAME_OFFSET UNITYSDK_OFFSET(0x1E308090)
#define SYSTEM_RUNTIMETYPE_FILTERHELPER_OFFSET UNITYSDK_OFFSET(0x1E308130)
#define SYSTEM_RUNTIMETYPE_FILTERHELPER_OFFSET_2 UNITYSDK_OFFSET(0x1E3081F0)
#define SYSTEM_RUNTIMETYPE_FILTERAPPLYPREFIXLOOKUP_OFFSET UNITYSDK_OFFSET(0x1E308270)
#define SYSTEM_RUNTIMETYPE_FILTERAPPLYBASE_OFFSET UNITYSDK_OFFSET(0x1E3083C0)
#define SYSTEM_RUNTIMETYPE_FILTERAPPLYTYPE_OFFSET UNITYSDK_OFFSET(0x1E308760)
#define SYSTEM_RUNTIMETYPE_FILTERAPPLYMETHODINFO_OFFSET UNITYSDK_OFFSET(0x1E308A00)
#define SYSTEM_RUNTIMETYPE_FILTERAPPLYCONSTRUCTORINFO_OFFSET UNITYSDK_OFFSET(0x1E309010)
#define SYSTEM_RUNTIMETYPE_FILTERAPPLYMETHODBASE_OFFSET UNITYSDK_OFFSET(0x1E308A60)
#define SYSTEM_RUNTIMETYPE_ISSPECIALSERIALIZABLETYPE_OFFSET UNITYSDK_OFFSET(0x1E3090C0)
#define SYSTEM_RUNTIMETYPE_GETMETHODCANDIDATES_OFFSET UNITYSDK_OFFSET(0x1E309430)
#define SYSTEM_RUNTIMETYPE_GETCONSTRUCTORCANDIDATES_OFFSET UNITYSDK_OFFSET(0x1E309B40)
#define SYSTEM_RUNTIMETYPE_GETPROPERTYCANDIDATES_OFFSET UNITYSDK_OFFSET(0x1E30A140)
#define SYSTEM_RUNTIMETYPE_GETEVENTCANDIDATES_OFFSET UNITYSDK_OFFSET(0x1E30A890)
#define SYSTEM_RUNTIMETYPE_GETFIELDCANDIDATES_OFFSET UNITYSDK_OFFSET(0x1E30AEB0)
#define SYSTEM_RUNTIMETYPE_GETNESTEDTYPECANDIDATES_OFFSET UNITYSDK_OFFSET(0x1E30B4D0)
#define SYSTEM_RUNTIMETYPE_GETMETHODS_OFFSET UNITYSDK_OFFSET(0x1E30BB90)
#define SYSTEM_RUNTIMETYPE_GETCONSTRUCTORS_OFFSET UNITYSDK_OFFSET(0x1E30BBF0)
#define SYSTEM_RUNTIMETYPE_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E30BC50)
#define SYSTEM_RUNTIMETYPE_GETEVENTS_OFFSET UNITYSDK_OFFSET(0x1E30BCA0)
#define SYSTEM_RUNTIMETYPE_GETFIELDS_OFFSET UNITYSDK_OFFSET(0x1E30BCF0)
#define SYSTEM_RUNTIMETYPE_GETNESTEDTYPES_OFFSET UNITYSDK_OFFSET(0x1E30BD40)
#define SYSTEM_RUNTIMETYPE_GETMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E30BD90)
#define SYSTEM_RUNTIMETYPE_GETMETHODIMPL_OFFSET UNITYSDK_OFFSET(0x1E30BFD0)
#define SYSTEM_RUNTIMETYPE_GETCONSTRUCTORIMPL_OFFSET UNITYSDK_OFFSET(0x1E30C290)
#define SYSTEM_RUNTIMETYPE_GETPROPERTYIMPL_OFFSET UNITYSDK_OFFSET(0x1E30C510)
#define SYSTEM_RUNTIMETYPE_GETEVENT_OFFSET UNITYSDK_OFFSET(0x1E30C810)
#define SYSTEM_RUNTIMETYPE_GETFIELD_OFFSET UNITYSDK_OFFSET(0x1E30C970)
#define SYSTEM_RUNTIMETYPE_GETINTERFACE_OFFSET UNITYSDK_OFFSET(0x1E30CFF0)
#define SYSTEM_RUNTIMETYPE_GETNESTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E30D460)
#define SYSTEM_RUNTIMETYPE_GETMEMBER_OFFSET UNITYSDK_OFFSET(0x1E30D6D0)
#define SYSTEM_RUNTIMETYPE_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1E30DA90)
#define SYSTEM_RUNTIMETYPE_GETRUNTIMEMODULE_OFFSET UNITYSDK_OFFSET(0x1E30DAB0)
#define SYSTEM_RUNTIMETYPE_GET_ASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E30DAF0)
#define SYSTEM_RUNTIMETYPE_GETRUNTIMEASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E30DB20)
#define SYSTEM_RUNTIMETYPE_GET_TYPEHANDLE_OFFSET UNITYSDK_OFFSET(0x1E30DB80)
#define SYSTEM_RUNTIMETYPE_GETTYPEHANDLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E30DBC0)
#define SYSTEM_RUNTIMETYPE_ISINSTANCEOFTYPE_OFFSET UNITYSDK_OFFSET(0x1E30DBE0)
#define SYSTEM_RUNTIMETYPE_ISSUBCLASSOF_OFFSET UNITYSDK_OFFSET(0x1E30DC60)
#define SYSTEM_RUNTIMETYPE_ISASSIGNABLEFROM_OFFSET UNITYSDK_OFFSET(0x1E30DDB0)
#define SYSTEM_RUNTIMETYPE_ISASSIGNABLEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1E30DE50)
#define SYSTEM_RUNTIMETYPE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1E30E010)
#define SYSTEM_RUNTIMETYPE_GET_BASETYPE_OFFSET UNITYSDK_OFFSET(0x1E3033B0)
#define SYSTEM_RUNTIMETYPE_GETBASETYPE_OFFSET UNITYSDK_OFFSET(0x1E309190)
#define SYSTEM_RUNTIMETYPE_GET_UNDERLYINGSYSTEMTYPE_OFFSET UNITYSDK_OFFSET(0x1E30E230)
#define SYSTEM_RUNTIMETYPE_GETATTRIBUTEFLAGSIMPL_OFFSET UNITYSDK_OFFSET(0x1E30E240)
#define SYSTEM_RUNTIMETYPE_ISCONTEXTFULIMPL_OFFSET UNITYSDK_OFFSET(0x1E30E2A0)
#define SYSTEM_RUNTIMETYPE_ISBYREFIMPL_OFFSET UNITYSDK_OFFSET(0x1E30E370)
#define SYSTEM_RUNTIMETYPE_ISPRIMITIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1E30E390)
#define SYSTEM_RUNTIMETYPE_ISPOINTERIMPL_OFFSET UNITYSDK_OFFSET(0x1E30E410)
#define SYSTEM_RUNTIMETYPE_ISCOMOBJECTIMPL_OFFSET UNITYSDK_OFFSET(0x1E30E450)
#define SYSTEM_RUNTIMETYPE_HASPROXYATTRIBUTEIMPL_OFFSET UNITYSDK_OFFSET(0x1E30E470)
#define SYSTEM_RUNTIMETYPE_ISVALUETYPEIMPL_OFFSET UNITYSDK_OFFSET(0x1E30E510)
#define SYSTEM_RUNTIMETYPE_GET_ISENUM_OFFSET UNITYSDK_OFFSET(0x1E30E5B0)
#define SYSTEM_RUNTIMETYPE_HASELEMENTTYPEIMPL_OFFSET UNITYSDK_OFFSET(0x1E30E5F0)
#define SYSTEM_RUNTIMETYPE_GET_GENERICPARAMETERATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E30E180)
#define SYSTEM_RUNTIMETYPE_GET_ISSZARRAY_OFFSET UNITYSDK_OFFSET(0x1E30E6D0)
#define SYSTEM_RUNTIMETYPE_ISARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x1E30E790)
#define SYSTEM_RUNTIMETYPE_GETARRAYRANK_OFFSET UNITYSDK_OFFSET(0x1E30E810)
#define SYSTEM_RUNTIMETYPE_GETELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E30E8B0)
#define SYSTEM_RUNTIMETYPE_GETENUMNAMES_OFFSET UNITYSDK_OFFSET(0x1E30E990)
#define SYSTEM_RUNTIMETYPE_GETENUMVALUES_OFFSET UNITYSDK_OFFSET(0x1E30EA60)
#define SYSTEM_RUNTIMETYPE_GETENUMUNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E30EBD0)
#define SYSTEM_RUNTIMETYPE_ISENUMDEFINED_OFFSET UNITYSDK_OFFSET(0x1E30ECB0)
#define SYSTEM_RUNTIMETYPE_GETENUMNAME_OFFSET UNITYSDK_OFFSET(0x1E30F250)
#define SYSTEM_RUNTIMETYPE_GETGENERICARGUMENTSINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E30F420)
#define SYSTEM_RUNTIMETYPE_GETGENERICARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E30F480)
#define SYSTEM_RUNTIMETYPE_MAKEGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1E30F4D0)
#define SYSTEM_RUNTIMETYPE_GET_ISGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E30F940)
#define SYSTEM_RUNTIMETYPE_GET_ISGENERICPARAMETER_OFFSET UNITYSDK_OFFSET(0x1E30E150)
#define SYSTEM_RUNTIMETYPE_GET_GENERICPARAMETERPOSITION_OFFSET UNITYSDK_OFFSET(0x1E30F9C0)
#define SYSTEM_RUNTIMETYPE_GETGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E30FB70)
#define SYSTEM_RUNTIMETYPE_GET_ISGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1E30FC10)
#define SYSTEM_RUNTIMETYPE_GET_ISCONSTRUCTEDGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1E30FCE0)
#define SYSTEM_RUNTIMETYPE_GETDEFAULTMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E30FD40)
#define SYSTEM_RUNTIMETYPE_INVOKEMEMBER_OFFSET UNITYSDK_OFFSET(0x1E30FEE0)
#define SYSTEM_RUNTIMETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E311950)
#define SYSTEM_RUNTIMETYPE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E301FE0)
#define SYSTEM_RUNTIMETYPE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E309420)
#define SYSTEM_RUNTIMETYPE_CLONE_OFFSET UNITYSDK_OFFSET(0x1E311960)
#define SYSTEM_RUNTIMETYPE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E311970)
#define SYSTEM_RUNTIMETYPE_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E3119E0)
#define SYSTEM_RUNTIMETYPE_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E311A30)
#define SYSTEM_RUNTIMETYPE_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E311B90)
#define SYSTEM_RUNTIMETYPE_GETCUSTOMATTRIBUTESDATA_OFFSET UNITYSDK_OFFSET(0x1E311CF0)
#define SYSTEM_RUNTIMETYPE_FORMATTYPENAME_OFFSET UNITYSDK_OFFSET(0x1E311D70)
#define SYSTEM_RUNTIMETYPE_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1E312000)
#define SYSTEM_RUNTIMETYPE_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E312260)
#define SYSTEM_RUNTIMETYPE_GET_METADATATOKEN_OFFSET UNITYSDK_OFFSET(0x1E312280)
#define SYSTEM_RUNTIMETYPE_CREATEINSTANCECHECKTHIS_OFFSET UNITYSDK_OFFSET(0x1E312340)
#define SYSTEM_RUNTIMETYPE_CREATEINSTANCEIMPL_OFFSET UNITYSDK_OFFSET(0x1E3127F0)
#define SYSTEM_RUNTIMETYPE_CREATEINSTANCEDEFAULTCTOR_OFFSET UNITYSDK_OFFSET(0x1E313080)
#define SYSTEM_RUNTIMETYPE_GETDEFAULTCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E313150)
#define SYSTEM_RUNTIMETYPE_GETCORRESPONDINGINFLATEDMETHOD_OFFSET UNITYSDK_OFFSET(0x1E313320)
#define SYSTEM_RUNTIMETYPE_GETCORRESPONDINGINFLATEDCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E313330)
#define SYSTEM_RUNTIMETYPE_GETMETHOD_OFFSET UNITYSDK_OFFSET(0x1E313340)
#define SYSTEM_RUNTIMETYPE_GETCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E3133B0)
#define SYSTEM_RUNTIMETYPE_GETFIELD_OFFSET_2 UNITYSDK_OFFSET(0x1E313420)
#define SYSTEM_RUNTIMETYPE_GETDEFAULTMEMBERNAME_OFFSET UNITYSDK_OFFSET(0x1E30FE30)
#define SYSTEM_RUNTIMETYPE_GETSERIALIZATIONCTOR_OFFSET UNITYSDK_OFFSET(0x1E2FFF80)
#define SYSTEM_RUNTIMETYPE_CREATEINSTANCESLOW_OFFSET UNITYSDK_OFFSET(0x1E313120)
#define SYSTEM_RUNTIMETYPE_CREATEINSTANCEMONO_OFFSET UNITYSDK_OFFSET(0x1E3135C0)
#define SYSTEM_RUNTIMETYPE_CHECKVALUE_OFFSET UNITYSDK_OFFSET(0x1E313A10)
#define SYSTEM_RUNTIMETYPE_TRYCONVERTTOTYPE_OFFSET UNITYSDK_OFFSET(0x1E313B30)
#define SYSTEM_RUNTIMETYPE_ISCONVERTIBLETOPRIMITIVETYPE_OFFSET UNITYSDK_OFFSET(0x1E313F00)
#define SYSTEM_RUNTIMETYPE_GETCACHEDNAME_OFFSET UNITYSDK_OFFSET(0x1E311F90)
#define SYSTEM_RUNTIMETYPE_MAKE_ARRAY_TYPE_OFFSET UNITYSDK_OFFSET(0x1E314830)
#define SYSTEM_RUNTIMETYPE_MAKEARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x1E314890)
#define SYSTEM_RUNTIMETYPE_MAKEARRAYTYPE_OFFSET_2 UNITYSDK_OFFSET(0x1E3148E0)
#define SYSTEM_RUNTIMETYPE_MAKE_BYREF_TYPE_OFFSET UNITYSDK_OFFSET(0x1E314990)
#define SYSTEM_RUNTIMETYPE_MAKEBYREFTYPE_OFFSET UNITYSDK_OFFSET(0x1E3149B0)
#define SYSTEM_RUNTIMETYPE_MAKEPOINTERTYPE_OFFSET UNITYSDK_OFFSET(0x1E314A70)
#define SYSTEM_RUNTIMETYPE_MAKEPOINTERTYPE_OFFSET_2 UNITYSDK_OFFSET(0x1E314AA0)
#define SYSTEM_RUNTIMETYPE_GET_STRUCTLAYOUTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E314AE0)
#define SYSTEM_RUNTIMETYPE_GET_CONTAINSGENERICPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E312500)
#define SYSTEM_RUNTIMETYPE_GETGENERICPARAMETERCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1E30E0B0)
#define SYSTEM_RUNTIMETYPE_CREATEINSTANCEFORANOTHERGENERICPARAMETER_OFFSET UNITYSDK_OFFSET(0x1E314B00)
#define SYSTEM_RUNTIMETYPE_MAKEGENERICTYPE_OFFSET_2 UNITYSDK_OFFSET(0x1E30F970)
#define SYSTEM_RUNTIMETYPE_GETMETHODSBYNAME_NATIVE_OFFSET UNITYSDK_OFFSET(0x1E314C20)
#define SYSTEM_RUNTIMETYPE_GETMETHODSBYNAME_OFFSET UNITYSDK_OFFSET(0x1E309720)
#define SYSTEM_RUNTIMETYPE_GETPROPERTIESBYNAME_NATIVE_OFFSET UNITYSDK_OFFSET(0x1E314C30)
#define SYSTEM_RUNTIMETYPE_GETCONSTRUCTORS_NATIVE_OFFSET UNITYSDK_OFFSET(0x1E314C40)
#define SYSTEM_RUNTIMETYPE_GETCONSTRUCTORS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E309ED0)
#define SYSTEM_RUNTIMETYPE_GETPROPERTIESBYNAME_OFFSET UNITYSDK_OFFSET(0x1E30A470)
#define SYSTEM_RUNTIMETYPE_GETINTERFACEMAP_OFFSET UNITYSDK_OFFSET(0x1E314C50)
#define SYSTEM_RUNTIMETYPE_GETINTERFACEMAPDATA_OFFSET UNITYSDK_OFFSET(0x1E314ED0)
#define SYSTEM_RUNTIMETYPE_GET_GUID_OFFSET UNITYSDK_OFFSET(0x1E314EE0)
#define SYSTEM_RUNTIMETYPE_GETPACKING_OFFSET UNITYSDK_OFFSET(0x1E314FB0)
#define SYSTEM_RUNTIMETYPE_GETTYPEFROMCLSIDIMPL_OFFSET UNITYSDK_OFFSET(0x1E315060)
#define SYSTEM_RUNTIMETYPE_GETTYPECODEIMPL_OFFSET UNITYSDK_OFFSET(0x1E3150B0)
#define SYSTEM_RUNTIMETYPE_GETTYPECODEIMPLINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E3150E0)
#define SYSTEM_RUNTIMETYPE_GETTYPEFROMPROGIDIMPL_OFFSET UNITYSDK_OFFSET(0x1E3150F0)
#define SYSTEM_RUNTIMETYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E307EB0)
#define SYSTEM_RUNTIMETYPE_ISGENERICCOMOBJECTIMPL_OFFSET UNITYSDK_OFFSET(0x1E313070)
#define SYSTEM_RUNTIMETYPE_CREATEINSTANCEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E313970)
#define SYSTEM_RUNTIMETYPE_GET_DECLARINGMETHOD_OFFSET UNITYSDK_OFFSET(0x1E315150)
#define SYSTEM_RUNTIMETYPE_GETFULLNAME_OFFSET UNITYSDK_OFFSET(0x1E315140)
#define SYSTEM_RUNTIMETYPE_GETGENERICARGUMENTSINTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x1E30F470)
#define SYSTEM_RUNTIMETYPE_GETGENERICPARAMETERATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E30E6B0)
#define SYSTEM_RUNTIMETYPE_GETGENERICPARAMETERPOSITION_OFFSET UNITYSDK_OFFSET(0x1E30FAD0)
#define SYSTEM_RUNTIMETYPE_GETEVENTS_NATIVE_OFFSET UNITYSDK_OFFSET(0x1E315160)
#define SYSTEM_RUNTIMETYPE_GETFIELDS_NATIVE_OFFSET UNITYSDK_OFFSET(0x1E315170)
#define SYSTEM_RUNTIMETYPE_GETFIELDS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E30B0C0)
#define SYSTEM_RUNTIMETYPE_GETEVENTS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E30AAA0)
#define SYSTEM_RUNTIMETYPE_GETINTERFACES_OFFSET UNITYSDK_OFFSET(0x1E30D440)
#define SYSTEM_RUNTIMETYPE_GETNESTEDTYPES_NATIVE_OFFSET UNITYSDK_OFFSET(0x1E315180)
#define SYSTEM_RUNTIMETYPE_GETNESTEDTYPES_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E30B720)
#define SYSTEM_RUNTIMETYPE_GET_ASSEMBLYQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x1E315190)
#define SYSTEM_RUNTIMETYPE_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E312270)
#define SYSTEM_RUNTIMETYPE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E30D450)
#define SYSTEM_RUNTIMETYPE_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x1E3151A0)
#define SYSTEM_RUNTIMETYPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E315230)
#define SYSTEM_RUNTIMETYPE_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x1E300120)
#define SYSTEM_RUNTIMETYPE_GET_ISSZARRAY_OFFSET_2 UNITYSDK_OFFSET(0x1E315240)
#define SYSTEM_RUNTIMETYPE_GET_ISUSERTYPE_OFFSET UNITYSDK_OFFSET(0x1E3153B0)

namespace System {
namespace offsets {
struct RuntimeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 321u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type_info = 0x18u;
    static constexpr ::std::size_t kField_GenericCache = 0x20u;
    static constexpr ::std::size_t kField_m_serializationCtor = 0x28u;
    static constexpr ::std::uint32_t kStatic_ValueType = 0x20280u;
    static constexpr ::std::uint32_t kStatic_DelegateType = 0x20288u;
    static constexpr ::std::uint32_t kStatic_s_SICtorParamTypes = 0x20290u;
    static constexpr ::std::uint32_t kStatic_ObjectType = 0x20298u;
    static constexpr ::std::uint32_t kStatic_StringType = 0x202A0u;
    static constexpr ::std::uint32_t kStatic_EnumType = 0x202A8u;
    static constexpr ::std::uint32_t kStatic_s_typedRef = 0x202B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E309070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3153C0u;
    static constexpr ::std::uintptr_t kRva_ThrowIfTypeNeverValidGenericArgument = 0x1E307D00u;
    static constexpr ::std::uintptr_t kRva_SanityCheckGenericArguments = 0x1E307EC0u;
    static constexpr ::std::uintptr_t kRva_SplitName = 0x1E308090u;
    static constexpr ::std::uintptr_t kRva_FilterHelper = 0x1E308130u;
    static constexpr ::std::uintptr_t kRva_FilterHelper_2 = 0x1E3081F0u;
    static constexpr ::std::uintptr_t kRva_FilterApplyPrefixLookup = 0x1E308270u;
    static constexpr ::std::uintptr_t kRva_FilterApplyBase = 0x1E3083C0u;
    static constexpr ::std::uintptr_t kRva_FilterApplyType = 0x1E308760u;
    static constexpr ::std::uintptr_t kRva_FilterApplyMethodInfo = 0x1E308A00u;
    static constexpr ::std::uintptr_t kRva_FilterApplyConstructorInfo = 0x1E309010u;
    static constexpr ::std::uintptr_t kRva_FilterApplyMethodBase = 0x1E308A60u;
    static constexpr ::std::uintptr_t kRva_IsSpecialSerializableType = 0x1E3090C0u;
    static constexpr ::std::uintptr_t kRva_GetMethodCandidates = 0x1E309430u;
    static constexpr ::std::uintptr_t kRva_GetConstructorCandidates = 0x1E309B40u;
    static constexpr ::std::uintptr_t kRva_GetPropertyCandidates = 0x1E30A140u;
    static constexpr ::std::uintptr_t kRva_GetEventCandidates = 0x1E30A890u;
    static constexpr ::std::uintptr_t kRva_GetFieldCandidates = 0x1E30AEB0u;
    static constexpr ::std::uintptr_t kRva_GetNestedTypeCandidates = 0x1E30B4D0u;
    static constexpr ::std::uintptr_t kRva_GetMethods = 0x1E30BB90u;
    static constexpr int kSlot_GetMethods = 55;
    static constexpr ::std::uintptr_t kRva_GetConstructors = 0x1E30BBF0u;
    static constexpr int kSlot_GetConstructors = 45;
    static constexpr ::std::uintptr_t kRva_GetProperties = 0x1E30BC50u;
    static constexpr int kSlot_GetProperties = 76;
    static constexpr ::std::uintptr_t kRva_GetEvents = 0x1E30BCA0u;
    static constexpr int kSlot_GetEvents = 67;
    static constexpr ::std::uintptr_t kRva_GetFields = 0x1E30BCF0u;
    static constexpr int kSlot_GetFields = 59;
    static constexpr ::std::uintptr_t kRva_GetNestedTypes = 0x1E30BD40u;
    static constexpr int kSlot_GetNestedTypes = 79;
    static constexpr ::std::uintptr_t kRva_GetMembers = 0x1E30BD90u;
    static constexpr int kSlot_GetMembers = 86;
    static constexpr ::std::uintptr_t kRva_GetMethodImpl = 0x1E30BFD0u;
    static constexpr int kSlot_GetMethodImpl = 53;
    static constexpr ::std::uintptr_t kRva_GetConstructorImpl = 0x1E30C290u;
    static constexpr int kSlot_GetConstructorImpl = 43;
    static constexpr ::std::uintptr_t kRva_GetPropertyImpl = 0x1E30C510u;
    static constexpr int kSlot_GetPropertyImpl = 75;
    static constexpr ::std::uintptr_t kRva_GetEvent = 0x1E30C810u;
    static constexpr int kSlot_GetEvent = 65;
    static constexpr ::std::uintptr_t kRva_GetField = 0x1E30C970u;
    static constexpr int kSlot_GetField = 56;
    static constexpr ::std::uintptr_t kRva_GetInterface = 0x1E30CFF0u;
    static constexpr int kSlot_GetInterface = 61;
    static constexpr ::std::uintptr_t kRva_GetNestedType = 0x1E30D460u;
    static constexpr int kSlot_GetNestedType = 81;
    static constexpr ::std::uintptr_t kRva_GetMember = 0x1E30D6D0u;
    static constexpr int kSlot_GetMember = 84;
    static constexpr ::std::uintptr_t kRva_get_Module = 0x1E30DA90u;
    static constexpr int kSlot_get_Module = 16;
    static constexpr ::std::uintptr_t kRva_GetRuntimeModule = 0x1E30DAB0u;
    static constexpr ::std::uintptr_t kRva_get_Assembly = 0x1E30DAF0u;
    static constexpr int kSlot_get_Assembly = 32;
    static constexpr ::std::uintptr_t kRva_GetRuntimeAssembly = 0x1E30DB20u;
    static constexpr ::std::uintptr_t kRva_get_TypeHandle = 0x1E30DB80u;
    static constexpr int kSlot_get_TypeHandle = 33;
    static constexpr ::std::uintptr_t kRva_GetTypeHandleInternal = 0x1E30DBC0u;
    static constexpr int kSlot_GetTypeHandleInternal = 34;
    static constexpr ::std::uintptr_t kRva_IsInstanceOfType = 0x1E30DBE0u;
    static constexpr int kSlot_IsInstanceOfType = 158;
    static constexpr ::std::uintptr_t kRva_IsSubclassOf = 0x1E30DC60u;
    static constexpr int kSlot_IsSubclassOf = 157;
    static constexpr ::std::uintptr_t kRva_IsAssignableFrom = 0x1E30DDB0u;
    static constexpr int kSlot_IsAssignableFrom = 174;
    static constexpr ::std::uintptr_t kRva_IsAssignableFrom_2 = 0x1E30DE50u;
    static constexpr int kSlot_IsAssignableFrom_2 = 159;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1E30E010u;
    static constexpr int kSlot_IsEquivalentTo = 160;
    static constexpr ::std::uintptr_t kRva_get_BaseType = 0x1E3033B0u;
    static constexpr int kSlot_get_BaseType = 39;
    static constexpr ::std::uintptr_t kRva_GetBaseType = 0x1E309190u;
    static constexpr ::std::uintptr_t kRva_get_UnderlyingSystemType = 0x1E30E230u;
    static constexpr int kSlot_get_UnderlyingSystemType = 156;
    static constexpr ::std::uintptr_t kRva_GetAttributeFlagsImpl = 0x1E30E240u;
    static constexpr int kSlot_GetAttributeFlagsImpl = 131;
    static constexpr ::std::uintptr_t kRva_IsContextfulImpl = 0x1E30E2A0u;
    static constexpr int kSlot_IsContextfulImpl = 140;
    static constexpr ::std::uintptr_t kRva_IsByRefImpl = 0x1E30E370u;
    static constexpr int kSlot_IsByRefImpl = 133;
    static constexpr ::std::uintptr_t kRva_IsPrimitiveImpl = 0x1E30E390u;
    static constexpr int kSlot_IsPrimitiveImpl = 135;
    static constexpr ::std::uintptr_t kRva_IsPointerImpl = 0x1E30E410u;
    static constexpr int kSlot_IsPointerImpl = 134;
    static constexpr ::std::uintptr_t kRva_IsCOMObjectImpl = 0x1E30E450u;
    static constexpr int kSlot_IsCOMObjectImpl = 136;
    static constexpr ::std::uintptr_t kRva_HasProxyAttributeImpl = 0x1E30E470u;
    static constexpr int kSlot_HasProxyAttributeImpl = 142;
    static constexpr ::std::uintptr_t kRva_IsValueTypeImpl = 0x1E30E510u;
    static constexpr int kSlot_IsValueTypeImpl = 130;
    static constexpr ::std::uintptr_t kRva_get_IsEnum = 0x1E30E5B0u;
    static constexpr int kSlot_get_IsEnum = 107;
    static constexpr ::std::uintptr_t kRva_HasElementTypeImpl = 0x1E30E5F0u;
    static constexpr int kSlot_HasElementTypeImpl = 147;
    static constexpr ::std::uintptr_t kRva_get_GenericParameterAttributes = 0x1E30E180u;
    static constexpr int kSlot_get_GenericParameterAttributes = 90;
    static constexpr ::std::uintptr_t kRva_get_IsSzArray = 0x1E30E6D0u;
    static constexpr int kSlot_get_IsSzArray = 115;
    static constexpr ::std::uintptr_t kRva_IsArrayImpl = 0x1E30E790u;
    static constexpr int kSlot_IsArrayImpl = 132;
    static constexpr ::std::uintptr_t kRva_GetArrayRank = 0x1E30E810u;
    static constexpr int kSlot_GetArrayRank = 38;
    static constexpr ::std::uintptr_t kRva_GetElementType = 0x1E30E8B0u;
    static constexpr int kSlot_GetElementType = 143;
    static constexpr ::std::uintptr_t kRva_GetEnumNames = 0x1E30E990u;
    static constexpr int kSlot_GetEnumNames = 148;
    static constexpr ::std::uintptr_t kRva_GetEnumValues = 0x1E30EA60u;
    static constexpr int kSlot_GetEnumValues = 149;
    static constexpr ::std::uintptr_t kRva_GetEnumUnderlyingType = 0x1E30EBD0u;
    static constexpr int kSlot_GetEnumUnderlyingType = 150;
    static constexpr ::std::uintptr_t kRva_IsEnumDefined = 0x1E30ECB0u;
    static constexpr int kSlot_IsEnumDefined = 151;
    static constexpr ::std::uintptr_t kRva_GetEnumName = 0x1E30F250u;
    static constexpr int kSlot_GetEnumName = 152;
    static constexpr ::std::uintptr_t kRva_GetGenericArgumentsInternal = 0x1E30F420u;
    static constexpr ::std::uintptr_t kRva_GetGenericArguments = 0x1E30F480u;
    static constexpr int kSlot_GetGenericArguments = 144;
    static constexpr ::std::uintptr_t kRva_MakeGenericType = 0x1E30F4D0u;
    static constexpr int kSlot_MakeGenericType = 139;
    static constexpr ::std::uintptr_t kRva_get_IsGenericTypeDefinition = 0x1E30F940u;
    static constexpr int kSlot_get_IsGenericTypeDefinition = 117;
    static constexpr ::std::uintptr_t kRva_get_IsGenericParameter = 0x1E30E150u;
    static constexpr int kSlot_get_IsGenericParameter = 119;
    static constexpr ::std::uintptr_t kRva_get_GenericParameterPosition = 0x1E30F9C0u;
    static constexpr int kSlot_get_GenericParameterPosition = 120;
    static constexpr ::std::uintptr_t kRva_GetGenericTypeDefinition = 0x1E30FB70u;
    static constexpr int kSlot_GetGenericTypeDefinition = 146;
    static constexpr ::std::uintptr_t kRva_get_IsGenericType = 0x1E30FC10u;
    static constexpr int kSlot_get_IsGenericType = 116;
    static constexpr ::std::uintptr_t kRva_get_IsConstructedGenericType = 0x1E30FCE0u;
    static constexpr int kSlot_get_IsConstructedGenericType = 118;
    static constexpr ::std::uintptr_t kRva_GetDefaultMembers = 0x1E30FD40u;
    static constexpr int kSlot_GetDefaultMembers = 87;
    static constexpr ::std::uintptr_t kRva_InvokeMember = 0x1E30FEE0u;
    static constexpr int kSlot_InvokeMember = 29;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E311950u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E301FE0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E309420u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E311960u;
    static constexpr int kSlot_Clone = 181;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E311970u;
    static constexpr int kSlot_GetObjectData = 180;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E3119E0u;
    static constexpr int kSlot_GetCustomAttributes = 11;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E311A30u;
    static constexpr int kSlot_GetCustomAttributes_2 = 12;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E311B90u;
    static constexpr int kSlot_IsDefined = 13;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributesData = 0x1E311CF0u;
    static constexpr int kSlot_GetCustomAttributesData = 14;
    static constexpr ::std::uintptr_t kRva_FormatTypeName = 0x1E311D70u;
    static constexpr int kSlot_FormatTypeName = 161;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0x1E312000u;
    static constexpr int kSlot_get_MemberType = 7;
    static constexpr ::std::uintptr_t kRva_get_ReflectedType = 0x1E312260u;
    static constexpr int kSlot_get_ReflectedType = 10;
    static constexpr ::std::uintptr_t kRva_get_MetadataToken = 0x1E312280u;
    static constexpr int kSlot_get_MetadataToken = 15;
    static constexpr ::std::uintptr_t kRva_CreateInstanceCheckThis = 0x1E312340u;
    static constexpr ::std::uintptr_t kRva_CreateInstanceImpl = 0x1E3127F0u;
    static constexpr ::std::uintptr_t kRva_CreateInstanceDefaultCtor = 0x1E313080u;
    static constexpr ::std::uintptr_t kRva_GetDefaultConstructor = 0x1E313150u;
    static constexpr ::std::uintptr_t kRva_GetCorrespondingInflatedMethod = 0x1E313320u;
    static constexpr ::std::uintptr_t kRva_GetCorrespondingInflatedConstructor = 0x1E313330u;
    static constexpr ::std::uintptr_t kRva_GetMethod = 0x1E313340u;
    static constexpr int kSlot_GetMethod = 169;
    static constexpr ::std::uintptr_t kRva_GetConstructor = 0x1E3133B0u;
    static constexpr int kSlot_GetConstructor = 170;
    static constexpr ::std::uintptr_t kRva_GetField_2 = 0x1E313420u;
    static constexpr int kSlot_GetField_2 = 171;
    static constexpr ::std::uintptr_t kRva_GetDefaultMemberName = 0x1E30FE30u;
    static constexpr ::std::uintptr_t kRva_GetSerializationCtor = 0x1E2FFF80u;
    static constexpr ::std::uintptr_t kRva_CreateInstanceSlow = 0x1E313120u;
    static constexpr ::std::uintptr_t kRva_CreateInstanceMono = 0x1E3135C0u;
    static constexpr ::std::uintptr_t kRva_CheckValue = 0x1E313A10u;
    static constexpr ::std::uintptr_t kRva_TryConvertToType = 0x1E313B30u;
    static constexpr ::std::uintptr_t kRva_IsConvertibleToPrimitiveType = 0x1E313F00u;
    static constexpr ::std::uintptr_t kRva_GetCachedName = 0x1E311F90u;
    static constexpr ::std::uintptr_t kRva_make_array_type = 0x1E314830u;
    static constexpr ::std::uintptr_t kRva_MakeArrayType = 0x1E314890u;
    static constexpr int kSlot_MakeArrayType = 25;
    static constexpr ::std::uintptr_t kRva_MakeArrayType_2 = 0x1E3148E0u;
    static constexpr int kSlot_MakeArrayType_2 = 26;
    static constexpr ::std::uintptr_t kRva_make_byref_type = 0x1E314990u;
    static constexpr ::std::uintptr_t kRva_MakeByRefType = 0x1E3149B0u;
    static constexpr int kSlot_MakeByRefType = 24;
    static constexpr ::std::uintptr_t kRva_MakePointerType = 0x1E314A70u;
    static constexpr ::std::uintptr_t kRva_MakePointerType_2 = 0x1E314AA0u;
    static constexpr int kSlot_MakePointerType_2 = 22;
    static constexpr ::std::uintptr_t kRva_get_StructLayoutAttribute = 0x1E314AE0u;
    static constexpr int kSlot_get_StructLayoutAttribute = 23;
    static constexpr ::std::uintptr_t kRva_get_ContainsGenericParameters = 0x1E312500u;
    static constexpr int kSlot_get_ContainsGenericParameters = 121;
    static constexpr ::std::uintptr_t kRva_GetGenericParameterConstraints = 0x1E30E0B0u;
    static constexpr int kSlot_GetGenericParameterConstraints = 122;
    static constexpr ::std::uintptr_t kRva_CreateInstanceForAnotherGenericParameter = 0x1E314B00u;
    static constexpr ::std::uintptr_t kRva_MakeGenericType_2 = 0x1E30F970u;
    static constexpr ::std::uintptr_t kRva_GetMethodsByName_native = 0x1E314C20u;
    static constexpr ::std::uintptr_t kRva_GetMethodsByName = 0x1E309720u;
    static constexpr ::std::uintptr_t kRva_GetPropertiesByName_native = 0x1E314C30u;
    static constexpr ::std::uintptr_t kRva_GetConstructors_native = 0x1E314C40u;
    static constexpr ::std::uintptr_t kRva_GetConstructors_internal = 0x1E309ED0u;
    static constexpr ::std::uintptr_t kRva_GetPropertiesByName = 0x1E30A470u;
    static constexpr ::std::uintptr_t kRva_GetInterfaceMap = 0x1E314C50u;
    static constexpr int kSlot_GetInterfaceMap = 163;
    static constexpr ::std::uintptr_t kRva_GetInterfaceMapData = 0x1E314ED0u;
    static constexpr ::std::uintptr_t kRva_get_GUID = 0x1E314EE0u;
    static constexpr int kSlot_get_GUID = 28;
    static constexpr ::std::uintptr_t kRva_GetPacking = 0x1E314FB0u;
    static constexpr ::std::uintptr_t kRva_GetTypeFromCLSIDImpl = 0x1E315060u;
    static constexpr ::std::uintptr_t kRva_GetTypeCodeImpl = 0x1E3150B0u;
    static constexpr int kSlot_GetTypeCodeImpl = 27;
    static constexpr ::std::uintptr_t kRva_GetTypeCodeImplInternal = 0x1E3150E0u;
    static constexpr ::std::uintptr_t kRva_GetTypeFromProgIDImpl = 0x1E3150F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E307EB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_IsGenericCOMObjectImpl = 0x1E313070u;
    static constexpr ::std::uintptr_t kRva_CreateInstanceInternal = 0x1E313970u;
    static constexpr ::std::uintptr_t kRva_get_DeclaringMethod = 0x1E315150u;
    static constexpr int kSlot_get_DeclaringMethod = 21;
    static constexpr ::std::uintptr_t kRva_getFullName = 0x1E315140u;
    static constexpr ::std::uintptr_t kRva_GetGenericArgumentsInternal_2 = 0x1E30F470u;
    static constexpr ::std::uintptr_t kRva_GetGenericParameterAttributes = 0x1E30E6B0u;
    static constexpr ::std::uintptr_t kRva_GetGenericParameterPosition = 0x1E30FAD0u;
    static constexpr ::std::uintptr_t kRva_GetEvents_native = 0x1E315160u;
    static constexpr ::std::uintptr_t kRva_GetFields_native = 0x1E315170u;
    static constexpr ::std::uintptr_t kRva_GetFields_internal = 0x1E30B0C0u;
    static constexpr ::std::uintptr_t kRva_GetEvents_internal = 0x1E30AAA0u;
    static constexpr ::std::uintptr_t kRva_GetInterfaces = 0x1E30D440u;
    static constexpr int kSlot_GetInterfaces = 62;
    static constexpr ::std::uintptr_t kRva_GetNestedTypes_native = 0x1E315180u;
    static constexpr ::std::uintptr_t kRva_GetNestedTypes_internal = 0x1E30B720u;
    static constexpr ::std::uintptr_t kRva_get_AssemblyQualifiedName = 0x1E315190u;
    static constexpr int kSlot_get_AssemblyQualifiedName = 37;
    static constexpr ::std::uintptr_t kRva_get_DeclaringType = 0x1E312270u;
    static constexpr int kSlot_get_DeclaringType = 9;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E30D450u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_Namespace = 0x1E3151A0u;
    static constexpr int kSlot_get_Namespace = 36;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E315230u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_get_FullName = 0x1E300120u;
    static constexpr int kSlot_get_FullName = 35;
    static constexpr ::std::uintptr_t kRva_get_IsSZArray = 0x1E315240u;
    static constexpr int kSlot_get_IsSZArray = 165;
    static constexpr ::std::uintptr_t kRva_get_IsUserType = 0x1E3153B0u;
    static constexpr int kSlot_get_IsUserType = 168;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeType_TypeDefinitionIndex = 321u;
#pragma pack(push, 1)
class RuntimeType : public ::System::Reflection::TypeInfo {
public:
    using MemberListType = ::System::RuntimeType__MemberListType;
    using ListBuilder_1 = ::System::RuntimeType__ListBuilder_1;
    ::System::MonoTypeInfo* type_info; // 0x18
    ::Il2CppObject* GenericCache; // 0x20
    ::System::Reflection::RuntimeConstructorInfo* m_serializationCtor; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::RuntimeType** StaticGet_ValueType() noexcept {
        return reinterpret_cast<::System::RuntimeType**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeType_TypeDefinitionIndex, 0x20280u));
    }
    [[nodiscard]] static ::System::RuntimeType** StaticGet_DelegateType() noexcept {
        return reinterpret_cast<::System::RuntimeType**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeType_TypeDefinitionIndex, 0x20288u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_s_SICtorParamTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeType_TypeDefinitionIndex, 0x20290u));
    }
    [[nodiscard]] static ::System::RuntimeType** StaticGet_ObjectType() noexcept {
        return reinterpret_cast<::System::RuntimeType**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeType_TypeDefinitionIndex, 0x20298u));
    }
    [[nodiscard]] static ::System::RuntimeType** StaticGet_StringType() noexcept {
        return reinterpret_cast<::System::RuntimeType**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeType_TypeDefinitionIndex, 0x202A0u));
    }
    [[nodiscard]] static ::System::RuntimeType** StaticGet_EnumType() noexcept {
        return reinterpret_cast<::System::RuntimeType**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeType_TypeDefinitionIndex, 0x202A8u));
    }
    [[nodiscard]] static ::System::RuntimeType** StaticGet_s_typedRef() noexcept {
        return reinterpret_cast<::System::RuntimeType**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeType_TypeDefinitionIndex, 0x202B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E309070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3153C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowIfTypeNeverValidGenericArgument = ::System::Void (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_ThrowIfTypeNeverValidGenericArgument { static constexpr ::std::uintptr_t rva = 0x1E307D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfTypeNeverValidGenericArgument"; using Fn = Fn_ThrowIfTypeNeverValidGenericArgument; };
    static ::System::Void ThrowIfTypeNeverValidGenericArgument(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_THROWIFTYPENEVERVALIDGENERICARGUMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_THROWIFTYPENEVERVALIDGENERICARGUMENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SanityCheckGenericArguments = ::System::Void (*)(::Il2CppArray<::System::RuntimeType*>*, ::Il2CppArray<::System::RuntimeType*>*, const ::MethodInfo*);
    struct Hook_SanityCheckGenericArguments { static constexpr ::std::uintptr_t rva = 0x1E307EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SanityCheckGenericArguments"; using Fn = Fn_SanityCheckGenericArguments; };
    static ::System::Void SanityCheckGenericArguments(::Il2CppArray<::System::RuntimeType*>* a1, ::Il2CppArray<::System::RuntimeType*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_SANITYCHECKGENERICARGUMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::RuntimeType*>*, ::Il2CppArray<::System::RuntimeType*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_SANITYCHECKGENERICARGUMENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SplitName = ::System::Void (*)(::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_SplitName { static constexpr ::std::uintptr_t rva = 0x1E308090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitName"; using Fn = Fn_SplitName; };
    static ::System::Void SplitName(::System::String* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_SPLITNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_SPLITNAME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FilterHelper = ::System::Void (*)(::System::Reflection::BindingFlags, ::System::String**, ::System::Boolean, ::System::Boolean*, ::System::Boolean*, ::System::RuntimeType__MemberListType*, const ::MethodInfo*);
    struct Hook_FilterHelper { static constexpr ::std::uintptr_t rva = 0x1E308130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterHelper"; using Fn = Fn_FilterHelper; };
    static ::System::Void FilterHelper(::System::Reflection::BindingFlags a1, ::System::String** a2, ::System::Boolean a3, ::System::Boolean* a4, ::System::Boolean* a5, ::System::RuntimeType__MemberListType* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_FILTERHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::BindingFlags, ::System::String**, ::System::Boolean, ::System::Boolean*, ::System::Boolean*, ::System::RuntimeType__MemberListType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_FILTERHELPER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FilterHelper_2 = ::System::Void (*)(::System::Reflection::BindingFlags, ::System::String**, ::System::Boolean*, ::System::RuntimeType__MemberListType*, const ::MethodInfo*);
    struct Hook_FilterHelper_2 { static constexpr ::std::uintptr_t rva = 0x1E3081F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterHelper"; using Fn = Fn_FilterHelper_2; };
    static ::System::Void FilterHelper_2(::System::Reflection::BindingFlags a1, ::System::String** a2, ::System::Boolean* a3, ::System::RuntimeType__MemberListType* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_FILTERHELPER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::BindingFlags, ::System::String**, ::System::Boolean*, ::System::RuntimeType__MemberListType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_FILTERHELPER_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FilterApplyPrefixLookup = ::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FilterApplyPrefixLookup { static constexpr ::std::uintptr_t rva = 0x1E308270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterApplyPrefixLookup"; using Fn = Fn_FilterApplyPrefixLookup; };
    static ::System::Boolean FilterApplyPrefixLookup(::System::Reflection::MemberInfo* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_FILTERAPPLYPREFIXLOOKUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_FILTERAPPLYPREFIXLOOKUP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FilterApplyBase = ::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Reflection::BindingFlags, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FilterApplyBase { static constexpr ::std::uintptr_t rva = 0x1E3083C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterApplyBase"; using Fn = Fn_FilterApplyBase; };
    static ::System::Boolean FilterApplyBase(::System::Reflection::MemberInfo* a1, ::System::Reflection::BindingFlags a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::String* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_FILTERAPPLYBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Reflection::BindingFlags, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_FILTERAPPLYBASE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FilterApplyType = ::System::Boolean (*)(::System::Type*, ::System::Reflection::BindingFlags, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_FilterApplyType { static constexpr ::std::uintptr_t rva = 0x1E308760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterApplyType"; using Fn = Fn_FilterApplyType; };
    static ::System::Boolean FilterApplyType(::System::Type* a1, ::System::Reflection::BindingFlags a2, ::System::String* a3, ::System::Boolean a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_FILTERAPPLYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Reflection::BindingFlags, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_FILTERAPPLYTYPE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FilterApplyMethodInfo = ::System::Boolean (*)(::System::Reflection::RuntimeMethodInfo*, ::System::Reflection::BindingFlags, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_FilterApplyMethodInfo { static constexpr ::std::uintptr_t rva = 0x1E308A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterApplyMethodInfo"; using Fn = Fn_FilterApplyMethodInfo; };
    static ::System::Boolean FilterApplyMethodInfo(::System::Reflection::RuntimeMethodInfo* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::CallingConventions a3, ::Il2CppArray<::System::Type*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_FILTERAPPLYMETHODINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::RuntimeMethodInfo*, ::System::Reflection::BindingFlags, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_FILTERAPPLYMETHODINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FilterApplyConstructorInfo = ::System::Boolean (*)(::System::Reflection::RuntimeConstructorInfo*, ::System::Reflection::BindingFlags, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_FilterApplyConstructorInfo { static constexpr ::std::uintptr_t rva = 0x1E309010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterApplyConstructorInfo"; using Fn = Fn_FilterApplyConstructorInfo; };
    static ::System::Boolean FilterApplyConstructorInfo(::System::Reflection::RuntimeConstructorInfo* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::CallingConventions a3, ::Il2CppArray<::System::Type*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_FILTERAPPLYCONSTRUCTORINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::RuntimeConstructorInfo*, ::System::Reflection::BindingFlags, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_FILTERAPPLYCONSTRUCTORINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FilterApplyMethodBase = ::System::Boolean (*)(::System::Reflection::MethodBase*, ::System::Reflection::BindingFlags, ::System::Reflection::BindingFlags, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_FilterApplyMethodBase { static constexpr ::std::uintptr_t rva = 0x1E308A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterApplyMethodBase"; using Fn = Fn_FilterApplyMethodBase; };
    static ::System::Boolean FilterApplyMethodBase(::System::Reflection::MethodBase* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::BindingFlags a3, ::System::Reflection::CallingConventions a4, ::Il2CppArray<::System::Type*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_FILTERAPPLYMETHODBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodBase*, ::System::Reflection::BindingFlags, ::System::Reflection::BindingFlags, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_FILTERAPPLYMETHODBASE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsSpecialSerializableType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSpecialSerializableType { static constexpr ::std::uintptr_t rva = 0x1E3090C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecialSerializableType"; using Fn = Fn_IsSpecialSerializableType; };
    ::System::Boolean IsSpecialSerializableType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISSPECIALSERIALIZABLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISSPECIALSERIALIZABLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMethodCandidates = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMethodCandidates { static constexpr ::std::uintptr_t rva = 0x1E309430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodCandidates"; using Fn = Fn_GetMethodCandidates; };
    ::Il2CppObject* GetMethodCandidates(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::CallingConventions a3, ::Il2CppArray<::System::Type*>* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETMETHODCANDIDATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETMETHODCANDIDATES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetConstructorCandidates = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetConstructorCandidates { static constexpr ::std::uintptr_t rva = 0x1E309B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstructorCandidates"; using Fn = Fn_GetConstructorCandidates; };
    ::Il2CppObject* GetConstructorCandidates(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::CallingConventions a3, ::Il2CppArray<::System::Type*>* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETCONSTRUCTORCANDIDATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETCONSTRUCTORCANDIDATES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetPropertyCandidates = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Type*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPropertyCandidates { static constexpr ::std::uintptr_t rva = 0x1E30A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyCandidates"; using Fn = Fn_GetPropertyCandidates; };
    ::Il2CppObject* GetPropertyCandidates(::System::String* a1, ::System::Reflection::BindingFlags a2, ::Il2CppArray<::System::Type*>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETPROPERTYCANDIDATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Type*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETPROPERTYCANDIDATES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetEventCandidates = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetEventCandidates { static constexpr ::std::uintptr_t rva = 0x1E30A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventCandidates"; using Fn = Fn_GetEventCandidates; };
    ::Il2CppObject* GetEventCandidates(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETEVENTCANDIDATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETEVENTCANDIDATES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFieldCandidates = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFieldCandidates { static constexpr ::std::uintptr_t rva = 0x1E30AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldCandidates"; using Fn = Fn_GetFieldCandidates; };
    ::Il2CppObject* GetFieldCandidates(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETFIELDCANDIDATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETFIELDCANDIDATES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetNestedTypeCandidates = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetNestedTypeCandidates { static constexpr ::std::uintptr_t rva = 0x1E30B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNestedTypeCandidates"; using Fn = Fn_GetNestedTypeCandidates; };
    ::Il2CppObject* GetNestedTypeCandidates(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETNESTEDTYPECANDIDATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETNESTEDTYPECANDIDATES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMethods = ::Il2CppArray<::System::Reflection::MethodInfo_*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetMethods { static constexpr ::std::uintptr_t rva = 0x1E30BB90u; static constexpr int slot = 55; static constexpr ::std::string_view name = "GetMethods"; using Fn = Fn_GetMethods; };
    ::Il2CppArray<::System::Reflection::MethodInfo_*>* GetMethods(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETMETHODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MethodInfo_*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETMETHODS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MethodInfo_*>* CallVirtual_GetMethods(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MethodInfo_*>*>(reinterpret_cast<::Il2CppObject*>(this), 55, a1);
    }
    using Fn_GetConstructors = ::Il2CppArray<::System::Reflection::ConstructorInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetConstructors { static constexpr ::std::uintptr_t rva = 0x1E30BBF0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "GetConstructors"; using Fn = Fn_GetConstructors; };
    ::Il2CppArray<::System::Reflection::ConstructorInfo*>* GetConstructors(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETCONSTRUCTORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ConstructorInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETCONSTRUCTORS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::ConstructorInfo*>* CallVirtual_GetConstructors(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::ConstructorInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_GetProperties = ::Il2CppArray<::System::Reflection::PropertyInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetProperties { static constexpr ::std::uintptr_t rva = 0x1E30BC50u; static constexpr int slot = 76; static constexpr ::std::string_view name = "GetProperties"; using Fn = Fn_GetProperties; };
    ::Il2CppArray<::System::Reflection::PropertyInfo*>* GetProperties(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::PropertyInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETPROPERTIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::PropertyInfo*>* CallVirtual_GetProperties(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::PropertyInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 76, a1);
    }
    using Fn_GetEvents = ::Il2CppArray<::System::Reflection::EventInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetEvents { static constexpr ::std::uintptr_t rva = 0x1E30BCA0u; static constexpr int slot = 67; static constexpr ::std::string_view name = "GetEvents"; using Fn = Fn_GetEvents; };
    ::Il2CppArray<::System::Reflection::EventInfo*>* GetEvents(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::EventInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETEVENTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::EventInfo*>* CallVirtual_GetEvents(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::EventInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 67, a1);
    }
    using Fn_GetFields = ::Il2CppArray<::System::Reflection::FieldInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetFields { static constexpr ::std::uintptr_t rva = 0x1E30BCF0u; static constexpr int slot = 59; static constexpr ::std::string_view name = "GetFields"; using Fn = Fn_GetFields; };
    ::Il2CppArray<::System::Reflection::FieldInfo*>* GetFields(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::FieldInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETFIELDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::FieldInfo*>* CallVirtual_GetFields(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::FieldInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 59, a1);
    }
    using Fn_GetNestedTypes = ::Il2CppArray<::System::Type*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetNestedTypes { static constexpr ::std::uintptr_t rva = 0x1E30BD40u; static constexpr int slot = 79; static constexpr ::std::string_view name = "GetNestedTypes"; using Fn = Fn_GetNestedTypes; };
    ::Il2CppArray<::System::Type*>* GetNestedTypes(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETNESTEDTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETNESTEDTYPES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetNestedTypes(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 79, a1);
    }
    using Fn_GetMembers = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetMembers { static constexpr ::std::uintptr_t rva = 0x1E30BD90u; static constexpr int slot = 86; static constexpr ::std::string_view name = "GetMembers"; using Fn = Fn_GetMembers; };
    ::Il2CppArray<::System::Reflection::MemberInfo*>* GetMembers(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MemberInfo*>* CallVirtual_GetMembers(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MemberInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 86, a1);
    }
    using Fn_GetMethodImpl = ::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetMethodImpl { static constexpr ::std::uintptr_t rva = 0x1E30BFD0u; static constexpr int slot = 53; static constexpr ::std::string_view name = "GetMethodImpl"; using Fn = Fn_GetMethodImpl; };
    ::System::Reflection::MethodInfo_* GetMethodImpl(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::System::Reflection::CallingConventions a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETMETHODIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETMETHODIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethodImpl(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::System::Reflection::CallingConventions a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetConstructorImpl = ::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetConstructorImpl { static constexpr ::std::uintptr_t rva = 0x1E30C290u; static constexpr int slot = 43; static constexpr ::std::string_view name = "GetConstructorImpl"; using Fn = Fn_GetConstructorImpl; };
    ::System::Reflection::ConstructorInfo* GetConstructorImpl(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::System::Reflection::CallingConventions a3, ::Il2CppArray<::System::Type*>* a4, ::Il2CppArray<::System::Reflection::ParameterModifier>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETCONSTRUCTORIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETCONSTRUCTORIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Reflection::ConstructorInfo* CallVirtual_GetConstructorImpl(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::System::Reflection::CallingConventions a3, ::Il2CppArray<::System::Type*>* a4, ::Il2CppArray<::System::Reflection::ParameterModifier>* a5) {
        return ::unitysdk::invoke_virtual<::System::Reflection::ConstructorInfo*>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2, a3, a4, a5);
    }
    using Fn_GetPropertyImpl = ::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetPropertyImpl { static constexpr ::std::uintptr_t rva = 0x1E30C510u; static constexpr int slot = 75; static constexpr ::std::string_view name = "GetPropertyImpl"; using Fn = Fn_GetPropertyImpl; };
    ::System::Reflection::PropertyInfo* GetPropertyImpl(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::System::Type* a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETPROPERTYIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETPROPERTYIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Reflection::PropertyInfo* CallVirtual_GetPropertyImpl(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::System::Type* a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6) {
        return ::unitysdk::invoke_virtual<::System::Reflection::PropertyInfo*>(reinterpret_cast<::Il2CppObject*>(this), 75, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetEvent = ::System::Reflection::EventInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetEvent { static constexpr ::std::uintptr_t rva = 0x1E30C810u; static constexpr int slot = 65; static constexpr ::std::string_view name = "GetEvent"; using Fn = Fn_GetEvent; };
    ::System::Reflection::EventInfo* GetEvent(::System::String* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::EventInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETEVENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Reflection::EventInfo* CallVirtual_GetEvent(::System::String* a1, ::System::Reflection::BindingFlags a2) {
        return ::unitysdk::invoke_virtual<::System::Reflection::EventInfo*>(reinterpret_cast<::Il2CppObject*>(this), 65, a1, a2);
    }
    using Fn_GetField = ::System::Reflection::FieldInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetField { static constexpr ::std::uintptr_t rva = 0x1E30C970u; static constexpr int slot = 56; static constexpr ::std::string_view name = "GetField"; using Fn = Fn_GetField; };
    ::System::Reflection::FieldInfo* GetField(::System::String* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETFIELD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Reflection::FieldInfo* CallVirtual_GetField(::System::String* a1, ::System::Reflection::BindingFlags a2) {
        return ::unitysdk::invoke_virtual<::System::Reflection::FieldInfo*>(reinterpret_cast<::Il2CppObject*>(this), 56, a1, a2);
    }
    using Fn_GetInterface = ::System::Type* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetInterface { static constexpr ::std::uintptr_t rva = 0x1E30CFF0u; static constexpr int slot = 61; static constexpr ::std::string_view name = "GetInterface"; using Fn = Fn_GetInterface; };
    ::System::Type* GetInterface(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETINTERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETINTERFACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetInterface(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2);
    }
    using Fn_GetNestedType = ::System::Type* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetNestedType { static constexpr ::std::uintptr_t rva = 0x1E30D460u; static constexpr int slot = 81; static constexpr ::std::string_view name = "GetNestedType"; using Fn = Fn_GetNestedType; };
    ::System::Type* GetNestedType(::System::String* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETNESTEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETNESTEDTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetNestedType(::System::String* a1, ::System::Reflection::BindingFlags a2) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 81, a1, a2);
    }
    using Fn_GetMember = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::String*, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetMember { static constexpr ::std::uintptr_t rva = 0x1E30D6D0u; static constexpr int slot = 84; static constexpr ::std::string_view name = "GetMember"; using Fn = Fn_GetMember; };
    ::Il2CppArray<::System::Reflection::MemberInfo*>* GetMember(::System::String* a1, ::System::Reflection::MemberTypes a2, ::System::Reflection::BindingFlags a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::String*, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETMEMBER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MemberInfo*>* CallVirtual_GetMember(::System::String* a1, ::System::Reflection::MemberTypes a2, ::System::Reflection::BindingFlags a3) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MemberInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 84, a1, a2, a3);
    }
    using Fn_get_Module = ::System::Reflection::Module* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Module { static constexpr ::std::uintptr_t rva = 0x1E30DA90u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Module"; using Fn = Fn_get_Module; };
    ::System::Reflection::Module* get_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Module* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Module* CallVirtual_get_Module() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Module*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetRuntimeModule = ::System::Reflection::RuntimeModule* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRuntimeModule { static constexpr ::std::uintptr_t rva = 0x1E30DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeModule"; using Fn = Fn_GetRuntimeModule; };
    ::System::Reflection::RuntimeModule* GetRuntimeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETRUNTIMEMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETRUNTIMEMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Assembly = ::System::Reflection::Assembly* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Assembly { static constexpr ::std::uintptr_t rva = 0x1E30DAF0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_Assembly"; using Fn = Fn_get_Assembly; };
    ::System::Reflection::Assembly* get_Assembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_ASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_ASSEMBLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Assembly* CallVirtual_get_Assembly() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Assembly*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_GetRuntimeAssembly = ::System::Reflection::RuntimeAssembly* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRuntimeAssembly { static constexpr ::std::uintptr_t rva = 0x1E30DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeAssembly"; using Fn = Fn_GetRuntimeAssembly; };
    ::System::Reflection::RuntimeAssembly* GetRuntimeAssembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETRUNTIMEASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeAssembly* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETRUNTIMEASSEMBLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeHandle = ::System::RuntimeTypeHandle (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeHandle { static constexpr ::std::uintptr_t rva = 0x1E30DB80u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_TypeHandle"; using Fn = Fn_get_TypeHandle; };
    ::System::RuntimeTypeHandle get_TypeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_TYPEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeTypeHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_TYPEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::RuntimeTypeHandle CallVirtual_get_TypeHandle() {
        return ::unitysdk::invoke_virtual<::System::RuntimeTypeHandle>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GetTypeHandleInternal = ::System::RuntimeTypeHandle (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeHandleInternal { static constexpr ::std::uintptr_t rva = 0x1E30DBC0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetTypeHandleInternal"; using Fn = Fn_GetTypeHandleInternal; };
    ::System::RuntimeTypeHandle GetTypeHandleInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETTYPEHANDLEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeTypeHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETTYPEHANDLEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::RuntimeTypeHandle CallVirtual_GetTypeHandleInternal() {
        return ::unitysdk::invoke_virtual<::System::RuntimeTypeHandle>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_IsInstanceOfType = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsInstanceOfType { static constexpr ::std::uintptr_t rva = 0x1E30DBE0u; static constexpr int slot = 158; static constexpr ::std::string_view name = "IsInstanceOfType"; using Fn = Fn_IsInstanceOfType; };
    ::System::Boolean IsInstanceOfType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISINSTANCEOFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISINSTANCEOFTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInstanceOfType(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 158, a1);
    }
    using Fn_IsSubclassOf = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsSubclassOf { static constexpr ::std::uintptr_t rva = 0x1E30DC60u; static constexpr int slot = 157; static constexpr ::std::string_view name = "IsSubclassOf"; using Fn = Fn_IsSubclassOf; };
    ::System::Boolean IsSubclassOf(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISSUBCLASSOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISSUBCLASSOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSubclassOf(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 157, a1);
    }
    using Fn_IsAssignableFrom = ::System::Boolean (*)(void*, ::System::Reflection::TypeInfo*, const ::MethodInfo*);
    struct Hook_IsAssignableFrom { static constexpr ::std::uintptr_t rva = 0x1E30DDB0u; static constexpr int slot = 174; static constexpr ::std::string_view name = "IsAssignableFrom"; using Fn = Fn_IsAssignableFrom; };
    ::System::Boolean IsAssignableFrom(::System::Reflection::TypeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISASSIGNABLEFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::TypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISASSIGNABLEFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAssignableFrom(::System::Reflection::TypeInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 174, a1);
    }
    using Fn_IsAssignableFrom_2 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsAssignableFrom_2 { static constexpr ::std::uintptr_t rva = 0x1E30DE50u; static constexpr int slot = 159; static constexpr ::std::string_view name = "IsAssignableFrom"; using Fn = Fn_IsAssignableFrom_2; };
    ::System::Boolean IsAssignableFrom_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISASSIGNABLEFROM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISASSIGNABLEFROM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAssignableFrom_2(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 159, a1);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1E30E010u; static constexpr int slot = 160; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 160, a1);
    }
    using Fn_get_BaseType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseType { static constexpr ::std::uintptr_t rva = 0x1E3033B0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_BaseType"; using Fn = Fn_get_BaseType; };
    ::System::Type* get_BaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_BASETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_BASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_BaseType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_GetBaseType = ::System::RuntimeType* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseType { static constexpr ::std::uintptr_t rva = 0x1E309190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseType"; using Fn = Fn_GetBaseType; };
    ::System::RuntimeType* GetBaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETBASETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETBASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnderlyingSystemType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnderlyingSystemType { static constexpr ::std::uintptr_t rva = 0x1E30E230u; static constexpr int slot = 156; static constexpr ::std::string_view name = "get_UnderlyingSystemType"; using Fn = Fn_get_UnderlyingSystemType; };
    ::System::Type* get_UnderlyingSystemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_UNDERLYINGSYSTEMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_UNDERLYINGSYSTEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_UnderlyingSystemType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 156);
    }
    using Fn_GetAttributeFlagsImpl = ::System::Reflection::TypeAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttributeFlagsImpl { static constexpr ::std::uintptr_t rva = 0x1E30E240u; static constexpr int slot = 131; static constexpr ::std::string_view name = "GetAttributeFlagsImpl"; using Fn = Fn_GetAttributeFlagsImpl; };
    ::System::Reflection::TypeAttributes GetAttributeFlagsImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETATTRIBUTEFLAGSIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::TypeAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETATTRIBUTEFLAGSIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::TypeAttributes CallVirtual_GetAttributeFlagsImpl() {
        return ::unitysdk::invoke_virtual<::System::Reflection::TypeAttributes>(reinterpret_cast<::Il2CppObject*>(this), 131);
    }
    using Fn_IsContextfulImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsContextfulImpl { static constexpr ::std::uintptr_t rva = 0x1E30E2A0u; static constexpr int slot = 140; static constexpr ::std::string_view name = "IsContextfulImpl"; using Fn = Fn_IsContextfulImpl; };
    ::System::Boolean IsContextfulImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISCONTEXTFULIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISCONTEXTFULIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsContextfulImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 140);
    }
    using Fn_IsByRefImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsByRefImpl { static constexpr ::std::uintptr_t rva = 0x1E30E370u; static constexpr int slot = 133; static constexpr ::std::string_view name = "IsByRefImpl"; using Fn = Fn_IsByRefImpl; };
    ::System::Boolean IsByRefImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISBYREFIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISBYREFIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsByRefImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 133);
    }
    using Fn_IsPrimitiveImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPrimitiveImpl { static constexpr ::std::uintptr_t rva = 0x1E30E390u; static constexpr int slot = 135; static constexpr ::std::string_view name = "IsPrimitiveImpl"; using Fn = Fn_IsPrimitiveImpl; };
    ::System::Boolean IsPrimitiveImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISPRIMITIVEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISPRIMITIVEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPrimitiveImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 135);
    }
    using Fn_IsPointerImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPointerImpl { static constexpr ::std::uintptr_t rva = 0x1E30E410u; static constexpr int slot = 134; static constexpr ::std::string_view name = "IsPointerImpl"; using Fn = Fn_IsPointerImpl; };
    ::System::Boolean IsPointerImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISPOINTERIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISPOINTERIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPointerImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 134);
    }
    using Fn_IsCOMObjectImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCOMObjectImpl { static constexpr ::std::uintptr_t rva = 0x1E30E450u; static constexpr int slot = 136; static constexpr ::std::string_view name = "IsCOMObjectImpl"; using Fn = Fn_IsCOMObjectImpl; };
    ::System::Boolean IsCOMObjectImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISCOMOBJECTIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISCOMOBJECTIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsCOMObjectImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 136);
    }
    using Fn_HasProxyAttributeImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasProxyAttributeImpl { static constexpr ::std::uintptr_t rva = 0x1E30E470u; static constexpr int slot = 142; static constexpr ::std::string_view name = "HasProxyAttributeImpl"; using Fn = Fn_HasProxyAttributeImpl; };
    ::System::Boolean HasProxyAttributeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_HASPROXYATTRIBUTEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_HASPROXYATTRIBUTEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasProxyAttributeImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 142);
    }
    using Fn_IsValueTypeImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValueTypeImpl { static constexpr ::std::uintptr_t rva = 0x1E30E510u; static constexpr int slot = 130; static constexpr ::std::string_view name = "IsValueTypeImpl"; using Fn = Fn_IsValueTypeImpl; };
    ::System::Boolean IsValueTypeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISVALUETYPEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISVALUETYPEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValueTypeImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 130);
    }
    using Fn_get_IsEnum = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnum { static constexpr ::std::uintptr_t rva = 0x1E30E5B0u; static constexpr int slot = 107; static constexpr ::std::string_view name = "get_IsEnum"; using Fn = Fn_get_IsEnum; };
    ::System::Boolean get_IsEnum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_ISENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_ISENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnum() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 107);
    }
    using Fn_HasElementTypeImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasElementTypeImpl { static constexpr ::std::uintptr_t rva = 0x1E30E5F0u; static constexpr int slot = 147; static constexpr ::std::string_view name = "HasElementTypeImpl"; using Fn = Fn_HasElementTypeImpl; };
    ::System::Boolean HasElementTypeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_HASELEMENTTYPEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_HASELEMENTTYPEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasElementTypeImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 147);
    }
    using Fn_get_GenericParameterAttributes = ::System::Reflection::GenericParameterAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_GenericParameterAttributes { static constexpr ::std::uintptr_t rva = 0x1E30E180u; static constexpr int slot = 90; static constexpr ::std::string_view name = "get_GenericParameterAttributes"; using Fn = Fn_get_GenericParameterAttributes; };
    ::System::Reflection::GenericParameterAttributes get_GenericParameterAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_GENERICPARAMETERATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::GenericParameterAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_GENERICPARAMETERATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::GenericParameterAttributes CallVirtual_get_GenericParameterAttributes() {
        return ::unitysdk::invoke_virtual<::System::Reflection::GenericParameterAttributes>(reinterpret_cast<::Il2CppObject*>(this), 90);
    }
    using Fn_get_IsSzArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSzArray { static constexpr ::std::uintptr_t rva = 0x1E30E6D0u; static constexpr int slot = 115; static constexpr ::std::string_view name = "get_IsSzArray"; using Fn = Fn_get_IsSzArray; };
    ::System::Boolean get_IsSzArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_ISSZARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_ISSZARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSzArray() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 115);
    }
    using Fn_IsArrayImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsArrayImpl { static constexpr ::std::uintptr_t rva = 0x1E30E790u; static constexpr int slot = 132; static constexpr ::std::string_view name = "IsArrayImpl"; using Fn = Fn_IsArrayImpl; };
    ::System::Boolean IsArrayImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISARRAYIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISARRAYIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsArrayImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 132);
    }
    using Fn_GetArrayRank = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetArrayRank { static constexpr ::std::uintptr_t rva = 0x1E30E810u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetArrayRank"; using Fn = Fn_GetArrayRank; };
    ::System::Int32 GetArrayRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETARRAYRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETARRAYRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetArrayRank() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_GetElementType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetElementType { static constexpr ::std::uintptr_t rva = 0x1E30E8B0u; static constexpr int slot = 143; static constexpr ::std::string_view name = "GetElementType"; using Fn = Fn_GetElementType; };
    ::System::Type* GetElementType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETELEMENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETELEMENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetElementType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 143);
    }
    using Fn_GetEnumNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumNames { static constexpr ::std::uintptr_t rva = 0x1E30E990u; static constexpr int slot = 148; static constexpr ::std::string_view name = "GetEnumNames"; using Fn = Fn_GetEnumNames; };
    ::Il2CppArray<::System::String*>* GetEnumNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETENUMNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETENUMNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_GetEnumNames() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 148);
    }
    using Fn_GetEnumValues = ::System::Array* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumValues { static constexpr ::std::uintptr_t rva = 0x1E30EA60u; static constexpr int slot = 149; static constexpr ::std::string_view name = "GetEnumValues"; using Fn = Fn_GetEnumValues; };
    ::System::Array* GetEnumValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETENUMVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Array* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETENUMVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Array* CallVirtual_GetEnumValues() {
        return ::unitysdk::invoke_virtual<::System::Array*>(reinterpret_cast<::Il2CppObject*>(this), 149);
    }
    using Fn_GetEnumUnderlyingType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumUnderlyingType { static constexpr ::std::uintptr_t rva = 0x1E30EBD0u; static constexpr int slot = 150; static constexpr ::std::string_view name = "GetEnumUnderlyingType"; using Fn = Fn_GetEnumUnderlyingType; };
    ::System::Type* GetEnumUnderlyingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETENUMUNDERLYINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETENUMUNDERLYINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetEnumUnderlyingType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 150);
    }
    using Fn_IsEnumDefined = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsEnumDefined { static constexpr ::std::uintptr_t rva = 0x1E30ECB0u; static constexpr int slot = 151; static constexpr ::std::string_view name = "IsEnumDefined"; using Fn = Fn_IsEnumDefined; };
    ::System::Boolean IsEnumDefined(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISENUMDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISENUMDEFINED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEnumDefined(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 151, a1);
    }
    using Fn_GetEnumName = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEnumName { static constexpr ::std::uintptr_t rva = 0x1E30F250u; static constexpr int slot = 152; static constexpr ::std::string_view name = "GetEnumName"; using Fn = Fn_GetEnumName; };
    ::System::String* GetEnumName(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETENUMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETENUMNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEnumName(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 152, a1);
    }
    using Fn_GetGenericArgumentsInternal = ::Il2CppArray<::System::RuntimeType*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericArgumentsInternal { static constexpr ::std::uintptr_t rva = 0x1E30F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericArgumentsInternal"; using Fn = Fn_GetGenericArgumentsInternal; };
    ::Il2CppArray<::System::RuntimeType*>* GetGenericArgumentsInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETGENERICARGUMENTSINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::RuntimeType*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETGENERICARGUMENTSINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGenericArguments = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericArguments { static constexpr ::std::uintptr_t rva = 0x1E30F480u; static constexpr int slot = 144; static constexpr ::std::string_view name = "GetGenericArguments"; using Fn = Fn_GetGenericArguments; };
    ::Il2CppArray<::System::Type*>* GetGenericArguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETGENERICARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETGENERICARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetGenericArguments() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 144);
    }
    using Fn_MakeGenericType = ::System::Type* (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_MakeGenericType { static constexpr ::std::uintptr_t rva = 0x1E30F4D0u; static constexpr int slot = 139; static constexpr ::std::string_view name = "MakeGenericType"; using Fn = Fn_MakeGenericType; };
    ::System::Type* MakeGenericType(::Il2CppArray<::System::Type*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_MAKEGENERICTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_MAKEGENERICTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Type* CallVirtual_MakeGenericType(::Il2CppArray<::System::Type*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 139, a1);
    }
    using Fn_get_IsGenericTypeDefinition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenericTypeDefinition { static constexpr ::std::uintptr_t rva = 0x1E30F940u; static constexpr int slot = 117; static constexpr ::std::string_view name = "get_IsGenericTypeDefinition"; using Fn = Fn_get_IsGenericTypeDefinition; };
    ::System::Boolean get_IsGenericTypeDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_ISGENERICTYPEDEFINITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_ISGENERICTYPEDEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGenericTypeDefinition() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 117);
    }
    using Fn_get_IsGenericParameter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenericParameter { static constexpr ::std::uintptr_t rva = 0x1E30E150u; static constexpr int slot = 119; static constexpr ::std::string_view name = "get_IsGenericParameter"; using Fn = Fn_get_IsGenericParameter; };
    ::System::Boolean get_IsGenericParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_ISGENERICPARAMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_ISGENERICPARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGenericParameter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 119);
    }
    using Fn_get_GenericParameterPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GenericParameterPosition { static constexpr ::std::uintptr_t rva = 0x1E30F9C0u; static constexpr int slot = 120; static constexpr ::std::string_view name = "get_GenericParameterPosition"; using Fn = Fn_get_GenericParameterPosition; };
    ::System::Int32 get_GenericParameterPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_GENERICPARAMETERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_GENERICPARAMETERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_GenericParameterPosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 120);
    }
    using Fn_GetGenericTypeDefinition = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericTypeDefinition { static constexpr ::std::uintptr_t rva = 0x1E30FB70u; static constexpr int slot = 146; static constexpr ::std::string_view name = "GetGenericTypeDefinition"; using Fn = Fn_GetGenericTypeDefinition; };
    ::System::Type* GetGenericTypeDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETGENERICTYPEDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETGENERICTYPEDEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetGenericTypeDefinition() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 146);
    }
    using Fn_get_IsGenericType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenericType { static constexpr ::std::uintptr_t rva = 0x1E30FC10u; static constexpr int slot = 116; static constexpr ::std::string_view name = "get_IsGenericType"; using Fn = Fn_get_IsGenericType; };
    ::System::Boolean get_IsGenericType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_ISGENERICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_ISGENERICTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGenericType() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 116);
    }
    using Fn_get_IsConstructedGenericType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConstructedGenericType { static constexpr ::std::uintptr_t rva = 0x1E30FCE0u; static constexpr int slot = 118; static constexpr ::std::string_view name = "get_IsConstructedGenericType"; using Fn = Fn_get_IsConstructedGenericType; };
    ::System::Boolean get_IsConstructedGenericType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_ISCONSTRUCTEDGENERICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_ISCONSTRUCTEDGENERICTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsConstructedGenericType() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 118);
    }
    using Fn_GetDefaultMembers = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultMembers { static constexpr ::std::uintptr_t rva = 0x1E30FD40u; static constexpr int slot = 87; static constexpr ::std::string_view name = "GetDefaultMembers"; using Fn = Fn_GetDefaultMembers; };
    ::Il2CppArray<::System::Reflection::MemberInfo*>* GetDefaultMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETDEFAULTMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETDEFAULTMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MemberInfo*>* CallVirtual_GetDefaultMembers() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MemberInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 87);
    }
    using Fn_InvokeMember = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_InvokeMember { static constexpr ::std::uintptr_t rva = 0x1E30FEE0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "InvokeMember"; using Fn = Fn_InvokeMember; };
    ::Il2CppObject* InvokeMember(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppObject* a4, ::Il2CppArray<::Il2CppObject*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6, ::System::Globalization::CultureInfo* a7, ::Il2CppArray<::System::String*>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_INVOKEMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_INVOKEMEMBER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_InvokeMember(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppObject* a4, ::Il2CppArray<::Il2CppObject*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6, ::System::Globalization::CultureInfo* a7, ::Il2CppArray<::System::String*>* a8) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4, a5, a6, a7, a8);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E311950u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::RuntimeType*, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E301FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::RuntimeType* a1, ::System::RuntimeType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::RuntimeType*, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E309420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::RuntimeType* a1, ::System::RuntimeType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E311960u; static constexpr int slot = 181; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 181);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E311970u; static constexpr int slot = 180; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 180, a1, a2);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E3119E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E311A30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_IsDefined = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E311B90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    ::System::Boolean IsDefined(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISDEFINED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefined(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GetCustomAttributesData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCustomAttributesData { static constexpr ::std::uintptr_t rva = 0x1E311CF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetCustomAttributesData"; using Fn = Fn_GetCustomAttributesData; };
    ::Il2CppObject* GetCustomAttributesData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETCUSTOMATTRIBUTESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETCUSTOMATTRIBUTESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetCustomAttributesData() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_FormatTypeName = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FormatTypeName { static constexpr ::std::uintptr_t rva = 0x1E311D70u; static constexpr int slot = 161; static constexpr ::std::string_view name = "FormatTypeName"; using Fn = Fn_FormatTypeName; };
    ::System::String* FormatTypeName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_FORMATTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_FORMATTYPENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_FormatTypeName(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 161, a1);
    }
    using Fn_get_MemberType = ::System::Reflection::MemberTypes (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0x1E312000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::System::Reflection::MemberTypes get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_MEMBERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberTypes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MemberTypes CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MemberTypes>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ReflectedType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectedType { static constexpr ::std::uintptr_t rva = 0x1E312260u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReflectedType"; using Fn = Fn_get_ReflectedType; };
    ::System::Type* get_ReflectedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_REFLECTEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_REFLECTEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ReflectedType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MetadataToken = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MetadataToken { static constexpr ::std::uintptr_t rva = 0x1E312280u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_MetadataToken"; using Fn = Fn_get_MetadataToken; };
    ::System::Int32 get_MetadataToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_METADATATOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_METADATATOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MetadataToken() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_CreateInstanceCheckThis = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateInstanceCheckThis { static constexpr ::std::uintptr_t rva = 0x1E312340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstanceCheckThis"; using Fn = Fn_CreateInstanceCheckThis; };
    ::System::Void CreateInstanceCheckThis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_CREATEINSTANCECHECKTHIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_CREATEINSTANCECHECKTHIS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateInstanceImpl = ::Il2CppObject* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::Il2CppObject*>*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_CreateInstanceImpl { static constexpr ::std::uintptr_t rva = 0x1E3127F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstanceImpl"; using Fn = Fn_CreateInstanceImpl; };
    ::Il2CppObject* CreateInstanceImpl(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::System::Globalization::CultureInfo* a4, ::Il2CppArray<::Il2CppObject*>* a5, ::System::Threading::StackCrawlMark* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_CREATEINSTANCEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::Il2CppObject*>*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_CREATEINSTANCEIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateInstanceDefaultCtor = ::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_CreateInstanceDefaultCtor { static constexpr ::std::uintptr_t rva = 0x1E313080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstanceDefaultCtor"; using Fn = Fn_CreateInstanceDefaultCtor; };
    ::Il2CppObject* CreateInstanceDefaultCtor(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Threading::StackCrawlMark* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_CREATEINSTANCEDEFAULTCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_CREATEINSTANCEDEFAULTCTOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetDefaultConstructor = ::System::Reflection::MonoCMethod* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultConstructor { static constexpr ::std::uintptr_t rva = 0x1E313150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultConstructor"; using Fn = Fn_GetDefaultConstructor; };
    ::System::Reflection::MonoCMethod* GetDefaultConstructor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETDEFAULTCONSTRUCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MonoCMethod* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETDEFAULTCONSTRUCTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCorrespondingInflatedMethod = ::System::Reflection::MethodInfo_* (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_GetCorrespondingInflatedMethod { static constexpr ::std::uintptr_t rva = 0x1E313320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCorrespondingInflatedMethod"; using Fn = Fn_GetCorrespondingInflatedMethod; };
    ::System::Reflection::MethodInfo_* GetCorrespondingInflatedMethod(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETCORRESPONDINGINFLATEDMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETCORRESPONDINGINFLATEDMETHOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCorrespondingInflatedConstructor = ::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_GetCorrespondingInflatedConstructor { static constexpr ::std::uintptr_t rva = 0x1E313330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCorrespondingInflatedConstructor"; using Fn = Fn_GetCorrespondingInflatedConstructor; };
    ::System::Reflection::ConstructorInfo* GetCorrespondingInflatedConstructor(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETCORRESPONDINGINFLATEDCONSTRUCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETCORRESPONDINGINFLATEDCONSTRUCTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMethod = ::System::Reflection::MethodInfo_* (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_GetMethod { static constexpr ::std::uintptr_t rva = 0x1E313340u; static constexpr int slot = 169; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod; };
    ::System::Reflection::MethodInfo_* GetMethod(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETMETHOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethod(::System::Reflection::MethodInfo_* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 169, a1);
    }
    using Fn_GetConstructor = ::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_GetConstructor { static constexpr ::std::uintptr_t rva = 0x1E3133B0u; static constexpr int slot = 170; static constexpr ::std::string_view name = "GetConstructor"; using Fn = Fn_GetConstructor; };
    ::System::Reflection::ConstructorInfo* GetConstructor(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETCONSTRUCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETCONSTRUCTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::ConstructorInfo* CallVirtual_GetConstructor(::System::Reflection::ConstructorInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::ConstructorInfo*>(reinterpret_cast<::Il2CppObject*>(this), 170, a1);
    }
    using Fn_GetField_2 = ::System::Reflection::FieldInfo* (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_GetField_2 { static constexpr ::std::uintptr_t rva = 0x1E313420u; static constexpr int slot = 171; static constexpr ::std::string_view name = "GetField"; using Fn = Fn_GetField_2; };
    ::System::Reflection::FieldInfo* GetField_2(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETFIELD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETFIELD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::FieldInfo* CallVirtual_GetField_2(::System::Reflection::FieldInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::FieldInfo*>(reinterpret_cast<::Il2CppObject*>(this), 171, a1);
    }
    using Fn_GetDefaultMemberName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultMemberName { static constexpr ::std::uintptr_t rva = 0x1E30FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultMemberName"; using Fn = Fn_GetDefaultMemberName; };
    ::System::String* GetDefaultMemberName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETDEFAULTMEMBERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETDEFAULTMEMBERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSerializationCtor = ::System::Reflection::RuntimeConstructorInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSerializationCtor { static constexpr ::std::uintptr_t rva = 0x1E2FFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSerializationCtor"; using Fn = Fn_GetSerializationCtor; };
    ::System::Reflection::RuntimeConstructorInfo* GetSerializationCtor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETSERIALIZATIONCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeConstructorInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETSERIALIZATIONCTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateInstanceSlow = ::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_CreateInstanceSlow { static constexpr ::std::uintptr_t rva = 0x1E313120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstanceSlow"; using Fn = Fn_CreateInstanceSlow; };
    ::Il2CppObject* CreateInstanceSlow(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Threading::StackCrawlMark* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_CREATEINSTANCESLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_CREATEINSTANCESLOW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateInstanceMono = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateInstanceMono { static constexpr ::std::uintptr_t rva = 0x1E3135C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstanceMono"; using Fn = Fn_CreateInstanceMono; };
    ::Il2CppObject* CreateInstanceMono(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_CREATEINSTANCEMONO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_CREATEINSTANCEMONO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckValue = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Reflection::Binder*, ::System::Globalization::CultureInfo*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_CheckValue { static constexpr ::std::uintptr_t rva = 0x1E313A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckValue"; using Fn = Fn_CheckValue; };
    ::Il2CppObject* CheckValue(::Il2CppObject* a1, ::System::Reflection::Binder* a2, ::System::Globalization::CultureInfo* a3, ::System::Reflection::BindingFlags a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_CHECKVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Reflection::Binder*, ::System::Globalization::CultureInfo*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_CHECKVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryConvertToType = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TryConvertToType { static constexpr ::std::uintptr_t rva = 0x1E313B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryConvertToType"; using Fn = Fn_TryConvertToType; };
    ::Il2CppObject* TryConvertToType(::Il2CppObject* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_TRYCONVERTTOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_TRYCONVERTTOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsConvertibleToPrimitiveType = ::Il2CppObject* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsConvertibleToPrimitiveType { static constexpr ::std::uintptr_t rva = 0x1E313F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsConvertibleToPrimitiveType"; using Fn = Fn_IsConvertibleToPrimitiveType; };
    static ::Il2CppObject* IsConvertibleToPrimitiveType(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISCONVERTIBLETOPRIMITIVETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISCONVERTIBLETOPRIMITIVETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCachedName = ::System::String* (*)(void*, ::System::TypeNameKind, const ::MethodInfo*);
    struct Hook_GetCachedName { static constexpr ::std::uintptr_t rva = 0x1E311F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedName"; using Fn = Fn_GetCachedName; };
    ::System::String* GetCachedName(::System::TypeNameKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETCACHEDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::TypeNameKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETCACHEDNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_make_array_type = ::System::Type* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_make_array_type { static constexpr ::std::uintptr_t rva = 0x1E314830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "make_array_type"; using Fn = Fn_make_array_type; };
    ::System::Type* make_array_type(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_MAKE_ARRAY_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_MAKE_ARRAY_TYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeArrayType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_MakeArrayType { static constexpr ::std::uintptr_t rva = 0x1E314890u; static constexpr int slot = 25; static constexpr ::std::string_view name = "MakeArrayType"; using Fn = Fn_MakeArrayType; };
    ::System::Type* MakeArrayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_MAKEARRAYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_MAKEARRAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_MakeArrayType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_MakeArrayType_2 = ::System::Type* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MakeArrayType_2 { static constexpr ::std::uintptr_t rva = 0x1E3148E0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "MakeArrayType"; using Fn = Fn_MakeArrayType_2; };
    ::System::Type* MakeArrayType_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_MAKEARRAYTYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_MAKEARRAYTYPE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Type* CallVirtual_MakeArrayType_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_make_byref_type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_make_byref_type { static constexpr ::std::uintptr_t rva = 0x1E314990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "make_byref_type"; using Fn = Fn_make_byref_type; };
    ::System::Type* make_byref_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_MAKE_BYREF_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_MAKE_BYREF_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MakeByRefType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_MakeByRefType { static constexpr ::std::uintptr_t rva = 0x1E3149B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "MakeByRefType"; using Fn = Fn_MakeByRefType; };
    ::System::Type* MakeByRefType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_MAKEBYREFTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_MAKEBYREFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_MakeByRefType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_MakePointerType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_MakePointerType { static constexpr ::std::uintptr_t rva = 0x1E314A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakePointerType"; using Fn = Fn_MakePointerType; };
    static ::System::Type* MakePointerType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_MAKEPOINTERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_MAKEPOINTERTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakePointerType_2 = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_MakePointerType_2 { static constexpr ::std::uintptr_t rva = 0x1E314AA0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MakePointerType"; using Fn = Fn_MakePointerType_2; };
    ::System::Type* MakePointerType_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_MAKEPOINTERTYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_MAKEPOINTERTYPE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_MakePointerType_2() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_StructLayoutAttribute = ::System::Runtime::InteropServices::StructLayoutAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StructLayoutAttribute { static constexpr ::std::uintptr_t rva = 0x1E314AE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_StructLayoutAttribute"; using Fn = Fn_get_StructLayoutAttribute; };
    ::System::Runtime::InteropServices::StructLayoutAttribute* get_StructLayoutAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_STRUCTLAYOUTATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::InteropServices::StructLayoutAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_STRUCTLAYOUTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::InteropServices::StructLayoutAttribute* CallVirtual_get_StructLayoutAttribute() {
        return ::unitysdk::invoke_virtual<::System::Runtime::InteropServices::StructLayoutAttribute*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_ContainsGenericParameters = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainsGenericParameters { static constexpr ::std::uintptr_t rva = 0x1E312500u; static constexpr int slot = 121; static constexpr ::std::string_view name = "get_ContainsGenericParameters"; using Fn = Fn_get_ContainsGenericParameters; };
    ::System::Boolean get_ContainsGenericParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_CONTAINSGENERICPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_CONTAINSGENERICPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ContainsGenericParameters() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 121);
    }
    using Fn_GetGenericParameterConstraints = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericParameterConstraints { static constexpr ::std::uintptr_t rva = 0x1E30E0B0u; static constexpr int slot = 122; static constexpr ::std::string_view name = "GetGenericParameterConstraints"; using Fn = Fn_GetGenericParameterConstraints; };
    ::Il2CppArray<::System::Type*>* GetGenericParameterConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETGENERICPARAMETERCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETGENERICPARAMETERCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetGenericParameterConstraints() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 122);
    }
    using Fn_CreateInstanceForAnotherGenericParameter = ::Il2CppObject* (*)(::System::Type*, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_CreateInstanceForAnotherGenericParameter { static constexpr ::std::uintptr_t rva = 0x1E314B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstanceForAnotherGenericParameter"; using Fn = Fn_CreateInstanceForAnotherGenericParameter; };
    static ::Il2CppObject* CreateInstanceForAnotherGenericParameter(::System::Type* a1, ::System::RuntimeType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_CREATEINSTANCEFORANOTHERGENERICPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_CREATEINSTANCEFORANOTHERGENERICPARAMETER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MakeGenericType_2 = ::System::Type* (*)(::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_MakeGenericType_2 { static constexpr ::std::uintptr_t rva = 0x1E30F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeGenericType"; using Fn = Fn_MakeGenericType_2; };
    static ::System::Type* MakeGenericType_2(::System::Type* a1, ::Il2CppArray<::System::Type*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_MAKEGENERICTYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_MAKEGENERICTYPE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMethodsByName_native = ::System::IntPtr (*)(void*, ::System::IntPtr, ::System::Reflection::BindingFlags, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMethodsByName_native { static constexpr ::std::uintptr_t rva = 0x1E314C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodsByName_native"; using Fn = Fn_GetMethodsByName_native; };
    ::System::IntPtr GetMethodsByName_native(::System::IntPtr a1, ::System::Reflection::BindingFlags a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETMETHODSBYNAME_NATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::IntPtr, ::System::Reflection::BindingFlags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETMETHODSBYNAME_NATIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMethodsByName = ::Il2CppArray<::System::Reflection::RuntimeMethodInfo*>* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetMethodsByName { static constexpr ::std::uintptr_t rva = 0x1E309720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodsByName"; using Fn = Fn_GetMethodsByName; };
    ::Il2CppArray<::System::Reflection::RuntimeMethodInfo*>* GetMethodsByName(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Boolean a3, ::System::RuntimeType* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETMETHODSBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::RuntimeMethodInfo*>* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETMETHODSBYNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPropertiesByName_native = ::System::IntPtr (*)(void*, ::System::IntPtr, ::System::Reflection::BindingFlags, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPropertiesByName_native { static constexpr ::std::uintptr_t rva = 0x1E314C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertiesByName_native"; using Fn = Fn_GetPropertiesByName_native; };
    ::System::IntPtr GetPropertiesByName_native(::System::IntPtr a1, ::System::Reflection::BindingFlags a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETPROPERTIESBYNAME_NATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::IntPtr, ::System::Reflection::BindingFlags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETPROPERTIESBYNAME_NATIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetConstructors_native = ::System::IntPtr (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetConstructors_native { static constexpr ::std::uintptr_t rva = 0x1E314C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstructors_native"; using Fn = Fn_GetConstructors_native; };
    ::System::IntPtr GetConstructors_native(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETCONSTRUCTORS_NATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETCONSTRUCTORS_NATIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConstructors_internal = ::Il2CppArray<::System::Reflection::RuntimeConstructorInfo*>* (*)(void*, ::System::Reflection::BindingFlags, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetConstructors_internal { static constexpr ::std::uintptr_t rva = 0x1E309ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstructors_internal"; using Fn = Fn_GetConstructors_internal; };
    ::Il2CppArray<::System::Reflection::RuntimeConstructorInfo*>* GetConstructors_internal(::System::Reflection::BindingFlags a1, ::System::RuntimeType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETCONSTRUCTORS_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::RuntimeConstructorInfo*>* (*)(void*, ::System::Reflection::BindingFlags, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETCONSTRUCTORS_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPropertiesByName = ::Il2CppArray<::System::Reflection::RuntimePropertyInfo*>* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetPropertiesByName { static constexpr ::std::uintptr_t rva = 0x1E30A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertiesByName"; using Fn = Fn_GetPropertiesByName; };
    ::Il2CppArray<::System::Reflection::RuntimePropertyInfo*>* GetPropertiesByName(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Boolean a3, ::System::RuntimeType* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETPROPERTIESBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::RuntimePropertyInfo*>* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETPROPERTIESBYNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetInterfaceMap = ::System::Reflection::InterfaceMapping (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetInterfaceMap { static constexpr ::std::uintptr_t rva = 0x1E314C50u; static constexpr int slot = 163; static constexpr ::std::string_view name = "GetInterfaceMap"; using Fn = Fn_GetInterfaceMap; };
    ::System::Reflection::InterfaceMapping GetInterfaceMap(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETINTERFACEMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::InterfaceMapping (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETINTERFACEMAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::InterfaceMapping CallVirtual_GetInterfaceMap(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::InterfaceMapping>(reinterpret_cast<::Il2CppObject*>(this), 163, a1);
    }
    using Fn_GetInterfaceMapData = ::System::Void (*)(::System::Type*, ::System::Type*, ::Il2CppArray<::System::Reflection::MethodInfo_*>**, ::Il2CppArray<::System::Reflection::MethodInfo_*>**, const ::MethodInfo*);
    struct Hook_GetInterfaceMapData { static constexpr ::std::uintptr_t rva = 0x1E314ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInterfaceMapData"; using Fn = Fn_GetInterfaceMapData; };
    static ::System::Void GetInterfaceMapData(::System::Type* a1, ::System::Type* a2, ::Il2CppArray<::System::Reflection::MethodInfo_*>** a3, ::Il2CppArray<::System::Reflection::MethodInfo_*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETINTERFACEMAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::Type*, ::Il2CppArray<::System::Reflection::MethodInfo_*>**, ::Il2CppArray<::System::Reflection::MethodInfo_*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETINTERFACEMAPDATA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_GUID = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_GUID { static constexpr ::std::uintptr_t rva = 0x1E314EE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_GUID"; using Fn = Fn_get_GUID; };
    ::System::Guid get_GUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_GUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_GUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Guid CallVirtual_get_GUID() {
        return ::unitysdk::invoke_virtual<::System::Guid>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_GetPacking = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetPacking { static constexpr ::std::uintptr_t rva = 0x1E314FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPacking"; using Fn = Fn_GetPacking; };
    ::System::Void GetPacking(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETPACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETPACKING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTypeFromCLSIDImpl = ::System::Type* (*)(::System::Guid, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTypeFromCLSIDImpl { static constexpr ::std::uintptr_t rva = 0x1E315060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromCLSIDImpl"; using Fn = Fn_GetTypeFromCLSIDImpl; };
    static ::System::Type* GetTypeFromCLSIDImpl(::System::Guid a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETTYPEFROMCLSIDIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Guid, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETTYPEFROMCLSIDIMPL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTypeCodeImpl = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeCodeImpl { static constexpr ::std::uintptr_t rva = 0x1E3150B0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetTypeCodeImpl"; using Fn = Fn_GetTypeCodeImpl; };
    ::System::TypeCode GetTypeCodeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETTYPECODEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETTYPECODEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TypeCode CallVirtual_GetTypeCodeImpl() {
        return ::unitysdk::invoke_virtual<::System::TypeCode>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_GetTypeCodeImplInternal = ::System::TypeCode (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetTypeCodeImplInternal { static constexpr ::std::uintptr_t rva = 0x1E3150E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeCodeImplInternal"; using Fn = Fn_GetTypeCodeImplInternal; };
    static ::System::TypeCode GetTypeCodeImplInternal(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETTYPECODEIMPLINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETTYPECODEIMPLINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeFromProgIDImpl = ::System::Type* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTypeFromProgIDImpl { static constexpr ::std::uintptr_t rva = 0x1E3150F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromProgIDImpl"; using Fn = Fn_GetTypeFromProgIDImpl; };
    static ::System::Type* GetTypeFromProgIDImpl(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETTYPEFROMPROGIDIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETTYPEFROMPROGIDIMPL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E307EB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_IsGenericCOMObjectImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGenericCOMObjectImpl { static constexpr ::std::uintptr_t rva = 0x1E313070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGenericCOMObjectImpl"; using Fn = Fn_IsGenericCOMObjectImpl; };
    ::System::Boolean IsGenericCOMObjectImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_ISGENERICCOMOBJECTIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_ISGENERICCOMOBJECTIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateInstanceInternal = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateInstanceInternal { static constexpr ::std::uintptr_t rva = 0x1E313970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstanceInternal"; using Fn = Fn_CreateInstanceInternal; };
    static ::Il2CppObject* CreateInstanceInternal(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_CREATEINSTANCEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_CREATEINSTANCEINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DeclaringMethod = ::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringMethod { static constexpr ::std::uintptr_t rva = 0x1E315150u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_DeclaringMethod"; using Fn = Fn_get_DeclaringMethod; };
    ::System::Reflection::MethodBase* get_DeclaringMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_DECLARINGMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_DECLARINGMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodBase* CallVirtual_get_DeclaringMethod() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBase*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_getFullName = ::System::String* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_getFullName { static constexpr ::std::uintptr_t rva = 0x1E315140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getFullName"; using Fn = Fn_getFullName; };
    ::System::String* getFullName(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETFULLNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetGenericArgumentsInternal_2 = ::Il2CppArray<::System::Type*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGenericArgumentsInternal_2 { static constexpr ::std::uintptr_t rva = 0x1E30F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericArgumentsInternal"; using Fn = Fn_GetGenericArgumentsInternal_2; };
    ::Il2CppArray<::System::Type*>* GetGenericArgumentsInternal_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETGENERICARGUMENTSINTERNAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETGENERICARGUMENTSINTERNAL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGenericParameterAttributes = ::System::Reflection::GenericParameterAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericParameterAttributes { static constexpr ::std::uintptr_t rva = 0x1E30E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericParameterAttributes"; using Fn = Fn_GetGenericParameterAttributes; };
    ::System::Reflection::GenericParameterAttributes GetGenericParameterAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETGENERICPARAMETERATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::GenericParameterAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETGENERICPARAMETERATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGenericParameterPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericParameterPosition { static constexpr ::std::uintptr_t rva = 0x1E30FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericParameterPosition"; using Fn = Fn_GetGenericParameterPosition; };
    ::System::Int32 GetGenericParameterPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETGENERICPARAMETERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETGENERICPARAMETERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEvents_native = ::System::IntPtr (*)(void*, ::System::IntPtr, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetEvents_native { static constexpr ::std::uintptr_t rva = 0x1E315160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEvents_native"; using Fn = Fn_GetEvents_native; };
    ::System::IntPtr GetEvents_native(::System::IntPtr a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETEVENTS_NATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::IntPtr, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETEVENTS_NATIVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFields_native = ::System::IntPtr (*)(void*, ::System::IntPtr, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetFields_native { static constexpr ::std::uintptr_t rva = 0x1E315170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFields_native"; using Fn = Fn_GetFields_native; };
    ::System::IntPtr GetFields_native(::System::IntPtr a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETFIELDS_NATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::IntPtr, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETFIELDS_NATIVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFields_internal = ::Il2CppArray<::System::Reflection::RuntimeFieldInfo*>* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetFields_internal { static constexpr ::std::uintptr_t rva = 0x1E30B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFields_internal"; using Fn = Fn_GetFields_internal; };
    ::Il2CppArray<::System::Reflection::RuntimeFieldInfo*>* GetFields_internal(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::RuntimeType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETFIELDS_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::RuntimeFieldInfo*>* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETFIELDS_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEvents_internal = ::Il2CppArray<::System::Reflection::RuntimeEventInfo*>* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetEvents_internal { static constexpr ::std::uintptr_t rva = 0x1E30AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEvents_internal"; using Fn = Fn_GetEvents_internal; };
    ::Il2CppArray<::System::Reflection::RuntimeEventInfo*>* GetEvents_internal(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::RuntimeType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETEVENTS_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::RuntimeEventInfo*>* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETEVENTS_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInterfaces = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInterfaces { static constexpr ::std::uintptr_t rva = 0x1E30D440u; static constexpr int slot = 62; static constexpr ::std::string_view name = "GetInterfaces"; using Fn = Fn_GetInterfaces; };
    ::Il2CppArray<::System::Type*>* GetInterfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETINTERFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETINTERFACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetInterfaces() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 62);
    }
    using Fn_GetNestedTypes_native = ::System::IntPtr (*)(void*, ::System::IntPtr, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetNestedTypes_native { static constexpr ::std::uintptr_t rva = 0x1E315180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNestedTypes_native"; using Fn = Fn_GetNestedTypes_native; };
    ::System::IntPtr GetNestedTypes_native(::System::IntPtr a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETNESTEDTYPES_NATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::IntPtr, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETNESTEDTYPES_NATIVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNestedTypes_internal = ::Il2CppArray<::System::RuntimeType*>* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetNestedTypes_internal { static constexpr ::std::uintptr_t rva = 0x1E30B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNestedTypes_internal"; using Fn = Fn_GetNestedTypes_internal; };
    ::Il2CppArray<::System::RuntimeType*>* GetNestedTypes_internal(::System::String* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETNESTEDTYPES_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::RuntimeType*>* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETNESTEDTYPES_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AssemblyQualifiedName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssemblyQualifiedName { static constexpr ::std::uintptr_t rva = 0x1E315190u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_AssemblyQualifiedName"; using Fn = Fn_get_AssemblyQualifiedName; };
    ::System::String* get_AssemblyQualifiedName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_ASSEMBLYQUALIFIEDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_ASSEMBLYQUALIFIEDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AssemblyQualifiedName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_DeclaringType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringType { static constexpr ::std::uintptr_t rva = 0x1E312270u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DeclaringType"; using Fn = Fn_get_DeclaringType; };
    ::System::Type* get_DeclaringType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_DECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_DECLARINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_DeclaringType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E30D450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Namespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Namespace { static constexpr ::std::uintptr_t rva = 0x1E3151A0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_Namespace"; using Fn = Fn_get_Namespace; };
    ::System::String* get_Namespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_NAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_NAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Namespace() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E315230u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_get_FullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullName { static constexpr ::std::uintptr_t rva = 0x1E300120u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_FullName"; using Fn = Fn_get_FullName; };
    ::System::String* get_FullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_FULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_FULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FullName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_IsSZArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSZArray { static constexpr ::std::uintptr_t rva = 0x1E315240u; static constexpr int slot = 165; static constexpr ::std::string_view name = "get_IsSZArray"; using Fn = Fn_get_IsSZArray; };
    ::System::Boolean get_IsSZArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_ISSZARRAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_ISSZARRAY_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSZArray() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 165);
    }
    using Fn_get_IsUserType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUserType { static constexpr ::std::uintptr_t rva = 0x1E3153B0u; static constexpr int slot = 168; static constexpr ::std::string_view name = "get_IsUserType"; using Fn = Fn_get_IsUserType; };
    ::System::Boolean get_IsUserType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPE_GET_ISUSERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPE_GET_ISUSERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUserType() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 168);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeType) == 0x30, "RuntimeType size mismatch");
static_assert(offsetof(RuntimeType, type_info) == 0x18, "RuntimeType.type_info offset mismatch");
static_assert(offsetof(RuntimeType, GenericCache) == 0x20, "RuntimeType.GenericCache offset mismatch");
static_assert(offsetof(RuntimeType, m_serializationCtor) == 0x28, "RuntimeType.m_serializationCtor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
