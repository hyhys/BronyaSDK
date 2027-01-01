#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_CurveDataType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_Curve__CurveEditState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_CURVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D885110)
#define HOUDINIENGINEUNITY_HEU_CURVE_GET_TARGETGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D87B950)
#define HOUDINIENGINEUNITY_HEU_CURVE_SET_TARGETGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D87B960)
#define HOUDINIENGINEUNITY_HEU_CURVE_GET_GEOID_OFFSET UNITYSDK_OFFSET(0x1D87B970)
#define HOUDINIENGINEUNITY_HEU_CURVE_GET_PARTID_OFFSET UNITYSDK_OFFSET(0x1D87B980)
#define HOUDINIENGINEUNITY_HEU_CURVE_GET_CURVENODEDATA_OFFSET UNITYSDK_OFFSET(0x1D87B990)
#define HOUDINIENGINEUNITY_HEU_CURVE_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D87B9A0)
#define HOUDINIENGINEUNITY_HEU_CURVE_GET_CURVENAME_OFFSET UNITYSDK_OFFSET(0x1D87B9B0)
#define HOUDINIENGINEUNITY_HEU_CURVE_GET_ISINPUTCURVE_OFFSET UNITYSDK_OFFSET(0x1D87B9C0)
#define HOUDINIENGINEUNITY_HEU_CURVE_GET_ISPARTCURVE_OFFSET UNITYSDK_OFFSET(0x1D87B9D0)
#define HOUDINIENGINEUNITY_HEU_CURVE_GET_INPUTCURVEINFO_OFFSET UNITYSDK_OFFSET(0x1D87B9E0)
#define HOUDINIENGINEUNITY_HEU_CURVE_SETUPLOADPARAMETERPRESET_OFFSET UNITYSDK_OFFSET(0x1D87B9F0)
#define HOUDINIENGINEUNITY_HEU_CURVE_GET_EDITSTATE_OFFSET UNITYSDK_OFFSET(0x1D87BA00)
#define HOUDINIENGINEUNITY_HEU_CURVE_GET_PARENTASSET_OFFSET UNITYSDK_OFFSET(0x1D87BA10)
#define HOUDINIENGINEUNITY_HEU_CURVE_GET_CURVEDATATYPE_OFFSET UNITYSDK_OFFSET(0x1D87BA20)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETSESSION_OFFSET UNITYSDK_OFFSET(0x1D87BA30)
#define HOUDINIENGINEUNITY_HEU_CURVE_RECOOK_OFFSET UNITYSDK_OFFSET(0x1D87BAA0)
#define HOUDINIENGINEUNITY_HEU_CURVE_REBUILD_OFFSET UNITYSDK_OFFSET(0x1D87BAB0)
#define HOUDINIENGINEUNITY_HEU_CURVE_ISEDITABLE_OFFSET UNITYSDK_OFFSET(0x1D87BAC0)
#define HOUDINIENGINEUNITY_HEU_CURVE_ISGEOCURVE_OFFSET UNITYSDK_OFFSET(0x1D87BAD0)
#define HOUDINIENGINEUNITY_HEU_CURVE_SETCURVENAME_OFFSET UNITYSDK_OFFSET(0x1D87BAE0)
#define HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEPOINT_OFFSET UNITYSDK_OFFSET(0x1D87BB00)
#define HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEPOINT_OFFSET_2 UNITYSDK_OFFSET(0x1D87BB60)
#define HOUDINIENGINEUNITY_HEU_CURVE_SETCURVENODEDATA_OFFSET UNITYSDK_OFFSET(0x1D87BC80)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETCURVEPOINT_OFFSET UNITYSDK_OFFSET(0x1D87BC90)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETALLPOINTTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x1D87BD10)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETALLPOINTS_OFFSET UNITYSDK_OFFSET(0x1D87BD20)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETNUMPOINTS_OFFSET UNITYSDK_OFFSET(0x1D87BE90)
#define HOUDINIENGINEUNITY_HEU_CURVE_INSERTCURVEPOINT_OFFSET UNITYSDK_OFFSET(0x1D87BEB0)
#define HOUDINIENGINEUNITY_HEU_CURVE_INSERTCURVEPOINT_OFFSET_2 UNITYSDK_OFFSET(0x1D87BF80)
#define HOUDINIENGINEUNITY_HEU_CURVE_ADDCURVEPOINTTOEND_OFFSET UNITYSDK_OFFSET(0x1D87BFE0)
#define HOUDINIENGINEUNITY_HEU_CURVE_ADDCURVEPOINTTOEND_OFFSET_2 UNITYSDK_OFFSET(0x1D87C0F0)
#define HOUDINIENGINEUNITY_HEU_CURVE_REMOVECURVEPOINT_OFFSET UNITYSDK_OFFSET(0x1D87C190)
#define HOUDINIENGINEUNITY_HEU_CURVE_CLEARCURVENODEDATA_OFFSET UNITYSDK_OFFSET(0x1D87C230)
#define HOUDINIENGINEUNITY_HEU_CURVE_PROJECTTOCOLLIDERS_OFFSET UNITYSDK_OFFSET(0x1D87C2A0)
#define HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEGEOMETRYVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1D87CC70)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETTRANSFORMEDPOINT_OFFSET UNITYSDK_OFFSET(0x1D87CDC0)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETTRANSFORMEDPOINTS_OFFSET UNITYSDK_OFFSET(0x1D87CF70)
#define HOUDINIENGINEUNITY_HEU_CURVE_DUPLICATECURVENODEDATA_OFFSET UNITYSDK_OFFSET(0x1D87D150)
#define HOUDINIENGINEUNITY_HEU_CURVE_CREATESETUPCURVE_OFFSET UNITYSDK_OFFSET(0x1D87D3A0)
#define HOUDINIENGINEUNITY_HEU_CURVE_USEPREVIOUSCURVEDATA_OFFSET UNITYSDK_OFFSET(0x1D87E250)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETCURVEDATATYPE_OFFSET UNITYSDK_OFFSET(0x1D87DBD0)
#define HOUDINIENGINEUNITY_HEU_CURVE_SHOULDKEEPNODE_OFFSET UNITYSDK_OFFSET(0x1D87E5F0)
#define HOUDINIENGINEUNITY_HEU_CURVE_DESTROYALLDATA_OFFSET UNITYSDK_OFFSET(0x1D87E630)
#define HOUDINIENGINEUNITY_HEU_CURVE_UPLOADPARAMETERPRESET_OFFSET UNITYSDK_OFFSET(0x1D87E850)
#define HOUDINIENGINEUNITY_HEU_CURVE_RESETCURVEPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D87EAA0)
#define HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEPARAMETERPRESET_OFFSET UNITYSDK_OFFSET(0x1D87EBA0)
#define HOUDINIENGINEUNITY_HEU_CURVE_UPDATECURVE_OFFSET UNITYSDK_OFFSET(0x1D87EC90)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETCURVECOUNTS_OFFSET UNITYSDK_OFFSET(0x1D87F000)
#define HOUDINIENGINEUNITY_HEU_CURVE_GENERATEMESH_OFFSET UNITYSDK_OFFSET(0x1D87F470)
#define HOUDINIENGINEUNITY_HEU_CURVE_GENERATEMESHFORSINGLEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D87FF10)
#define HOUDINIENGINEUNITY_HEU_CURVE_ONPRESYNCPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D87EA70)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETORDERFORCURVETYPE_OFFSET UNITYSDK_OFFSET(0x1D8684D0)
#define HOUDINIENGINEUNITY_HEU_CURVE_UPDATECURVEINPUTFORCURVEPARTS_OFFSET UNITYSDK_OFFSET(0x1D882200)
#define HOUDINIENGINEUNITY_HEU_CURVE_UPDATECURVEINPUTFORCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1D880490)
#define HOUDINIENGINEUNITY_HEU_CURVE_SYNCFROMPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D8832F0)
#define HOUDINIENGINEUNITY_HEU_CURVE_UPDATEPOINTS_OFFSET UNITYSDK_OFFSET(0x1D8836A0)
#define HOUDINIENGINEUNITY_HEU_CURVE_PROJECTTOCOLLIDERSINTERNAL_OFFSET UNITYSDK_OFFSET(0x1D87C2F0)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETPOINTSSTRING_OFFSET UNITYSDK_OFFSET(0x1D884780)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETPOINTSSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1D882F10)
#define HOUDINIENGINEUNITY_HEU_CURVE_SETEDITSTATE_OFFSET UNITYSDK_OFFSET(0x1D884A20)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETTRANSFORMEDPOSITION_OFFSET UNITYSDK_OFFSET(0x1D87CEF0)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETINVERTEDTRANSFORMEDPOSITION_OFFSET UNITYSDK_OFFSET(0x1D884A30)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETINVERTEDTRANSFORMEDDIRECTION_OFFSET UNITYSDK_OFFSET(0x1D884AB0)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETVERTICES_OFFSET UNITYSDK_OFFSET(0x1D884B30)
#define HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEGEOMETRYVISIBILITYINTERNAL_OFFSET UNITYSDK_OFFSET(0x1D87CD20)
#define HOUDINIENGINEUNITY_HEU_CURVE_DOWNLOADPRESETDATA_OFFSET UNITYSDK_OFFSET(0x1D884550)
#define HOUDINIENGINEUNITY_HEU_CURVE_UPLOADPRESETDATA_OFFSET UNITYSDK_OFFSET(0x1D884B40)
#define HOUDINIENGINEUNITY_HEU_CURVE_DOWNLOADASDEFAULTPRESETDATA_OFFSET UNITYSDK_OFFSET(0x1D884CB0)
#define HOUDINIENGINEUNITY_HEU_CURVE_UPDATECACHEDCURVEINFO_OFFSET UNITYSDK_OFFSET(0x1D87DDB0)
#define HOUDINIENGINEUNITY_HEU_CURVE_GETCURVECOUNTINDEXFROMPOSITIONINDEX_OFFSET UNITYSDK_OFFSET(0x1D8846E0)
#define HOUDINIENGINEUNITY_HEU_CURVE_ISMESHCURVE_OFFSET UNITYSDK_OFFSET(0x1D87F3B0)
#define HOUDINIENGINEUNITY_HEU_CURVE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D884E10)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Curve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42013u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__geoID = 0x18u;
    static constexpr ::std::size_t kField__partID = 0x1Cu;
    static constexpr ::std::size_t kField__curveNodeData = 0x20u;
    static constexpr ::std::size_t kField__vertices = 0x28u;
    static constexpr ::std::size_t kField__isEditable = 0x30u;
    static constexpr ::std::size_t kField__parameters = 0x38u;
    static constexpr ::std::size_t kField__bUploadParameterPreset = 0x40u;
    static constexpr ::std::size_t kField__curveName = 0x48u;
    static constexpr ::std::size_t kField__targetGameObject = 0x50u;
    static constexpr ::std::size_t kField__isGeoCurve = 0x58u;
    static constexpr ::std::size_t kField__editState = 0x5Cu;
    static constexpr ::std::size_t kField__parentAsset = 0x60u;
    static constexpr ::std::size_t kField__bIsInputCurve = 0x68u;
    static constexpr ::std::size_t kField__bIsPartCurve = 0x69u;
    static constexpr ::std::size_t kField__cachedCurveInfoValid = 0x6Au;
    static constexpr ::std::size_t kField__cachedCurveCounts = 0x70u;
    static constexpr ::std::size_t kField__cachedCurveCountSums = 0x78u;
    static constexpr ::std::size_t kField__curveDataType = 0x80u;
    static constexpr ::std::size_t kField__inputCurveInfo = 0x88u;
    static constexpr ::std::uint32_t kStatic_PreferredNextInteractionMode = 0x16910u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D885110u;
    static constexpr ::std::uintptr_t kRva_get_TargetGameObject = 0x1D87B950u;
    static constexpr int kSlot_get_TargetGameObject = 4;
    static constexpr ::std::uintptr_t kRva_set_TargetGameObject = 0x1D87B960u;
    static constexpr int kSlot_set_TargetGameObject = 5;
    static constexpr ::std::uintptr_t kRva_get_GeoID = 0x1D87B970u;
    static constexpr int kSlot_get_GeoID = 6;
    static constexpr ::std::uintptr_t kRva_get_PartID = 0x1D87B980u;
    static constexpr int kSlot_get_PartID = 7;
    static constexpr ::std::uintptr_t kRva_get_CurveNodeData = 0x1D87B990u;
    static constexpr int kSlot_get_CurveNodeData = 8;
    static constexpr ::std::uintptr_t kRva_get_Parameters = 0x1D87B9A0u;
    static constexpr int kSlot_get_Parameters = 9;
    static constexpr ::std::uintptr_t kRva_get_CurveName = 0x1D87B9B0u;
    static constexpr int kSlot_get_CurveName = 10;
    static constexpr ::std::uintptr_t kRva_get_IsInputCurve = 0x1D87B9C0u;
    static constexpr int kSlot_get_IsInputCurve = 11;
    static constexpr ::std::uintptr_t kRva_get_IsPartCurve = 0x1D87B9D0u;
    static constexpr int kSlot_get_IsPartCurve = 12;
    static constexpr ::std::uintptr_t kRva_get_InputCurveInfo = 0x1D87B9E0u;
    static constexpr int kSlot_get_InputCurveInfo = 13;
    static constexpr ::std::uintptr_t kRva_SetUploadParameterPreset = 0x1D87B9F0u;
    static constexpr ::std::uintptr_t kRva_get_EditState = 0x1D87BA00u;
    static constexpr ::std::uintptr_t kRva_get_ParentAsset = 0x1D87BA10u;
    static constexpr int kSlot_get_ParentAsset = 35;
    static constexpr ::std::uintptr_t kRva_get_CurveDataType = 0x1D87BA20u;
    static constexpr ::std::uintptr_t kRva_GetSession = 0x1D87BA30u;
    static constexpr int kSlot_GetSession = 36;
    static constexpr ::std::uintptr_t kRva_Recook = 0x1D87BAA0u;
    static constexpr int kSlot_Recook = 37;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x1D87BAB0u;
    static constexpr ::std::uintptr_t kRva_IsEditable = 0x1D87BAC0u;
    static constexpr int kSlot_IsEditable = 14;
    static constexpr ::std::uintptr_t kRva_IsGeoCurve = 0x1D87BAD0u;
    static constexpr int kSlot_IsGeoCurve = 15;
    static constexpr ::std::uintptr_t kRva_SetCurveName = 0x1D87BAE0u;
    static constexpr int kSlot_SetCurveName = 16;
    static constexpr ::std::uintptr_t kRva_SetCurvePoint = 0x1D87BB00u;
    static constexpr int kSlot_SetCurvePoint = 17;
    static constexpr ::std::uintptr_t kRva_SetCurvePoint_2 = 0x1D87BB60u;
    static constexpr int kSlot_SetCurvePoint_2 = 18;
    static constexpr ::std::uintptr_t kRva_SetCurveNodeData = 0x1D87BC80u;
    static constexpr int kSlot_SetCurveNodeData = 19;
    static constexpr ::std::uintptr_t kRva_GetCurvePoint = 0x1D87BC90u;
    static constexpr int kSlot_GetCurvePoint = 20;
    static constexpr ::std::uintptr_t kRva_GetAllPointTransforms = 0x1D87BD10u;
    static constexpr int kSlot_GetAllPointTransforms = 21;
    static constexpr ::std::uintptr_t kRva_GetAllPoints = 0x1D87BD20u;
    static constexpr int kSlot_GetAllPoints = 22;
    static constexpr ::std::uintptr_t kRva_GetNumPoints = 0x1D87BE90u;
    static constexpr int kSlot_GetNumPoints = 23;
    static constexpr ::std::uintptr_t kRva_InsertCurvePoint = 0x1D87BEB0u;
    static constexpr int kSlot_InsertCurvePoint = 24;
    static constexpr ::std::uintptr_t kRva_InsertCurvePoint_2 = 0x1D87BF80u;
    static constexpr int kSlot_InsertCurvePoint_2 = 25;
    static constexpr ::std::uintptr_t kRva_AddCurvePointToEnd = 0x1D87BFE0u;
    static constexpr int kSlot_AddCurvePointToEnd = 26;
    static constexpr ::std::uintptr_t kRva_AddCurvePointToEnd_2 = 0x1D87C0F0u;
    static constexpr int kSlot_AddCurvePointToEnd_2 = 27;
    static constexpr ::std::uintptr_t kRva_RemoveCurvePoint = 0x1D87C190u;
    static constexpr int kSlot_RemoveCurvePoint = 28;
    static constexpr ::std::uintptr_t kRva_ClearCurveNodeData = 0x1D87C230u;
    static constexpr int kSlot_ClearCurveNodeData = 29;
    static constexpr ::std::uintptr_t kRva_ProjectToColliders = 0x1D87C2A0u;
    static constexpr int kSlot_ProjectToColliders = 30;
    static constexpr ::std::uintptr_t kRva_SetCurveGeometryVisibility = 0x1D87CC70u;
    static constexpr int kSlot_SetCurveGeometryVisibility = 31;
    static constexpr ::std::uintptr_t kRva_GetTransformedPoint = 0x1D87CDC0u;
    static constexpr int kSlot_GetTransformedPoint = 32;
    static constexpr ::std::uintptr_t kRva_GetTransformedPoints = 0x1D87CF70u;
    static constexpr int kSlot_GetTransformedPoints = 33;
    static constexpr ::std::uintptr_t kRva_DuplicateCurveNodeData = 0x1D87D150u;
    static constexpr int kSlot_DuplicateCurveNodeData = 34;
    static constexpr ::std::uintptr_t kRva_CreateSetupCurve = 0x1D87D3A0u;
    static constexpr ::std::uintptr_t kRva_UsePreviousCurveData = 0x1D87E250u;
    static constexpr ::std::uintptr_t kRva_GetCurveDataType = 0x1D87DBD0u;
    static constexpr ::std::uintptr_t kRva_ShouldKeepNode = 0x1D87E5F0u;
    static constexpr ::std::uintptr_t kRva_DestroyAllData = 0x1D87E630u;
    static constexpr ::std::uintptr_t kRva_UploadParameterPreset = 0x1D87E850u;
    static constexpr ::std::uintptr_t kRva_ResetCurveParameters = 0x1D87EAA0u;
    static constexpr ::std::uintptr_t kRva_SetCurveParameterPreset = 0x1D87EBA0u;
    static constexpr ::std::uintptr_t kRva_UpdateCurve = 0x1D87EC90u;
    static constexpr ::std::uintptr_t kRva_GetCurveCounts = 0x1D87F000u;
    static constexpr ::std::uintptr_t kRva_GenerateMesh = 0x1D87F470u;
    static constexpr ::std::uintptr_t kRva_GenerateMeshForSingleObject = 0x1D87FF10u;
    static constexpr ::std::uintptr_t kRva_OnPresyncParameters = 0x1D87EA70u;
    static constexpr ::std::uintptr_t kRva_GetOrderForCurveType = 0x1D8684D0u;
    static constexpr ::std::uintptr_t kRva_UpdateCurveInputForCurveParts = 0x1D882200u;
    static constexpr ::std::uintptr_t kRva_UpdateCurveInputForCustomAttributes = 0x1D880490u;
    static constexpr ::std::uintptr_t kRva_SyncFromParameters = 0x1D8832F0u;
    static constexpr ::std::uintptr_t kRva_UpdatePoints = 0x1D8836A0u;
    static constexpr ::std::uintptr_t kRva_ProjectToCollidersInternal = 0x1D87C2F0u;
    static constexpr ::std::uintptr_t kRva_GetPointsString = 0x1D884780u;
    static constexpr ::std::uintptr_t kRva_GetPointsString_2 = 0x1D882F10u;
    static constexpr ::std::uintptr_t kRva_SetEditState = 0x1D884A20u;
    static constexpr ::std::uintptr_t kRva_GetTransformedPosition = 0x1D87CEF0u;
    static constexpr ::std::uintptr_t kRva_GetInvertedTransformedPosition = 0x1D884A30u;
    static constexpr ::std::uintptr_t kRva_GetInvertedTransformedDirection = 0x1D884AB0u;
    static constexpr ::std::uintptr_t kRva_GetVertices = 0x1D884B30u;
    static constexpr ::std::uintptr_t kRva_SetCurveGeometryVisibilityInternal = 0x1D87CD20u;
    static constexpr ::std::uintptr_t kRva_DownloadPresetData = 0x1D884550u;
    static constexpr ::std::uintptr_t kRva_UploadPresetData = 0x1D884B40u;
    static constexpr ::std::uintptr_t kRva_DownloadAsDefaultPresetData = 0x1D884CB0u;
    static constexpr ::std::uintptr_t kRva_UpdateCachedCurveInfo = 0x1D87DDB0u;
    static constexpr ::std::uintptr_t kRva_GetCurveCountIndexFromPositionIndex = 0x1D8846E0u;
    static constexpr ::std::uintptr_t kRva_IsMeshCurve = 0x1D87F3B0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D884E10u;
    static constexpr int kSlot_IsEquivalentTo = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Curve_TypeDefinitionIndex = 42013u;
