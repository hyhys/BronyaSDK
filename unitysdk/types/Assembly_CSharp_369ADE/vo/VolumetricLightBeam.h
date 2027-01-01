#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/at/AttenuationEquation.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlendingMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ColorMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MeshType.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Plane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define VLB_VOLUMETRICLIGHTBEAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE3DC0)
#define VLB_VOLUMETRICLIGHTBEAM_GET_CONEANGLE_OFFSET UNITYSDK_OFFSET(0xFEE09B0)
#define VLB_VOLUMETRICLIGHTBEAM_GET_CONERADIUSEND_OFFSET UNITYSDK_OFFSET(0xFEE0310)
#define VLB_VOLUMETRICLIGHTBEAM_GET_CONEVOLUME_OFFSET UNITYSDK_OFFSET(0xFEE1970)
#define VLB_VOLUMETRICLIGHTBEAM_GET_CONEAPEXOFFSETZ_OFFSET UNITYSDK_OFFSET(0xFEE0A10)
#define VLB_VOLUMETRICLIGHTBEAM_GET_GEOMSIDES_OFFSET UNITYSDK_OFFSET(0xFEE19F0)
#define VLB_VOLUMETRICLIGHTBEAM_SET_GEOMSIDES_OFFSET UNITYSDK_OFFSET(0xFEE1A30)
#define VLB_VOLUMETRICLIGHTBEAM_GET_GEOMSEGMENTS_OFFSET UNITYSDK_OFFSET(0xFEE1A40)
#define VLB_VOLUMETRICLIGHTBEAM_SET_GEOMSEGMENTS_OFFSET UNITYSDK_OFFSET(0xFEE1A80)
#define VLB_VOLUMETRICLIGHTBEAM_GET_ATTENUATIONLERPLINEARQUAD_OFFSET UNITYSDK_OFFSET(0xFEE0AA0)
#define VLB_VOLUMETRICLIGHTBEAM_GET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0xFEE1A90)
#define VLB_VOLUMETRICLIGHTBEAM_SET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0xFEE1AA0)
#define VLB_VOLUMETRICLIGHTBEAM_GET_SORTINGLAYERNAME_OFFSET UNITYSDK_OFFSET(0xFEE1AE0)
#define VLB_VOLUMETRICLIGHTBEAM_SET_SORTINGLAYERNAME_OFFSET UNITYSDK_OFFSET(0xFEE1AF0)
#define VLB_VOLUMETRICLIGHTBEAM_GET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0xFEE1B50)
#define VLB_VOLUMETRICLIGHTBEAM_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0xFEE1B60)
#define VLB_VOLUMETRICLIGHTBEAM_GET_TRACKCHANGESDURINGPLAYTIME_OFFSET UNITYSDK_OFFSET(0xFEE1BA0)
#define VLB_VOLUMETRICLIGHTBEAM_SET_TRACKCHANGESDURINGPLAYTIME_OFFSET UNITYSDK_OFFSET(0xFEE1BB0)
#define VLB_VOLUMETRICLIGHTBEAM_GET_ISCURRENTLYTRACKINGCHANGES_OFFSET UNITYSDK_OFFSET(0xFEE1DB0)
#define VLB_VOLUMETRICLIGHTBEAM_GET_HASGEOMETRY_OFFSET UNITYSDK_OFFSET(0xFEE1DC0)
#define VLB_VOLUMETRICLIGHTBEAM_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0xFEE1DE0)
#define VLB_VOLUMETRICLIGHTBEAM_SETCLIPPINGPLANE_OFFSET UNITYSDK_OFFSET(0xFEE1EB0)
#define VLB_VOLUMETRICLIGHTBEAM_SETCLIPPINGPLANEOFF_OFFSET UNITYSDK_OFFSET(0xFEE1F20)
#define VLB_VOLUMETRICLIGHTBEAM_ISCOLLIDERHIDDENBYDYNAMICOCCLUDER_OFFSET UNITYSDK_OFFSET(0xFEE1F80)
#define VLB_VOLUMETRICLIGHTBEAM_GET_BLENDINGMODEASINT_OFFSET UNITYSDK_OFFSET(0xFEE20E0)
#define VLB_VOLUMETRICLIGHTBEAM_GET_INTERNAL_INSTANCEDMATERIALGROUPID_OFFSET UNITYSDK_OFFSET(0xFEE2230)
#define VLB_VOLUMETRICLIGHTBEAM_SET_INTERNAL_INSTANCEDMATERIALGROUPID_OFFSET UNITYSDK_OFFSET(0xFEE2240)
#define VLB_VOLUMETRICLIGHTBEAM_SETTSC_OFFSET UNITYSDK_OFFSET(0xFEE2250)
#define VLB_VOLUMETRICLIGHTBEAM_GET_MESHSTATS_OFFSET UNITYSDK_OFFSET(0xFEE2360)
#define VLB_VOLUMETRICLIGHTBEAM_GET_MESHVERTICESCOUNT_OFFSET UNITYSDK_OFFSET(0xFEE24F0)
#define VLB_VOLUMETRICLIGHTBEAM_GET_MESHTRIANGLESCOUNT_OFFSET UNITYSDK_OFFSET(0xFEE2520)
#define VLB_VOLUMETRICLIGHTBEAM_GET_LIGHTSPOTATTACHED_OFFSET UNITYSDK_OFFSET(0xFEE2580)
#define VLB_VOLUMETRICLIGHTBEAM_GETINSIDEBEAMFACTOR_OFFSET UNITYSDK_OFFSET(0xFEE2640)
#define VLB_VOLUMETRICLIGHTBEAM_GETINSIDEBEAMFACTORFROMOBJECTSPACEPOS_OFFSET UNITYSDK_OFFSET(0xFEE12B0)
#define VLB_VOLUMETRICLIGHTBEAM_GENERATE_OFFSET UNITYSDK_OFFSET(0xFEE26C0)
#define VLB_VOLUMETRICLIGHTBEAM_GENERATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0xFEE2740)
#define VLB_VOLUMETRICLIGHTBEAM_UPDATEAFTERMANUALPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0xFEE2A40)
#define VLB_VOLUMETRICLIGHTBEAM_START_OFFSET UNITYSDK_OFFSET(0xFEE2B00)
#define VLB_VOLUMETRICLIGHTBEAM_UPDATE_OFFSET UNITYSDK_OFFSET(0xFEE2FF0)
#define VLB_VOLUMETRICLIGHTBEAM_ISNEEDTICK_OFFSET UNITYSDK_OFFSET(0xFEE35C0)
#define VLB_VOLUMETRICLIGHTBEAM_REFRESHTICKREGISTRATION_OFFSET UNITYSDK_OFFSET(0xFEE1CE0)
#define VLB_VOLUMETRICLIGHTBEAM_GETTICKLODBOUNDS_OFFSET UNITYSDK_OFFSET(0xFEE35F0)
#define VLB_VOLUMETRICLIGHTBEAM_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xFEE3760)
#define VLB_VOLUMETRICLIGHTBEAM_SYNCMATERIAL_OFFSET UNITYSDK_OFFSET(0xFEE3780)
#define VLB_VOLUMETRICLIGHTBEAM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFEE37D0)
#define VLB_VOLUMETRICLIGHTBEAM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFEE3910)
#define VLB_VOLUMETRICLIGHTBEAM_STARTPLAYTIMEUPDATEIFNEEDED_OFFSET UNITYSDK_OFFSET(0xFEE1BF0)
#define VLB_VOLUMETRICLIGHTBEAM_DOPLAYTIMEUPDATE_OFFSET UNITYSDK_OFFSET(0xFEE3510)
#define VLB_VOLUMETRICLIGHTBEAM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFEE3A50)
#define VLB_VOLUMETRICLIGHTBEAM_DESTROYBEAM_OFFSET UNITYSDK_OFFSET(0xFEE3A60)
#define VLB_VOLUMETRICLIGHTBEAM_ASSIGNPROPERTIESFROMSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xFEE3B10)
#define VLB_VOLUMETRICLIGHTBEAM_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xFEE3BB0)
#define VLB_VOLUMETRICLIGHTBEAM_CLAMPPROPERTIES_OFFSET UNITYSDK_OFFSET(0xFEE3BD0)
#define VLB_VOLUMETRICLIGHTBEAM_VALIDATEPROPERTIES_OFFSET UNITYSDK_OFFSET(0xFEE29A0)
#define VLB_VOLUMETRICLIGHTBEAM_HANDLEBACKWARDCOMPATIBILITY_OFFSET UNITYSDK_OFFSET(0xFEE2910)

