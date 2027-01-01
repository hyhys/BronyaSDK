#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_AssetInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_CookOptions.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ObjectInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_Transform.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_TransformEuler.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETHOUDINIENGINEINSTALLATIONINFO_OFFSET UNITYSDK_OFFSET(0x1D8A1FA0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETENVIRONMENTPATH_OFFSET UNITYSDK_OFFSET(0x1D8A1FB0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETREALPATHFROMHFSPATH_OFFSET UNITYSDK_OFFSET(0x1D8A20B0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_DOESMAPPEDPATHEXIST_OFFSET UNITYSDK_OFFSET(0x1D8A22E0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISHOUDINIASSETFILE_OFFSET UNITYSDK_OFFSET(0x1D8A2380)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_FINDHOUDINIASSETFILEINPATHWITHEXT_OFFSET UNITYSDK_OFFSET(0x1D8A2460)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOG_OFFSET UNITYSDK_OFFSET(0x1D8A2700)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOGWARNING_OFFSET UNITYSDK_OFFSET(0x1D8A2780)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOGERROR_OFFSET UNITYSDK_OFFSET(0x1D8A2790)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOCATEVALIDFILEPATH_OFFSET UNITYSDK_OFFSET(0x1D8A27A0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOCATEVALIDFILEPATH_OFFSET_2 UNITYSDK_OFFSET(0x1D8A27E0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_INSTANTIATEHDA_OFFSET UNITYSDK_OFFSET(0x1D85EB30)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOADHDAFILE_OFFSET UNITYSDK_OFFSET(0x1D8A27F0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATEANDCOOKASSETNODE_OFFSET UNITYSDK_OFFSET(0x1D8A2B20)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATEANDCOOKCURVEASSET_OFFSET UNITYSDK_OFFSET(0x1D8A36A0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATEANDCOOKINPUTASSET_OFFSET UNITYSDK_OFFSET(0x1D8A39F0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_COOKNODEINHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D863560)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_COOKNODEINHOUDINIWITHOPTIONS_OFFSET UNITYSDK_OFFSET(0x1D8831F0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETDEFAULTCOOKOPTIONS_OFFSET UNITYSDK_OFFSET(0x1D8831B0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_PROCESSHOUDINICOOKSTATUS_OFFSET UNITYSDK_OFFSET(0x1D8A2F10)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATENEWASSET_OFFSET UNITYSDK_OFFSET(0x1D8A3DB0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATENEWASSET_OFFSET_2 UNITYSDK_OFFSET(0x1D8A3DE0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATENEWCURVEASSET_OFFSET UNITYSDK_OFFSET(0x1D8A4300)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATENEWINPUTASSET_OFFSET UNITYSDK_OFFSET(0x1D8A4330)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOADGEOWITHNEWGEOSYNC_OFFSET UNITYSDK_OFFSET(0x1D8A4360)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_DESTROYCHILDREN_OFFSET UNITYSDK_OFFSET(0x1D8A4370)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_DESTROYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D87E810)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISNODEVALIDINHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D863410)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETASSETINSCENE_OFFSET UNITYSDK_OFFSET(0x1D8A4950)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_APPLYWORLDTRANSFROMFROMHOUDINITOUNITY_OFFSET UNITYSDK_OFFSET(0x1D8A4A70)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_APPLYLOCALTRANSFROMFROMHOUDINITOUNITY_OFFSET UNITYSDK_OFFSET(0x1D876FE0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_APPLYLOCALTRANSFROMFROMHOUDINITOUNITYFORINSTANCE_OFFSET UNITYSDK_OFFSET(0x1D879B30)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_APPLYMATRIXTOLOCALTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D8889C0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETMATRIXFROMHAPITRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D8A5090)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETQUATERNION_OFFSET UNITYSDK_OFFSET(0x1D8A4D70)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x1D8A4D20)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_SETMATRIXPOSITION_OFFSET UNITYSDK_OFFSET(0x1D8A5350)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETSCALE_OFFSET UNITYSDK_OFFSET(0x1D8A4FA0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETHAPITRANSFORMFROMMATRIX_OFFSET UNITYSDK_OFFSET(0x1D8A53B0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETHAPITRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D8A57A0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETHAPITRANSFORMQUATFROMMATRIX_OFFSET UNITYSDK_OFFSET(0x1D8A5970)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETMATRIX4X4_OFFSET UNITYSDK_OFFSET(0x1D8A5DC0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISSAMETRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D8A5ED0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISEQUALTOL_OFFSET UNITYSDK_OFFSET(0x1D8A6070)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISTRANSFORMEQUAL_OFFSET UNITYSDK_OFFSET(0x1D8A6090)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISVIEWPORTEQUAL_OFFSET UNITYSDK_OFFSET(0x1D8A6290)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISSESSIONSYNCEQUAL_OFFSET UNITYSDK_OFFSET(0x1D8A6390)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_DOESGEOPARTHAVEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D8A63B0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_SETANIMATIONCURVETANGENTMODES_OFFSET UNITYSDK_OFFSET(0x1D8A6490)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISSUPPORTEDPOLYGONTYPE_OFFSET UNITYSDK_OFFSET(0x1D86F350)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETPARENTNODEID_OFFSET UNITYSDK_OFFSET(0x1D8A64A0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETOBJECTINFOS_OFFSET UNITYSDK_OFFSET(0x1D860130)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONTAINSSOPNODES_OFFSET UNITYSDK_OFFSET(0x1D8A6570)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISOBJNODEFULLYVISIBLE_OFFSET UNITYSDK_OFFSET(0x1D8A6640)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETOUTPUTINDEX_OFFSET UNITYSDK_OFFSET(0x1D8A6840)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GATHERALLASSETGEOINFOS_OFFSET UNITYSDK_OFFSET(0x1D8A6930)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GATHERALLOBJECTGEOINFOS_OFFSET UNITYSDK_OFFSET(0x1D8A7EA0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GATHERALLASSETOUTPUTS_OFFSET UNITYSDK_OFFSET(0x1D8A7250)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_TOHAPIVARIABLENAME_OFFSET UNITYSDK_OFFSET(0x1D8A86F0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D8A8930)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET_2 UNITYSDK_OFFSET(0x1D882D40)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET_3 UNITYSDK_OFFSET(0x1D8846C0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET_4 UNITYSDK_OFFSET(0x1D8A8940)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET_5 UNITYSDK_OFFSET(0x1D87EFE0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTROTATIONUNITYTOHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D8A8960)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTROTATIONUNITYTOHOUDINI_OFFSET_2 UNITYSDK_OFFSET(0x1D882D70)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTROTATIONUNITYTOHOUDINI_OFFSET_3 UNITYSDK_OFFSET(0x1D8A8A70)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTROTATIONUNITYTOHOUDINI_OFFSET_4 UNITYSDK_OFFSET(0x1D8A8BA0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTSCALEUNITYTOHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D8A8CB0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTSCALEUNITYTOHOUDINI_OFFSET_2 UNITYSDK_OFFSET(0x1D882EE0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTSCALEUNITYTOHOUDINI_OFFSET_3 UNITYSDK_OFFSET(0x1D8A8CC0)
#define HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTSCALEUNITYTOHOUDINI_OFFSET_4 UNITYSDK_OFFSET(0x1D8A8CE0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HAPIUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42067u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetHoudiniEngineInstallationInfo = 0x1D8A1FA0u;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentPath = 0x1D8A1FB0u;
    static constexpr ::std::uintptr_t kRva_GetRealPathFromHFSPath = 0x1D8A20B0u;
    static constexpr ::std::uintptr_t kRva_DoesMappedPathExist = 0x1D8A22E0u;
    static constexpr ::std::uintptr_t kRva_IsHoudiniAssetFile = 0x1D8A2380u;
    static constexpr ::std::uintptr_t kRva_FindHoudiniAssetFileInPathWithExt = 0x1D8A2460u;
    static constexpr ::std::uintptr_t kRva_Log = 0x1D8A2700u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0x1D8A2780u;
    static constexpr ::std::uintptr_t kRva_LogError = 0x1D8A2790u;
    static constexpr ::std::uintptr_t kRva_LocateValidFilePath = 0x1D8A27A0u;
    static constexpr ::std::uintptr_t kRva_LocateValidFilePath_2 = 0x1D8A27E0u;
    static constexpr ::std::uintptr_t kRva_InstantiateHDA = 0x1D85EB30u;
    static constexpr ::std::uintptr_t kRva_LoadHDAFile = 0x1D8A27F0u;
    static constexpr ::std::uintptr_t kRva_CreateAndCookAssetNode = 0x1D8A2B20u;
    static constexpr ::std::uintptr_t kRva_CreateAndCookCurveAsset = 0x1D8A36A0u;
    static constexpr ::std::uintptr_t kRva_CreateAndCookInputAsset = 0x1D8A39F0u;
    static constexpr ::std::uintptr_t kRva_CookNodeInHoudini = 0x1D863560u;
    static constexpr ::std::uintptr_t kRva_CookNodeInHoudiniWithOptions = 0x1D8831F0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultCookOptions = 0x1D8831B0u;
    static constexpr ::std::uintptr_t kRva_ProcessHoudiniCookStatus = 0x1D8A2F10u;
    static constexpr ::std::uintptr_t kRva_CreateNewAsset = 0x1D8A3DB0u;
    static constexpr ::std::uintptr_t kRva_CreateNewAsset_2 = 0x1D8A3DE0u;
    static constexpr ::std::uintptr_t kRva_CreateNewCurveAsset = 0x1D8A4300u;
    static constexpr ::std::uintptr_t kRva_CreateNewInputAsset = 0x1D8A4330u;
    static constexpr ::std::uintptr_t kRva_LoadGeoWithNewGeoSync = 0x1D8A4360u;
    static constexpr ::std::uintptr_t kRva_DestroyChildren = 0x1D8A4370u;
    static constexpr ::std::uintptr_t kRva_DestroyGameObject = 0x1D87E810u;
    static constexpr ::std::uintptr_t kRva_IsNodeValidInHoudini = 0x1D863410u;
    static constexpr ::std::uintptr_t kRva_GetAssetInScene = 0x1D8A4950u;
    static constexpr ::std::uintptr_t kRva_ApplyWorldTransfromFromHoudiniToUnity = 0x1D8A4A70u;
    static constexpr ::std::uintptr_t kRva_ApplyLocalTransfromFromHoudiniToUnity = 0x1D876FE0u;
    static constexpr ::std::uintptr_t kRva_ApplyLocalTransfromFromHoudiniToUnityForInstance = 0x1D879B30u;
    static constexpr ::std::uintptr_t kRva_ApplyMatrixToLocalTransform = 0x1D8889C0u;
    static constexpr ::std::uintptr_t kRva_GetMatrixFromHAPITransform = 0x1D8A5090u;
    static constexpr ::std::uintptr_t kRva_GetQuaternion = 0x1D8A4D70u;
    static constexpr ::std::uintptr_t kRva_GetPosition = 0x1D8A4D20u;
    static constexpr ::std::uintptr_t kRva_SetMatrixPosition = 0x1D8A5350u;
    static constexpr ::std::uintptr_t kRva_GetScale = 0x1D8A4FA0u;
    static constexpr ::std::uintptr_t kRva_GetHAPITransformFromMatrix = 0x1D8A53B0u;
    static constexpr ::std::uintptr_t kRva_GetHAPITransform = 0x1D8A57A0u;
    static constexpr ::std::uintptr_t kRva_GetHAPITransformQuatFromMatrix = 0x1D8A5970u;
    static constexpr ::std::uintptr_t kRva_GetMatrix4x4 = 0x1D8A5DC0u;
    static constexpr ::std::uintptr_t kRva_IsSameTransform = 0x1D8A5ED0u;
    static constexpr ::std::uintptr_t kRva_IsEqualTol = 0x1D8A6070u;
    static constexpr ::std::uintptr_t kRva_IsTransformEqual = 0x1D8A6090u;
    static constexpr ::std::uintptr_t kRva_IsViewportEqual = 0x1D8A6290u;
    static constexpr ::std::uintptr_t kRva_IsSessionSyncEqual = 0x1D8A6390u;
    static constexpr ::std::uintptr_t kRva_DoesGeoPartHaveAttribute = 0x1D8A63B0u;
    static constexpr ::std::uintptr_t kRva_SetAnimationCurveTangentModes = 0x1D8A6490u;
    static constexpr ::std::uintptr_t kRva_IsSupportedPolygonType = 0x1D86F350u;
    static constexpr ::std::uintptr_t kRva_GetParentNodeID = 0x1D8A64A0u;
    static constexpr ::std::uintptr_t kRva_GetObjectInfos = 0x1D860130u;
    static constexpr ::std::uintptr_t kRva_ContainsSopNodes = 0x1D8A6570u;
    static constexpr ::std::uintptr_t kRva_IsObjNodeFullyVisible = 0x1D8A6640u;
    static constexpr ::std::uintptr_t kRva_GetOutputIndex = 0x1D8A6840u;
    static constexpr ::std::uintptr_t kRva_GatherAllAssetGeoInfos = 0x1D8A6930u;
    static constexpr ::std::uintptr_t kRva_GatherAllObjectGeoInfos = 0x1D8A7EA0u;
    static constexpr ::std::uintptr_t kRva_GatherAllAssetOutputs = 0x1D8A7250u;
    static constexpr ::std::uintptr_t kRva_ToHapiVariableName = 0x1D8A86F0u;
    static constexpr ::std::uintptr_t kRva_ConvertPositionUnityToHoudini = 0x1D8A8930u;
    static constexpr ::std::uintptr_t kRva_ConvertPositionUnityToHoudini_2 = 0x1D882D40u;
    static constexpr ::std::uintptr_t kRva_ConvertPositionUnityToHoudini_3 = 0x1D8846C0u;
    static constexpr ::std::uintptr_t kRva_ConvertPositionUnityToHoudini_4 = 0x1D8A8940u;
    static constexpr ::std::uintptr_t kRva_ConvertPositionUnityToHoudini_5 = 0x1D87EFE0u;
    static constexpr ::std::uintptr_t kRva_ConvertRotationUnityToHoudini = 0x1D8A8960u;
    static constexpr ::std::uintptr_t kRva_ConvertRotationUnityToHoudini_2 = 0x1D882D70u;
    static constexpr ::std::uintptr_t kRva_ConvertRotationUnityToHoudini_3 = 0x1D8A8A70u;
    static constexpr ::std::uintptr_t kRva_ConvertRotationUnityToHoudini_4 = 0x1D8A8BA0u;
    static constexpr ::std::uintptr_t kRva_ConvertScaleUnityToHoudini = 0x1D8A8CB0u;
    static constexpr ::std::uintptr_t kRva_ConvertScaleUnityToHoudini_2 = 0x1D882EE0u;
    static constexpr ::std::uintptr_t kRva_ConvertScaleUnityToHoudini_3 = 0x1D8A8CC0u;
    static constexpr ::std::uintptr_t kRva_ConvertScaleUnityToHoudini_4 = 0x1D8A8CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_HAPIUtility_TypeDefinitionIndex = 42067u;