#pragma pack(push, 1)
class HEU_Curve : public ::UnityEngine::ScriptableObject {
public:
    using CurveEditState = ::HoudiniEngineUnity::HEU_Curve__CurveEditState;
    using Interaction = ::HoudiniEngineUnity::HEU_Curve__Interaction;
    using CurveDrawCollision = ::HoudiniEngineUnity::HEU_Curve__CurveDrawCollision;
    using u_u_c_u_DisplayClass60_0 = ::HoudiniEngineUnity::HEU_Curve__u_u_c_u_DisplayClass60_0;
    using u_u_c_u_DisplayClass87_0 = ::HoudiniEngineUnity::HEU_Curve__u_u_c_u_DisplayClass87_0;
    using u_u_c_u_DisplayClass88_0 = ::HoudiniEngineUnity::HEU_Curve__u_u_c_u_DisplayClass88_0;
    using u_u_c_u_DisplayClass90_0 = ::HoudiniEngineUnity::HEU_Curve__u_u_c_u_DisplayClass90_0;
    ::System::Int32 _geoID; // 0x18
    ::System::Int32 _partID; // 0x1C
    ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* _curveNodeData; // 0x20
    ::Il2CppArray<::UnityEngine::Vector3>* _vertices; // 0x28
    ::System::Boolean _isEditable; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::HoudiniEngineUnity::HEU_Parameters* _parameters; // 0x38
    ::System::Boolean _bUploadParameterPreset; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::System::String* _curveName; // 0x48
    ::UnityEngine::GameObject* _targetGameObject; // 0x50
    ::System::Boolean _isGeoCurve; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::HoudiniEngineUnity::HEU_Curve__CurveEditState _editState; // 0x5C
    ::HoudiniEngineUnity::HEU_HoudiniAsset* _parentAsset; // 0x60
    ::System::Boolean _bIsInputCurve; // 0x68
    ::System::Boolean _bIsPartCurve; // 0x69
    ::System::Boolean _cachedCurveInfoValid; // 0x6A
    ::std::uint8_t _pad_0x6B[0x5];
    ::Il2CppArray<::System::Int32>* _cachedCurveCounts; // 0x70
    ::Il2CppArray<::System::Int32>* _cachedCurveCountSums; // 0x78
    ::HoudiniEngineUnity::HEU_CurveDataType _curveDataType; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::HoudiniEngineUnity::HEU_InputCurveInfo* _inputCurveInfo; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_Curve__Interaction* StaticGet_PreferredNextInteractionMode() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_Curve__Interaction*>(::Il2CppClass::GetStaticFieldFromIndex(HEU_Curve_TypeDefinitionIndex, 0x16910u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D885110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetGameObject { static constexpr ::std::uintptr_t rva = 0x1D87B950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TargetGameObject"; using Fn = Fn_get_TargetGameObject; };
    ::UnityEngine::GameObject* get_TargetGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GET_TARGETGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GET_TARGETGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_get_TargetGameObject() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_TargetGameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_TargetGameObject { static constexpr ::std::uintptr_t rva = 0x1D87B960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_TargetGameObject"; using Fn = Fn_set_TargetGameObject; };
    ::System::Void set_TargetGameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_SET_TARGETGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_SET_TARGETGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_TargetGameObject(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_GeoID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoID { static constexpr ::std::uintptr_t rva = 0x1D87B970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_GeoID"; using Fn = Fn_get_GeoID; };
    ::System::Int32 get_GeoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GET_GEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GET_GEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_GeoID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PartID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartID { static constexpr ::std::uintptr_t rva = 0x1D87B980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PartID"; using Fn = Fn_get_PartID; };
    ::System::Int32 get_PartID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GET_PARTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GET_PARTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_PartID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CurveNodeData = ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurveNodeData { static constexpr ::std::uintptr_t rva = 0x1D87B990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CurveNodeData"; using Fn = Fn_get_CurveNodeData; };
    ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* get_CurveNodeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GET_CURVENODEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GET_CURVENODEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* CallVirtual_get_CurveNodeData() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Parameters = ::HoudiniEngineUnity::HEU_Parameters* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parameters { static constexpr ::std::uintptr_t rva = 0x1D87B9A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Parameters"; using Fn = Fn_get_Parameters; };
    ::HoudiniEngineUnity::HEU_Parameters* get_Parameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GET_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_Parameters* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GET_PARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_Parameters* CallVirtual_get_Parameters() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_Parameters*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_CurveName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurveName { static constexpr ::std::uintptr_t rva = 0x1D87B9B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CurveName"; using Fn = Fn_get_CurveName; };
    ::System::String* get_CurveName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GET_CURVENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GET_CURVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CurveName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsInputCurve = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInputCurve { static constexpr ::std::uintptr_t rva = 0x1D87B9C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsInputCurve"; using Fn = Fn_get_IsInputCurve; };
    ::System::Boolean get_IsInputCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GET_ISINPUTCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GET_ISINPUTCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInputCurve() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsPartCurve = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPartCurve { static constexpr ::std::uintptr_t rva = 0x1D87B9D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsPartCurve"; using Fn = Fn_get_IsPartCurve; };
    ::System::Boolean get_IsPartCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GET_ISPARTCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GET_ISPARTCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPartCurve() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_InputCurveInfo = ::HoudiniEngineUnity::HEU_InputCurveInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputCurveInfo { static constexpr ::std::uintptr_t rva = 0x1D87B9E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_InputCurveInfo"; using Fn = Fn_get_InputCurveInfo; };
    ::HoudiniEngineUnity::HEU_InputCurveInfo* get_InputCurveInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GET_INPUTCURVEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputCurveInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GET_INPUTCURVEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_InputCurveInfo* CallVirtual_get_InputCurveInfo() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_InputCurveInfo*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetUploadParameterPreset = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUploadParameterPreset { static constexpr ::std::uintptr_t rva = 0x1D87B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUploadParameterPreset"; using Fn = Fn_SetUploadParameterPreset; };
    ::System::Void SetUploadParameterPreset(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_SETUPLOADPARAMETERPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_SETUPLOADPARAMETERPRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EditState = ::HoudiniEngineUnity::HEU_Curve__CurveEditState (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditState { static constexpr ::std::uintptr_t rva = 0x1D87BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditState"; using Fn = Fn_get_EditState; };
    ::HoudiniEngineUnity::HEU_Curve__CurveEditState get_EditState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GET_EDITSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_Curve__CurveEditState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GET_EDITSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentAsset = ::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentAsset { static constexpr ::std::uintptr_t rva = 0x1D87BA10u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_ParentAsset"; using Fn = Fn_get_ParentAsset; };
    ::HoudiniEngineUnity::HEU_HoudiniAsset* get_ParentAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GET_PARENTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GET_PARENTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_HoudiniAsset* CallVirtual_get_ParentAsset() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_HoudiniAsset*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_CurveDataType = ::HoudiniEngineUnity::HEU_CurveDataType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurveDataType { static constexpr ::std::uintptr_t rva = 0x1D87BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurveDataType"; using Fn = Fn_get_CurveDataType; };
    ::HoudiniEngineUnity::HEU_CurveDataType get_CurveDataType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GET_CURVEDATATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_CurveDataType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GET_CURVEDATATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSession { static constexpr ::std::uintptr_t rva = 0x1D87BA30u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetSession"; using Fn = Fn_GetSession; };
    ::HoudiniEngineUnity::HEU_SessionBase* GetSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_SessionBase* CallVirtual_GetSession() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_SessionBase*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_Recook = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Recook { static constexpr ::std::uintptr_t rva = 0x1D87BAA0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "Recook"; using Fn = Fn_Recook; };
    ::System::Void Recook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_RECOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_RECOOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Recook() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x1D87BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEditable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEditable { static constexpr ::std::uintptr_t rva = 0x1D87BAC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsEditable"; using Fn = Fn_IsEditable; };
    ::System::Boolean IsEditable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_ISEDITABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_ISEDITABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEditable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_IsGeoCurve = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGeoCurve { static constexpr ::std::uintptr_t rva = 0x1D87BAD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsGeoCurve"; using Fn = Fn_IsGeoCurve; };
    ::System::Boolean IsGeoCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_ISGEOCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_ISGEOCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsGeoCurve() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_SetCurveName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetCurveName { static constexpr ::std::uintptr_t rva = 0x1D87BAE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "SetCurveName"; using Fn = Fn_SetCurveName; };
    ::System::Void SetCurveName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_SETCURVENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_SETCURVENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCurveName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_SetCurvePoint = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurvePoint { static constexpr ::std::uintptr_t rva = 0x1D87BB00u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SetCurvePoint"; using Fn = Fn_SetCurvePoint; };
    ::System::Void SetCurvePoint(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEPOINT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCurvePoint(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_SetCurvePoint_2 = ::System::Void (*)(void*, ::System::Int32, ::HoudiniEngineUnity::CurveNodeData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurvePoint_2 { static constexpr ::std::uintptr_t rva = 0x1D87BB60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "SetCurvePoint"; using Fn = Fn_SetCurvePoint_2; };
    ::System::Void SetCurvePoint_2(::System::Int32 a1, ::HoudiniEngineUnity::CurveNodeData* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEPOINT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::HoudiniEngineUnity::CurveNodeData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEPOINT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCurvePoint_2(::System::Int32 a1, ::HoudiniEngineUnity::CurveNodeData* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2, a3);
    }
    using Fn_SetCurveNodeData = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurveNodeData { static constexpr ::std::uintptr_t rva = 0x1D87BC80u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SetCurveNodeData"; using Fn = Fn_SetCurveNodeData; };
    ::System::Void SetCurveNodeData(::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_SETCURVENODEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_SETCURVENODEDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCurveNodeData(::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_GetCurvePoint = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurvePoint { static constexpr ::std::uintptr_t rva = 0x1D87BC90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetCurvePoint"; using Fn = Fn_GetCurvePoint; };
    ::UnityEngine::Vector3 GetCurvePoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETCURVEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETCURVEPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetCurvePoint(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_GetAllPointTransforms = ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPointTransforms { static constexpr ::std::uintptr_t rva = 0x1D87BD10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetAllPointTransforms"; using Fn = Fn_GetAllPointTransforms; };
    ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* GetAllPointTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETALLPOINTTRANSFORMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETALLPOINTTRANSFORMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* CallVirtual_GetAllPointTransforms() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_GetAllPoints = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPoints { static constexpr ::std::uintptr_t rva = 0x1D87BD20u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetAllPoints"; using Fn = Fn_GetAllPoints; };
    ::Il2CppList<::UnityEngine::Vector3>* GetAllPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETALLPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETALLPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Vector3>* CallVirtual_GetAllPoints() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Vector3>*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_GetNumPoints = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumPoints { static constexpr ::std::uintptr_t rva = 0x1D87BE90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetNumPoints"; using Fn = Fn_GetNumPoints; };
    ::System::Int32 GetNumPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETNUMPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETNUMPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetNumPoints() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_InsertCurvePoint = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InsertCurvePoint { static constexpr ::std::uintptr_t rva = 0x1D87BEB0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "InsertCurvePoint"; using Fn = Fn_InsertCurvePoint; };
    ::System::Void InsertCurvePoint(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_INSERTCURVEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_INSERTCURVEPOINT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InsertCurvePoint(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3);
    }
    using Fn_InsertCurvePoint_2 = ::System::Void (*)(void*, ::System::Int32, ::HoudiniEngineUnity::CurveNodeData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InsertCurvePoint_2 { static constexpr ::std::uintptr_t rva = 0x1D87BF80u; static constexpr int slot = 25; static constexpr ::std::string_view name = "InsertCurvePoint"; using Fn = Fn_InsertCurvePoint_2; };
    ::System::Void InsertCurvePoint_2(::System::Int32 a1, ::HoudiniEngineUnity::CurveNodeData* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_INSERTCURVEPOINT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::HoudiniEngineUnity::CurveNodeData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_INSERTCURVEPOINT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InsertCurvePoint_2(::System::Int32 a1, ::HoudiniEngineUnity::CurveNodeData* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3);
    }
    using Fn_AddCurvePointToEnd = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddCurvePointToEnd { static constexpr ::std::uintptr_t rva = 0x1D87BFE0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "AddCurvePointToEnd"; using Fn = Fn_AddCurvePointToEnd; };
    ::System::Void AddCurvePointToEnd(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_ADDCURVEPOINTTOEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_ADDCURVEPOINTTOEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddCurvePointToEnd(::UnityEngine::Vector3 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_AddCurvePointToEnd_2 = ::System::Void (*)(void*, ::HoudiniEngineUnity::CurveNodeData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddCurvePointToEnd_2 { static constexpr ::std::uintptr_t rva = 0x1D87C0F0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "AddCurvePointToEnd"; using Fn = Fn_AddCurvePointToEnd_2; };
    ::System::Void AddCurvePointToEnd_2(::HoudiniEngineUnity::CurveNodeData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_ADDCURVEPOINTTOEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::CurveNodeData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_ADDCURVEPOINTTOEND_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddCurvePointToEnd_2(::HoudiniEngineUnity::CurveNodeData* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_RemoveCurvePoint = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveCurvePoint { static constexpr ::std::uintptr_t rva = 0x1D87C190u; static constexpr int slot = 28; static constexpr ::std::string_view name = "RemoveCurvePoint"; using Fn = Fn_RemoveCurvePoint; };
    ::System::Void RemoveCurvePoint(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_REMOVECURVEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_REMOVECURVEPOINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveCurvePoint(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_ClearCurveNodeData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearCurveNodeData { static constexpr ::std::uintptr_t rva = 0x1D87C230u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ClearCurveNodeData"; using Fn = Fn_ClearCurveNodeData; };
    ::System::Void ClearCurveNodeData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_CLEARCURVENODEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_CLEARCURVENODEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearCurveNodeData(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_ProjectToColliders = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ProjectToColliders { static constexpr ::std::uintptr_t rva = 0x1D87C2A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "ProjectToColliders"; using Fn = Fn_ProjectToColliders; };
    ::System::Void ProjectToColliders(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_PROJECTTOCOLLIDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_PROJECTTOCOLLIDERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProjectToColliders(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2, a3);
    }
    using Fn_SetCurveGeometryVisibility = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurveGeometryVisibility { static constexpr ::std::uintptr_t rva = 0x1D87CC70u; static constexpr int slot = 31; static constexpr ::std::string_view name = "SetCurveGeometryVisibility"; using Fn = Fn_SetCurveGeometryVisibility; };
    ::System::Void SetCurveGeometryVisibility(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEGEOMETRYVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEGEOMETRYVISIBILITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCurveGeometryVisibility(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2);
    }
    using Fn_GetTransformedPoint = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTransformedPoint { static constexpr ::std::uintptr_t rva = 0x1D87CDC0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetTransformedPoint"; using Fn = Fn_GetTransformedPoint; };
    ::UnityEngine::Vector3 GetTransformedPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETTRANSFORMEDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETTRANSFORMEDPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetTransformedPoint(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_GetTransformedPoints = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransformedPoints { static constexpr ::std::uintptr_t rva = 0x1D87CF70u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetTransformedPoints"; using Fn = Fn_GetTransformedPoints; };
    ::Il2CppList<::UnityEngine::Vector3>* GetTransformedPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETTRANSFORMEDPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETTRANSFORMEDPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Vector3>* CallVirtual_GetTransformedPoints() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Vector3>*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_DuplicateCurveNodeData = ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DuplicateCurveNodeData { static constexpr ::std::uintptr_t rva = 0x1D87D150u; static constexpr int slot = 34; static constexpr ::std::string_view name = "DuplicateCurveNodeData"; using Fn = Fn_DuplicateCurveNodeData; };
    ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* DuplicateCurveNodeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_DUPLICATECURVENODEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_DUPLICATECURVENODEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* CallVirtual_DuplicateCurveNodeData() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_CreateSetupCurve = ::HoudiniEngineUnity::HEU_Curve* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateSetupCurve { static constexpr ::std::uintptr_t rva = 0x1D87D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSetupCurve"; using Fn = Fn_CreateSetupCurve; };
    static ::HoudiniEngineUnity::HEU_Curve* CreateSetupCurve(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, ::System::Boolean a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_CREATESETUPCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_Curve* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_CREATESETUPCURVE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_UsePreviousCurveData = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UsePreviousCurveData { static constexpr ::std::uintptr_t rva = 0x1D87E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UsePreviousCurveData"; using Fn = Fn_UsePreviousCurveData; };
    ::System::Void UsePreviousCurveData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_USEPREVIOUSCURVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_USEPREVIOUSCURVEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurveDataType = ::HoudiniEngineUnity::HEU_CurveDataType (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GetCurveDataType { static constexpr ::std::uintptr_t rva = 0x1D87DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurveDataType"; using Fn = Fn_GetCurveDataType; };
    ::HoudiniEngineUnity::HEU_CurveDataType GetCurveDataType(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETCURVEDATATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_CurveDataType (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETCURVEDATATYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldKeepNode = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_ShouldKeepNode { static constexpr ::std::uintptr_t rva = 0x1D87E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldKeepNode"; using Fn = Fn_ShouldKeepNode; };
    ::System::Boolean ShouldKeepNode(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_SHOULDKEEPNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_SHOULDKEEPNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyAllData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyAllData { static constexpr ::std::uintptr_t rva = 0x1D87E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAllData"; using Fn = Fn_DestroyAllData; };
    ::System::Void DestroyAllData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_DESTROYALLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_DESTROYALLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadParameterPreset = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_UploadParameterPreset { static constexpr ::std::uintptr_t rva = 0x1D87E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadParameterPreset"; using Fn = Fn_UploadParameterPreset; };
    ::System::Void UploadParameterPreset(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_HoudiniAsset* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_UPLOADPARAMETERPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_UPLOADPARAMETERPRESET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetCurveParameters = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_ResetCurveParameters { static constexpr ::std::uintptr_t rva = 0x1D87EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCurveParameters"; using Fn = Fn_ResetCurveParameters; };
    ::System::Void ResetCurveParameters(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_RESETCURVEPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_RESETCURVEPARAMETERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCurveParameterPreset = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SetCurveParameterPreset { static constexpr ::std::uintptr_t rva = 0x1D87EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurveParameterPreset"; using Fn = Fn_SetCurveParameterPreset; };
    ::System::Void SetCurveParameterPreset(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEPARAMETERPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEPARAMETERPRESET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateCurve = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateCurve { static constexpr ::std::uintptr_t rva = 0x1D87EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurve"; using Fn = Fn_UpdateCurve; };
    ::System::Void UpdateCurve(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_UPDATECURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_UPDATECURVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurveCounts = ::Il2CppArray<::System::Int32>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurveCounts { static constexpr ::std::uintptr_t rva = 0x1D87F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurveCounts"; using Fn = Fn_GetCurveCounts; };
    static ::Il2CppArray<::System::Int32>* GetCurveCounts(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETCURVECOUNTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETCURVECOUNTS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GenerateMesh = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GenerateMesh { static constexpr ::std::uintptr_t rva = 0x1D87F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateMesh"; using Fn = Fn_GenerateMesh; };
    ::System::Void GenerateMesh(::UnityEngine::GameObject* a1, ::HoudiniEngineUnity::HEU_SessionBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GENERATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GENERATEMESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenerateMeshForSingleObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GenerateMeshForSingleObject { static constexpr ::std::uintptr_t rva = 0x1D87FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateMeshForSingleObject"; using Fn = Fn_GenerateMeshForSingleObject; };
    ::System::Void GenerateMeshForSingleObject(::UnityEngine::GameObject* a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GENERATEMESHFORSINGLEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GENERATEMESHFORSINGLEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPresyncParameters = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_OnPresyncParameters { static constexpr ::std::uintptr_t rva = 0x1D87EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPresyncParameters"; using Fn = Fn_OnPresyncParameters; };
    ::System::Void OnPresyncParameters(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_ONPRESYNCPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_ONPRESYNCPARAMETERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOrderForCurveType = ::System::Int32 (*)(::System::Int32, ::HoudiniEngineUnity::HAPI_CurveType, const ::MethodInfo*);
    struct Hook_GetOrderForCurveType { static constexpr ::std::uintptr_t rva = 0x1D8684D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrderForCurveType"; using Fn = Fn_GetOrderForCurveType; };
    static ::System::Int32 GetOrderForCurveType(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_CurveType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETORDERFORCURVETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::HoudiniEngineUnity::HAPI_CurveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETORDERFORCURVETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateCurveInputForCurveParts = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_UpdateCurveInputForCurveParts { static constexpr ::std::uintptr_t rva = 0x1D882200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurveInputForCurveParts"; using Fn = Fn_UpdateCurveInputForCurveParts; };
    ::System::Boolean UpdateCurveInputForCurveParts(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_UPDATECURVEINPUTFORCURVEPARTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_UPDATECURVEINPUTFORCURVEPARTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateCurveInputForCustomAttributes = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_UpdateCurveInputForCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1D880490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurveInputForCustomAttributes"; using Fn = Fn_UpdateCurveInputForCustomAttributes; };
    ::System::Boolean UpdateCurveInputForCustomAttributes(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_UPDATECURVEINPUTFORCUSTOMATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_UPDATECURVEINPUTFORCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncFromParameters = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncFromParameters { static constexpr ::std::uintptr_t rva = 0x1D8832F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFromParameters"; using Fn = Fn_SyncFromParameters; };
    ::System::Void SyncFromParameters(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_SYNCFROMPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_SYNCFROMPARAMETERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdatePoints = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_UpdatePoints { static constexpr ::std::uintptr_t rva = 0x1D8836A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePoints"; using Fn = Fn_UpdatePoints; };
    ::System::Void UpdatePoints(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_UPDATEPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_UPDATEPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProjectToCollidersInternal = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ProjectToCollidersInternal { static constexpr ::std::uintptr_t rva = 0x1D87C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProjectToCollidersInternal"; using Fn = Fn_ProjectToCollidersInternal; };
    ::System::Void ProjectToCollidersInternal(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_PROJECTTOCOLLIDERSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_PROJECTTOCOLLIDERSINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPointsString = ::System::String* (*)(::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>*, const ::MethodInfo*);
    struct Hook_GetPointsString { static constexpr ::std::uintptr_t rva = 0x1D884780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointsString"; using Fn = Fn_GetPointsString; };
    static ::System::String* GetPointsString(::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETPOINTSSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETPOINTSSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPointsString_2 = ::System::String* (*)(::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GetPointsString_2 { static constexpr ::std::uintptr_t rva = 0x1D882F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointsString"; using Fn = Fn_GetPointsString_2; };
    static ::System::String* GetPointsString_2(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETPOINTSSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETPOINTSSTRING_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetEditState = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_Curve__CurveEditState, const ::MethodInfo*);
    struct Hook_SetEditState { static constexpr ::std::uintptr_t rva = 0x1D884A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEditState"; using Fn = Fn_SetEditState; };
    ::System::Void SetEditState(::HoudiniEngineUnity::HEU_Curve__CurveEditState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_SETEDITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_Curve__CurveEditState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_SETEDITSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTransformedPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetTransformedPosition { static constexpr ::std::uintptr_t rva = 0x1D87CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformedPosition"; using Fn = Fn_GetTransformedPosition; };
    ::UnityEngine::Vector3 GetTransformedPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETTRANSFORMEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETTRANSFORMEDPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInvertedTransformedPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetInvertedTransformedPosition { static constexpr ::std::uintptr_t rva = 0x1D884A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvertedTransformedPosition"; using Fn = Fn_GetInvertedTransformedPosition; };
    ::UnityEngine::Vector3 GetInvertedTransformedPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETINVERTEDTRANSFORMEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETINVERTEDTRANSFORMEDPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInvertedTransformedDirection = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetInvertedTransformedDirection { static constexpr ::std::uintptr_t rva = 0x1D884AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvertedTransformedDirection"; using Fn = Fn_GetInvertedTransformedDirection; };
    ::UnityEngine::Vector3 GetInvertedTransformedDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETINVERTEDTRANSFORMEDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETINVERTEDTRANSFORMEDDIRECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVertices = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVertices { static constexpr ::std::uintptr_t rva = 0x1D884B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertices"; using Fn = Fn_GetVertices; };
    ::Il2CppArray<::UnityEngine::Vector3>* GetVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurveGeometryVisibilityInternal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurveGeometryVisibilityInternal { static constexpr ::std::uintptr_t rva = 0x1D87CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurveGeometryVisibilityInternal"; using Fn = Fn_SetCurveGeometryVisibilityInternal; };
    ::System::Void SetCurveGeometryVisibilityInternal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEGEOMETRYVISIBILITYINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_SETCURVEGEOMETRYVISIBILITYINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DownloadPresetData = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_DownloadPresetData { static constexpr ::std::uintptr_t rva = 0x1D884550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DownloadPresetData"; using Fn = Fn_DownloadPresetData; };
    ::System::Void DownloadPresetData(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_DOWNLOADPRESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_DOWNLOADPRESETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadPresetData = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_UploadPresetData { static constexpr ::std::uintptr_t rva = 0x1D884B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadPresetData"; using Fn = Fn_UploadPresetData; };
    ::System::Void UploadPresetData(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_UPLOADPRESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_UPLOADPRESETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DownloadAsDefaultPresetData = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_DownloadAsDefaultPresetData { static constexpr ::std::uintptr_t rva = 0x1D884CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DownloadAsDefaultPresetData"; using Fn = Fn_DownloadAsDefaultPresetData; };
    ::System::Void DownloadAsDefaultPresetData(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_DOWNLOADASDEFAULTPRESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_DOWNLOADASDEFAULTPRESETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCachedCurveInfo = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateCachedCurveInfo { static constexpr ::std::uintptr_t rva = 0x1D87DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCachedCurveInfo"; using Fn = Fn_UpdateCachedCurveInfo; };
    ::System::Void UpdateCachedCurveInfo(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_UPDATECACHEDCURVEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_UPDATECACHEDCURVEINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurveCountIndexFromPositionIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurveCountIndexFromPositionIndex { static constexpr ::std::uintptr_t rva = 0x1D8846E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurveCountIndexFromPositionIndex"; using Fn = Fn_GetCurveCountIndexFromPositionIndex; };
    ::System::Int32 GetCurveCountIndexFromPositionIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_GETCURVECOUNTINDEXFROMPOSITIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_GETCURVECOUNTINDEXFROMPOSITIONINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMeshCurve = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsMeshCurve { static constexpr ::std::uintptr_t rva = 0x1D87F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMeshCurve"; using Fn = Fn_IsMeshCurve; };
    static ::System::Boolean IsMeshCurve(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_ISMESHCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_ISMESHCURVE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Curve*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D884E10u; static constexpr int slot = 38; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_Curve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Curve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_Curve* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Curve) == 0x90, "HEU_Curve size mismatch");
static_assert(offsetof(HEU_Curve, _geoID) == 0x18, "HEU_Curve._geoID offset mismatch");
static_assert(offsetof(HEU_Curve, _partID) == 0x1C, "HEU_Curve._partID offset mismatch");
static_assert(offsetof(HEU_Curve, _curveNodeData) == 0x20, "HEU_Curve._curveNodeData offset mismatch");
static_assert(offsetof(HEU_Curve, _vertices) == 0x28, "HEU_Curve._vertices offset mismatch");
static_assert(offsetof(HEU_Curve, _isEditable) == 0x30, "HEU_Curve._isEditable offset mismatch");
static_assert(offsetof(HEU_Curve, _parameters) == 0x38, "HEU_Curve._parameters offset mismatch");
static_assert(offsetof(HEU_Curve, _bUploadParameterPreset) == 0x40, "HEU_Curve._bUploadParameterPreset offset mismatch");
static_assert(offsetof(HEU_Curve, _curveName) == 0x48, "HEU_Curve._curveName offset mismatch");
static_assert(offsetof(HEU_Curve, _targetGameObject) == 0x50, "HEU_Curve._targetGameObject offset mismatch");
static_assert(offsetof(HEU_Curve, _isGeoCurve) == 0x58, "HEU_Curve._isGeoCurve offset mismatch");
static_assert(offsetof(HEU_Curve, _editState) == 0x5C, "HEU_Curve._editState offset mismatch");
static_assert(offsetof(HEU_Curve, _parentAsset) == 0x60, "HEU_Curve._parentAsset offset mismatch");
static_assert(offsetof(HEU_Curve, _bIsInputCurve) == 0x68, "HEU_Curve._bIsInputCurve offset mismatch");
static_assert(offsetof(HEU_Curve, _bIsPartCurve) == 0x69, "HEU_Curve._bIsPartCurve offset mismatch");
static_assert(offsetof(HEU_Curve, _cachedCurveInfoValid) == 0x6A, "HEU_Curve._cachedCurveInfoValid offset mismatch");
static_assert(offsetof(HEU_Curve, _cachedCurveCounts) == 0x70, "HEU_Curve._cachedCurveCounts offset mismatch");
static_assert(offsetof(HEU_Curve, _cachedCurveCountSums) == 0x78, "HEU_Curve._cachedCurveCountSums offset mismatch");
static_assert(offsetof(HEU_Curve, _curveDataType) == 0x80, "HEU_Curve._curveDataType offset mismatch");
static_assert(offsetof(HEU_Curve, _inputCurveInfo) == 0x88, "HEU_Curve._inputCurveInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