namespace VLB {
namespace offsets {
struct VolumetricLightBeam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50950u;
    static constexpr ::std::size_t kSize = 0x180u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_colorFromLight = 0x30u;
    static constexpr ::std::size_t kField_colorMode = 0x34u;
    static constexpr ::std::size_t kField_SaveInPrefab = 0x38u;
    static constexpr ::std::size_t kField_RenderQueue = 0x3Cu;
    static constexpr ::std::size_t kField_UseQualityFilter = 0x40u;
    static constexpr ::std::size_t kField_LightQualityFilter = 0x44u;
    static constexpr ::std::size_t kField_LightQualityVersion = 0x48u;
    static constexpr ::std::size_t kField_color = 0x4Cu;
    static constexpr ::std::size_t kField_colorGradient = 0x60u;
    static constexpr ::std::size_t kField_alphaInside = 0x68u;
    static constexpr ::std::size_t kField_alphaOutside = 0x6Cu;
    static constexpr ::std::size_t kField_blendingMode = 0x70u;
    static constexpr ::std::size_t kField_spotAngleFromLight = 0x74u;
    static constexpr ::std::size_t kField_spotAngle = 0x78u;
    static constexpr ::std::size_t kField_coneRadiusStart = 0x7Cu;
    static constexpr ::std::size_t kField_geomMeshType = 0x80u;
    static constexpr ::std::size_t kField_geomCustomSides = 0x84u;
    static constexpr ::std::size_t kField_geomCustomSegments = 0x88u;
    static constexpr ::std::size_t kField_geomCap = 0x8Cu;
    static constexpr ::std::size_t kField_FadeInRange = 0x90u;
    static constexpr ::std::size_t kField_skew = 0x94u;
    static constexpr ::std::size_t kField_skewTarget = 0x98u;
    static constexpr ::std::size_t kField_preSkewPos = 0xA0u;
    static constexpr ::std::size_t kField_fadeEndFromLight = 0xACu;
    static constexpr ::std::size_t kField_attenuationEquation = 0xB0u;
    static constexpr ::std::size_t kField_attenuationCustomBlending = 0xB4u;
    static constexpr ::std::size_t kField_fadeStart = 0xB8u;
    static constexpr ::std::size_t kField_fadeEnd = 0xBCu;
    static constexpr ::std::size_t kField_depthBlendDistance = 0xC0u;
    static constexpr ::std::size_t kField_cameraClippingDistance = 0xC4u;
    static constexpr ::std::size_t kField_FadePointFar = 0xC8u;
    static constexpr ::std::size_t kField_FarIntensity = 0xCCu;
    static constexpr ::std::size_t kField_fogFadeFactor = 0xD0u;
    static constexpr ::std::size_t kField_glareFrontal = 0xD4u;
    static constexpr ::std::size_t kField_glareBehind = 0xD8u;
    static constexpr ::std::size_t kField_boostDistanceInside = 0xDCu;
    static constexpr ::std::size_t kField_fresnelPowInside = 0xE0u;
    static constexpr ::std::size_t kField_fresnelPow = 0xE4u;
    static constexpr ::std::size_t kField_noiseEnabled = 0xE8u;
    static constexpr ::std::size_t kField_noiseIntensity = 0xECu;
    static constexpr ::std::size_t kField_noiseScaleUseGlobal = 0xF0u;
    static constexpr ::std::size_t kField_noiseScaleLocal = 0xF4u;
    static constexpr ::std::size_t kField_noiseVelocityUseGlobal = 0xF8u;
    static constexpr ::std::size_t kField_noiseVelocityLocal = 0xFCu;
    static constexpr ::std::size_t kField_cookieMapEnabled = 0x108u;
    static constexpr ::std::size_t kField_cookieMap = 0x110u;
    static constexpr ::std::size_t kField_reverseFresnelEnabled = 0x118u;
    static constexpr ::std::size_t kField_reverseFresnelPow = 0x11Cu;
    static constexpr ::std::size_t kField_reverseFresnelWeightRange = 0x120u;
    static constexpr ::std::size_t kField_reverseFresnelSoftRange = 0x124u;
    static constexpr ::std::size_t kField_FlareScale = 0x128u;
    static constexpr ::std::size_t kField_FlareScaleRoughness = 0x12Cu;
    static constexpr ::std::size_t kField_m_PlaneWS = 0x130u;
    static constexpr ::std::size_t kField_pluginVersion = 0x140u;
    static constexpr ::std::size_t kField_m_TrackChangesDuringPlaytime = 0x144u;
    static constexpr ::std::size_t kField_m_SortingLayerID = 0x148u;
    static constexpr ::std::size_t kField_m_SortingOrder = 0x14Cu;
    static constexpr ::std::size_t kField_u_u_INTERNAL_InstancedMaterialGroupID_k_u_BackingField = 0x150u;
    static constexpr ::std::size_t kField_m_BeamGeom = 0x158u;
    static constexpr ::std::size_t kField_m_BeamRenderer = 0x160u;
    static constexpr ::std::size_t kField_m_BeamMPB = 0x168u;
    static constexpr ::std::size_t kField_m_PlaytimeUpdate = 0x170u;
    static constexpr ::std::size_t kField_m_CachedLight = 0x178u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE3DC0u;
    static constexpr ::std::uintptr_t kRva_get_coneAngle = 0xFEE09B0u;
    static constexpr ::std::uintptr_t kRva_get_coneRadiusEnd = 0xFEE0310u;
    static constexpr ::std::uintptr_t kRva_get_coneVolume = 0xFEE1970u;
    static constexpr ::std::uintptr_t kRva_get_coneApexOffsetZ = 0xFEE0A10u;
    static constexpr ::std::uintptr_t kRva_get_geomSides = 0xFEE19F0u;
    static constexpr ::std::uintptr_t kRva_set_geomSides = 0xFEE1A30u;
    static constexpr ::std::uintptr_t kRva_get_geomSegments = 0xFEE1A40u;
    static constexpr ::std::uintptr_t kRva_set_geomSegments = 0xFEE1A80u;
    static constexpr ::std::uintptr_t kRva_get_attenuationLerpLinearQuad = 0xFEE0AA0u;
    static constexpr ::std::uintptr_t kRva_get_sortingLayerID = 0xFEE1A90u;
    static constexpr ::std::uintptr_t kRva_set_sortingLayerID = 0xFEE1AA0u;
    static constexpr ::std::uintptr_t kRva_get_sortingLayerName = 0xFEE1AE0u;
    static constexpr ::std::uintptr_t kRva_set_sortingLayerName = 0xFEE1AF0u;
    static constexpr ::std::uintptr_t kRva_get_sortingOrder = 0xFEE1B50u;
    static constexpr ::std::uintptr_t kRva_set_sortingOrder = 0xFEE1B60u;
    static constexpr ::std::uintptr_t kRva_get_trackChangesDuringPlaytime = 0xFEE1BA0u;
    static constexpr ::std::uintptr_t kRva_set_trackChangesDuringPlaytime = 0xFEE1BB0u;
    static constexpr ::std::uintptr_t kRva_get_isCurrentlyTrackingChanges = 0xFEE1DB0u;
    static constexpr ::std::uintptr_t kRva_get_hasGeometry = 0xFEE1DC0u;
    static constexpr ::std::uintptr_t kRva_get_bounds = 0xFEE1DE0u;
    static constexpr ::std::uintptr_t kRva_SetClippingPlane = 0xFEE1EB0u;
    static constexpr ::std::uintptr_t kRva_SetClippingPlaneOff = 0xFEE1F20u;
    static constexpr ::std::uintptr_t kRva_IsColliderHiddenByDynamicOccluder = 0xFEE1F80u;
    static constexpr ::std::uintptr_t kRva_get_blendingModeAsInt = 0xFEE20E0u;
    static constexpr ::std::uintptr_t kRva_get_u_INTERNAL_InstancedMaterialGroupID = 0xFEE2230u;
    static constexpr ::std::uintptr_t kRva_set_u_INTERNAL_InstancedMaterialGroupID = 0xFEE2240u;
    static constexpr ::std::uintptr_t kRva_SetTSC = 0xFEE2250u;
    static constexpr ::std::uintptr_t kRva_get_meshStats = 0xFEE2360u;
    static constexpr ::std::uintptr_t kRva_get_meshVerticesCount = 0xFEE24F0u;
    static constexpr ::std::uintptr_t kRva_get_meshTrianglesCount = 0xFEE2520u;
    static constexpr ::std::uintptr_t kRva_get_lightSpotAttached = 0xFEE2580u;
    static constexpr ::std::uintptr_t kRva_GetInsideBeamFactor = 0xFEE2640u;
    static constexpr ::std::uintptr_t kRva_GetInsideBeamFactorFromObjectSpacePos = 0xFEE12B0u;
    static constexpr ::std::uintptr_t kRva_Generate = 0xFEE26C0u;
    static constexpr ::std::uintptr_t kRva_GenerateGeometry = 0xFEE2740u;
    static constexpr int kSlot_GenerateGeometry = 13;
    static constexpr ::std::uintptr_t kRva_UpdateAfterManualPropertyChange = 0xFEE2A40u;
    static constexpr int kSlot_UpdateAfterManualPropertyChange = 14;
    static constexpr ::std::uintptr_t kRva_m_Start = 0xFEE2B00u;
    static constexpr ::std::uintptr_t kRva_m_Update = 0xFEE2FF0u;
    static constexpr ::std::uintptr_t kRva_IsNeedTick = 0xFEE35C0u;
    static constexpr ::std::uintptr_t kRva_RefreshTickRegistration = 0xFEE1CE0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodBounds = 0xFEE35F0u;
    static constexpr int kSlot_GetTickLodBounds = 11;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xFEE3760u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
    static constexpr ::std::uintptr_t kRva_SyncMaterial = 0xFEE3780u;
    static constexpr ::std::uintptr_t kRva_m_OnEnable = 0xFEE37D0u;
    static constexpr ::std::uintptr_t kRva_m_OnDisable = 0xFEE3910u;
    static constexpr ::std::uintptr_t kRva_StartPlaytimeUpdateIfNeeded = 0xFEE1BF0u;
    static constexpr ::std::uintptr_t kRva_DoPlaytimeUpdate = 0xFEE3510u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xFEE3A50u;
    static constexpr ::std::uintptr_t kRva_DestroyBeam = 0xFEE3A60u;
    static constexpr ::std::uintptr_t kRva_AssignPropertiesFromSpotLight = 0xFEE3B10u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0xFEE3BB0u;
    static constexpr ::std::uintptr_t kRva_ClampProperties = 0xFEE3BD0u;
    static constexpr ::std::uintptr_t kRva_ValidateProperties = 0xFEE29A0u;
    static constexpr ::std::uintptr_t kRva_HandleBackwardCompatibility = 0xFEE2910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricLightBeam_TypeDefinitionIndex = 50950u;
#pragma pack(push, 1)
class VolumetricLightBeam : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean colorFromLight; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::VLB::ColorMode colorMode; // 0x34
    ::System::Boolean SaveInPrefab; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 RenderQueue; // 0x3C
    ::System::Boolean UseQualityFilter; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::CustomRP::CustomLightQualityFilter LightQualityFilter; // 0x44
    ::System::Int32 LightQualityVersion; // 0x48
    ::UnityEngine::Color color; // 0x4C
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::Gradient* colorGradient; // 0x60
    ::System::Single alphaInside; // 0x68
    ::System::Single alphaOutside; // 0x6C
    ::VLB::BlendingMode blendingMode; // 0x70
    ::System::Boolean spotAngleFromLight; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Single spotAngle; // 0x78
    ::System::Single coneRadiusStart; // 0x7C
    ::VLB::MeshType geomMeshType; // 0x80
    ::System::Int32 geomCustomSides; // 0x84
    ::System::Int32 geomCustomSegments; // 0x88
    ::System::Boolean geomCap; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Single FadeInRange; // 0x90
    ::System::Boolean skew; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::UnityEngine::Transform* skewTarget; // 0x98
    ::UnityEngine::Vector3 preSkewPos; // 0xA0
    ::System::Boolean fadeEndFromLight; // 0xAC
    ::std::uint8_t _pad_0xAD[0x3];
    ::VLB::AttenuationEquation attenuationEquation; // 0xB0
    ::System::Single attenuationCustomBlending; // 0xB4
    ::System::Single fadeStart; // 0xB8
    ::System::Single fadeEnd; // 0xBC
    ::System::Single depthBlendDistance; // 0xC0
    ::System::Single cameraClippingDistance; // 0xC4
    ::System::Single FadePointFar; // 0xC8
    ::System::Single FarIntensity; // 0xCC
    ::System::Single fogFadeFactor; // 0xD0
    ::System::Single glareFrontal; // 0xD4
    ::System::Single glareBehind; // 0xD8
    ::System::Single boostDistanceInside; // 0xDC
    ::System::Single fresnelPowInside; // 0xE0
    ::System::Single fresnelPow; // 0xE4
    ::System::Boolean noiseEnabled; // 0xE8
    ::std::uint8_t _pad_0xE9[0x3];
    ::System::Single noiseIntensity; // 0xEC
    ::System::Boolean noiseScaleUseGlobal; // 0xF0
    ::std::uint8_t _pad_0xF1[0x3];
    ::System::Single noiseScaleLocal; // 0xF4
    ::System::Boolean noiseVelocityUseGlobal; // 0xF8
    ::std::uint8_t _pad_0xF9[0x3];
    ::UnityEngine::Vector3 noiseVelocityLocal; // 0xFC
    ::System::Boolean cookieMapEnabled; // 0x108
    ::std::uint8_t _pad_0x109[0x7];
    ::UnityEngine::Texture2D* cookieMap; // 0x110
    ::System::Boolean reverseFresnelEnabled; // 0x118
    ::std::uint8_t _pad_0x119[0x3];
    ::System::Single reverseFresnelPow; // 0x11C
    ::System::Single reverseFresnelWeightRange; // 0x120
    ::System::Single reverseFresnelSoftRange; // 0x124
    ::System::Single FlareScale; // 0x128
    ::System::Single FlareScaleRoughness; // 0x12C
    ::UnityEngine::Plane m_PlaneWS; // 0x130
    ::System::Int32 pluginVersion; // 0x140
    ::System::Boolean m_TrackChangesDuringPlaytime; // 0x144
    ::std::uint8_t _pad_0x145[0x3];
    ::System::Int32 m_SortingLayerID; // 0x148
    ::System::Int32 m_SortingOrder; // 0x14C
    ::System::UInt32 u_u_INTERNAL_InstancedMaterialGroupID_k_u_BackingField; // 0x150
    ::std::uint8_t _pad_0x154[0x4];
    ::VLB::BeamGeometry* m_BeamGeom; // 0x158
    ::UnityEngine::Renderer* m_BeamRenderer; // 0x160
    ::UnityEngine::MaterialPropertyBlock* m_BeamMPB; // 0x168
    ::System::Boolean m_PlaytimeUpdate; // 0x170
    ::std::uint8_t _pad_0x171[0x7];
    ::UnityEngine::Light* m_CachedLight; // 0x178
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_coneAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_coneAngle { static constexpr ::std::uintptr_t rva = 0xFEE09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coneAngle"; using Fn = Fn_get_coneAngle; };
    ::System::Single get_coneAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_CONEANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_CONEANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_coneRadiusEnd = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_coneRadiusEnd { static constexpr ::std::uintptr_t rva = 0xFEE0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coneRadiusEnd"; using Fn = Fn_get_coneRadiusEnd; };
    ::System::Single get_coneRadiusEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_CONERADIUSEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_CONERADIUSEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_coneVolume = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_coneVolume { static constexpr ::std::uintptr_t rva = 0xFEE1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coneVolume"; using Fn = Fn_get_coneVolume; };
    ::System::Single get_coneVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_CONEVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_CONEVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_coneApexOffsetZ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_coneApexOffsetZ { static constexpr ::std::uintptr_t rva = 0xFEE0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coneApexOffsetZ"; using Fn = Fn_get_coneApexOffsetZ; };
    ::System::Single get_coneApexOffsetZ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_CONEAPEXOFFSETZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_CONEAPEXOFFSETZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_geomSides = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_geomSides { static constexpr ::std::uintptr_t rva = 0xFEE19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_geomSides"; using Fn = Fn_get_geomSides; };
    ::System::Int32 get_geomSides(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_GEOMSIDES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_GEOMSIDES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_geomSides = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_geomSides { static constexpr ::std::uintptr_t rva = 0xFEE1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_geomSides"; using Fn = Fn_set_geomSides; };
    ::System::Void set_geomSides(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_SET_GEOMSIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_SET_GEOMSIDES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_geomSegments = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_geomSegments { static constexpr ::std::uintptr_t rva = 0xFEE1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_geomSegments"; using Fn = Fn_get_geomSegments; };
    ::System::Int32 get_geomSegments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_GEOMSEGMENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_GEOMSEGMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_geomSegments = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_geomSegments { static constexpr ::std::uintptr_t rva = 0xFEE1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_geomSegments"; using Fn = Fn_set_geomSegments; };
    ::System::Void set_geomSegments(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_SET_GEOMSEGMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_SET_GEOMSEGMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_attenuationLerpLinearQuad = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_attenuationLerpLinearQuad { static constexpr ::std::uintptr_t rva = 0xFEE0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_attenuationLerpLinearQuad"; using Fn = Fn_get_attenuationLerpLinearQuad; };
    ::System::Single get_attenuationLerpLinearQuad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_ATTENUATIONLERPLINEARQUAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_ATTENUATIONLERPLINEARQUAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sortingLayerID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingLayerID { static constexpr ::std::uintptr_t rva = 0xFEE1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingLayerID"; using Fn = Fn_get_sortingLayerID; };
    ::System::Int32 get_sortingLayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_SORTINGLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_SORTINGLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingLayerID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingLayerID { static constexpr ::std::uintptr_t rva = 0xFEE1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingLayerID"; using Fn = Fn_set_sortingLayerID; };
    ::System::Void set_sortingLayerID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_SET_SORTINGLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_SET_SORTINGLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingLayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingLayerName { static constexpr ::std::uintptr_t rva = 0xFEE1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingLayerName"; using Fn = Fn_get_sortingLayerName; };
    ::System::String* get_sortingLayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_SORTINGLAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_SORTINGLAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingLayerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_sortingLayerName { static constexpr ::std::uintptr_t rva = 0xFEE1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingLayerName"; using Fn = Fn_set_sortingLayerName; };
    ::System::Void set_sortingLayerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_SET_SORTINGLAYERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_SET_SORTINGLAYERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingOrder { static constexpr ::std::uintptr_t rva = 0xFEE1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingOrder"; using Fn = Fn_get_sortingOrder; };
    ::System::Int32 get_sortingOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_SORTINGORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_SORTINGORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingOrder { static constexpr ::std::uintptr_t rva = 0xFEE1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingOrder"; using Fn = Fn_set_sortingOrder; };
    ::System::Void set_sortingOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_SET_SORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_SET_SORTINGORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_trackChangesDuringPlaytime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_trackChangesDuringPlaytime { static constexpr ::std::uintptr_t rva = 0xFEE1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_trackChangesDuringPlaytime"; using Fn = Fn_get_trackChangesDuringPlaytime; };
    ::System::Boolean get_trackChangesDuringPlaytime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_TRACKCHANGESDURINGPLAYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_TRACKCHANGESDURINGPLAYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_trackChangesDuringPlaytime = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_trackChangesDuringPlaytime { static constexpr ::std::uintptr_t rva = 0xFEE1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_trackChangesDuringPlaytime"; using Fn = Fn_set_trackChangesDuringPlaytime; };
    ::System::Void set_trackChangesDuringPlaytime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_SET_TRACKCHANGESDURINGPLAYTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_SET_TRACKCHANGESDURINGPLAYTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isCurrentlyTrackingChanges = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isCurrentlyTrackingChanges { static constexpr ::std::uintptr_t rva = 0xFEE1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isCurrentlyTrackingChanges"; using Fn = Fn_get_isCurrentlyTrackingChanges; };
    ::System::Boolean get_isCurrentlyTrackingChanges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_ISCURRENTLYTRACKINGCHANGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_ISCURRENTLYTRACKINGCHANGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasGeometry = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasGeometry { static constexpr ::std::uintptr_t rva = 0xFEE1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasGeometry"; using Fn = Fn_get_hasGeometry; };
    ::System::Boolean get_hasGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_HASGEOMETRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_HASGEOMETRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounds { static constexpr ::std::uintptr_t rva = 0xFEE1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds"; using Fn = Fn_get_bounds; };
    ::UnityEngine::Bounds get_bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetClippingPlane = ::System::Void (*)(void*, ::UnityEngine::Plane, const ::MethodInfo*);
    struct Hook_SetClippingPlane { static constexpr ::std::uintptr_t rva = 0xFEE1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClippingPlane"; using Fn = Fn_SetClippingPlane; };
    ::System::Void SetClippingPlane(::UnityEngine::Plane a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_SETCLIPPINGPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Plane, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_SETCLIPPINGPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetClippingPlaneOff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetClippingPlaneOff { static constexpr ::std::uintptr_t rva = 0xFEE1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClippingPlaneOff"; using Fn = Fn_SetClippingPlaneOff; };
    ::System::Void SetClippingPlaneOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_SETCLIPPINGPLANEOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_SETCLIPPINGPLANEOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsColliderHiddenByDynamicOccluder = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_IsColliderHiddenByDynamicOccluder { static constexpr ::std::uintptr_t rva = 0xFEE1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsColliderHiddenByDynamicOccluder"; using Fn = Fn_IsColliderHiddenByDynamicOccluder; };
    ::System::Boolean IsColliderHiddenByDynamicOccluder(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_ISCOLLIDERHIDDENBYDYNAMICOCCLUDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_ISCOLLIDERHIDDENBYDYNAMICOCCLUDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blendingModeAsInt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_blendingModeAsInt { static constexpr ::std::uintptr_t rva = 0xFEE20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendingModeAsInt"; using Fn = Fn_get_blendingModeAsInt; };
    ::System::Int32 get_blendingModeAsInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_BLENDINGMODEASINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_BLENDINGMODEASINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_INTERNAL_InstancedMaterialGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_INTERNAL_InstancedMaterialGroupID { static constexpr ::std::uintptr_t rva = 0xFEE2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__INTERNAL_InstancedMaterialGroupID"; using Fn = Fn_get_u_INTERNAL_InstancedMaterialGroupID; };
    ::System::UInt32 get_u_INTERNAL_InstancedMaterialGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_INTERNAL_INSTANCEDMATERIALGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_INTERNAL_INSTANCEDMATERIALGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_INTERNAL_InstancedMaterialGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_u_INTERNAL_InstancedMaterialGroupID { static constexpr ::std::uintptr_t rva = 0xFEE2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__INTERNAL_InstancedMaterialGroupID"; using Fn = Fn_set_u_INTERNAL_InstancedMaterialGroupID; };
    ::System::Void set_u_INTERNAL_InstancedMaterialGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_SET_INTERNAL_INSTANCEDMATERIALGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_SET_INTERNAL_INSTANCEDMATERIALGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTSC = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTSC { static constexpr ::std::uintptr_t rva = 0xFEE2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTSC"; using Fn = Fn_SetTSC; };
    ::System::Void SetTSC(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_SETTSC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_SETTSC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_meshStats = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshStats { static constexpr ::std::uintptr_t rva = 0xFEE2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshStats"; using Fn = Fn_get_meshStats; };
    ::System::String* get_meshStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_MESHSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_MESHSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_meshVerticesCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshVerticesCount { static constexpr ::std::uintptr_t rva = 0xFEE24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshVerticesCount"; using Fn = Fn_get_meshVerticesCount; };
    ::System::Int32 get_meshVerticesCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_MESHVERTICESCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_MESHVERTICESCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_meshTrianglesCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshTrianglesCount { static constexpr ::std::uintptr_t rva = 0xFEE2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshTrianglesCount"; using Fn = Fn_get_meshTrianglesCount; };
    ::System::Int32 get_meshTrianglesCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_MESHTRIANGLESCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_MESHTRIANGLESCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lightSpotAttached = ::UnityEngine::Light* (*)(void*, const ::MethodInfo*);
    struct Hook_get_lightSpotAttached { static constexpr ::std::uintptr_t rva = 0xFEE2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lightSpotAttached"; using Fn = Fn_get_lightSpotAttached; };
    ::UnityEngine::Light* get_lightSpotAttached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GET_LIGHTSPOTATTACHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GET_LIGHTSPOTATTACHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInsideBeamFactor = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetInsideBeamFactor { static constexpr ::std::uintptr_t rva = 0xFEE2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInsideBeamFactor"; using Fn = Fn_GetInsideBeamFactor; };
    ::System::Single GetInsideBeamFactor(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GETINSIDEBEAMFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GETINSIDEBEAMFACTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInsideBeamFactorFromObjectSpacePos = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetInsideBeamFactorFromObjectSpacePos { static constexpr ::std::uintptr_t rva = 0xFEE12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInsideBeamFactorFromObjectSpacePos"; using Fn = Fn_GetInsideBeamFactorFromObjectSpacePos; };
    ::System::Single GetInsideBeamFactorFromObjectSpacePos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GETINSIDEBEAMFACTORFROMOBJECTSPACEPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GETINSIDEBEAMFACTORFROMOBJECTSPACEPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Generate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Generate { static constexpr ::std::uintptr_t rva = 0xFEE26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Generate"; using Fn = Fn_Generate; };
    ::System::Void Generate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GENERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GENERATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateGeometry { static constexpr ::std::uintptr_t rva = 0xFEE2740u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GenerateGeometry"; using Fn = Fn_GenerateGeometry; };
    ::System::Void GenerateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GENERATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GENERATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateGeometry() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_UpdateAfterManualPropertyChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAfterManualPropertyChange { static constexpr ::std::uintptr_t rva = 0xFEE2A40u; static constexpr int slot = 14; static constexpr ::std::string_view name = "UpdateAfterManualPropertyChange"; using Fn = Fn_UpdateAfterManualPropertyChange; };
    ::System::Void UpdateAfterManualPropertyChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_UPDATEAFTERMANUALPROPERTYCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_UPDATEAFTERMANUALPROPERTYCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfterManualPropertyChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Start { static constexpr ::std::uintptr_t rva = 0xFEE2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Start"; using Fn = Fn_m_Start; };
    ::System::Void m_Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Update { static constexpr ::std::uintptr_t rva = 0xFEE2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Update"; using Fn = Fn_m_Update; };
    ::System::Void m_Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNeedTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedTick { static constexpr ::std::uintptr_t rva = 0xFEE35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedTick"; using Fn = Fn_IsNeedTick; };
    ::System::Boolean IsNeedTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_ISNEEDTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_ISNEEDTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshTickRegistration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshTickRegistration { static constexpr ::std::uintptr_t rva = 0xFEE1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTickRegistration"; using Fn = Fn_RefreshTickRegistration; };
    ::System::Void RefreshTickRegistration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_REFRESHTICKREGISTRATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_REFRESHTICKREGISTRATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodBounds { static constexpr ::std::uintptr_t rva = 0xFEE35F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetTickLodBounds"; using Fn = Fn_GetTickLodBounds; };
    ::UnityEngine::Bounds GetTickLodBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GETTICKLODBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GETTICKLODBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_GetTickLodBounds() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xFEE3760u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_SyncMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncMaterial { static constexpr ::std::uintptr_t rva = 0xFEE3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMaterial"; using Fn = Fn_SyncMaterial; };
    ::System::Void SyncMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_SYNCMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_SYNCMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnable { static constexpr ::std::uintptr_t rva = 0xFEE37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnable"; using Fn = Fn_m_OnEnable; };
    ::System::Void m_OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDisable { static constexpr ::std::uintptr_t rva = 0xFEE3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDisable"; using Fn = Fn_m_OnDisable; };
    ::System::Void m_OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPlaytimeUpdateIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPlaytimeUpdateIfNeeded { static constexpr ::std::uintptr_t rva = 0xFEE1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPlaytimeUpdateIfNeeded"; using Fn = Fn_StartPlaytimeUpdateIfNeeded; };
    ::System::Void StartPlaytimeUpdateIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_STARTPLAYTIMEUPDATEIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_STARTPLAYTIMEUPDATEIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoPlaytimeUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoPlaytimeUpdate { static constexpr ::std::uintptr_t rva = 0xFEE3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPlaytimeUpdate"; using Fn = Fn_DoPlaytimeUpdate; };
    ::System::Void DoPlaytimeUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_DOPLAYTIMEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_DOPLAYTIMEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFEE3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyBeam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyBeam { static constexpr ::std::uintptr_t rva = 0xFEE3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyBeam"; using Fn = Fn_DestroyBeam; };
    ::System::Void DestroyBeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_DESTROYBEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_DESTROYBEAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AssignPropertiesFromSpotLight = ::System::Void (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*);
    struct Hook_AssignPropertiesFromSpotLight { static constexpr ::std::uintptr_t rva = 0xFEE3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignPropertiesFromSpotLight"; using Fn = Fn_AssignPropertiesFromSpotLight; };
    ::System::Void AssignPropertiesFromSpotLight(::UnityEngine::Light* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_ASSIGNPROPERTIESFROMSPOTLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_ASSIGNPROPERTIESFROMSPOTLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0xFEE3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClampProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClampProperties { static constexpr ::std::uintptr_t rva = 0xFEE3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampProperties"; using Fn = Fn_ClampProperties; };
    ::System::Void ClampProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_CLAMPPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_CLAMPPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValidateProperties { static constexpr ::std::uintptr_t rva = 0xFEE29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateProperties"; using Fn = Fn_ValidateProperties; };
    ::System::Void ValidateProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_VALIDATEPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_VALIDATEPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleBackwardCompatibility = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HandleBackwardCompatibility { static constexpr ::std::uintptr_t rva = 0xFEE2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleBackwardCompatibility"; using Fn = Fn_HandleBackwardCompatibility; };
    ::System::Void HandleBackwardCompatibility(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICLIGHTBEAM_HANDLEBACKWARDCOMPATIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICLIGHTBEAM_HANDLEBACKWARDCOMPATIBILITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricLightBeam) == 0x180, "VolumetricLightBeam size mismatch");
static_assert(offsetof(VolumetricLightBeam, colorFromLight) == 0x30, "VolumetricLightBeam.colorFromLight offset mismatch");
static_assert(offsetof(VolumetricLightBeam, colorMode) == 0x34, "VolumetricLightBeam.colorMode offset mismatch");
static_assert(offsetof(VolumetricLightBeam, SaveInPrefab) == 0x38, "VolumetricLightBeam.SaveInPrefab offset mismatch");
static_assert(offsetof(VolumetricLightBeam, RenderQueue) == 0x3C, "VolumetricLightBeam.RenderQueue offset mismatch");
static_assert(offsetof(VolumetricLightBeam, UseQualityFilter) == 0x40, "VolumetricLightBeam.UseQualityFilter offset mismatch");
static_assert(offsetof(VolumetricLightBeam, LightQualityFilter) == 0x44, "VolumetricLightBeam.LightQualityFilter offset mismatch");
static_assert(offsetof(VolumetricLightBeam, LightQualityVersion) == 0x48, "VolumetricLightBeam.LightQualityVersion offset mismatch");
static_assert(offsetof(VolumetricLightBeam, color) == 0x4C, "VolumetricLightBeam.color offset mismatch");
static_assert(offsetof(VolumetricLightBeam, colorGradient) == 0x60, "VolumetricLightBeam.colorGradient offset mismatch");
static_assert(offsetof(VolumetricLightBeam, alphaInside) == 0x68, "VolumetricLightBeam.alphaInside offset mismatch");
static_assert(offsetof(VolumetricLightBeam, alphaOutside) == 0x6C, "VolumetricLightBeam.alphaOutside offset mismatch");
static_assert(offsetof(VolumetricLightBeam, blendingMode) == 0x70, "VolumetricLightBeam.blendingMode offset mismatch");
static_assert(offsetof(VolumetricLightBeam, spotAngleFromLight) == 0x74, "VolumetricLightBeam.spotAngleFromLight offset mismatch");
static_assert(offsetof(VolumetricLightBeam, spotAngle) == 0x78, "VolumetricLightBeam.spotAngle offset mismatch");
static_assert(offsetof(VolumetricLightBeam, coneRadiusStart) == 0x7C, "VolumetricLightBeam.coneRadiusStart offset mismatch");
static_assert(offsetof(VolumetricLightBeam, geomMeshType) == 0x80, "VolumetricLightBeam.geomMeshType offset mismatch");
static_assert(offsetof(VolumetricLightBeam, geomCustomSides) == 0x84, "VolumetricLightBeam.geomCustomSides offset mismatch");
static_assert(offsetof(VolumetricLightBeam, geomCustomSegments) == 0x88, "VolumetricLightBeam.geomCustomSegments offset mismatch");
static_assert(offsetof(VolumetricLightBeam, geomCap) == 0x8C, "VolumetricLightBeam.geomCap offset mismatch");
static_assert(offsetof(VolumetricLightBeam, FadeInRange) == 0x90, "VolumetricLightBeam.FadeInRange offset mismatch");
static_assert(offsetof(VolumetricLightBeam, skew) == 0x94, "VolumetricLightBeam.skew offset mismatch");
static_assert(offsetof(VolumetricLightBeam, skewTarget) == 0x98, "VolumetricLightBeam.skewTarget offset mismatch");
static_assert(offsetof(VolumetricLightBeam, preSkewPos) == 0xA0, "VolumetricLightBeam.preSkewPos offset mismatch");
static_assert(offsetof(VolumetricLightBeam, fadeEndFromLight) == 0xAC, "VolumetricLightBeam.fadeEndFromLight offset mismatch");
static_assert(offsetof(VolumetricLightBeam, attenuationEquation) == 0xB0, "VolumetricLightBeam.attenuationEquation offset mismatch");
static_assert(offsetof(VolumetricLightBeam, attenuationCustomBlending) == 0xB4, "VolumetricLightBeam.attenuationCustomBlending offset mismatch");
static_assert(offsetof(VolumetricLightBeam, fadeStart) == 0xB8, "VolumetricLightBeam.fadeStart offset mismatch");
static_assert(offsetof(VolumetricLightBeam, fadeEnd) == 0xBC, "VolumetricLightBeam.fadeEnd offset mismatch");
static_assert(offsetof(VolumetricLightBeam, depthBlendDistance) == 0xC0, "VolumetricLightBeam.depthBlendDistance offset mismatch");
static_assert(offsetof(VolumetricLightBeam, cameraClippingDistance) == 0xC4, "VolumetricLightBeam.cameraClippingDistance offset mismatch");
static_assert(offsetof(VolumetricLightBeam, FadePointFar) == 0xC8, "VolumetricLightBeam.FadePointFar offset mismatch");
static_assert(offsetof(VolumetricLightBeam, FarIntensity) == 0xCC, "VolumetricLightBeam.FarIntensity offset mismatch");
static_assert(offsetof(VolumetricLightBeam, fogFadeFactor) == 0xD0, "VolumetricLightBeam.fogFadeFactor offset mismatch");
static_assert(offsetof(VolumetricLightBeam, glareFrontal) == 0xD4, "VolumetricLightBeam.glareFrontal offset mismatch");
static_assert(offsetof(VolumetricLightBeam, glareBehind) == 0xD8, "VolumetricLightBeam.glareBehind offset mismatch");
static_assert(offsetof(VolumetricLightBeam, boostDistanceInside) == 0xDC, "VolumetricLightBeam.boostDistanceInside offset mismatch");
static_assert(offsetof(VolumetricLightBeam, fresnelPowInside) == 0xE0, "VolumetricLightBeam.fresnelPowInside offset mismatch");
static_assert(offsetof(VolumetricLightBeam, fresnelPow) == 0xE4, "VolumetricLightBeam.fresnelPow offset mismatch");
static_assert(offsetof(VolumetricLightBeam, noiseEnabled) == 0xE8, "VolumetricLightBeam.noiseEnabled offset mismatch");
static_assert(offsetof(VolumetricLightBeam, noiseIntensity) == 0xEC, "VolumetricLightBeam.noiseIntensity offset mismatch");
static_assert(offsetof(VolumetricLightBeam, noiseScaleUseGlobal) == 0xF0, "VolumetricLightBeam.noiseScaleUseGlobal offset mismatch");
static_assert(offsetof(VolumetricLightBeam, noiseScaleLocal) == 0xF4, "VolumetricLightBeam.noiseScaleLocal offset mismatch");
static_assert(offsetof(VolumetricLightBeam, noiseVelocityUseGlobal) == 0xF8, "VolumetricLightBeam.noiseVelocityUseGlobal offset mismatch");
static_assert(offsetof(VolumetricLightBeam, noiseVelocityLocal) == 0xFC, "VolumetricLightBeam.noiseVelocityLocal offset mismatch");
static_assert(offsetof(VolumetricLightBeam, cookieMapEnabled) == 0x108, "VolumetricLightBeam.cookieMapEnabled offset mismatch");
static_assert(offsetof(VolumetricLightBeam, cookieMap) == 0x110, "VolumetricLightBeam.cookieMap offset mismatch");
static_assert(offsetof(VolumetricLightBeam, reverseFresnelEnabled) == 0x118, "VolumetricLightBeam.reverseFresnelEnabled offset mismatch");
static_assert(offsetof(VolumetricLightBeam, reverseFresnelPow) == 0x11C, "VolumetricLightBeam.reverseFresnelPow offset mismatch");
static_assert(offsetof(VolumetricLightBeam, reverseFresnelWeightRange) == 0x120, "VolumetricLightBeam.reverseFresnelWeightRange offset mismatch");
static_assert(offsetof(VolumetricLightBeam, reverseFresnelSoftRange) == 0x124, "VolumetricLightBeam.reverseFresnelSoftRange offset mismatch");
static_assert(offsetof(VolumetricLightBeam, FlareScale) == 0x128, "VolumetricLightBeam.FlareScale offset mismatch");
static_assert(offsetof(VolumetricLightBeam, FlareScaleRoughness) == 0x12C, "VolumetricLightBeam.FlareScaleRoughness offset mismatch");
static_assert(offsetof(VolumetricLightBeam, m_PlaneWS) == 0x130, "VolumetricLightBeam.m_PlaneWS offset mismatch");
static_assert(offsetof(VolumetricLightBeam, pluginVersion) == 0x140, "VolumetricLightBeam.pluginVersion offset mismatch");
static_assert(offsetof(VolumetricLightBeam, m_TrackChangesDuringPlaytime) == 0x144, "VolumetricLightBeam.m_TrackChangesDuringPlaytime offset mismatch");
static_assert(offsetof(VolumetricLightBeam, m_SortingLayerID) == 0x148, "VolumetricLightBeam.m_SortingLayerID offset mismatch");
static_assert(offsetof(VolumetricLightBeam, m_SortingOrder) == 0x14C, "VolumetricLightBeam.m_SortingOrder offset mismatch");
static_assert(offsetof(VolumetricLightBeam, u_u_INTERNAL_InstancedMaterialGroupID_k_u_BackingField) == 0x150, "VolumetricLightBeam.u_u_INTERNAL_InstancedMaterialGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(VolumetricLightBeam, m_BeamGeom) == 0x158, "VolumetricLightBeam.m_BeamGeom offset mismatch");
static_assert(offsetof(VolumetricLightBeam, m_BeamRenderer) == 0x160, "VolumetricLightBeam.m_BeamRenderer offset mismatch");
static_assert(offsetof(VolumetricLightBeam, m_BeamMPB) == 0x168, "VolumetricLightBeam.m_BeamMPB offset mismatch");
static_assert(offsetof(VolumetricLightBeam, m_PlaytimeUpdate) == 0x170, "VolumetricLightBeam.m_PlaytimeUpdate offset mismatch");
static_assert(offsetof(VolumetricLightBeam, m_CachedLight) == 0x178, "VolumetricLightBeam.m_CachedLight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace VLB
