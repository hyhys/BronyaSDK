#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1D88ECD0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTESTRINGDATAHELPER_OFFSET UNITYSDK_OFFSET(0x1D887530)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTESTRINGDATA_OFFSET UNITYSDK_OFFSET(0x1D861CB0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTEDATAASSTRING_OFFSET UNITYSDK_OFFSET(0x1D887980)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CHECKATTRIBUTEEXISTS_OFFSET UNITYSDK_OFFSET(0x1D887EC0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTEINFO_OFFSET UNITYSDK_OFFSET(0x1D8617A0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_HASVALIDINSTANCEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D887FA0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_UPDATEGENERATEDATTRIBUTESTORE_OFFSET UNITYSDK_OFFSET(0x1D877700)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CREATEOUTPUTATTRIBUTEHELPER_OFFSET UNITYSDK_OFFSET(0x1D8886D0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CREATEOUTPUTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D8880C0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYWORLDTRANSFORMVALUES_OFFSET UNITYSDK_OFFSET(0x1D888740)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_APPLYTRANSFORMTO_OFFSET UNITYSDK_OFFSET(0x1D888830)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYLOCALTRANSFORMVALUES_OFFSET UNITYSDK_OFFSET(0x1D888B30)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETCHILDGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D888C20)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETCHILDGAMEOBJECTSWITHNAMEPATTERN_OFFSET UNITYSDK_OFFSET(0x1D8890F0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETINSTANCECHILDOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D889630)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETNONINSTANCECHILDOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D889670)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETGAMEOBJECTBYNAME_OFFSET UNITYSDK_OFFSET(0x1D8896B0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETGAMEOBJECTBYNAMEINPROJECTONLY_OFFSET UNITYSDK_OFFSET(0x1D8897E0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ISGAMEOBJECTINPROJECT_OFFSET UNITYSDK_OFFSET(0x1D889900)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETGAMEOBJECTBYNAMEINSCENE_OFFSET UNITYSDK_OFFSET(0x1D889940)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETHDABYGAMEOBJECTNAMEINSCENE_OFFSET UNITYSDK_OFFSET(0x1D889980)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYGENERATEDCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x1D8899C0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYGENERATEDMESHCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x1D889A60)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYTERRAINCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x1D889AD0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x1D879720)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYBAKEDGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D889C60)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYBAKEDGAMEOBJECTSWITHENDNAME_OFFSET UNITYSDK_OFFSET(0x1D889C70)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYLODGROUP_OFFSET UNITYSDK_OFFSET(0x1D88A060)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETLODTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x1D88A230)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETLODTRANSFORMVALUES_OFFSET UNITYSDK_OFFSET(0x1D88A430)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYGENERATEDMESHMATERIALSLODGROUPS_OFFSET UNITYSDK_OFFSET(0x1D889E20)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYGENERATEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D88A600)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYMESHCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1D88A760)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETGAMEOBJECTRENDERVISIBLITY_OFFSET UNITYSDK_OFFSET(0x1D879E60)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETGAMEOBJECTCHILDRENRENDERVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1D879F00)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETGAMEOBJECTCOLLIDERSTATE_OFFSET UNITYSDK_OFFSET(0x1D879FA0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETGAMEOBJECTCHILDRENCOLLIDERSTATE_OFFSET UNITYSDK_OFFSET(0x1D87A070)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COLORTOSTRING_OFFSET UNITYSDK_OFFSET(0x1D88A830)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_STRINGTOCOLOR_OFFSET UNITYSDK_OFFSET(0x1D88AB30)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DOESUNITYTAGEXIST_OFFSET UNITYSDK_OFFSET(0x1D88AC60)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETLAYER_OFFSET UNITYSDK_OFFSET(0x1D88AC70)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETTAG_OFFSET UNITYSDK_OFFSET(0x1D88AD70)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYFLAGS_OFFSET UNITYSDK_OFFSET(0x1D879AD0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ISMOUSEWITHINSCENEVIEW_OFFSET UNITYSDK_OFFSET(0x1D88AE70)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ISMOUSEOVERRECT_OFFSET UNITYSDK_OFFSET(0x1D88AEF0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETSYSTEMTYPEBYNAME_OFFSET UNITYSDK_OFFSET(0x1D88AF60)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ASSIGNUNITYTAG_OFFSET UNITYSDK_OFFSET(0x1D87A110)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ASSIGNUNITYLAYER_OFFSET UNITYSDK_OFFSET(0x1D87A520)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_MAKESTATICIFHASATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D87A8F0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETUNITYSCRIPTATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x1D88AFA0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTESTRINGVALUESINGLE_OFFSET UNITYSDK_OFFSET(0x1D88B290)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTESTRINGVALUESINGLESTRICT_OFFSET UNITYSDK_OFFSET(0x1D88B6A0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTEFLOATSINGLE_OFFSET UNITYSDK_OFFSET(0x1D88BC10)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTEINTSINGLE_OFFSET UNITYSDK_OFFSET(0x1D88BEB0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTECOLORSINGLE_OFFSET UNITYSDK_OFFSET(0x1D88C140)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_HASATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D87E500)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ATTACHSCRIPTWITHINVOKEFUNCTION_OFFSET UNITYSDK_OFFSET(0x1D88C440)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ISINCAMERAVIEW_OFFSET UNITYSDK_OFFSET(0x1D88C720)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_FINDORGENERATEHANDLES_OFFSET UNITYSDK_OFFSET(0x1D88C7B0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x1D88D8D0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_LOADTEXTUREFROMFILE_OFFSET UNITYSDK_OFFSET(0x1D88D8E0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_MAKETEXTURE_OFFSET UNITYSDK_OFFSET(0x1D88DB50)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_REPLACEFIRSTOCCURRENCE_OFFSET UNITYSDK_OFFSET(0x1D88DD00)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETPARENTWITHCLEANTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D88DD90)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYHAPITRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D88DE20)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETMATERIALATTRIBUTEVALUEFROMPART_OFFSET UNITYSDK_OFFSET(0x1D88DFA0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_REPLACECOLLIDERMESHFROMMESHFILTER_OFFSET UNITYSDK_OFFSET(0x1D879870)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_REPLACECOLLIDERMESHFROMMESHCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1D88E290)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_BILERPF_OFFSET UNITYSDK_OFFSET(0x1D88E430)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_FRACTIONALF_OFFSET UNITYSDK_OFFSET(0x1D88E4B0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_LONGESTCOMMONPREFIX_OFFSET UNITYSDK_OFFSET(0x1D88E4E0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETRAWOPERATORNAME_OFFSET UNITYSDK_OFFSET(0x1D88E6F0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETPREFABFROMPATH_OFFSET UNITYSDK_OFFSET(0x1D88E760)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COMPOSENCHILDREN_OFFSET UNITYSDK_OFFSET(0x1D87FB70)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYCHILDWITHNAME_OFFSET UNITYSDK_OFFSET(0x1D88E9A0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYAUTOGENERATEDCHILDREN_OFFSET UNITYSDK_OFFSET(0x1D88EAB0)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CREATENEWGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D866B40)
#define HOUDINIENGINEUNITY_HEU_GENERALUTILITY_RENAMEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D879AB0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GeneralUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42260u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D88ECD0u;
    static constexpr ::std::uintptr_t kRva_GetAttributeStringDataHelper = 0x1D887530u;
    static constexpr ::std::uintptr_t kRva_GetAttributeStringData = 0x1D861CB0u;
    static constexpr ::std::uintptr_t kRva_GetAttributeDataAsString = 0x1D887980u;
    static constexpr ::std::uintptr_t kRva_CheckAttributeExists = 0x1D887EC0u;
    static constexpr ::std::uintptr_t kRva_GetAttributeInfo = 0x1D8617A0u;
    static constexpr ::std::uintptr_t kRva_HasValidInstanceAttribute = 0x1D887FA0u;
    static constexpr ::std::uintptr_t kRva_UpdateGeneratedAttributeStore = 0x1D877700u;
    static constexpr ::std::uintptr_t kRva_CreateOutputAttributeHelper = 0x1D8886D0u;
    static constexpr ::std::uintptr_t kRva_CreateOutputAttribute = 0x1D8880C0u;
    static constexpr ::std::uintptr_t kRva_CopyWorldTransformValues = 0x1D888740u;
    static constexpr ::std::uintptr_t kRva_ApplyTransformTo = 0x1D888830u;
    static constexpr ::std::uintptr_t kRva_CopyLocalTransformValues = 0x1D888B30u;
    static constexpr ::std::uintptr_t kRva_GetChildGameObjects = 0x1D888C20u;
    static constexpr ::std::uintptr_t kRva_GetChildGameObjectsWithNamePattern = 0x1D8890F0u;
    static constexpr ::std::uintptr_t kRva_GetInstanceChildObjects = 0x1D889630u;
    static constexpr ::std::uintptr_t kRva_GetNonInstanceChildObjects = 0x1D889670u;
    static constexpr ::std::uintptr_t kRva_GetGameObjectByName = 0x1D8896B0u;
    static constexpr ::std::uintptr_t kRva_GetGameObjectByNameInProjectOnly = 0x1D8897E0u;
    static constexpr ::std::uintptr_t kRva_IsGameObjectInProject = 0x1D889900u;
    static constexpr ::std::uintptr_t kRva_GetGameObjectByNameInScene = 0x1D889940u;
    static constexpr ::std::uintptr_t kRva_GetHDAByGameObjectNameInScene = 0x1D889980u;
    static constexpr ::std::uintptr_t kRva_DestroyGeneratedComponents = 0x1D8899C0u;
    static constexpr ::std::uintptr_t kRva_DestroyGeneratedMeshComponents = 0x1D889A60u;
    static constexpr ::std::uintptr_t kRva_DestroyTerrainComponents = 0x1D889AD0u;
    static constexpr ::std::uintptr_t kRva_DestroyImmediate = 0x1D879720u;
    static constexpr ::std::uintptr_t kRva_DestroyBakedGameObjects = 0x1D889C60u;
    static constexpr ::std::uintptr_t kRva_DestroyBakedGameObjectsWithEndName = 0x1D889C70u;
    static constexpr ::std::uintptr_t kRva_DestroyLODGroup = 0x1D88A060u;
    static constexpr ::std::uintptr_t kRva_GetLODTransforms = 0x1D88A230u;
    static constexpr ::std::uintptr_t kRva_SetLODTransformValues = 0x1D88A430u;
    static constexpr ::std::uintptr_t kRva_DestroyGeneratedMeshMaterialsLODGroups = 0x1D889E20u;
    static constexpr ::std::uintptr_t kRva_DestroyGeneratedMaterial = 0x1D88A600u;
    static constexpr ::std::uintptr_t kRva_DestroyMeshCollider = 0x1D88A760u;
    static constexpr ::std::uintptr_t kRva_SetGameObjectRenderVisiblity = 0x1D879E60u;
    static constexpr ::std::uintptr_t kRva_SetGameObjectChildrenRenderVisibility = 0x1D879F00u;
    static constexpr ::std::uintptr_t kRva_SetGameObjectColliderState = 0x1D879FA0u;
    static constexpr ::std::uintptr_t kRva_SetGameObjectChildrenColliderState = 0x1D87A070u;
    static constexpr ::std::uintptr_t kRva_ColorToString = 0x1D88A830u;
    static constexpr ::std::uintptr_t kRva_StringToColor = 0x1D88AB30u;
    static constexpr ::std::uintptr_t kRva_DoesUnityTagExist = 0x1D88AC60u;
    static constexpr ::std::uintptr_t kRva_SetLayer = 0x1D88AC70u;
    static constexpr ::std::uintptr_t kRva_SetTag = 0x1D88AD70u;
    static constexpr ::std::uintptr_t kRva_CopyFlags = 0x1D879AD0u;
    static constexpr ::std::uintptr_t kRva_IsMouseWithinSceneView = 0x1D88AE70u;
    static constexpr ::std::uintptr_t kRva_IsMouseOverRect = 0x1D88AEF0u;
    static constexpr ::std::uintptr_t kRva_GetSystemTypeByName = 0x1D88AF60u;
    static constexpr ::std::uintptr_t kRva_AssignUnityTag = 0x1D87A110u;
    static constexpr ::std::uintptr_t kRva_AssignUnityLayer = 0x1D87A520u;
    static constexpr ::std::uintptr_t kRva_MakeStaticIfHasAttribute = 0x1D87A8F0u;
    static constexpr ::std::uintptr_t kRva_GetUnityScriptAttributeValue = 0x1D88AFA0u;
    static constexpr ::std::uintptr_t kRva_GetAttributeStringValueSingle = 0x1D88B290u;
    static constexpr ::std::uintptr_t kRva_GetAttributeStringValueSingleStrict = 0x1D88B6A0u;
    static constexpr ::std::uintptr_t kRva_GetAttributeFloatSingle = 0x1D88BC10u;
    static constexpr ::std::uintptr_t kRva_GetAttributeIntSingle = 0x1D88BEB0u;
    static constexpr ::std::uintptr_t kRva_GetAttributeColorSingle = 0x1D88C140u;
    static constexpr ::std::uintptr_t kRva_HasAttribute = 0x1D87E500u;
    static constexpr ::std::uintptr_t kRva_AttachScriptWithInvokeFunction = 0x1D88C440u;
    static constexpr ::std::uintptr_t kRva_IsInCameraView = 0x1D88C720u;
    static constexpr ::std::uintptr_t kRva_FindOrGenerateHandles = 0x1D88C7B0u;
    static constexpr ::std::uintptr_t kRva_CopyComponents = 0x1D88D8D0u;
    static constexpr ::std::uintptr_t kRva_LoadTextureFromFile = 0x1D88D8E0u;
    static constexpr ::std::uintptr_t kRva_MakeTexture = 0x1D88DB50u;
    static constexpr ::std::uintptr_t kRva_ReplaceFirstOccurrence = 0x1D88DD00u;
    static constexpr ::std::uintptr_t kRva_SetParentWithCleanTransform = 0x1D88DD90u;
    static constexpr ::std::uintptr_t kRva_CopyHAPITransform = 0x1D88DE20u;
    static constexpr ::std::uintptr_t kRva_GetMaterialAttributeValueFromPart = 0x1D88DFA0u;
    static constexpr ::std::uintptr_t kRva_ReplaceColliderMeshFromMeshFilter = 0x1D879870u;
    static constexpr ::std::uintptr_t kRva_ReplaceColliderMeshFromMeshCollider = 0x1D88E290u;
    static constexpr ::std::uintptr_t kRva_BiLerpf = 0x1D88E430u;
    static constexpr ::std::uintptr_t kRva_Fractionalf = 0x1D88E4B0u;
    static constexpr ::std::uintptr_t kRva_LongestCommonPrefix = 0x1D88E4E0u;
    static constexpr ::std::uintptr_t kRva_GetRawOperatorName = 0x1D88E6F0u;
    static constexpr ::std::uintptr_t kRva_GetPrefabFromPath = 0x1D88E760u;
    static constexpr ::std::uintptr_t kRva_ComposeNChildren = 0x1D87FB70u;
    static constexpr ::std::uintptr_t kRva_DestroyChildWithName = 0x1D88E9A0u;
    static constexpr ::std::uintptr_t kRva_DestroyAutoGeneratedChildren = 0x1D88EAB0u;
    static constexpr ::std::uintptr_t kRva_CreateNewGameObject = 0x1D866B40u;
    static constexpr ::std::uintptr_t kRva_RenameGameObject = 0x1D879AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_GeneralUtility_TypeDefinitionIndex = 42260u;