#pragma pack(push, 1)
class HEU_HAPIUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetHoudiniEngineInstallationInfo = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetHoudiniEngineInstallationInfo { static constexpr ::std::uintptr_t rva = 0x1D8A1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHoudiniEngineInstallationInfo"; using Fn = Fn_GetHoudiniEngineInstallationInfo; };
    static ::System::String* GetHoudiniEngineInstallationInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETHOUDINIENGINEINSTALLATIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETHOUDINIENGINEINSTALLATIONINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnvironmentPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetEnvironmentPath { static constexpr ::std::uintptr_t rva = 0x1D8A1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnvironmentPath"; using Fn = Fn_GetEnvironmentPath; };
    static ::System::String* GetEnvironmentPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETENVIRONMENTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETENVIRONMENTPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRealPathFromHFSPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetRealPathFromHFSPath { static constexpr ::std::uintptr_t rva = 0x1D8A20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealPathFromHFSPath"; using Fn = Fn_GetRealPathFromHFSPath; };
    static ::System::String* GetRealPathFromHFSPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETREALPATHFROMHFSPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETREALPATHFROMHFSPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoesMappedPathExist = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DoesMappedPathExist { static constexpr ::std::uintptr_t rva = 0x1D8A22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesMappedPathExist"; using Fn = Fn_DoesMappedPathExist; };
    static ::System::Boolean DoesMappedPathExist(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_DOESMAPPEDPATHEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_DOESMAPPEDPATHEXIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsHoudiniAssetFile = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsHoudiniAssetFile { static constexpr ::std::uintptr_t rva = 0x1D8A2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHoudiniAssetFile"; using Fn = Fn_IsHoudiniAssetFile; };
    static ::System::Boolean IsHoudiniAssetFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISHOUDINIASSETFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISHOUDINIASSETFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindHoudiniAssetFileInPathWithExt = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FindHoudiniAssetFileInPathWithExt { static constexpr ::std::uintptr_t rva = 0x1D8A2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindHoudiniAssetFileInPathWithExt"; using Fn = Fn_FindHoudiniAssetFileInPathWithExt; };
    static ::System::String* FindHoudiniAssetFileInPathWithExt(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_FINDHOUDINIASSETFILEINPATHWITHEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_FINDHOUDINIASSETFILEINPATHWITHEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x1D8A2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0x1D8A2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    static ::System::Void LogWarning(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOGWARNING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogError = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogError { static constexpr ::std::uintptr_t rva = 0x1D8A2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError; };
    static ::System::Void LogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOGERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LocateValidFilePath = ::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_LocateValidFilePath { static constexpr ::std::uintptr_t rva = 0x1D8A27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocateValidFilePath"; using Fn = Fn_LocateValidFilePath; };
    static ::System::String* LocateValidFilePath(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOCATEVALIDFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOCATEVALIDFILEPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LocateValidFilePath_2 = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LocateValidFilePath_2 { static constexpr ::std::uintptr_t rva = 0x1D8A27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocateValidFilePath"; using Fn = Fn_LocateValidFilePath_2; };
    static ::System::String* LocateValidFilePath_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOCATEVALIDFILEPATH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOCATEVALIDFILEPATH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InstantiateHDA = ::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::Vector3, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_InstantiateHDA { static constexpr ::std::uintptr_t rva = 0x1D85EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiateHDA"; using Fn = Fn_InstantiateHDA; };
    static ::UnityEngine::GameObject* InstantiateHDA(::System::String* a1, ::UnityEngine::Vector3 a2, ::HoudiniEngineUnity::HEU_SessionBase* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::UnityEngine::GameObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_INSTANTIATEHDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::Vector3, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_INSTANTIATEHDA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_LoadHDAFile = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, ::System::Int32*, ::Il2CppArray<::System::String*>**, const ::MethodInfo*);
    struct Hook_LoadHDAFile { static constexpr ::std::uintptr_t rva = 0x1D8A27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadHDAFile"; using Fn = Fn_LoadHDAFile; };
    static ::System::Boolean LoadHDAFile(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::String* a2, ::System::Int32* a3, ::Il2CppArray<::System::String*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOADHDAFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, ::System::Int32*, ::Il2CppArray<::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOADHDAFILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateAndCookAssetNode = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CreateAndCookAssetNode { static constexpr ::std::uintptr_t rva = 0x1D8A2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndCookAssetNode"; using Fn = Fn_CreateAndCookAssetNode; };
    static ::System::Boolean CreateAndCookAssetNode(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::String* a2, ::System::Boolean a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATEANDCOOKASSETNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATEANDCOOKASSETNODE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateAndCookCurveAsset = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CreateAndCookCurveAsset { static constexpr ::std::uintptr_t rva = 0x1D8A36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndCookCurveAsset"; using Fn = Fn_CreateAndCookCurveAsset; };
    static ::System::Boolean CreateAndCookCurveAsset(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::String* a2, ::System::Boolean a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATEANDCOOKCURVEASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATEANDCOOKCURVEASSET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateAndCookInputAsset = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CreateAndCookInputAsset { static constexpr ::std::uintptr_t rva = 0x1D8A39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndCookInputAsset"; using Fn = Fn_CreateAndCookInputAsset; };
    static ::System::Boolean CreateAndCookInputAsset(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::String* a2, ::System::Boolean a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATEANDCOOKINPUTASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATEANDCOOKINPUTASSET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CookNodeInHoudini = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_CookNodeInHoudini { static constexpr ::std::uintptr_t rva = 0x1D863560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookNodeInHoudini"; using Fn = Fn_CookNodeInHoudini; };
    static ::System::Boolean CookNodeInHoudini(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_COOKNODEINHOUDINI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_COOKNODEINHOUDINI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CookNodeInHoudiniWithOptions = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_CookOptions, ::System::String*, const ::MethodInfo*);
    struct Hook_CookNodeInHoudiniWithOptions { static constexpr ::std::uintptr_t rva = 0x1D8831F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookNodeInHoudiniWithOptions"; using Fn = Fn_CookNodeInHoudiniWithOptions; };
    static ::System::Boolean CookNodeInHoudiniWithOptions(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_CookOptions a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_COOKNODEINHOUDINIWITHOPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_CookOptions, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_COOKNODEINHOUDINIWITHOPTIONS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetDefaultCookOptions = ::HoudiniEngineUnity::HAPI_CookOptions (*)(::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GetDefaultCookOptions { static constexpr ::std::uintptr_t rva = 0x1D8831B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultCookOptions"; using Fn = Fn_GetDefaultCookOptions; };
    static ::HoudiniEngineUnity::HAPI_CookOptions GetDefaultCookOptions(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETDEFAULTCOOKOPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_CookOptions (*)(::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETDEFAULTCOOKOPTIONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProcessHoudiniCookStatus = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, const ::MethodInfo*);
    struct Hook_ProcessHoudiniCookStatus { static constexpr ::std::uintptr_t rva = 0x1D8A2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessHoudiniCookStatus"; using Fn = Fn_ProcessHoudiniCookStatus; };
    static ::System::Boolean ProcessHoudiniCookStatus(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_PROCESSHOUDINICOOKSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_PROCESSHOUDINICOOKSTATUS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateNewAsset = ::UnityEngine::GameObject* (*)(::HoudiniEngineUnity::HEU_AssetTypeWrapper, ::System::String*, ::UnityEngine::Transform*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateNewAsset { static constexpr ::std::uintptr_t rva = 0x1D8A3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewAsset"; using Fn = Fn_CreateNewAsset; };
    static ::UnityEngine::GameObject* CreateNewAsset(::HoudiniEngineUnity::HEU_AssetTypeWrapper a1, ::System::String* a2, ::UnityEngine::Transform* a3, ::HoudiniEngineUnity::HEU_SessionBase* a4, ::System::Boolean a5, ::UnityEngine::GameObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATENEWASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::HoudiniEngineUnity::HEU_AssetTypeWrapper, ::System::String*, ::UnityEngine::Transform*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATENEWASSET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateNewAsset_2 = ::UnityEngine::GameObject* (*)(::HoudiniEngineUnity::HEU_HoudiniAsset__HEU_AssetType, ::System::String*, ::UnityEngine::Transform*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateNewAsset_2 { static constexpr ::std::uintptr_t rva = 0x1D8A3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewAsset"; using Fn = Fn_CreateNewAsset_2; };
    static ::UnityEngine::GameObject* CreateNewAsset_2(::HoudiniEngineUnity::HEU_HoudiniAsset__HEU_AssetType a1, ::System::String* a2, ::UnityEngine::Transform* a3, ::HoudiniEngineUnity::HEU_SessionBase* a4, ::System::Boolean a5, ::UnityEngine::GameObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATENEWASSET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::HoudiniEngineUnity::HEU_HoudiniAsset__HEU_AssetType, ::System::String*, ::UnityEngine::Transform*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATENEWASSET_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateNewCurveAsset = ::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::Transform*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateNewCurveAsset { static constexpr ::std::uintptr_t rva = 0x1D8A4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewCurveAsset"; using Fn = Fn_CreateNewCurveAsset; };
    static ::UnityEngine::GameObject* CreateNewCurveAsset(::System::String* a1, ::UnityEngine::Transform* a2, ::HoudiniEngineUnity::HEU_SessionBase* a3, ::System::Boolean a4, ::UnityEngine::GameObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATENEWCURVEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::Transform*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATENEWCURVEASSET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateNewInputAsset = ::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::Transform*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateNewInputAsset { static constexpr ::std::uintptr_t rva = 0x1D8A4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewInputAsset"; using Fn = Fn_CreateNewInputAsset; };
    static ::UnityEngine::GameObject* CreateNewInputAsset(::System::String* a1, ::UnityEngine::Transform* a2, ::HoudiniEngineUnity::HEU_SessionBase* a3, ::System::Boolean a4, ::UnityEngine::GameObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATENEWINPUTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::Transform*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CREATENEWINPUTASSET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadGeoWithNewGeoSync = ::UnityEngine::GameObject* (*)(::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_LoadGeoWithNewGeoSync { static constexpr ::std::uintptr_t rva = 0x1D8A4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadGeoWithNewGeoSync"; using Fn = Fn_LoadGeoWithNewGeoSync; };
    static ::UnityEngine::GameObject* LoadGeoWithNewGeoSync(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOADGEOWITHNEWGEOSYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_LOADGEOWITHNEWGEOSYNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyChildren = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DestroyChildren { static constexpr ::std::uintptr_t rva = 0x1D8A4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyChildren"; using Fn = Fn_DestroyChildren; };
    static ::System::Void DestroyChildren(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_DESTROYCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_DESTROYCHILDREN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyGameObject = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyGameObject { static constexpr ::std::uintptr_t rva = 0x1D87E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGameObject"; using Fn = Fn_DestroyGameObject; };
    static ::System::Void DestroyGameObject(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_DESTROYGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_DESTROYGAMEOBJECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsNodeValidInHoudini = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsNodeValidInHoudini { static constexpr ::std::uintptr_t rva = 0x1D863410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNodeValidInHoudini"; using Fn = Fn_IsNodeValidInHoudini; };
    static ::System::Boolean IsNodeValidInHoudini(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISNODEVALIDINHOUDINI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISNODEVALIDINHOUDINI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAssetInScene = ::HoudiniEngineUnity::HEU_HoudiniAssetRoot* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetAssetInScene { static constexpr ::std::uintptr_t rva = 0x1D8A4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetInScene"; using Fn = Fn_GetAssetInScene; };
    static ::HoudiniEngineUnity::HEU_HoudiniAssetRoot* GetAssetInScene(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETASSETINSCENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAssetRoot* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETASSETINSCENE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ApplyWorldTransfromFromHoudiniToUnity = ::System::Void (*)(::HoudiniEngineUnity::HAPI_Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ApplyWorldTransfromFromHoudiniToUnity { static constexpr ::std::uintptr_t rva = 0x1D8A4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyWorldTransfromFromHoudiniToUnity"; using Fn = Fn_ApplyWorldTransfromFromHoudiniToUnity; };
    static ::System::Void ApplyWorldTransfromFromHoudiniToUnity(::HoudiniEngineUnity::HAPI_Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_APPLYWORLDTRANSFROMFROMHOUDINITOUNITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HAPI_Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_APPLYWORLDTRANSFROMFROMHOUDINITOUNITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyLocalTransfromFromHoudiniToUnity = ::System::Void (*)(::HoudiniEngineUnity::HAPI_Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ApplyLocalTransfromFromHoudiniToUnity { static constexpr ::std::uintptr_t rva = 0x1D876FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyLocalTransfromFromHoudiniToUnity"; using Fn = Fn_ApplyLocalTransfromFromHoudiniToUnity; };
    static ::System::Void ApplyLocalTransfromFromHoudiniToUnity(::HoudiniEngineUnity::HAPI_Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_APPLYLOCALTRANSFROMFROMHOUDINITOUNITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HAPI_Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_APPLYLOCALTRANSFROMFROMHOUDINITOUNITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyLocalTransfromFromHoudiniToUnityForInstance = ::System::Void (*)(::HoudiniEngineUnity::HAPI_Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ApplyLocalTransfromFromHoudiniToUnityForInstance { static constexpr ::std::uintptr_t rva = 0x1D879B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyLocalTransfromFromHoudiniToUnityForInstance"; using Fn = Fn_ApplyLocalTransfromFromHoudiniToUnityForInstance; };
    static ::System::Void ApplyLocalTransfromFromHoudiniToUnityForInstance(::HoudiniEngineUnity::HAPI_Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_APPLYLOCALTRANSFROMFROMHOUDINITOUNITYFORINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HAPI_Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_APPLYLOCALTRANSFROMFROMHOUDINITOUNITYFORINSTANCE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyMatrixToLocalTransform = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ApplyMatrixToLocalTransform { static constexpr ::std::uintptr_t rva = 0x1D8889C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyMatrixToLocalTransform"; using Fn = Fn_ApplyMatrixToLocalTransform; };
    static ::System::Void ApplyMatrixToLocalTransform(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_APPLYMATRIXTOLOCALTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_APPLYMATRIXTOLOCALTRANSFORM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMatrixFromHAPITransform = ::UnityEngine::Matrix4x4 (*)(::HoudiniEngineUnity::HAPI_Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMatrixFromHAPITransform { static constexpr ::std::uintptr_t rva = 0x1D8A5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrixFromHAPITransform"; using Fn = Fn_GetMatrixFromHAPITransform; };
    static ::UnityEngine::Matrix4x4 GetMatrixFromHAPITransform(::HoudiniEngineUnity::HAPI_Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETMATRIXFROMHAPITRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::HoudiniEngineUnity::HAPI_Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETMATRIXFROMHAPITRANSFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetQuaternion = ::UnityEngine::Quaternion (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetQuaternion { static constexpr ::std::uintptr_t rva = 0x1D8A4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuaternion"; using Fn = Fn_GetQuaternion; };
    static ::UnityEngine::Quaternion GetQuaternion(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETQUATERNION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETQUATERNION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPosition = ::UnityEngine::Vector3 (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetPosition { static constexpr ::std::uintptr_t rva = 0x1D8A4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosition"; using Fn = Fn_GetPosition; };
    static ::UnityEngine::Vector3 GetPosition(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMatrixPosition = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SetMatrixPosition { static constexpr ::std::uintptr_t rva = 0x1D8A5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixPosition"; using Fn = Fn_SetMatrixPosition; };
    static ::System::Void SetMatrixPosition(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_SETMATRIXPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_SETMATRIXPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetScale = ::UnityEngine::Vector3 (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetScale { static constexpr ::std::uintptr_t rva = 0x1D8A4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScale"; using Fn = Fn_GetScale; };
    static ::UnityEngine::Vector3 GetScale(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETSCALE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHAPITransformFromMatrix = ::HoudiniEngineUnity::HAPI_TransformEuler (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetHAPITransformFromMatrix { static constexpr ::std::uintptr_t rva = 0x1D8A53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHAPITransformFromMatrix"; using Fn = Fn_GetHAPITransformFromMatrix; };
    static ::HoudiniEngineUnity::HAPI_TransformEuler GetHAPITransformFromMatrix(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETHAPITRANSFORMFROMMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_TransformEuler (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETHAPITRANSFORMFROMMATRIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHAPITransform = ::HoudiniEngineUnity::HAPI_TransformEuler (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetHAPITransform { static constexpr ::std::uintptr_t rva = 0x1D8A57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHAPITransform"; using Fn = Fn_GetHAPITransform; };
    static ::HoudiniEngineUnity::HAPI_TransformEuler GetHAPITransform(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETHAPITRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_TransformEuler (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETHAPITRANSFORM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetHAPITransformQuatFromMatrix = ::HoudiniEngineUnity::HAPI_Transform (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetHAPITransformQuatFromMatrix { static constexpr ::std::uintptr_t rva = 0x1D8A5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHAPITransformQuatFromMatrix"; using Fn = Fn_GetHAPITransformQuatFromMatrix; };
    static ::HoudiniEngineUnity::HAPI_Transform GetHAPITransformQuatFromMatrix(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETHAPITRANSFORMQUATFROMMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_Transform (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETHAPITRANSFORMQUATFROMMATRIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMatrix4x4 = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetMatrix4x4 { static constexpr ::std::uintptr_t rva = 0x1D8A5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrix4x4"; using Fn = Fn_GetMatrix4x4; };
    static ::UnityEngine::Matrix4x4 GetMatrix4x4(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETMATRIX4X4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETMATRIX4X4_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsSameTransform = ::System::Boolean (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_IsSameTransform { static constexpr ::std::uintptr_t rva = 0x1D8A5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameTransform"; using Fn = Fn_IsSameTransform; };
    static ::System::Boolean IsSameTransform(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISSAMETRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISSAMETRANSFORM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsEqualTol = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IsEqualTol { static constexpr ::std::uintptr_t rva = 0x1D8A6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqualTol"; using Fn = Fn_IsEqualTol; };
    static ::System::Boolean IsEqualTol(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISEQUALTOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISEQUALTOL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsTransformEqual = ::System::Boolean (*)(::HoudiniEngineUnity::HAPI_Transform*, ::HoudiniEngineUnity::HAPI_Transform*, const ::MethodInfo*);
    struct Hook_IsTransformEqual { static constexpr ::std::uintptr_t rva = 0x1D8A6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTransformEqual"; using Fn = Fn_IsTransformEqual; };
    static ::System::Boolean IsTransformEqual(::HoudiniEngineUnity::HAPI_Transform* a1, ::HoudiniEngineUnity::HAPI_Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISTRANSFORMEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HAPI_Transform*, ::HoudiniEngineUnity::HAPI_Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISTRANSFORMEQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsViewportEqual = ::System::Boolean (*)(::HoudiniEngineUnity::HAPI_Viewport*, ::HoudiniEngineUnity::HAPI_Viewport*, const ::MethodInfo*);
    struct Hook_IsViewportEqual { static constexpr ::std::uintptr_t rva = 0x1D8A6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsViewportEqual"; using Fn = Fn_IsViewportEqual; };
    static ::System::Boolean IsViewportEqual(::HoudiniEngineUnity::HAPI_Viewport* a1, ::HoudiniEngineUnity::HAPI_Viewport* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISVIEWPORTEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HAPI_Viewport*, ::HoudiniEngineUnity::HAPI_Viewport*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISVIEWPORTEQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSessionSyncEqual = ::System::Boolean (*)(::HoudiniEngineUnity::HAPI_SessionSyncInfo*, ::HoudiniEngineUnity::HAPI_SessionSyncInfo*, const ::MethodInfo*);
    struct Hook_IsSessionSyncEqual { static constexpr ::std::uintptr_t rva = 0x1D8A6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSessionSyncEqual"; using Fn = Fn_IsSessionSyncEqual; };
    static ::System::Boolean IsSessionSyncEqual(::HoudiniEngineUnity::HAPI_SessionSyncInfo* a1, ::HoudiniEngineUnity::HAPI_SessionSyncInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISSESSIONSYNCEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HAPI_SessionSyncInfo*, ::HoudiniEngineUnity::HAPI_SessionSyncInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISSESSIONSYNCEQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DoesGeoPartHaveAttribute = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeOwner, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*);
    struct Hook_DoesGeoPartHaveAttribute { static constexpr ::std::uintptr_t rva = 0x1D8A63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesGeoPartHaveAttribute"; using Fn = Fn_DoesGeoPartHaveAttribute; };
    static ::System::Boolean DoesGeoPartHaveAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_AttributeOwner a5, ::HoudiniEngineUnity::HAPI_AttributeInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_DOESGEOPARTHAVEATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeOwner, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_DOESGEOPARTHAVEATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetAnimationCurveTangentModes = ::System::Void (*)(::UnityEngine::AnimationCurve*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetAnimationCurveTangentModes { static constexpr ::std::uintptr_t rva = 0x1D8A6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimationCurveTangentModes"; using Fn = Fn_SetAnimationCurveTangentModes; };
    static ::System::Void SetAnimationCurveTangentModes(::UnityEngine::AnimationCurve* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_SETANIMATIONCURVETANGENTMODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnimationCurve*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_SETANIMATIONCURVETANGENTMODES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSupportedPolygonType = ::System::Boolean (*)(::HoudiniEngineUnity::HAPI_PartType, const ::MethodInfo*);
    struct Hook_IsSupportedPolygonType { static constexpr ::std::uintptr_t rva = 0x1D86F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSupportedPolygonType"; using Fn = Fn_IsSupportedPolygonType; };
    static ::System::Boolean IsSupportedPolygonType(::HoudiniEngineUnity::HAPI_PartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISSUPPORTEDPOLYGONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HAPI_PartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISSUPPORTEDPOLYGONTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetParentNodeID = ::System::Int32 (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParentNodeID { static constexpr ::std::uintptr_t rva = 0x1D8A64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParentNodeID"; using Fn = Fn_GetParentNodeID; };
    static ::System::Int32 GetParentNodeID(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETPARENTNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETPARENTNODEID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetObjectInfos = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_NodeInfo*, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ObjectInfo>**, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>**, const ::MethodInfo*);
    struct Hook_GetObjectInfos { static constexpr ::std::uintptr_t rva = 0x1D860130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectInfos"; using Fn = Fn_GetObjectInfos; };
    static ::System::Boolean GetObjectInfos(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_NodeInfo* a3, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ObjectInfo>** a4, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETOBJECTINFOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_NodeInfo*, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ObjectInfo>**, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETOBJECTINFOS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ContainsSopNodes = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ContainsSopNodes { static constexpr ::std::uintptr_t rva = 0x1D8A6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsSopNodes"; using Fn = Fn_ContainsSopNodes; };
    static ::System::Boolean ContainsSopNodes(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONTAINSSOPNODES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONTAINSSOPNODES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsObjNodeFullyVisible = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsObjNodeFullyVisible { static constexpr ::std::uintptr_t rva = 0x1D8A6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsObjNodeFullyVisible"; using Fn = Fn_IsObjNodeFullyVisible; };
    static ::System::Boolean IsObjNodeFullyVisible(::HoudiniEngineUnity::HEU_SessionBase* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISOBJNODEFULLYVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_ISOBJNODEFULLYVISIBLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetOutputIndex = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetOutputIndex { static constexpr ::std::uintptr_t rva = 0x1D8A6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputIndex"; using Fn = Fn_GetOutputIndex; };
    static ::System::Boolean GetOutputIndex(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETOUTPUTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GETOUTPUTINDEX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GatherAllAssetGeoInfos = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_AssetInfo, ::HoudiniEngineUnity::HAPI_ObjectInfo, ::System::Boolean, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HAPI_GeoInfo>**, const ::MethodInfo*);
    struct Hook_GatherAllAssetGeoInfos { static constexpr ::std::uintptr_t rva = 0x1D8A6930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GatherAllAssetGeoInfos"; using Fn = Fn_GatherAllAssetGeoInfos; };
    static ::System::Void GatherAllAssetGeoInfos(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_AssetInfo a2, ::HoudiniEngineUnity::HAPI_ObjectInfo a3, ::System::Boolean a4, ::System::Boolean a5, ::Il2CppList<::HoudiniEngineUnity::HAPI_GeoInfo>** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GATHERALLASSETGEOINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_AssetInfo, ::HoudiniEngineUnity::HAPI_ObjectInfo, ::System::Boolean, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HAPI_GeoInfo>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GATHERALLASSETGEOINFOS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GatherAllObjectGeoInfos = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HAPI_GeoInfo>**, const ::MethodInfo*);
    struct Hook_GatherAllObjectGeoInfos { static constexpr ::std::uintptr_t rva = 0x1D8A7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GatherAllObjectGeoInfos"; using Fn = Fn_GatherAllObjectGeoInfos; };
    static ::System::Void GatherAllObjectGeoInfos(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Boolean a3, ::Il2CppList<::HoudiniEngineUnity::HAPI_GeoInfo>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GATHERALLOBJECTGEOINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HAPI_GeoInfo>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GATHERALLOBJECTGEOINFOS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GatherAllAssetOutputs = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HAPI_GeoInfo>**, const ::MethodInfo*);
    struct Hook_GatherAllAssetOutputs { static constexpr ::std::uintptr_t rva = 0x1D8A7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GatherAllAssetOutputs"; using Fn = Fn_GatherAllAssetOutputs; };
    static ::System::Void GatherAllAssetOutputs(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, ::Il2CppList<::HoudiniEngineUnity::HAPI_GeoInfo>** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GATHERALLASSETOUTPUTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HAPI_GeoInfo>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_GATHERALLASSETOUTPUTS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ToHapiVariableName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToHapiVariableName { static constexpr ::std::uintptr_t rva = 0x1D8A86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHapiVariableName"; using Fn = Fn_ToHapiVariableName; };
    static ::System::String* ToHapiVariableName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_TOHAPIVARIABLENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_TOHAPIVARIABLENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertPositionUnityToHoudini = ::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ConvertPositionUnityToHoudini { static constexpr ::std::uintptr_t rva = 0x1D8A8930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertPositionUnityToHoudini"; using Fn = Fn_ConvertPositionUnityToHoudini; };
    static ::System::Void ConvertPositionUnityToHoudini(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertPositionUnityToHoudini_2 = ::System::Void (*)(::UnityEngine::Vector3, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_ConvertPositionUnityToHoudini_2 { static constexpr ::std::uintptr_t rva = 0x1D882D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertPositionUnityToHoudini"; using Fn = Fn_ConvertPositionUnityToHoudini_2; };
    static ::System::Void ConvertPositionUnityToHoudini_2(::UnityEngine::Vector3 a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConvertPositionUnityToHoudini_3 = ::UnityEngine::Vector3 (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ConvertPositionUnityToHoudini_3 { static constexpr ::std::uintptr_t rva = 0x1D8846C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertPositionUnityToHoudini"; using Fn = Fn_ConvertPositionUnityToHoudini_3; };
    static ::UnityEngine::Vector3 ConvertPositionUnityToHoudini_3(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConvertPositionUnityToHoudini_4 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ConvertPositionUnityToHoudini_4 { static constexpr ::std::uintptr_t rva = 0x1D8A8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertPositionUnityToHoudini"; using Fn = Fn_ConvertPositionUnityToHoudini_4; };
    static ::UnityEngine::Vector3 ConvertPositionUnityToHoudini_4(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertPositionUnityToHoudini_5 = ::System::Void (*)(::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ConvertPositionUnityToHoudini_5 { static constexpr ::std::uintptr_t rva = 0x1D87EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertPositionUnityToHoudini"; using Fn = Fn_ConvertPositionUnityToHoudini_5; };
    static ::System::Void ConvertPositionUnityToHoudini_5(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTPOSITIONUNITYTOHOUDINI_OFFSET_5);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConvertRotationUnityToHoudini = ::System::Void (*)(::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_ConvertRotationUnityToHoudini { static constexpr ::std::uintptr_t rva = 0x1D8A8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertRotationUnityToHoudini"; using Fn = Fn_ConvertRotationUnityToHoudini; };
    static ::System::Void ConvertRotationUnityToHoudini(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTROTATIONUNITYTOHOUDINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTROTATIONUNITYTOHOUDINI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertRotationUnityToHoudini_2 = ::System::Void (*)(::UnityEngine::Quaternion, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_ConvertRotationUnityToHoudini_2 { static constexpr ::std::uintptr_t rva = 0x1D882D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertRotationUnityToHoudini"; using Fn = Fn_ConvertRotationUnityToHoudini_2; };
    static ::System::Void ConvertRotationUnityToHoudini_2(::UnityEngine::Quaternion a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTROTATIONUNITYTOHOUDINI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Quaternion, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTROTATIONUNITYTOHOUDINI_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ConvertRotationUnityToHoudini_3 = ::UnityEngine::Quaternion (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ConvertRotationUnityToHoudini_3 { static constexpr ::std::uintptr_t rva = 0x1D8A8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertRotationUnityToHoudini"; using Fn = Fn_ConvertRotationUnityToHoudini_3; };
    static ::UnityEngine::Quaternion ConvertRotationUnityToHoudini_3(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTROTATIONUNITYTOHOUDINI_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTROTATIONUNITYTOHOUDINI_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConvertRotationUnityToHoudini_4 = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ConvertRotationUnityToHoudini_4 { static constexpr ::std::uintptr_t rva = 0x1D8A8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertRotationUnityToHoudini"; using Fn = Fn_ConvertRotationUnityToHoudini_4; };
    static ::UnityEngine::Quaternion ConvertRotationUnityToHoudini_4(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTROTATIONUNITYTOHOUDINI_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTROTATIONUNITYTOHOUDINI_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertScaleUnityToHoudini = ::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ConvertScaleUnityToHoudini { static constexpr ::std::uintptr_t rva = 0x1D8A8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertScaleUnityToHoudini"; using Fn = Fn_ConvertScaleUnityToHoudini; };
    static ::System::Void ConvertScaleUnityToHoudini(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTSCALEUNITYTOHOUDINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTSCALEUNITYTOHOUDINI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertScaleUnityToHoudini_2 = ::System::Void (*)(::UnityEngine::Vector3, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_ConvertScaleUnityToHoudini_2 { static constexpr ::std::uintptr_t rva = 0x1D882EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertScaleUnityToHoudini"; using Fn = Fn_ConvertScaleUnityToHoudini_2; };
    static ::System::Void ConvertScaleUnityToHoudini_2(::UnityEngine::Vector3 a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTSCALEUNITYTOHOUDINI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTSCALEUNITYTOHOUDINI_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConvertScaleUnityToHoudini_3 = ::UnityEngine::Vector3 (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ConvertScaleUnityToHoudini_3 { static constexpr ::std::uintptr_t rva = 0x1D8A8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertScaleUnityToHoudini"; using Fn = Fn_ConvertScaleUnityToHoudini_3; };
    static ::UnityEngine::Vector3 ConvertScaleUnityToHoudini_3(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTSCALEUNITYTOHOUDINI_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTSCALEUNITYTOHOUDINI_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConvertScaleUnityToHoudini_4 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ConvertScaleUnityToHoudini_4 { static constexpr ::std::uintptr_t rva = 0x1D8A8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertScaleUnityToHoudini"; using Fn = Fn_ConvertScaleUnityToHoudini_4; };
    static ::UnityEngine::Vector3 ConvertScaleUnityToHoudini_4(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTSCALEUNITYTOHOUDINI_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HAPIUTILITY_CONVERTSCALEUNITYTOHOUDINI_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_HAPIUtility) == 0x10, "HEU_HAPIUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