#pragma pack(push, 1)
class HEU_GeneralUtility : public ::Il2CppObject {
public:
    using GetArray1ArgDel_1 = ::HoudiniEngineUnity::HEU_GeneralUtility__GetArray1ArgDel_1;
    using GetArray2ArgDel_2 = ::HoudiniEngineUnity::HEU_GeneralUtility__GetArray2ArgDel_2;
    using GetArray3ArgDel_3 = ::HoudiniEngineUnity::HEU_GeneralUtility__GetArray3ArgDel_3;
    using GetAttributeArrayInputFunc_1 = ::HoudiniEngineUnity::HEU_GeneralUtility__GetAttributeArrayInputFunc_1;
    using SetAttributeArrayFunc_1 = ::HoudiniEngineUnity::HEU_GeneralUtility__SetAttributeArrayFunc_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D88ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAttributeStringDataHelper = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*);
    struct Hook_GetAttributeStringDataHelper { static constexpr ::std::uintptr_t rva = 0x1D887530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeStringDataHelper"; using Fn = Fn_GetAttributeStringDataHelper; };
    static ::System::Void GetAttributeStringDataHelper(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_AttributeInfo* a5, ::Il2CppArray<::System::Int32>** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTESTRINGDATAHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTESTRINGDATAHELPER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetAttributeStringData = ::Il2CppArray<::System::String*>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*);
    struct Hook_GetAttributeStringData { static constexpr ::std::uintptr_t rva = 0x1D861CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeStringData"; using Fn = Fn_GetAttributeStringData; };
    static ::Il2CppArray<::System::String*>* GetAttributeStringData(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_AttributeInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTESTRINGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTESTRINGDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAttributeDataAsString = ::Il2CppArray<::System::String*>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*);
    struct Hook_GetAttributeDataAsString { static constexpr ::std::uintptr_t rva = 0x1D887980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeDataAsString"; using Fn = Fn_GetAttributeDataAsString; };
    static ::Il2CppArray<::System::String*>* GetAttributeDataAsString(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_AttributeInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTEDATAASSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTEDATAASSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CheckAttributeExists = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeOwner, const ::MethodInfo*);
    struct Hook_CheckAttributeExists { static constexpr ::std::uintptr_t rva = 0x1D887EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAttributeExists"; using Fn = Fn_CheckAttributeExists; };
    static ::System::Boolean CheckAttributeExists(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_AttributeOwner a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CHECKATTRIBUTEEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeOwner, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CHECKATTRIBUTEEXISTS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAttributeInfo = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*);
    struct Hook_GetAttributeInfo { static constexpr ::std::uintptr_t rva = 0x1D8617A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeInfo"; using Fn = Fn_GetAttributeInfo; };
    static ::System::Boolean GetAttributeInfo(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_AttributeInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTEINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HasValidInstanceAttribute = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_HasValidInstanceAttribute { static constexpr ::std::uintptr_t rva = 0x1D887FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasValidInstanceAttribute"; using Fn = Fn_HasValidInstanceAttribute; };
    static ::System::Boolean HasValidInstanceAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_HASVALIDINSTANCEATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_HASVALIDINSTANCEATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateGeneratedAttributeStore = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_UpdateGeneratedAttributeStore { static constexpr ::std::uintptr_t rva = 0x1D877700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGeneratedAttributeStore"; using Fn = Fn_UpdateGeneratedAttributeStore; };
    static ::System::Void UpdateGeneratedAttributeStore(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_UPDATEGENERATEDATTRIBUTESTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_UPDATEGENERATEDATTRIBUTESTORE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateOutputAttributeHelper = ::HoudiniEngineUnity::HEU_OutputAttribute* (*)(::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*);
    struct Hook_CreateOutputAttributeHelper { static constexpr ::std::uintptr_t rva = 0x1D8886D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOutputAttributeHelper"; using Fn = Fn_CreateOutputAttributeHelper; };
    static ::HoudiniEngineUnity::HEU_OutputAttribute* CreateOutputAttributeHelper(::System::String* a1, ::HoudiniEngineUnity::HAPI_AttributeInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CREATEOUTPUTATTRIBUTEHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_OutputAttribute* (*)(::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CREATEOUTPUTATTRIBUTEHELPER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateOutputAttribute = ::HoudiniEngineUnity::HEU_OutputAttribute* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*);
    struct Hook_CreateOutputAttribute { static constexpr ::std::uintptr_t rva = 0x1D8880C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOutputAttribute"; using Fn = Fn_CreateOutputAttribute; };
    static ::HoudiniEngineUnity::HEU_OutputAttribute* CreateOutputAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_AttributeInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CREATEOUTPUTATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_OutputAttribute* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CREATEOUTPUTATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CopyWorldTransformValues = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CopyWorldTransformValues { static constexpr ::std::uintptr_t rva = 0x1D888740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyWorldTransformValues"; using Fn = Fn_CopyWorldTransformValues; };
    static ::System::Void CopyWorldTransformValues(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYWORLDTRANSFORMVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYWORLDTRANSFORMVALUES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyTransformTo = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ApplyTransformTo { static constexpr ::std::uintptr_t rva = 0x1D888830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTransformTo"; using Fn = Fn_ApplyTransformTo; };
    static ::System::Void ApplyTransformTo(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_APPLYTRANSFORMTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_APPLYTRANSFORMTO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyLocalTransformValues = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CopyLocalTransformValues { static constexpr ::std::uintptr_t rva = 0x1D888B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyLocalTransformValues"; using Fn = Fn_CopyLocalTransformValues; };
    static ::System::Void CopyLocalTransformValues(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYLOCALTRANSFORMVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYLOCALTRANSFORMVALUES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetChildGameObjects = ::Il2CppList<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetChildGameObjects { static constexpr ::std::uintptr_t rva = 0x1D888C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildGameObjects"; using Fn = Fn_GetChildGameObjects; };
    static ::Il2CppList<::UnityEngine::GameObject*>* GetChildGameObjects(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETCHILDGAMEOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETCHILDGAMEOBJECTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetChildGameObjectsWithNamePattern = ::Il2CppList<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetChildGameObjectsWithNamePattern { static constexpr ::std::uintptr_t rva = 0x1D8890F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildGameObjectsWithNamePattern"; using Fn = Fn_GetChildGameObjectsWithNamePattern; };
    static ::Il2CppList<::UnityEngine::GameObject*>* GetChildGameObjectsWithNamePattern(::UnityEngine::GameObject* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETCHILDGAMEOBJECTSWITHNAMEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETCHILDGAMEOBJECTSWITHNAMEPATTERN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInstanceChildObjects = ::Il2CppList<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetInstanceChildObjects { static constexpr ::std::uintptr_t rva = 0x1D889630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstanceChildObjects"; using Fn = Fn_GetInstanceChildObjects; };
    static ::Il2CppList<::UnityEngine::GameObject*>* GetInstanceChildObjects(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETINSTANCECHILDOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETINSTANCECHILDOBJECTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNonInstanceChildObjects = ::Il2CppList<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetNonInstanceChildObjects { static constexpr ::std::uintptr_t rva = 0x1D889670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNonInstanceChildObjects"; using Fn = Fn_GetNonInstanceChildObjects; };
    static ::Il2CppList<::UnityEngine::GameObject*>* GetNonInstanceChildObjects(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETNONINSTANCECHILDOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETNONINSTANCECHILDOBJECTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGameObjectByName = ::UnityEngine::GameObject* (*)(::Il2CppList<::UnityEngine::GameObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetGameObjectByName { static constexpr ::std::uintptr_t rva = 0x1D8896B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameObjectByName"; using Fn = Fn_GetGameObjectByName; };
    static ::UnityEngine::GameObject* GetGameObjectByName(::Il2CppList<::UnityEngine::GameObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETGAMEOBJECTBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::Il2CppList<::UnityEngine::GameObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETGAMEOBJECTBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGameObjectByNameInProjectOnly = ::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetGameObjectByNameInProjectOnly { static constexpr ::std::uintptr_t rva = 0x1D8897E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameObjectByNameInProjectOnly"; using Fn = Fn_GetGameObjectByNameInProjectOnly; };
    static ::UnityEngine::GameObject* GetGameObjectByNameInProjectOnly(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETGAMEOBJECTBYNAMEINPROJECTONLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETGAMEOBJECTBYNAMEINPROJECTONLY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGameObjectInProject = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsGameObjectInProject { static constexpr ::std::uintptr_t rva = 0x1D889900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGameObjectInProject"; using Fn = Fn_IsGameObjectInProject; };
    static ::System::Boolean IsGameObjectInProject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ISGAMEOBJECTINPROJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ISGAMEOBJECTINPROJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGameObjectByNameInScene = ::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetGameObjectByNameInScene { static constexpr ::std::uintptr_t rva = 0x1D889940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameObjectByNameInScene"; using Fn = Fn_GetGameObjectByNameInScene; };
    static ::UnityEngine::GameObject* GetGameObjectByNameInScene(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETGAMEOBJECTBYNAMEINSCENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETGAMEOBJECTBYNAMEINSCENE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHDAByGameObjectNameInScene = ::HoudiniEngineUnity::HEU_HoudiniAssetRoot* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHDAByGameObjectNameInScene { static constexpr ::std::uintptr_t rva = 0x1D889980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHDAByGameObjectNameInScene"; using Fn = Fn_GetHDAByGameObjectNameInScene; };
    static ::HoudiniEngineUnity::HEU_HoudiniAssetRoot* GetHDAByGameObjectNameInScene(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETHDABYGAMEOBJECTNAMEINSCENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAssetRoot* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETHDABYGAMEOBJECTNAMEINSCENE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyGeneratedComponents = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyGeneratedComponents { static constexpr ::std::uintptr_t rva = 0x1D8899C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGeneratedComponents"; using Fn = Fn_DestroyGeneratedComponents; };
    static ::System::Void DestroyGeneratedComponents(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYGENERATEDCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYGENERATEDCOMPONENTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyGeneratedMeshComponents = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyGeneratedMeshComponents { static constexpr ::std::uintptr_t rva = 0x1D889A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGeneratedMeshComponents"; using Fn = Fn_DestroyGeneratedMeshComponents; };
    static ::System::Void DestroyGeneratedMeshComponents(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYGENERATEDMESHCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYGENERATEDMESHCOMPONENTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyTerrainComponents = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyTerrainComponents { static constexpr ::std::uintptr_t rva = 0x1D889AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyTerrainComponents"; using Fn = Fn_DestroyTerrainComponents; };
    static ::System::Void DestroyTerrainComponents(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYTERRAINCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYTERRAINCOMPONENTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyImmediate = ::System::Void (*)(::UnityEngine::Object*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyImmediate { static constexpr ::std::uintptr_t rva = 0x1D879720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyImmediate"; using Fn = Fn_DestroyImmediate; };
    static ::System::Void DestroyImmediate(::UnityEngine::Object* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYIMMEDIATE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DestroyBakedGameObjects = ::System::Void (*)(::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_DestroyBakedGameObjects { static constexpr ::std::uintptr_t rva = 0x1D889C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyBakedGameObjects"; using Fn = Fn_DestroyBakedGameObjects; };
    static ::System::Void DestroyBakedGameObjects(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYBAKEDGAMEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYBAKEDGAMEOBJECTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyBakedGameObjectsWithEndName = ::System::Void (*)(::Il2CppList<::UnityEngine::GameObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_DestroyBakedGameObjectsWithEndName { static constexpr ::std::uintptr_t rva = 0x1D889C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyBakedGameObjectsWithEndName"; using Fn = Fn_DestroyBakedGameObjectsWithEndName; };
    static ::System::Void DestroyBakedGameObjectsWithEndName(::Il2CppList<::UnityEngine::GameObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYBAKEDGAMEOBJECTSWITHENDNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::GameObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYBAKEDGAMEOBJECTSWITHENDNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyLODGroup = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyLODGroup { static constexpr ::std::uintptr_t rva = 0x1D88A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyLODGroup"; using Fn = Fn_DestroyLODGroup; };
    static ::System::Void DestroyLODGroup(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYLODGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYLODGROUP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLODTransforms = ::Il2CppList<::UnityEngine::Transform*>* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetLODTransforms { static constexpr ::std::uintptr_t rva = 0x1D88A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLODTransforms"; using Fn = Fn_GetLODTransforms; };
    static ::Il2CppList<::UnityEngine::Transform*>* GetLODTransforms(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETLODTRANSFORMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETLODTRANSFORMS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLODTransformValues = ::System::Void (*)(::UnityEngine::GameObject*, ::Il2CppList<::HoudiniEngineUnity::TransformData>*, const ::MethodInfo*);
    struct Hook_SetLODTransformValues { static constexpr ::std::uintptr_t rva = 0x1D88A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLODTransformValues"; using Fn = Fn_SetLODTransformValues; };
    static ::System::Void SetLODTransformValues(::UnityEngine::GameObject* a1, ::Il2CppList<::HoudiniEngineUnity::TransformData>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETLODTRANSFORMVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::Il2CppList<::HoudiniEngineUnity::TransformData>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETLODTRANSFORMVALUES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyGeneratedMeshMaterialsLODGroups = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyGeneratedMeshMaterialsLODGroups { static constexpr ::std::uintptr_t rva = 0x1D889E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGeneratedMeshMaterialsLODGroups"; using Fn = Fn_DestroyGeneratedMeshMaterialsLODGroups; };
    static ::System::Void DestroyGeneratedMeshMaterialsLODGroups(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYGENERATEDMESHMATERIALSLODGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYGENERATEDMESHMATERIALSLODGROUPS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyGeneratedMaterial = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_DestroyGeneratedMaterial { static constexpr ::std::uintptr_t rva = 0x1D88A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGeneratedMaterial"; using Fn = Fn_DestroyGeneratedMaterial; };
    static ::System::Void DestroyGeneratedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYGENERATEDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYGENERATEDMATERIAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyMeshCollider = ::System::Void (*)(::UnityEngine::MeshCollider*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyMeshCollider { static constexpr ::std::uintptr_t rva = 0x1D88A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyMeshCollider"; using Fn = Fn_DestroyMeshCollider; };
    static ::System::Void DestroyMeshCollider(::UnityEngine::MeshCollider* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYMESHCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MeshCollider*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYMESHCOLLIDER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGameObjectRenderVisiblity = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGameObjectRenderVisiblity { static constexpr ::std::uintptr_t rva = 0x1D879E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameObjectRenderVisiblity"; using Fn = Fn_SetGameObjectRenderVisiblity; };
    static ::System::Void SetGameObjectRenderVisiblity(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETGAMEOBJECTRENDERVISIBLITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETGAMEOBJECTRENDERVISIBLITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGameObjectChildrenRenderVisibility = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGameObjectChildrenRenderVisibility { static constexpr ::std::uintptr_t rva = 0x1D879F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameObjectChildrenRenderVisibility"; using Fn = Fn_SetGameObjectChildrenRenderVisibility; };
    static ::System::Void SetGameObjectChildrenRenderVisibility(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETGAMEOBJECTCHILDRENRENDERVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETGAMEOBJECTCHILDRENRENDERVISIBILITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGameObjectColliderState = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGameObjectColliderState { static constexpr ::std::uintptr_t rva = 0x1D879FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameObjectColliderState"; using Fn = Fn_SetGameObjectColliderState; };
    static ::System::Void SetGameObjectColliderState(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETGAMEOBJECTCOLLIDERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETGAMEOBJECTCOLLIDERSTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGameObjectChildrenColliderState = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGameObjectChildrenColliderState { static constexpr ::std::uintptr_t rva = 0x1D87A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameObjectChildrenColliderState"; using Fn = Fn_SetGameObjectChildrenColliderState; };
    static ::System::Void SetGameObjectChildrenColliderState(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETGAMEOBJECTCHILDRENCOLLIDERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETGAMEOBJECTCHILDRENCOLLIDERSTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ColorToString = ::System::String* (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_ColorToString { static constexpr ::std::uintptr_t rva = 0x1D88A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ColorToString"; using Fn = Fn_ColorToString; };
    static ::System::String* ColorToString(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COLORTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COLORTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToColor = ::UnityEngine::Color (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToColor { static constexpr ::std::uintptr_t rva = 0x1D88AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToColor"; using Fn = Fn_StringToColor; };
    static ::UnityEngine::Color StringToColor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_STRINGTOCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_STRINGTOCOLOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoesUnityTagExist = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DoesUnityTagExist { static constexpr ::std::uintptr_t rva = 0x1D88AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesUnityTagExist"; using Fn = Fn_DoesUnityTagExist; };
    static ::System::Boolean DoesUnityTagExist(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DOESUNITYTAGEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DOESUNITYTAGEXIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLayer = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLayer { static constexpr ::std::uintptr_t rva = 0x1D88AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayer"; using Fn = Fn_SetLayer; };
    static ::System::Void SetLayer(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETLAYER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTag = ::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTag { static constexpr ::std::uintptr_t rva = 0x1D88AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTag"; using Fn = Fn_SetTag; };
    static ::System::Void SetTag(::UnityEngine::GameObject* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETTAG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyFlags = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CopyFlags { static constexpr ::std::uintptr_t rva = 0x1D879AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFlags"; using Fn = Fn_CopyFlags; };
    static ::System::Void CopyFlags(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYFLAGS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsMouseWithinSceneView = ::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IsMouseWithinSceneView { static constexpr ::std::uintptr_t rva = 0x1D88AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMouseWithinSceneView"; using Fn = Fn_IsMouseWithinSceneView; };
    static ::System::Boolean IsMouseWithinSceneView(::UnityEngine::Camera* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ISMOUSEWITHINSCENEVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ISMOUSEWITHINSCENEVIEW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMouseOverRect = ::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_IsMouseOverRect { static constexpr ::std::uintptr_t rva = 0x1D88AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMouseOverRect"; using Fn = Fn_IsMouseOverRect; };
    static ::System::Boolean IsMouseOverRect(::UnityEngine::Camera* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Rect* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ISMOUSEOVERRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ISMOUSEOVERRECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSystemTypeByName = ::System::Type* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetSystemTypeByName { static constexpr ::std::uintptr_t rva = 0x1D88AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemTypeByName"; using Fn = Fn_GetSystemTypeByName; };
    static ::System::Type* GetSystemTypeByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETSYSTEMTYPEBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETSYSTEMTYPEBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AssignUnityTag = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AssignUnityTag { static constexpr ::std::uintptr_t rva = 0x1D87A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignUnityTag"; using Fn = Fn_AssignUnityTag; };
    static ::System::Void AssignUnityTag(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ASSIGNUNITYTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ASSIGNUNITYTAG_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AssignUnityLayer = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AssignUnityLayer { static constexpr ::std::uintptr_t rva = 0x1D87A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignUnityLayer"; using Fn = Fn_AssignUnityLayer; };
    static ::System::Void AssignUnityLayer(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ASSIGNUNITYLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ASSIGNUNITYLAYER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MakeStaticIfHasAttribute = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MakeStaticIfHasAttribute { static constexpr ::std::uintptr_t rva = 0x1D87A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeStaticIfHasAttribute"; using Fn = Fn_MakeStaticIfHasAttribute; };
    static ::System::Void MakeStaticIfHasAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_MAKESTATICIFHASATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_MAKESTATICIFHASATTRIBUTE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetUnityScriptAttributeValue = ::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUnityScriptAttributeValue { static constexpr ::std::uintptr_t rva = 0x1D88AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnityScriptAttributeValue"; using Fn = Fn_GetUnityScriptAttributeValue; };
    static ::System::String* GetUnityScriptAttributeValue(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETUNITYSCRIPTATTRIBUTEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETUNITYSCRIPTATTRIBUTEVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAttributeStringValueSingle = ::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeOwner, const ::MethodInfo*);
    struct Hook_GetAttributeStringValueSingle { static constexpr ::std::uintptr_t rva = 0x1D88B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeStringValueSingle"; using Fn = Fn_GetAttributeStringValueSingle; };
    static ::System::String* GetAttributeStringValueSingle(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_AttributeOwner a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTESTRINGVALUESINGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeOwner, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTESTRINGVALUESINGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAttributeStringValueSingleStrict = ::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeOwner, const ::MethodInfo*);
    struct Hook_GetAttributeStringValueSingleStrict { static constexpr ::std::uintptr_t rva = 0x1D88B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeStringValueSingleStrict"; using Fn = Fn_GetAttributeStringValueSingleStrict; };
    static ::System::String* GetAttributeStringValueSingleStrict(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_AttributeOwner a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTESTRINGVALUESINGLESTRICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeOwner, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTESTRINGVALUESINGLESTRICT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAttributeFloatSingle = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetAttributeFloatSingle { static constexpr ::std::uintptr_t rva = 0x1D88BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeFloatSingle"; using Fn = Fn_GetAttributeFloatSingle; };
    static ::System::Boolean GetAttributeFloatSingle(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTEFLOATSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTEFLOATSINGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAttributeIntSingle = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetAttributeIntSingle { static constexpr ::std::uintptr_t rva = 0x1D88BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeIntSingle"; using Fn = Fn_GetAttributeIntSingle; };
    static ::System::Boolean GetAttributeIntSingle(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTEINTSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTEINTSINGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAttributeColorSingle = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetAttributeColorSingle { static constexpr ::std::uintptr_t rva = 0x1D88C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeColorSingle"; using Fn = Fn_GetAttributeColorSingle; };
    static ::System::Boolean GetAttributeColorSingle(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::UnityEngine::Color* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTECOLORSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETATTRIBUTECOLORSINGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HasAttribute = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeOwner, const ::MethodInfo*);
    struct Hook_HasAttribute { static constexpr ::std::uintptr_t rva = 0x1D87E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAttribute"; using Fn = Fn_HasAttribute; };
    static ::System::Boolean HasAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_AttributeOwner a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_HASATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeOwner, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_HASATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AttachScriptWithInvokeFunction = ::System::Void (*)(::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AttachScriptWithInvokeFunction { static constexpr ::std::uintptr_t rva = 0x1D88C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachScriptWithInvokeFunction"; using Fn = Fn_AttachScriptWithInvokeFunction; };
    static ::System::Void AttachScriptWithInvokeFunction(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ATTACHSCRIPTWITHINVOKEFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ATTACHSCRIPTWITHINVOKEFUNCTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsInCameraView = ::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsInCameraView { static constexpr ::std::uintptr_t rva = 0x1D88C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInCameraView"; using Fn = Fn_IsInCameraView; };
    static ::System::Boolean IsInCameraView(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ISINCAMERAVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_ISINCAMERAVIEW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindOrGenerateHandles = ::Il2CppList<::HoudiniEngineUnity::HEU_Handle*>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_AssetInfo*, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HEU_Parameters*, ::Il2CppList<::HoudiniEngineUnity::HEU_Handle*>*, const ::MethodInfo*);
    struct Hook_FindOrGenerateHandles { static constexpr ::std::uintptr_t rva = 0x1D88C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindOrGenerateHandles"; using Fn = Fn_FindOrGenerateHandles; };
    static ::Il2CppList<::HoudiniEngineUnity::HEU_Handle*>* FindOrGenerateHandles(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_AssetInfo* a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HEU_Parameters* a5, ::Il2CppList<::HoudiniEngineUnity::HEU_Handle*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_FINDORGENERATEHANDLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_Handle*>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_AssetInfo*, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HEU_Parameters*, ::Il2CppList<::HoudiniEngineUnity::HEU_Handle*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_FINDORGENERATEHANDLES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CopyComponents = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CopyComponents { static constexpr ::std::uintptr_t rva = 0x1D88D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyComponents"; using Fn = Fn_CopyComponents; };
    static ::System::Void CopyComponents(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYCOMPONENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadTextureFromFile = ::UnityEngine::Texture* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadTextureFromFile { static constexpr ::std::uintptr_t rva = 0x1D88D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTextureFromFile"; using Fn = Fn_LoadTextureFromFile; };
    static ::UnityEngine::Texture* LoadTextureFromFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_LOADTEXTUREFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_LOADTEXTUREFROMFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakeTexture = ::UnityEngine::Texture2D* (*)(::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_MakeTexture { static constexpr ::std::uintptr_t rva = 0x1D88DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeTexture"; using Fn = Fn_MakeTexture; };
    static ::UnityEngine::Texture2D* MakeTexture(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_MAKETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_MAKETEXTURE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReplaceFirstOccurrence = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReplaceFirstOccurrence { static constexpr ::std::uintptr_t rva = 0x1D88DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceFirstOccurrence"; using Fn = Fn_ReplaceFirstOccurrence; };
    static ::System::String* ReplaceFirstOccurrence(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_REPLACEFIRSTOCCURRENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_REPLACEFIRSTOCCURRENCE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetParentWithCleanTransform = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetParentWithCleanTransform { static constexpr ::std::uintptr_t rva = 0x1D88DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParentWithCleanTransform"; using Fn = Fn_SetParentWithCleanTransform; };
    static ::System::Void SetParentWithCleanTransform(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETPARENTWITHCLEANTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_SETPARENTWITHCLEANTRANSFORM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyHAPITransform = ::System::Void (*)(::HoudiniEngineUnity::HAPI_Transform*, ::HoudiniEngineUnity::HAPI_Transform*, const ::MethodInfo*);
    struct Hook_CopyHAPITransform { static constexpr ::std::uintptr_t rva = 0x1D88DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyHAPITransform"; using Fn = Fn_CopyHAPITransform; };
    static ::System::Void CopyHAPITransform(::HoudiniEngineUnity::HAPI_Transform* a1, ::HoudiniEngineUnity::HAPI_Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYHAPITRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HAPI_Transform*, ::HoudiniEngineUnity::HAPI_Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COPYHAPITRANSFORM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMaterialAttributeValueFromPart = ::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaterialAttributeValueFromPart { static constexpr ::std::uintptr_t rva = 0x1D88DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialAttributeValueFromPart"; using Fn = Fn_GetMaterialAttributeValueFromPart; };
    static ::System::String* GetMaterialAttributeValueFromPart(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETMATERIALATTRIBUTEVALUEFROMPART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETMATERIALATTRIBUTEVALUEFROMPART_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReplaceColliderMeshFromMeshFilter = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ReplaceColliderMeshFromMeshFilter { static constexpr ::std::uintptr_t rva = 0x1D879870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceColliderMeshFromMeshFilter"; using Fn = Fn_ReplaceColliderMeshFromMeshFilter; };
    static ::System::Void ReplaceColliderMeshFromMeshFilter(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_REPLACECOLLIDERMESHFROMMESHFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_REPLACECOLLIDERMESHFROMMESHFILTER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReplaceColliderMeshFromMeshCollider = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ReplaceColliderMeshFromMeshCollider { static constexpr ::std::uintptr_t rva = 0x1D88E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceColliderMeshFromMeshCollider"; using Fn = Fn_ReplaceColliderMeshFromMeshCollider; };
    static ::System::Void ReplaceColliderMeshFromMeshCollider(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_REPLACECOLLIDERMESHFROMMESHCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_REPLACECOLLIDERMESHFROMMESHCOLLIDER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BiLerpf = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BiLerpf { static constexpr ::std::uintptr_t rva = 0x1D88E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BiLerpf"; using Fn = Fn_BiLerpf; };
    static ::System::Single BiLerpf(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_BILERPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_BILERPF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Fractionalf = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Fractionalf { static constexpr ::std::uintptr_t rva = 0x1D88E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fractionalf"; using Fn = Fn_Fractionalf; };
    static ::System::Single Fractionalf(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_FRACTIONALF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_FRACTIONALF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LongestCommonPrefix = ::System::String* (*)(::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_LongestCommonPrefix { static constexpr ::std::uintptr_t rva = 0x1D88E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LongestCommonPrefix"; using Fn = Fn_LongestCommonPrefix; };
    static ::System::String* LongestCommonPrefix(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_LONGESTCOMMONPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_LONGESTCOMMONPREFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRawOperatorName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetRawOperatorName { static constexpr ::std::uintptr_t rva = 0x1D88E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawOperatorName"; using Fn = Fn_GetRawOperatorName; };
    static ::System::String* GetRawOperatorName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETRAWOPERATORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETRAWOPERATORNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPrefabFromPath = ::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetPrefabFromPath { static constexpr ::std::uintptr_t rva = 0x1D88E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabFromPath"; using Fn = Fn_GetPrefabFromPath; };
    static ::UnityEngine::GameObject* GetPrefabFromPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETPREFABFROMPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_GETPREFABFROMPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComposeNChildren = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, ::Il2CppList<::UnityEngine::GameObject*>**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ComposeNChildren { static constexpr ::std::uintptr_t rva = 0x1D87FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComposeNChildren"; using Fn = Fn_ComposeNChildren; };
    static ::System::Void ComposeNChildren(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::Il2CppList<::UnityEngine::GameObject*>** a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COMPOSENCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, ::Il2CppList<::UnityEngine::GameObject*>**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_COMPOSENCHILDREN_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DestroyChildWithName = ::System::Void (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_DestroyChildWithName { static constexpr ::std::uintptr_t rva = 0x1D88E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyChildWithName"; using Fn = Fn_DestroyChildWithName; };
    static ::System::Void DestroyChildWithName(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYCHILDWITHNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYCHILDWITHNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyAutoGeneratedChildren = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyAutoGeneratedChildren { static constexpr ::std::uintptr_t rva = 0x1D88EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAutoGeneratedChildren"; using Fn = Fn_DestroyAutoGeneratedChildren; };
    static ::System::Void DestroyAutoGeneratedChildren(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYAUTOGENERATEDCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_DESTROYAUTOGENERATEDCHILDREN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateNewGameObject = ::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateNewGameObject { static constexpr ::std::uintptr_t rva = 0x1D866B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewGameObject"; using Fn = Fn_CreateNewGameObject; };
    static ::UnityEngine::GameObject* CreateNewGameObject(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CREATENEWGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_CREATENEWGAMEOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RenameGameObject = ::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_RenameGameObject { static constexpr ::std::uintptr_t rva = 0x1D879AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenameGameObject"; using Fn = Fn_RenameGameObject; };
    static ::System::Void RenameGameObject(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERALUTILITY_RENAMEGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERALUTILITY_RENAMEGAMEOBJECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_GeneralUtility) == 0x10, "HEU_GeneralUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
