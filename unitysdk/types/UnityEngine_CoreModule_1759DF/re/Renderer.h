#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_RENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x215C3380)
#define UNITYENGINE_RENDERER_GET_CASTSHADOWS_OFFSET UNITYSDK_OFFSET(0x215C25F0)
#define UNITYENGINE_RENDERER_SET_CASTSHADOWS_OFFSET UNITYSDK_OFFSET(0x215C2620)
#define UNITYENGINE_RENDERER_GET_MOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x215C2650)
#define UNITYENGINE_RENDERER_SET_MOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x215C2680)
#define UNITYENGINE_RENDERER_GET_USELIGHTPROBES_OFFSET UNITYSDK_OFFSET(0x215C26B0)
#define UNITYENGINE_RENDERER_SET_USELIGHTPROBES_OFFSET UNITYSDK_OFFSET(0x215C26E0)
#define UNITYENGINE_RENDERER_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x215C2710)
#define UNITYENGINE_RENDERER_SETOVERRIDEBOUNDS_OFFSET UNITYSDK_OFFSET(0x215C2770)
#define UNITYENGINE_RENDERER_SETSTATICLIGHTMAPST_OFFSET UNITYSDK_OFFSET(0x215C27C0)
#define UNITYENGINE_RENDERER_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x215C27E0)
#define UNITYENGINE_RENDERER_GETSHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x215C27F0)
#define UNITYENGINE_RENDERER_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0x215C2800)
#define UNITYENGINE_RENDERER_SETSHAREDMATERIALIFNOTSAME_OFFSET UNITYSDK_OFFSET(0x215C2810)
#define UNITYENGINE_RENDERER_GETMATERIALARRAY_OFFSET UNITYSDK_OFFSET(0x215C2820)
#define UNITYENGINE_RENDERER_COPYMATERIALARRAY_OFFSET UNITYSDK_OFFSET(0x215C2830)
#define UNITYENGINE_RENDERER_COPYSHAREDMATERIALARRAY_OFFSET UNITYSDK_OFFSET(0x215C2840)
#define UNITYENGINE_RENDERER_SETMATERIALARRAY_OFFSET UNITYSDK_OFFSET(0x215C2850)
#define UNITYENGINE_RENDERER_INTERNAL_SETPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x215C2860)
#define UNITYENGINE_RENDERER_INTERNAL_GETPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x215C2870)
#define UNITYENGINE_RENDERER_INTERNAL_SETPROPERTYBLOCKMATERIALINDEX_OFFSET UNITYSDK_OFFSET(0x215C2880)
#define UNITYENGINE_RENDERER_INTERNAL_GETPROPERTYBLOCKMATERIALINDEX_OFFSET UNITYSDK_OFFSET(0x215C2890)
#define UNITYENGINE_RENDERER_HASPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x215C28A0)
#define UNITYENGINE_RENDERER_SETPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x215C28B0)
#define UNITYENGINE_RENDERER_SETPROPERTYBLOCK_OFFSET_2 UNITYSDK_OFFSET(0x215C28C0)
#define UNITYENGINE_RENDERER_GETPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x215C28D0)
#define UNITYENGINE_RENDERER_GETPROPERTYBLOCK_OFFSET_2 UNITYSDK_OFFSET(0x215C28E0)
#define UNITYENGINE_RENDERER_GETCLOSESTREFLECTIONPROBESINTERNAL_OFFSET UNITYSDK_OFFSET(0x215C28F0)
#define UNITYENGINE_RENDERER_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x215C2900)
#define UNITYENGINE_RENDERER_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x215C2910)
#define UNITYENGINE_RENDERER_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x215C2920)
#define UNITYENGINE_RENDERER_GET_SHADOWCASTINGMODE_OFFSET UNITYSDK_OFFSET(0x215C2610)
#define UNITYENGINE_RENDERER_SET_SHADOWCASTINGMODE_OFFSET UNITYSDK_OFFSET(0x215C2640)
#define UNITYENGINE_RENDERER_GET_RECEIVESHADOWS_OFFSET UNITYSDK_OFFSET(0x215C2930)
#define UNITYENGINE_RENDERER_SET_RECEIVESHADOWS_OFFSET UNITYSDK_OFFSET(0x215C2940)
#define UNITYENGINE_RENDERER_GET_FORCERENDERINGOFF_OFFSET UNITYSDK_OFFSET(0x215C2950)
#define UNITYENGINE_RENDERER_SET_FORCERENDERINGOFF_OFFSET UNITYSDK_OFFSET(0x215C2960)
#define UNITYENGINE_RENDERER_GET_MOTIONVECTORGENERATIONMODE_OFFSET UNITYSDK_OFFSET(0x215C2670)
#define UNITYENGINE_RENDERER_SET_MOTIONVECTORGENERATIONMODE_OFFSET UNITYSDK_OFFSET(0x215C26A0)
#define UNITYENGINE_RENDERER_GET_LIGHTPROBEUSAGE_OFFSET UNITYSDK_OFFSET(0x215C26D0)
#define UNITYENGINE_RENDERER_SET_LIGHTPROBEUSAGE_OFFSET UNITYSDK_OFFSET(0x215C2700)
#define UNITYENGINE_RENDERER_GET_REFLECTIONPROBEUSAGE_OFFSET UNITYSDK_OFFSET(0x215C2970)
#define UNITYENGINE_RENDERER_SET_REFLECTIONPROBEUSAGE_OFFSET UNITYSDK_OFFSET(0x215C2980)
#define UNITYENGINE_RENDERER_GET_RENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x215C2990)
#define UNITYENGINE_RENDERER_SET_RENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x215C29A0)
#define UNITYENGINE_RENDERER_GET_RENDERERPRIORITY_OFFSET UNITYSDK_OFFSET(0x215C29B0)
#define UNITYENGINE_RENDERER_SET_RENDERERPRIORITY_OFFSET UNITYSDK_OFFSET(0x215C29C0)
#define UNITYENGINE_RENDERER_GET_RAYTRACINGMODE_OFFSET UNITYSDK_OFFSET(0x215C29D0)
#define UNITYENGINE_RENDERER_SET_RAYTRACINGMODE_OFFSET UNITYSDK_OFFSET(0x215C29E0)
#define UNITYENGINE_RENDERER_GET_SORTINGLAYERNAME_OFFSET UNITYSDK_OFFSET(0x215C29F0)
#define UNITYENGINE_RENDERER_SET_SORTINGLAYERNAME_OFFSET UNITYSDK_OFFSET(0x215C2A00)
#define UNITYENGINE_RENDERER_GET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x215C2A10)
#define UNITYENGINE_RENDERER_SET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x215C2A20)
#define UNITYENGINE_RENDERER_GET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x215C2A30)
#define UNITYENGINE_RENDERER_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x215C2A40)
#define UNITYENGINE_RENDERER_GET_SORTINGGROUPID_OFFSET UNITYSDK_OFFSET(0x215C2A50)
#define UNITYENGINE_RENDERER_SET_SORTINGGROUPID_OFFSET UNITYSDK_OFFSET(0x215C2A60)
#define UNITYENGINE_RENDERER_GET_SORTINGGROUPORDER_OFFSET UNITYSDK_OFFSET(0x215C2A70)
#define UNITYENGINE_RENDERER_SET_SORTINGGROUPORDER_OFFSET UNITYSDK_OFFSET(0x215C2A80)
#define UNITYENGINE_RENDERER_GET_ALLOWOCCLUSIONWHENDYNAMIC_OFFSET UNITYSDK_OFFSET(0x215C2A90)
#define UNITYENGINE_RENDERER_SET_ALLOWOCCLUSIONWHENDYNAMIC_OFFSET UNITYSDK_OFFSET(0x215C2AA0)
#define UNITYENGINE_RENDERER_GET_STATICBATCHROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x215C2AB0)
#define UNITYENGINE_RENDERER_SET_STATICBATCHROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x215C2AC0)
#define UNITYENGINE_RENDERER_GET_STATICBATCHINDEX_OFFSET UNITYSDK_OFFSET(0x215C2AD0)
#define UNITYENGINE_RENDERER_SETSTATICBATCHINFO_OFFSET UNITYSDK_OFFSET(0x215C2AE0)
#define UNITYENGINE_RENDERER_GET_ISPARTOFSTATICBATCH_OFFSET UNITYSDK_OFFSET(0x215C2AF0)
#define UNITYENGINE_RENDERER_GET_WORLDTOLOCALMATRIX_OFFSET UNITYSDK_OFFSET(0x215C2B00)
#define UNITYENGINE_RENDERER_GET_LOCALTOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0x215C2B70)
#define UNITYENGINE_RENDERER_GET_LIGHTPROBEPROXYVOLUMEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x215C2BE0)
#define UNITYENGINE_RENDERER_SET_LIGHTPROBEPROXYVOLUMEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x215C2BF0)
#define UNITYENGINE_RENDERER_GET_PROBEANCHOR_OFFSET UNITYSDK_OFFSET(0x215C2C00)
#define UNITYENGINE_RENDERER_SET_PROBEANCHOR_OFFSET UNITYSDK_OFFSET(0x215C2C10)
#define UNITYENGINE_RENDERER_GETLIGHTMAPINDEX_OFFSET UNITYSDK_OFFSET(0x215C2C20)
#define UNITYENGINE_RENDERER_SETLIGHTMAPINDEX_OFFSET UNITYSDK_OFFSET(0x215C2C30)
#define UNITYENGINE_RENDERER_GETLIGHTMAPST_OFFSET UNITYSDK_OFFSET(0x215C2C40)
#define UNITYENGINE_RENDERER_SETLIGHTMAPST_OFFSET UNITYSDK_OFFSET(0x215C2C90)
#define UNITYENGINE_RENDERER_GET_LIGHTMAPINDEX_OFFSET UNITYSDK_OFFSET(0x215C2CB0)
#define UNITYENGINE_RENDERER_SET_LIGHTMAPINDEX_OFFSET UNITYSDK_OFFSET(0x215C2CC0)
#define UNITYENGINE_RENDERER_GET_REALTIMELIGHTMAPINDEX_OFFSET UNITYSDK_OFFSET(0x215C2CD0)
#define UNITYENGINE_RENDERER_SET_REALTIMELIGHTMAPINDEX_OFFSET UNITYSDK_OFFSET(0x215C2CE0)
#define UNITYENGINE_RENDERER_GET_LIGHTMAPSCALEOFFSET_OFFSET UNITYSDK_OFFSET(0x215C2CF0)
#define UNITYENGINE_RENDERER_SET_LIGHTMAPSCALEOFFSET_OFFSET UNITYSDK_OFFSET(0x215C2D30)
#define UNITYENGINE_RENDERER_GET_REALTIMELIGHTMAPSCALEOFFSET_OFFSET UNITYSDK_OFFSET(0x215C2D50)
#define UNITYENGINE_RENDERER_SET_REALTIMELIGHTMAPSCALEOFFSET_OFFSET UNITYSDK_OFFSET(0x215C2D90)
#define UNITYENGINE_RENDERER_GETMATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x215C2DC0)
#define UNITYENGINE_RENDERER_GETSHAREDMATERIALARRAY_OFFSET UNITYSDK_OFFSET(0x215C2DD0)
#define UNITYENGINE_RENDERER_GET_STREAMINGMIPMAPBIAS_OFFSET UNITYSDK_OFFSET(0x215C2DE0)
#define UNITYENGINE_RENDERER_SET_STREAMINGMIPMAPBIAS_OFFSET UNITYSDK_OFFSET(0x215C2DF0)
#define UNITYENGINE_RENDERER_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0x215C2E00)
#define UNITYENGINE_RENDERER_SET_MATERIALS_OFFSET UNITYSDK_OFFSET(0x215C2E10)
#define UNITYENGINE_RENDERER_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x215C2E20)
#define UNITYENGINE_RENDERER_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x215C2E30)
#define UNITYENGINE_RENDERER_GET_SHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x215C2E40)
#define UNITYENGINE_RENDERER_SET_SHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x215C2E50)
#define UNITYENGINE_RENDERER_GET_SHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x215C2E60)
#define UNITYENGINE_RENDERER_SET_SHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x215C2E70)
#define UNITYENGINE_RENDERER_GETMATERIALS_OFFSET UNITYSDK_OFFSET(0x215C2E80)
#define UNITYENGINE_RENDERER_GETSHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x215C2F70)
#define UNITYENGINE_RENDERER_GETCLOSESTREFLECTIONPROBES_OFFSET UNITYSDK_OFFSET(0x215C3060)
#define UNITYENGINE_RENDERER_GET_CHECKLIGHTWEIGHTDEACTIVATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x215C3070)
#define UNITYENGINE_RENDERER_SET_CHECKLIGHTWEIGHTDEACTIVATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x215C3080)
#define UNITYENGINE_RENDERER_GET_CHECKLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x215C3090)
#define UNITYENGINE_RENDERER_SET_CHECKLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x215C30A0)
#define UNITYENGINE_RENDERER_GET_DISABLECULLINGRENDERINGLAYERMASKINTERNAL_OFFSET UNITYSDK_OFFSET(0x215C30B0)
#define UNITYENGINE_RENDERER_SET_DISABLECULLINGRENDERINGLAYERMASKINTERNAL_OFFSET UNITYSDK_OFFSET(0x215C30C0)
#define UNITYENGINE_RENDERER_GET_DISABLECULLINGRENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x215C30D0)
#define UNITYENGINE_RENDERER_SET_DISABLECULLINGRENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x215C30E0)
#define UNITYENGINE_RENDERER_GET_RENDERQUERYTYPE_OFFSET UNITYSDK_OFFSET(0x215C30F0)
#define UNITYENGINE_RENDERER_SET_RENDERQUERYTYPE_OFFSET UNITYSDK_OFFSET(0x215C3100)
#define UNITYENGINE_RENDERER_GET_RENDERFLAG_OFFSET UNITYSDK_OFFSET(0x215C3110)
#define UNITYENGINE_RENDERER_SET_RENDERFLAG_OFFSET UNITYSDK_OFFSET(0x215C3120)
#define UNITYENGINE_RENDERER_GET_VCMASK_OFFSET UNITYSDK_OFFSET(0x215C3130)
#define UNITYENGINE_RENDERER_SET_VCMASK_OFFSET UNITYSDK_OFFSET(0x215C3140)
#define UNITYENGINE_RENDERER_COPYMATERIALARRAYFIXED_OFFSET UNITYSDK_OFFSET(0x215C3150)
#define UNITYENGINE_RENDERER_COPYSHAREDMATERIALARRAYFIXED_OFFSET UNITYSDK_OFFSET(0x215C3160)
#define UNITYENGINE_RENDERER_GETMATERIALS_OFFSET_2 UNITYSDK_OFFSET(0x215C3170)
#define UNITYENGINE_RENDERER_GETSHAREDMATERIALS_OFFSET_2 UNITYSDK_OFFSET(0x215C3190)
#define UNITYENGINE_RENDERER_SETSHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x215C31B0)
#define UNITYENGINE_RENDERER_SETMATKEYWORD_OFFSET UNITYSDK_OFFSET(0x215C31C0)
#define UNITYENGINE_RENDERER_ISMATKEYWORDENABLE_OFFSET UNITYSDK_OFFSET(0x215C31D0)
#define UNITYENGINE_RENDERER_GETRENDERKEYWORD_OFFSET UNITYSDK_OFFSET(0x215C31E0)
#define UNITYENGINE_RENDERER_SETMATDISABLEKEYWORD_OFFSET UNITYSDK_OFFSET(0x215C31F0)
#define UNITYENGINE_RENDERER_GETRENDERDISABLEKEYWORD_OFFSET UNITYSDK_OFFSET(0x215C3200)
#define UNITYENGINE_RENDERER_GETMATKEYWORDS_OFFSET UNITYSDK_OFFSET(0x215C3210)
#define UNITYENGINE_RENDERER_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x215C3220)
#define UNITYENGINE_RENDERER_GETFLOATEX_OFFSET UNITYSDK_OFFSET(0x215C3230)
#define UNITYENGINE_RENDERER_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x215C3240)
#define UNITYENGINE_RENDERER_GETVECTOR_OFFSET UNITYSDK_OFFSET(0x215C3250)
#define UNITYENGINE_RENDERER_SETVECTOR_OFFSET UNITYSDK_OFFSET(0x215C3260)
#define UNITYENGINE_RENDERER_GETMATRIX_OFFSET UNITYSDK_OFFSET(0x215C3280)
#define UNITYENGINE_RENDERER_SETMATRIX_OFFSET UNITYSDK_OFFSET(0x215C3290)
#define UNITYENGINE_RENDERER_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x215C32B0)
#define UNITYENGINE_RENDERER_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x215C32C0)
#define UNITYENGINE_RENDERER_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x215C32E0)
#define UNITYENGINE_RENDERER_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x215C32F0)
#define UNITYENGINE_RENDERER_SETGROUPCBINDEX_OFFSET UNITYSDK_OFFSET(0x215C3300)
#define UNITYENGINE_RENDERER_ENABLEQUERYPEROBJ_OFFSET UNITYSDK_OFFSET(0x215C3310)
#define UNITYENGINE_RENDERER_GET_DOPEROBJQUERY_OFFSET UNITYSDK_OFFSET(0x215C3320)
#define UNITYENGINE_RENDERER_SET_DOPEROBJQUERY_OFFSET UNITYSDK_OFFSET(0x215C3330)
#define UNITYENGINE_RENDERER_GETQUERYVISRATIO_OFFSET UNITYSDK_OFFSET(0x215C3340)
#define UNITYENGINE_RENDERER_ADDRENDERFLAG_OFFSET UNITYSDK_OFFSET(0x215C3350)
#define UNITYENGINE_RENDERER_REMOVERENDERFLAG_OFFSET UNITYSDK_OFFSET(0x215C3360)
#define UNITYENGINE_RENDERER_DIRTYPASSMASK_OFFSET UNITYSDK_OFFSET(0x215C3370)
#define UNITYENGINE_RENDERER_GET_BOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C2760)
#define UNITYENGINE_RENDERER_SETSTATICLIGHTMAPST_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C27D0)
#define UNITYENGINE_RENDERER_GET_WORLDTOLOCALMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C2B60)
#define UNITYENGINE_RENDERER_GET_LOCALTOWORLDMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C2BD0)
#define UNITYENGINE_RENDERER_GETLIGHTMAPST_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C2C80)
#define UNITYENGINE_RENDERER_SETLIGHTMAPST_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C2CA0)
#define UNITYENGINE_RENDERER_SETVECTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C3270)
#define UNITYENGINE_RENDERER_SETMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C32A0)
#define UNITYENGINE_RENDERER_SETCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C32D0)

namespace UnityEngine {
namespace offsets {
struct Renderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4137u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215C3380u;
    static constexpr ::std::uintptr_t kRva_get_castShadows = 0x215C25F0u;
    static constexpr ::std::uintptr_t kRva_set_castShadows = 0x215C2620u;
    static constexpr ::std::uintptr_t kRva_get_motionVectors = 0x215C2650u;
    static constexpr ::std::uintptr_t kRva_set_motionVectors = 0x215C2680u;
    static constexpr ::std::uintptr_t kRva_get_useLightProbes = 0x215C26B0u;
    static constexpr ::std::uintptr_t kRva_set_useLightProbes = 0x215C26E0u;
    static constexpr ::std::uintptr_t kRva_get_bounds = 0x215C2710u;
    static constexpr ::std::uintptr_t kRva_SetOverrideBounds = 0x215C2770u;
    static constexpr int kSlot_SetOverrideBounds = 4;
    static constexpr ::std::uintptr_t kRva_SetStaticLightmapST = 0x215C27C0u;
    static constexpr ::std::uintptr_t kRva_GetMaterial = 0x215C27E0u;
    static constexpr ::std::uintptr_t kRva_GetSharedMaterial = 0x215C27F0u;
    static constexpr ::std::uintptr_t kRva_SetMaterial = 0x215C2800u;
    static constexpr ::std::uintptr_t kRva_SetSharedMaterialIfNotSame = 0x215C2810u;
    static constexpr ::std::uintptr_t kRva_GetMaterialArray = 0x215C2820u;
    static constexpr ::std::uintptr_t kRva_CopyMaterialArray = 0x215C2830u;
    static constexpr ::std::uintptr_t kRva_CopySharedMaterialArray = 0x215C2840u;
    static constexpr ::std::uintptr_t kRva_SetMaterialArray = 0x215C2850u;
    static constexpr ::std::uintptr_t kRva_Internal_SetPropertyBlock = 0x215C2860u;
    static constexpr ::std::uintptr_t kRva_Internal_GetPropertyBlock = 0x215C2870u;
    static constexpr ::std::uintptr_t kRva_Internal_SetPropertyBlockMaterialIndex = 0x215C2880u;
    static constexpr ::std::uintptr_t kRva_Internal_GetPropertyBlockMaterialIndex = 0x215C2890u;
    static constexpr ::std::uintptr_t kRva_HasPropertyBlock = 0x215C28A0u;
    static constexpr ::std::uintptr_t kRva_SetPropertyBlock = 0x215C28B0u;
    static constexpr ::std::uintptr_t kRva_SetPropertyBlock_2 = 0x215C28C0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyBlock = 0x215C28D0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyBlock_2 = 0x215C28E0u;
    static constexpr ::std::uintptr_t kRva_GetClosestReflectionProbesInternal = 0x215C28F0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x215C2900u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x215C2910u;
    static constexpr ::std::uintptr_t kRva_get_isVisible = 0x215C2920u;
    static constexpr ::std::uintptr_t kRva_get_shadowCastingMode = 0x215C2610u;
    static constexpr ::std::uintptr_t kRva_set_shadowCastingMode = 0x215C2640u;
    static constexpr ::std::uintptr_t kRva_get_receiveShadows = 0x215C2930u;
    static constexpr ::std::uintptr_t kRva_set_receiveShadows = 0x215C2940u;
    static constexpr ::std::uintptr_t kRva_get_forceRenderingOff = 0x215C2950u;
    static constexpr ::std::uintptr_t kRva_set_forceRenderingOff = 0x215C2960u;
    static constexpr ::std::uintptr_t kRva_get_motionVectorGenerationMode = 0x215C2670u;
    static constexpr ::std::uintptr_t kRva_set_motionVectorGenerationMode = 0x215C26A0u;
    static constexpr ::std::uintptr_t kRva_get_lightProbeUsage = 0x215C26D0u;
    static constexpr ::std::uintptr_t kRva_set_lightProbeUsage = 0x215C2700u;
    static constexpr ::std::uintptr_t kRva_get_reflectionProbeUsage = 0x215C2970u;
    static constexpr ::std::uintptr_t kRva_set_reflectionProbeUsage = 0x215C2980u;
    static constexpr ::std::uintptr_t kRva_get_renderingLayerMask = 0x215C2990u;
    static constexpr ::std::uintptr_t kRva_set_renderingLayerMask = 0x215C29A0u;
    static constexpr ::std::uintptr_t kRva_get_rendererPriority = 0x215C29B0u;
    static constexpr ::std::uintptr_t kRva_set_rendererPriority = 0x215C29C0u;
    static constexpr ::std::uintptr_t kRva_get_rayTracingMode = 0x215C29D0u;
    static constexpr ::std::uintptr_t kRva_set_rayTracingMode = 0x215C29E0u;
    static constexpr ::std::uintptr_t kRva_get_sortingLayerName = 0x215C29F0u;
    static constexpr ::std::uintptr_t kRva_set_sortingLayerName = 0x215C2A00u;
    static constexpr ::std::uintptr_t kRva_get_sortingLayerID = 0x215C2A10u;
    static constexpr ::std::uintptr_t kRva_set_sortingLayerID = 0x215C2A20u;
    static constexpr ::std::uintptr_t kRva_get_sortingOrder = 0x215C2A30u;
    static constexpr ::std::uintptr_t kRva_set_sortingOrder = 0x215C2A40u;
    static constexpr ::std::uintptr_t kRva_get_sortingGroupID = 0x215C2A50u;
    static constexpr ::std::uintptr_t kRva_set_sortingGroupID = 0x215C2A60u;
    static constexpr ::std::uintptr_t kRva_get_sortingGroupOrder = 0x215C2A70u;
    static constexpr ::std::uintptr_t kRva_set_sortingGroupOrder = 0x215C2A80u;
    static constexpr ::std::uintptr_t kRva_get_allowOcclusionWhenDynamic = 0x215C2A90u;
    static constexpr ::std::uintptr_t kRva_set_allowOcclusionWhenDynamic = 0x215C2AA0u;
    static constexpr ::std::uintptr_t kRva_get_staticBatchRootTransform = 0x215C2AB0u;
    static constexpr ::std::uintptr_t kRva_set_staticBatchRootTransform = 0x215C2AC0u;
    static constexpr ::std::uintptr_t kRva_get_staticBatchIndex = 0x215C2AD0u;
    static constexpr ::std::uintptr_t kRva_SetStaticBatchInfo = 0x215C2AE0u;
    static constexpr ::std::uintptr_t kRva_get_isPartOfStaticBatch = 0x215C2AF0u;
    static constexpr ::std::uintptr_t kRva_get_worldToLocalMatrix = 0x215C2B00u;
    static constexpr ::std::uintptr_t kRva_get_localToWorldMatrix = 0x215C2B70u;
    static constexpr ::std::uintptr_t kRva_get_lightProbeProxyVolumeOverride = 0x215C2BE0u;
    static constexpr ::std::uintptr_t kRva_set_lightProbeProxyVolumeOverride = 0x215C2BF0u;
    static constexpr ::std::uintptr_t kRva_get_probeAnchor = 0x215C2C00u;
    static constexpr ::std::uintptr_t kRva_set_probeAnchor = 0x215C2C10u;
    static constexpr ::std::uintptr_t kRva_GetLightmapIndex = 0x215C2C20u;
    static constexpr ::std::uintptr_t kRva_SetLightmapIndex = 0x215C2C30u;
    static constexpr ::std::uintptr_t kRva_GetLightmapST = 0x215C2C40u;
    static constexpr ::std::uintptr_t kRva_SetLightmapST = 0x215C2C90u;
    static constexpr ::std::uintptr_t kRva_get_lightmapIndex = 0x215C2CB0u;
    static constexpr ::std::uintptr_t kRva_set_lightmapIndex = 0x215C2CC0u;
    static constexpr ::std::uintptr_t kRva_get_realtimeLightmapIndex = 0x215C2CD0u;
    static constexpr ::std::uintptr_t kRva_set_realtimeLightmapIndex = 0x215C2CE0u;
    static constexpr ::std::uintptr_t kRva_get_lightmapScaleOffset = 0x215C2CF0u;
    static constexpr ::std::uintptr_t kRva_set_lightmapScaleOffset = 0x215C2D30u;
    static constexpr ::std::uintptr_t kRva_get_realtimeLightmapScaleOffset = 0x215C2D50u;
    static constexpr ::std::uintptr_t kRva_set_realtimeLightmapScaleOffset = 0x215C2D90u;
    static constexpr ::std::uintptr_t kRva_GetMaterialCount = 0x215C2DC0u;
    static constexpr ::std::uintptr_t kRva_GetSharedMaterialArray = 0x215C2DD0u;
    static constexpr ::std::uintptr_t kRva_get_streamingMipmapBias = 0x215C2DE0u;
    static constexpr ::std::uintptr_t kRva_set_streamingMipmapBias = 0x215C2DF0u;
    static constexpr ::std::uintptr_t kRva_get_materials = 0x215C2E00u;
    static constexpr ::std::uintptr_t kRva_set_materials = 0x215C2E10u;
    static constexpr ::std::uintptr_t kRva_get_material = 0x215C2E20u;
    static constexpr ::std::uintptr_t kRva_set_material = 0x215C2E30u;
    static constexpr ::std::uintptr_t kRva_get_sharedMaterial = 0x215C2E40u;
    static constexpr ::std::uintptr_t kRva_set_sharedMaterial = 0x215C2E50u;
    static constexpr ::std::uintptr_t kRva_get_sharedMaterials = 0x215C2E60u;
    static constexpr ::std::uintptr_t kRva_set_sharedMaterials = 0x215C2E70u;
    static constexpr ::std::uintptr_t kRva_GetMaterials = 0x215C2E80u;
    static constexpr ::std::uintptr_t kRva_GetSharedMaterials = 0x215C2F70u;
    static constexpr ::std::uintptr_t kRva_GetClosestReflectionProbes = 0x215C3060u;
    static constexpr ::std::uintptr_t kRva_get_checkLightweightDeactivateInternal = 0x215C3070u;
    static constexpr ::std::uintptr_t kRva_set_checkLightweightDeactivateInternal = 0x215C3080u;
    static constexpr ::std::uintptr_t kRva_get_checkLightweightDeactivate = 0x215C3090u;
    static constexpr ::std::uintptr_t kRva_set_checkLightweightDeactivate = 0x215C30A0u;
    static constexpr ::std::uintptr_t kRva_get_disableCullingRenderingLayerMaskInternal = 0x215C30B0u;
    static constexpr ::std::uintptr_t kRva_set_disableCullingRenderingLayerMaskInternal = 0x215C30C0u;
    static constexpr ::std::uintptr_t kRva_get_disableCullingRenderingLayerMask = 0x215C30D0u;
    static constexpr ::std::uintptr_t kRva_set_disableCullingRenderingLayerMask = 0x215C30E0u;
    static constexpr ::std::uintptr_t kRva_get_renderQueryType = 0x215C30F0u;
    static constexpr ::std::uintptr_t kRva_set_renderQueryType = 0x215C3100u;
    static constexpr ::std::uintptr_t kRva_get_renderFlag = 0x215C3110u;
    static constexpr ::std::uintptr_t kRva_set_renderFlag = 0x215C3120u;
    static constexpr ::std::uintptr_t kRva_get_vCMask = 0x215C3130u;
    static constexpr ::std::uintptr_t kRva_set_vCMask = 0x215C3140u;
    static constexpr ::std::uintptr_t kRva_CopyMaterialArrayFixed = 0x215C3150u;
    static constexpr ::std::uintptr_t kRva_CopySharedMaterialArrayFixed = 0x215C3160u;
    static constexpr ::std::uintptr_t kRva_GetMaterials_2 = 0x215C3170u;
    static constexpr ::std::uintptr_t kRva_GetSharedMaterials_2 = 0x215C3190u;
    static constexpr ::std::uintptr_t kRva_SetSharedMaterials = 0x215C31B0u;
    static constexpr ::std::uintptr_t kRva_SetMatKeyword = 0x215C31C0u;
    static constexpr ::std::uintptr_t kRva_IsMatKeywordEnable = 0x215C31D0u;
    static constexpr ::std::uintptr_t kRva_GetRenderKeyword = 0x215C31E0u;
    static constexpr ::std::uintptr_t kRva_SetMatDisableKeyword = 0x215C31F0u;
    static constexpr ::std::uintptr_t kRva_GetRenderDisableKeyword = 0x215C3200u;
    static constexpr ::std::uintptr_t kRva_GetMatKeywords = 0x215C3210u;
    static constexpr ::std::uintptr_t kRva_GetFloat = 0x215C3220u;
    static constexpr ::std::uintptr_t kRva_GetFloatEx = 0x215C3230u;
    static constexpr ::std::uintptr_t kRva_SetFloat = 0x215C3240u;
    static constexpr ::std::uintptr_t kRva_GetVector = 0x215C3250u;
    static constexpr ::std::uintptr_t kRva_SetVector = 0x215C3260u;
    static constexpr ::std::uintptr_t kRva_GetMatrix = 0x215C3280u;
    static constexpr ::std::uintptr_t kRva_SetMatrix = 0x215C3290u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0x215C32B0u;
    static constexpr ::std::uintptr_t kRva_SetColor = 0x215C32C0u;
    static constexpr ::std::uintptr_t kRva_GetTexture = 0x215C32E0u;
    static constexpr ::std::uintptr_t kRva_SetTexture = 0x215C32F0u;
    static constexpr ::std::uintptr_t kRva_SetGroupCBIndex = 0x215C3300u;
    static constexpr ::std::uintptr_t kRva_EnableQueryPerObj = 0x215C3310u;
    static constexpr ::std::uintptr_t kRva_get_doPerObjQuery = 0x215C3320u;
    static constexpr ::std::uintptr_t kRva_set_doPerObjQuery = 0x215C3330u;
    static constexpr ::std::uintptr_t kRva_GetQueryVisRatio = 0x215C3340u;
    static constexpr ::std::uintptr_t kRva_AddRenderFlag = 0x215C3350u;
    static constexpr ::std::uintptr_t kRva_RemoveRenderFlag = 0x215C3360u;
    static constexpr ::std::uintptr_t kRva_DirtyPassMask = 0x215C3370u;
    static constexpr ::std::uintptr_t kRva_get_bounds_Injected = 0x215C2760u;
    static constexpr ::std::uintptr_t kRva_SetStaticLightmapST_Injected = 0x215C27D0u;
    static constexpr ::std::uintptr_t kRva_get_worldToLocalMatrix_Injected = 0x215C2B60u;
    static constexpr ::std::uintptr_t kRva_get_localToWorldMatrix_Injected = 0x215C2BD0u;
    static constexpr ::std::uintptr_t kRva_GetLightmapST_Injected = 0x215C2C80u;
    static constexpr ::std::uintptr_t kRva_SetLightmapST_Injected = 0x215C2CA0u;
    static constexpr ::std::uintptr_t kRva_SetVector_Injected = 0x215C3270u;
    static constexpr ::std::uintptr_t kRva_SetMatrix_Injected = 0x215C32A0u;
    static constexpr ::std::uintptr_t kRva_SetColor_Injected = 0x215C32D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Renderer_TypeDefinitionIndex = 4137u;
#pragma pack(push, 1)
class Renderer : public ::UnityEngine::Component {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215C3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_castShadows = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_castShadows { static constexpr ::std::uintptr_t rva = 0x215C25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_castShadows"; using Fn = Fn_get_castShadows; };
    ::System::Boolean get_castShadows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_CASTSHADOWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_CASTSHADOWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_castShadows = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_castShadows { static constexpr ::std::uintptr_t rva = 0x215C2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_castShadows"; using Fn = Fn_set_castShadows; };
    ::System::Void set_castShadows(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_CASTSHADOWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_CASTSHADOWS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_motionVectors = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_motionVectors { static constexpr ::std::uintptr_t rva = 0x215C2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_motionVectors"; using Fn = Fn_get_motionVectors; };
    ::System::Boolean get_motionVectors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_MOTIONVECTORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_MOTIONVECTORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_motionVectors = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_motionVectors { static constexpr ::std::uintptr_t rva = 0x215C2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_motionVectors"; using Fn = Fn_set_motionVectors; };
    ::System::Void set_motionVectors(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_MOTIONVECTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_MOTIONVECTORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useLightProbes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useLightProbes { static constexpr ::std::uintptr_t rva = 0x215C26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useLightProbes"; using Fn = Fn_get_useLightProbes; };
    ::System::Boolean get_useLightProbes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_USELIGHTPROBES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_USELIGHTPROBES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useLightProbes = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useLightProbes { static constexpr ::std::uintptr_t rva = 0x215C26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useLightProbes"; using Fn = Fn_set_useLightProbes; };
    ::System::Void set_useLightProbes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_USELIGHTPROBES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_USELIGHTPROBES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounds { static constexpr ::std::uintptr_t rva = 0x215C2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds"; using Fn = Fn_get_bounds; };
    ::UnityEngine::Bounds get_bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOverrideBounds = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetOverrideBounds { static constexpr ::std::uintptr_t rva = 0x215C2770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetOverrideBounds"; using Fn = Fn_SetOverrideBounds; };
    ::System::Void SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETOVERRIDEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETOVERRIDEBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_SetStaticLightmapST = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetStaticLightmapST { static constexpr ::std::uintptr_t rva = 0x215C27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStaticLightmapST"; using Fn = Fn_SetStaticLightmapST; };
    ::System::Void SetStaticLightmapST(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETSTATICLIGHTMAPST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETSTATICLIGHTMAPST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterial { static constexpr ::std::uintptr_t rva = 0x215C27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterial"; using Fn = Fn_GetMaterial; };
    ::UnityEngine::Material* GetMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSharedMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSharedMaterial { static constexpr ::std::uintptr_t rva = 0x215C27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedMaterial"; using Fn = Fn_GetSharedMaterial; };
    ::UnityEngine::Material* GetSharedMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETSHAREDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETSHAREDMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetMaterial { static constexpr ::std::uintptr_t rva = 0x215C2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterial"; using Fn = Fn_SetMaterial; };
    ::System::Void SetMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSharedMaterialIfNotSame = ::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetSharedMaterialIfNotSame { static constexpr ::std::uintptr_t rva = 0x215C2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSharedMaterialIfNotSame"; using Fn = Fn_SetSharedMaterialIfNotSame; };
    ::System::Boolean SetSharedMaterialIfNotSame(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETSHAREDMATERIALIFNOTSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETSHAREDMATERIALIFNOTSAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaterialArray = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterialArray { static constexpr ::std::uintptr_t rva = 0x215C2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialArray"; using Fn = Fn_GetMaterialArray; };
    ::Il2CppArray<::UnityEngine::Material*>* GetMaterialArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETMATERIALARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETMATERIALARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyMaterialArray = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_CopyMaterialArray { static constexpr ::std::uintptr_t rva = 0x215C2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyMaterialArray"; using Fn = Fn_CopyMaterialArray; };
    ::System::Void CopyMaterialArray(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_COPYMATERIALARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_COPYMATERIALARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopySharedMaterialArray = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_CopySharedMaterialArray { static constexpr ::std::uintptr_t rva = 0x215C2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopySharedMaterialArray"; using Fn = Fn_CopySharedMaterialArray; };
    ::System::Void CopySharedMaterialArray(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_COPYSHAREDMATERIALARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_COPYSHAREDMATERIALARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaterialArray = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_SetMaterialArray { static constexpr ::std::uintptr_t rva = 0x215C2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialArray"; using Fn = Fn_SetMaterialArray; };
    ::System::Void SetMaterialArray(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETMATERIALARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETMATERIALARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_SetPropertyBlock = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_Internal_SetPropertyBlock { static constexpr ::std::uintptr_t rva = 0x215C2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetPropertyBlock"; using Fn = Fn_Internal_SetPropertyBlock; };
    ::System::Void Internal_SetPropertyBlock(::UnityEngine::MaterialPropertyBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_INTERNAL_SETPROPERTYBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_INTERNAL_SETPROPERTYBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_GetPropertyBlock = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_Internal_GetPropertyBlock { static constexpr ::std::uintptr_t rva = 0x215C2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetPropertyBlock"; using Fn = Fn_Internal_GetPropertyBlock; };
    ::System::Void Internal_GetPropertyBlock(::UnityEngine::MaterialPropertyBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_INTERNAL_GETPROPERTYBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_INTERNAL_GETPROPERTYBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_SetPropertyBlockMaterialIndex = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_SetPropertyBlockMaterialIndex { static constexpr ::std::uintptr_t rva = 0x215C2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetPropertyBlockMaterialIndex"; using Fn = Fn_Internal_SetPropertyBlockMaterialIndex; };
    ::System::Void Internal_SetPropertyBlockMaterialIndex(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_INTERNAL_SETPROPERTYBLOCKMATERIALINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_INTERNAL_SETPROPERTYBLOCKMATERIALINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Internal_GetPropertyBlockMaterialIndex = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_GetPropertyBlockMaterialIndex { static constexpr ::std::uintptr_t rva = 0x215C2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetPropertyBlockMaterialIndex"; using Fn = Fn_Internal_GetPropertyBlockMaterialIndex; };
    ::System::Void Internal_GetPropertyBlockMaterialIndex(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_INTERNAL_GETPROPERTYBLOCKMATERIALINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_INTERNAL_GETPROPERTYBLOCKMATERIALINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasPropertyBlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasPropertyBlock { static constexpr ::std::uintptr_t rva = 0x215C28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPropertyBlock"; using Fn = Fn_HasPropertyBlock; };
    ::System::Boolean HasPropertyBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_HASPROPERTYBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_HASPROPERTYBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPropertyBlock = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_SetPropertyBlock { static constexpr ::std::uintptr_t rva = 0x215C28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropertyBlock"; using Fn = Fn_SetPropertyBlock; };
    ::System::Void SetPropertyBlock(::UnityEngine::MaterialPropertyBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETPROPERTYBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETPROPERTYBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPropertyBlock_2 = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPropertyBlock_2 { static constexpr ::std::uintptr_t rva = 0x215C28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropertyBlock"; using Fn = Fn_SetPropertyBlock_2; };
    ::System::Void SetPropertyBlock_2(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETPROPERTYBLOCK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETPROPERTYBLOCK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyBlock = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_GetPropertyBlock { static constexpr ::std::uintptr_t rva = 0x215C28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyBlock"; using Fn = Fn_GetPropertyBlock; };
    ::System::Void GetPropertyBlock(::UnityEngine::MaterialPropertyBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETPROPERTYBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETPROPERTYBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyBlock_2 = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyBlock_2 { static constexpr ::std::uintptr_t rva = 0x215C28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyBlock"; using Fn = Fn_GetPropertyBlock_2; };
    ::System::Void GetPropertyBlock_2(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETPROPERTYBLOCK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETPROPERTYBLOCK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetClosestReflectionProbesInternal = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetClosestReflectionProbesInternal { static constexpr ::std::uintptr_t rva = 0x215C28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClosestReflectionProbesInternal"; using Fn = Fn_GetClosestReflectionProbesInternal; };
    ::System::Void GetClosestReflectionProbesInternal(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETCLOSESTREFLECTIONPROBESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETCLOSESTREFLECTIONPROBESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x215C2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x215C2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isVisible { static constexpr ::std::uintptr_t rva = 0x215C2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isVisible"; using Fn = Fn_get_isVisible; };
    ::System::Boolean get_isVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shadowCastingMode = ::UnityEngine::Rendering::ShadowCastingMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowCastingMode { static constexpr ::std::uintptr_t rva = 0x215C2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowCastingMode"; using Fn = Fn_get_shadowCastingMode; };
    ::UnityEngine::Rendering::ShadowCastingMode get_shadowCastingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_SHADOWCASTINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ShadowCastingMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_SHADOWCASTINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowCastingMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShadowCastingMode, const ::MethodInfo*);
    struct Hook_set_shadowCastingMode { static constexpr ::std::uintptr_t rva = 0x215C2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowCastingMode"; using Fn = Fn_set_shadowCastingMode; };
    ::System::Void set_shadowCastingMode(::UnityEngine::Rendering::ShadowCastingMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_SHADOWCASTINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShadowCastingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_SHADOWCASTINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_receiveShadows = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_receiveShadows { static constexpr ::std::uintptr_t rva = 0x215C2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_receiveShadows"; using Fn = Fn_get_receiveShadows; };
    ::System::Boolean get_receiveShadows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_RECEIVESHADOWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_RECEIVESHADOWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_receiveShadows = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_receiveShadows { static constexpr ::std::uintptr_t rva = 0x215C2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_receiveShadows"; using Fn = Fn_set_receiveShadows; };
    ::System::Void set_receiveShadows(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_RECEIVESHADOWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_RECEIVESHADOWS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_forceRenderingOff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_forceRenderingOff { static constexpr ::std::uintptr_t rva = 0x215C2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forceRenderingOff"; using Fn = Fn_get_forceRenderingOff; };
    ::System::Boolean get_forceRenderingOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_FORCERENDERINGOFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_FORCERENDERINGOFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_forceRenderingOff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_forceRenderingOff { static constexpr ::std::uintptr_t rva = 0x215C2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_forceRenderingOff"; using Fn = Fn_set_forceRenderingOff; };
    ::System::Void set_forceRenderingOff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_FORCERENDERINGOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_FORCERENDERINGOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_motionVectorGenerationMode = ::UnityEngine::MotionVectorGenerationMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_motionVectorGenerationMode { static constexpr ::std::uintptr_t rva = 0x215C2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_motionVectorGenerationMode"; using Fn = Fn_get_motionVectorGenerationMode; };
    ::UnityEngine::MotionVectorGenerationMode get_motionVectorGenerationMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_MOTIONVECTORGENERATIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MotionVectorGenerationMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_MOTIONVECTORGENERATIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_motionVectorGenerationMode = ::System::Void (*)(void*, ::UnityEngine::MotionVectorGenerationMode, const ::MethodInfo*);
    struct Hook_set_motionVectorGenerationMode { static constexpr ::std::uintptr_t rva = 0x215C26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_motionVectorGenerationMode"; using Fn = Fn_set_motionVectorGenerationMode; };
    ::System::Void set_motionVectorGenerationMode(::UnityEngine::MotionVectorGenerationMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_MOTIONVECTORGENERATIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MotionVectorGenerationMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_MOTIONVECTORGENERATIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lightProbeUsage = ::UnityEngine::Rendering::LightProbeUsage (*)(void*, const ::MethodInfo*);
    struct Hook_get_lightProbeUsage { static constexpr ::std::uintptr_t rva = 0x215C26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lightProbeUsage"; using Fn = Fn_get_lightProbeUsage; };
    ::UnityEngine::Rendering::LightProbeUsage get_lightProbeUsage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_LIGHTPROBEUSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::LightProbeUsage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_LIGHTPROBEUSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lightProbeUsage = ::System::Void (*)(void*, ::UnityEngine::Rendering::LightProbeUsage, const ::MethodInfo*);
    struct Hook_set_lightProbeUsage { static constexpr ::std::uintptr_t rva = 0x215C2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lightProbeUsage"; using Fn = Fn_set_lightProbeUsage; };
    ::System::Void set_lightProbeUsage(::UnityEngine::Rendering::LightProbeUsage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_LIGHTPROBEUSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::LightProbeUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_LIGHTPROBEUSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_reflectionProbeUsage = ::UnityEngine::Rendering::ReflectionProbeUsage (*)(void*, const ::MethodInfo*);
    struct Hook_get_reflectionProbeUsage { static constexpr ::std::uintptr_t rva = 0x215C2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_reflectionProbeUsage"; using Fn = Fn_get_reflectionProbeUsage; };
    ::UnityEngine::Rendering::ReflectionProbeUsage get_reflectionProbeUsage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_REFLECTIONPROBEUSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ReflectionProbeUsage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_REFLECTIONPROBEUSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_reflectionProbeUsage = ::System::Void (*)(void*, ::UnityEngine::Rendering::ReflectionProbeUsage, const ::MethodInfo*);
    struct Hook_set_reflectionProbeUsage { static constexpr ::std::uintptr_t rva = 0x215C2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_reflectionProbeUsage"; using Fn = Fn_set_reflectionProbeUsage; };
    ::System::Void set_reflectionProbeUsage(::UnityEngine::Rendering::ReflectionProbeUsage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_REFLECTIONPROBEUSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ReflectionProbeUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_REFLECTIONPROBEUSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderingLayerMask = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderingLayerMask { static constexpr ::std::uintptr_t rva = 0x215C2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderingLayerMask"; using Fn = Fn_get_renderingLayerMask; };
    ::System::UInt32 get_renderingLayerMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_RENDERINGLAYERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_RENDERINGLAYERMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderingLayerMask = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_renderingLayerMask { static constexpr ::std::uintptr_t rva = 0x215C29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderingLayerMask"; using Fn = Fn_set_renderingLayerMask; };
    ::System::Void set_renderingLayerMask(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_RENDERINGLAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_RENDERINGLAYERMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rendererPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rendererPriority { static constexpr ::std::uintptr_t rva = 0x215C29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rendererPriority"; using Fn = Fn_get_rendererPriority; };
    ::System::Int32 get_rendererPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_RENDERERPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_RENDERERPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rendererPriority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_rendererPriority { static constexpr ::std::uintptr_t rva = 0x215C29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rendererPriority"; using Fn = Fn_set_rendererPriority; };
    ::System::Void set_rendererPriority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_RENDERERPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_RENDERERPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rayTracingMode = ::UnityEngine::Experimental::Rendering::RayTracingMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_rayTracingMode { static constexpr ::std::uintptr_t rva = 0x215C29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rayTracingMode"; using Fn = Fn_get_rayTracingMode; };
    ::UnityEngine::Experimental::Rendering::RayTracingMode get_rayTracingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_RAYTRACINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RayTracingMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_RAYTRACINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rayTracingMode = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RayTracingMode, const ::MethodInfo*);
    struct Hook_set_rayTracingMode { static constexpr ::std::uintptr_t rva = 0x215C29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rayTracingMode"; using Fn = Fn_set_rayTracingMode; };
    ::System::Void set_rayTracingMode(::UnityEngine::Experimental::Rendering::RayTracingMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_RAYTRACINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RayTracingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_RAYTRACINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingLayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingLayerName { static constexpr ::std::uintptr_t rva = 0x215C29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingLayerName"; using Fn = Fn_get_sortingLayerName; };
    ::System::String* get_sortingLayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_SORTINGLAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_SORTINGLAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingLayerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_sortingLayerName { static constexpr ::std::uintptr_t rva = 0x215C2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingLayerName"; using Fn = Fn_set_sortingLayerName; };
    ::System::Void set_sortingLayerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_SORTINGLAYERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_SORTINGLAYERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingLayerID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingLayerID { static constexpr ::std::uintptr_t rva = 0x215C2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingLayerID"; using Fn = Fn_get_sortingLayerID; };
    ::System::Int32 get_sortingLayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_SORTINGLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_SORTINGLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingLayerID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingLayerID { static constexpr ::std::uintptr_t rva = 0x215C2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingLayerID"; using Fn = Fn_set_sortingLayerID; };
    ::System::Void set_sortingLayerID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_SORTINGLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_SORTINGLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingOrder { static constexpr ::std::uintptr_t rva = 0x215C2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingOrder"; using Fn = Fn_get_sortingOrder; };
    ::System::Int32 get_sortingOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_SORTINGORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_SORTINGORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingOrder { static constexpr ::std::uintptr_t rva = 0x215C2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingOrder"; using Fn = Fn_set_sortingOrder; };
    ::System::Void set_sortingOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_SORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_SORTINGORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingGroupID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingGroupID { static constexpr ::std::uintptr_t rva = 0x215C2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingGroupID"; using Fn = Fn_get_sortingGroupID; };
    ::System::Int32 get_sortingGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_SORTINGGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_SORTINGGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingGroupID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingGroupID { static constexpr ::std::uintptr_t rva = 0x215C2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingGroupID"; using Fn = Fn_set_sortingGroupID; };
    ::System::Void set_sortingGroupID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_SORTINGGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_SORTINGGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingGroupOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingGroupOrder { static constexpr ::std::uintptr_t rva = 0x215C2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingGroupOrder"; using Fn = Fn_get_sortingGroupOrder; };
    ::System::Int32 get_sortingGroupOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_SORTINGGROUPORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_SORTINGGROUPORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingGroupOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingGroupOrder { static constexpr ::std::uintptr_t rva = 0x215C2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingGroupOrder"; using Fn = Fn_set_sortingGroupOrder; };
    ::System::Void set_sortingGroupOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_SORTINGGROUPORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_SORTINGGROUPORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_allowOcclusionWhenDynamic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allowOcclusionWhenDynamic { static constexpr ::std::uintptr_t rva = 0x215C2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowOcclusionWhenDynamic"; using Fn = Fn_get_allowOcclusionWhenDynamic; };
    ::System::Boolean get_allowOcclusionWhenDynamic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_ALLOWOCCLUSIONWHENDYNAMIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_ALLOWOCCLUSIONWHENDYNAMIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_allowOcclusionWhenDynamic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowOcclusionWhenDynamic { static constexpr ::std::uintptr_t rva = 0x215C2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowOcclusionWhenDynamic"; using Fn = Fn_set_allowOcclusionWhenDynamic; };
    ::System::Void set_allowOcclusionWhenDynamic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_ALLOWOCCLUSIONWHENDYNAMIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_ALLOWOCCLUSIONWHENDYNAMIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_staticBatchRootTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_staticBatchRootTransform { static constexpr ::std::uintptr_t rva = 0x215C2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_staticBatchRootTransform"; using Fn = Fn_get_staticBatchRootTransform; };
    ::UnityEngine::Transform* get_staticBatchRootTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_STATICBATCHROOTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_STATICBATCHROOTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_staticBatchRootTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_staticBatchRootTransform { static constexpr ::std::uintptr_t rva = 0x215C2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_staticBatchRootTransform"; using Fn = Fn_set_staticBatchRootTransform; };
    ::System::Void set_staticBatchRootTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_STATICBATCHROOTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_STATICBATCHROOTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_staticBatchIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_staticBatchIndex { static constexpr ::std::uintptr_t rva = 0x215C2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_staticBatchIndex"; using Fn = Fn_get_staticBatchIndex; };
    ::System::Int32 get_staticBatchIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_STATICBATCHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_STATICBATCHINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStaticBatchInfo = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStaticBatchInfo { static constexpr ::std::uintptr_t rva = 0x215C2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStaticBatchInfo"; using Fn = Fn_SetStaticBatchInfo; };
    ::System::Void SetStaticBatchInfo(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETSTATICBATCHINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETSTATICBATCHINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_isPartOfStaticBatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isPartOfStaticBatch { static constexpr ::std::uintptr_t rva = 0x215C2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isPartOfStaticBatch"; using Fn = Fn_get_isPartOfStaticBatch; };
    ::System::Boolean get_isPartOfStaticBatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_ISPARTOFSTATICBATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_ISPARTOFSTATICBATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_worldToLocalMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldToLocalMatrix { static constexpr ::std::uintptr_t rva = 0x215C2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldToLocalMatrix"; using Fn = Fn_get_worldToLocalMatrix; };
    ::UnityEngine::Matrix4x4 get_worldToLocalMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_WORLDTOLOCALMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_WORLDTOLOCALMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_localToWorldMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_localToWorldMatrix { static constexpr ::std::uintptr_t rva = 0x215C2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localToWorldMatrix"; using Fn = Fn_get_localToWorldMatrix; };
    ::UnityEngine::Matrix4x4 get_localToWorldMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_LOCALTOWORLDMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_LOCALTOWORLDMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lightProbeProxyVolumeOverride = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_lightProbeProxyVolumeOverride { static constexpr ::std::uintptr_t rva = 0x215C2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lightProbeProxyVolumeOverride"; using Fn = Fn_get_lightProbeProxyVolumeOverride; };
    ::UnityEngine::GameObject* get_lightProbeProxyVolumeOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_LIGHTPROBEPROXYVOLUMEOVERRIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_LIGHTPROBEPROXYVOLUMEOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lightProbeProxyVolumeOverride = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_lightProbeProxyVolumeOverride { static constexpr ::std::uintptr_t rva = 0x215C2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lightProbeProxyVolumeOverride"; using Fn = Fn_set_lightProbeProxyVolumeOverride; };
    ::System::Void set_lightProbeProxyVolumeOverride(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_LIGHTPROBEPROXYVOLUMEOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_LIGHTPROBEPROXYVOLUMEOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_probeAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_probeAnchor { static constexpr ::std::uintptr_t rva = 0x215C2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_probeAnchor"; using Fn = Fn_get_probeAnchor; };
    ::UnityEngine::Transform* get_probeAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_PROBEANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_PROBEANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_probeAnchor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_probeAnchor { static constexpr ::std::uintptr_t rva = 0x215C2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_probeAnchor"; using Fn = Fn_set_probeAnchor; };
    ::System::Void set_probeAnchor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_PROBEANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_PROBEANCHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLightmapIndex = ::System::Int32 (*)(void*, ::UnityEngineInternal::LightmapType, const ::MethodInfo*);
    struct Hook_GetLightmapIndex { static constexpr ::std::uintptr_t rva = 0x215C2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightmapIndex"; using Fn = Fn_GetLightmapIndex; };
    ::System::Int32 GetLightmapIndex(::UnityEngineInternal::LightmapType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETLIGHTMAPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngineInternal::LightmapType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETLIGHTMAPINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLightmapIndex = ::System::Void (*)(void*, ::System::Int32, ::UnityEngineInternal::LightmapType, const ::MethodInfo*);
    struct Hook_SetLightmapIndex { static constexpr ::std::uintptr_t rva = 0x215C2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightmapIndex"; using Fn = Fn_SetLightmapIndex; };
    ::System::Void SetLightmapIndex(::System::Int32 a1, ::UnityEngineInternal::LightmapType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETLIGHTMAPINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngineInternal::LightmapType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETLIGHTMAPINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLightmapST = ::UnityEngine::Vector4 (*)(void*, ::UnityEngineInternal::LightmapType, const ::MethodInfo*);
    struct Hook_GetLightmapST { static constexpr ::std::uintptr_t rva = 0x215C2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightmapST"; using Fn = Fn_GetLightmapST; };
    ::UnityEngine::Vector4 GetLightmapST(::UnityEngineInternal::LightmapType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETLIGHTMAPST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngineInternal::LightmapType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETLIGHTMAPST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLightmapST = ::System::Void (*)(void*, ::UnityEngine::Vector4, ::UnityEngineInternal::LightmapType, const ::MethodInfo*);
    struct Hook_SetLightmapST { static constexpr ::std::uintptr_t rva = 0x215C2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightmapST"; using Fn = Fn_SetLightmapST; };
    ::System::Void SetLightmapST(::UnityEngine::Vector4 a1, ::UnityEngineInternal::LightmapType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETLIGHTMAPST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, ::UnityEngineInternal::LightmapType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETLIGHTMAPST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_lightmapIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lightmapIndex { static constexpr ::std::uintptr_t rva = 0x215C2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lightmapIndex"; using Fn = Fn_get_lightmapIndex; };
    ::System::Int32 get_lightmapIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_LIGHTMAPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_LIGHTMAPINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lightmapIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_lightmapIndex { static constexpr ::std::uintptr_t rva = 0x215C2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lightmapIndex"; using Fn = Fn_set_lightmapIndex; };
    ::System::Void set_lightmapIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_LIGHTMAPINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_LIGHTMAPINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_realtimeLightmapIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_realtimeLightmapIndex { static constexpr ::std::uintptr_t rva = 0x215C2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_realtimeLightmapIndex"; using Fn = Fn_get_realtimeLightmapIndex; };
    ::System::Int32 get_realtimeLightmapIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_REALTIMELIGHTMAPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_REALTIMELIGHTMAPINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_realtimeLightmapIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_realtimeLightmapIndex { static constexpr ::std::uintptr_t rva = 0x215C2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_realtimeLightmapIndex"; using Fn = Fn_set_realtimeLightmapIndex; };
    ::System::Void set_realtimeLightmapIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_REALTIMELIGHTMAPINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_REALTIMELIGHTMAPINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lightmapScaleOffset = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lightmapScaleOffset { static constexpr ::std::uintptr_t rva = 0x215C2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lightmapScaleOffset"; using Fn = Fn_get_lightmapScaleOffset; };
    ::UnityEngine::Vector4 get_lightmapScaleOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_LIGHTMAPSCALEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_LIGHTMAPSCALEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lightmapScaleOffset = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_lightmapScaleOffset { static constexpr ::std::uintptr_t rva = 0x215C2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lightmapScaleOffset"; using Fn = Fn_set_lightmapScaleOffset; };
    ::System::Void set_lightmapScaleOffset(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_LIGHTMAPSCALEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_LIGHTMAPSCALEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_realtimeLightmapScaleOffset = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_realtimeLightmapScaleOffset { static constexpr ::std::uintptr_t rva = 0x215C2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_realtimeLightmapScaleOffset"; using Fn = Fn_get_realtimeLightmapScaleOffset; };
    ::UnityEngine::Vector4 get_realtimeLightmapScaleOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_REALTIMELIGHTMAPSCALEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_REALTIMELIGHTMAPSCALEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_realtimeLightmapScaleOffset = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_realtimeLightmapScaleOffset { static constexpr ::std::uintptr_t rva = 0x215C2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_realtimeLightmapScaleOffset"; using Fn = Fn_set_realtimeLightmapScaleOffset; };
    ::System::Void set_realtimeLightmapScaleOffset(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_REALTIMELIGHTMAPSCALEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_REALTIMELIGHTMAPSCALEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaterialCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterialCount { static constexpr ::std::uintptr_t rva = 0x215C2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialCount"; using Fn = Fn_GetMaterialCount; };
    ::System::Int32 GetMaterialCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETMATERIALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETMATERIALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSharedMaterialArray = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSharedMaterialArray { static constexpr ::std::uintptr_t rva = 0x215C2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedMaterialArray"; using Fn = Fn_GetSharedMaterialArray; };
    ::Il2CppArray<::UnityEngine::Material*>* GetSharedMaterialArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETSHAREDMATERIALARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETSHAREDMATERIALARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_streamingMipmapBias = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_streamingMipmapBias { static constexpr ::std::uintptr_t rva = 0x215C2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingMipmapBias"; using Fn = Fn_get_streamingMipmapBias; };
    ::System::Single get_streamingMipmapBias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_STREAMINGMIPMAPBIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_STREAMINGMIPMAPBIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_streamingMipmapBias = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_streamingMipmapBias { static constexpr ::std::uintptr_t rva = 0x215C2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_streamingMipmapBias"; using Fn = Fn_set_streamingMipmapBias; };
    ::System::Void set_streamingMipmapBias(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_STREAMINGMIPMAPBIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_STREAMINGMIPMAPBIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_materials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materials { static constexpr ::std::uintptr_t rva = 0x215C2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_materials"; using Fn = Fn_get_materials; };
    ::Il2CppArray<::UnityEngine::Material*>* get_materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_materials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_set_materials { static constexpr ::std::uintptr_t rva = 0x215C2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_materials"; using Fn = Fn_set_materials; };
    ::System::Void set_materials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_MATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_MATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0x215C2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_material = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_material { static constexpr ::std::uintptr_t rva = 0x215C2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_material"; using Fn = Fn_set_material; };
    ::System::Void set_material(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_MATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_MATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sharedMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedMaterial { static constexpr ::std::uintptr_t rva = 0x215C2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedMaterial"; using Fn = Fn_get_sharedMaterial; };
    ::UnityEngine::Material* get_sharedMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_SHAREDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_SHAREDMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_sharedMaterial { static constexpr ::std::uintptr_t rva = 0x215C2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedMaterial"; using Fn = Fn_set_sharedMaterial; };
    ::System::Void set_sharedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_SHAREDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_SHAREDMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sharedMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedMaterials { static constexpr ::std::uintptr_t rva = 0x215C2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedMaterials"; using Fn = Fn_get_sharedMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* get_sharedMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_SHAREDMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_SHAREDMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedMaterials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_set_sharedMaterials { static constexpr ::std::uintptr_t rva = 0x215C2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedMaterials"; using Fn = Fn_set_sharedMaterials; };
    ::System::Void set_sharedMaterials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_SHAREDMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_SHAREDMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaterials = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_GetMaterials { static constexpr ::std::uintptr_t rva = 0x215C2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterials"; using Fn = Fn_GetMaterials; };
    ::System::Void GetMaterials(::Il2CppList<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSharedMaterials = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_GetSharedMaterials { static constexpr ::std::uintptr_t rva = 0x215C2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedMaterials"; using Fn = Fn_GetSharedMaterials; };
    ::System::Void GetSharedMaterials(::Il2CppList<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETSHAREDMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETSHAREDMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClosestReflectionProbes = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Rendering::ReflectionProbeBlendInfo>*, const ::MethodInfo*);
    struct Hook_GetClosestReflectionProbes { static constexpr ::std::uintptr_t rva = 0x215C3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClosestReflectionProbes"; using Fn = Fn_GetClosestReflectionProbes; };
    ::System::Void GetClosestReflectionProbes(::Il2CppList<::UnityEngine::Rendering::ReflectionProbeBlendInfo>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETCLOSESTREFLECTIONPROBES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Rendering::ReflectionProbeBlendInfo>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETCLOSESTREFLECTIONPROBES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_checkLightweightDeactivateInternal = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_checkLightweightDeactivateInternal { static constexpr ::std::uintptr_t rva = 0x215C3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_checkLightweightDeactivateInternal"; using Fn = Fn_get_checkLightweightDeactivateInternal; };
    static ::System::Boolean get_checkLightweightDeactivateInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_CHECKLIGHTWEIGHTDEACTIVATEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_CHECKLIGHTWEIGHTDEACTIVATEINTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_checkLightweightDeactivateInternal = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_checkLightweightDeactivateInternal { static constexpr ::std::uintptr_t rva = 0x215C3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_checkLightweightDeactivateInternal"; using Fn = Fn_set_checkLightweightDeactivateInternal; };
    static ::System::Void set_checkLightweightDeactivateInternal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_CHECKLIGHTWEIGHTDEACTIVATEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_CHECKLIGHTWEIGHTDEACTIVATEINTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_checkLightweightDeactivate = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_checkLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0x215C3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_checkLightweightDeactivate"; using Fn = Fn_get_checkLightweightDeactivate; };
    static ::System::Boolean get_checkLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_CHECKLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_CHECKLIGHTWEIGHTDEACTIVATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_checkLightweightDeactivate = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_checkLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0x215C30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_checkLightweightDeactivate"; using Fn = Fn_set_checkLightweightDeactivate; };
    static ::System::Void set_checkLightweightDeactivate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_CHECKLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_CHECKLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_disableCullingRenderingLayerMaskInternal = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_disableCullingRenderingLayerMaskInternal { static constexpr ::std::uintptr_t rva = 0x215C30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_disableCullingRenderingLayerMaskInternal"; using Fn = Fn_get_disableCullingRenderingLayerMaskInternal; };
    static ::System::UInt32 get_disableCullingRenderingLayerMaskInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_DISABLECULLINGRENDERINGLAYERMASKINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_DISABLECULLINGRENDERINGLAYERMASKINTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_disableCullingRenderingLayerMaskInternal = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_disableCullingRenderingLayerMaskInternal { static constexpr ::std::uintptr_t rva = 0x215C30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_disableCullingRenderingLayerMaskInternal"; using Fn = Fn_set_disableCullingRenderingLayerMaskInternal; };
    static ::System::Void set_disableCullingRenderingLayerMaskInternal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_DISABLECULLINGRENDERINGLAYERMASKINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_DISABLECULLINGRENDERINGLAYERMASKINTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_disableCullingRenderingLayerMask = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_disableCullingRenderingLayerMask { static constexpr ::std::uintptr_t rva = 0x215C30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_disableCullingRenderingLayerMask"; using Fn = Fn_get_disableCullingRenderingLayerMask; };
    static ::System::UInt32 get_disableCullingRenderingLayerMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_DISABLECULLINGRENDERINGLAYERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_DISABLECULLINGRENDERINGLAYERMASK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_disableCullingRenderingLayerMask = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_disableCullingRenderingLayerMask { static constexpr ::std::uintptr_t rva = 0x215C30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_disableCullingRenderingLayerMask"; using Fn = Fn_set_disableCullingRenderingLayerMask; };
    static ::System::Void set_disableCullingRenderingLayerMask(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_DISABLECULLINGRENDERINGLAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_DISABLECULLINGRENDERINGLAYERMASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_renderQueryType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderQueryType { static constexpr ::std::uintptr_t rva = 0x215C30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderQueryType"; using Fn = Fn_get_renderQueryType; };
    ::System::UInt32 get_renderQueryType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_RENDERQUERYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_RENDERQUERYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderQueryType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_renderQueryType { static constexpr ::std::uintptr_t rva = 0x215C3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderQueryType"; using Fn = Fn_set_renderQueryType; };
    ::System::Void set_renderQueryType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_RENDERQUERYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_RENDERQUERYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderFlag = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderFlag { static constexpr ::std::uintptr_t rva = 0x215C3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderFlag"; using Fn = Fn_get_renderFlag; };
    ::System::UInt32 get_renderFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_RENDERFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_RENDERFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderFlag = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_renderFlag { static constexpr ::std::uintptr_t rva = 0x215C3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderFlag"; using Fn = Fn_set_renderFlag; };
    ::System::Void set_renderFlag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_RENDERFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_RENDERFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vCMask = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_vCMask { static constexpr ::std::uintptr_t rva = 0x215C3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vCMask"; using Fn = Fn_get_vCMask; };
    ::System::Byte get_vCMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_VCMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_VCMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vCMask = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_vCMask { static constexpr ::std::uintptr_t rva = 0x215C3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vCMask"; using Fn = Fn_set_vCMask; };
    ::System::Void set_vCMask(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_VCMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_VCMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyMaterialArrayFixed = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CopyMaterialArrayFixed { static constexpr ::std::uintptr_t rva = 0x215C3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyMaterialArrayFixed"; using Fn = Fn_CopyMaterialArrayFixed; };
    ::System::Void CopyMaterialArrayFixed(::Il2CppArray<::UnityEngine::Material*>* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_COPYMATERIALARRAYFIXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_COPYMATERIALARRAYFIXED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CopySharedMaterialArrayFixed = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CopySharedMaterialArrayFixed { static constexpr ::std::uintptr_t rva = 0x215C3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopySharedMaterialArrayFixed"; using Fn = Fn_CopySharedMaterialArrayFixed; };
    ::System::Void CopySharedMaterialArrayFixed(::Il2CppArray<::UnityEngine::Material*>* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_COPYSHAREDMATERIALARRAYFIXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_COPYSHAREDMATERIALARRAYFIXED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMaterials_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetMaterials_2 { static constexpr ::std::uintptr_t rva = 0x215C3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterials"; using Fn = Fn_GetMaterials_2; };
    ::System::Void GetMaterials_2(::Il2CppArray<::UnityEngine::Material*>** a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETMATERIALS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETMATERIALS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSharedMaterials_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetSharedMaterials_2 { static constexpr ::std::uintptr_t rva = 0x215C3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedMaterials"; using Fn = Fn_GetSharedMaterials_2; };
    ::System::Void GetSharedMaterials_2(::Il2CppArray<::UnityEngine::Material*>** a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETSHAREDMATERIALS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETSHAREDMATERIALS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetSharedMaterials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSharedMaterials { static constexpr ::std::uintptr_t rva = 0x215C31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSharedMaterials"; using Fn = Fn_SetSharedMaterials; };
    ::System::Void SetSharedMaterials(::Il2CppArray<::UnityEngine::Material*>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETSHAREDMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETSHAREDMATERIALS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatKeyword = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatKeyword { static constexpr ::std::uintptr_t rva = 0x215C31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatKeyword"; using Fn = Fn_SetMatKeyword; };
    ::System::Void SetMatKeyword(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETMATKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETMATKEYWORD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsMatKeywordEnable = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsMatKeywordEnable { static constexpr ::std::uintptr_t rva = 0x215C31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatKeywordEnable"; using Fn = Fn_IsMatKeywordEnable; };
    ::System::Boolean IsMatKeywordEnable(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_ISMATKEYWORDENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_ISMATKEYWORDENABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRenderKeyword = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRenderKeyword { static constexpr ::std::uintptr_t rva = 0x215C31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderKeyword"; using Fn = Fn_GetRenderKeyword; };
    ::System::String* GetRenderKeyword(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETRENDERKEYWORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETRENDERKEYWORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMatDisableKeyword = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatDisableKeyword { static constexpr ::std::uintptr_t rva = 0x215C31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatDisableKeyword"; using Fn = Fn_SetMatDisableKeyword; };
    ::System::Void SetMatDisableKeyword(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETMATDISABLEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETMATDISABLEKEYWORD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetRenderDisableKeyword = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRenderDisableKeyword { static constexpr ::std::uintptr_t rva = 0x215C3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderDisableKeyword"; using Fn = Fn_GetRenderDisableKeyword; };
    ::System::String* GetRenderDisableKeyword(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETRENDERDISABLEKEYWORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETRENDERDISABLEKEYWORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMatKeywords = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMatKeywords { static constexpr ::std::uintptr_t rva = 0x215C3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatKeywords"; using Fn = Fn_GetMatKeywords; };
    ::Il2CppArray<::System::String*>* GetMatKeywords(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETMATKEYWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETMATKEYWORDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFloat = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetFloat { static constexpr ::std::uintptr_t rva = 0x215C3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat; };
    ::System::Boolean GetFloat(::System::Int32 a1, ::System::Int32 a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETFLOAT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFloatEx = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetFloatEx { static constexpr ::std::uintptr_t rva = 0x215C3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatEx"; using Fn = Fn_GetFloatEx; };
    ::System::Boolean GetFloatEx(::System::Int32 a1, ::System::Int32 a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETFLOATEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETFLOATEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFloat = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloat { static constexpr ::std::uintptr_t rva = 0x215C3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat; };
    ::System::Void SetFloat(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETFLOAT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetVector = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_GetVector { static constexpr ::std::uintptr_t rva = 0x215C3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVector"; using Fn = Fn_GetVector; };
    ::System::Boolean GetVector(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Vector4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETVECTOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVector = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVector { static constexpr ::std::uintptr_t rva = 0x215C3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector"; using Fn = Fn_SetVector; };
    ::System::Void SetVector(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Vector4 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETVECTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetMatrix = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetMatrix { static constexpr ::std::uintptr_t rva = 0x215C3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrix"; using Fn = Fn_GetMatrix; };
    ::System::Boolean GetMatrix(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETMATRIX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrix = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatrix { static constexpr ::std::uintptr_t rva = 0x215C3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix"; using Fn = Fn_SetMatrix; };
    ::System::Void SetMatrix(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETMATRIX_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetColor = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0x215C32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    ::System::Boolean GetColor(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Color* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETCOLOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0x215C32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor; };
    ::System::Void SetColor(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Color a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETCOLOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTexture = ::UnityEngine::Texture* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTexture { static constexpr ::std::uintptr_t rva = 0x215C32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexture"; using Fn = Fn_GetTexture; };
    ::UnityEngine::Texture* GetTexture(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETTEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTexture = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTexture { static constexpr ::std::uintptr_t rva = 0x215C32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture; };
    ::System::Void SetTexture(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Texture* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetGroupCBIndex = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetGroupCBIndex { static constexpr ::std::uintptr_t rva = 0x215C3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGroupCBIndex"; using Fn = Fn_SetGroupCBIndex; };
    ::System::Void SetGroupCBIndex(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETGROUPCBINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETGROUPCBINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnableQueryPerObj = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableQueryPerObj { static constexpr ::std::uintptr_t rva = 0x215C3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableQueryPerObj"; using Fn = Fn_EnableQueryPerObj; };
    ::System::Void EnableQueryPerObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_ENABLEQUERYPEROBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_ENABLEQUERYPEROBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_doPerObjQuery = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_doPerObjQuery { static constexpr ::std::uintptr_t rva = 0x215C3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_doPerObjQuery"; using Fn = Fn_get_doPerObjQuery; };
    ::System::Boolean get_doPerObjQuery(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_DOPEROBJQUERY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_DOPEROBJQUERY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_doPerObjQuery = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_doPerObjQuery { static constexpr ::std::uintptr_t rva = 0x215C3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_doPerObjQuery"; using Fn = Fn_set_doPerObjQuery; };
    ::System::Void set_doPerObjQuery(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SET_DOPEROBJQUERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SET_DOPEROBJQUERY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQueryVisRatio = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetQueryVisRatio { static constexpr ::std::uintptr_t rva = 0x215C3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQueryVisRatio"; using Fn = Fn_GetQueryVisRatio; };
    ::System::Single GetQueryVisRatio(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETQUERYVISRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETQUERYVISRATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRenderFlag = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddRenderFlag { static constexpr ::std::uintptr_t rva = 0x215C3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRenderFlag"; using Fn = Fn_AddRenderFlag; };
    ::System::Void AddRenderFlag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_ADDRENDERFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_ADDRENDERFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveRenderFlag = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveRenderFlag { static constexpr ::std::uintptr_t rva = 0x215C3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRenderFlag"; using Fn = Fn_RemoveRenderFlag; };
    ::System::Void RemoveRenderFlag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_REMOVERENDERFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_REMOVERENDERFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DirtyPassMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DirtyPassMask { static constexpr ::std::uintptr_t rva = 0x215C3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DirtyPassMask"; using Fn = Fn_DirtyPassMask; };
    ::System::Void DirtyPassMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_DIRTYPASSMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_DIRTYPASSMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bounds_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_get_bounds_Injected { static constexpr ::std::uintptr_t rva = 0x215C2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds_Injected"; using Fn = Fn_get_bounds_Injected; };
    ::System::Void get_bounds_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_BOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_BOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStaticLightmapST_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_SetStaticLightmapST_Injected { static constexpr ::std::uintptr_t rva = 0x215C27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStaticLightmapST_Injected"; using Fn = Fn_SetStaticLightmapST_Injected; };
    ::System::Void SetStaticLightmapST_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETSTATICLIGHTMAPST_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETSTATICLIGHTMAPST_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_worldToLocalMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_worldToLocalMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215C2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldToLocalMatrix_Injected"; using Fn = Fn_get_worldToLocalMatrix_Injected; };
    ::System::Void get_worldToLocalMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_WORLDTOLOCALMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_WORLDTOLOCALMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localToWorldMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_localToWorldMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215C2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localToWorldMatrix_Injected"; using Fn = Fn_get_localToWorldMatrix_Injected; };
    ::System::Void get_localToWorldMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GET_LOCALTOWORLDMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GET_LOCALTOWORLDMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLightmapST_Injected = ::System::Void (*)(void*, ::UnityEngineInternal::LightmapType, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_GetLightmapST_Injected { static constexpr ::std::uintptr_t rva = 0x215C2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightmapST_Injected"; using Fn = Fn_GetLightmapST_Injected; };
    ::System::Void GetLightmapST_Injected(::UnityEngineInternal::LightmapType a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_GETLIGHTMAPST_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngineInternal::LightmapType, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_GETLIGHTMAPST_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLightmapST_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, ::UnityEngineInternal::LightmapType, const ::MethodInfo*);
    struct Hook_SetLightmapST_Injected { static constexpr ::std::uintptr_t rva = 0x215C2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightmapST_Injected"; using Fn = Fn_SetLightmapST_Injected; };
    ::System::Void SetLightmapST_Injected(::UnityEngine::Vector4* a1, ::UnityEngineInternal::LightmapType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETLIGHTMAPST_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, ::UnityEngineInternal::LightmapType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETLIGHTMAPST_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVector_Injected = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector4*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVector_Injected { static constexpr ::std::uintptr_t rva = 0x215C3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector_Injected"; using Fn = Fn_SetVector_Injected; };
    ::System::Void SetVector_Injected(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Vector4* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETVECTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector4*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETVECTOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetMatrix_Injected = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Matrix4x4*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215C32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix_Injected"; using Fn = Fn_SetMatrix_Injected; };
    ::System::Void SetMatrix_Injected(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Matrix4x4*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetColor_Injected = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColor_Injected { static constexpr ::std::uintptr_t rva = 0x215C32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor_Injected"; using Fn = Fn_SetColor_Injected; };
    ::System::Void SetColor_Injected(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Color* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERER_SETCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERER_SETCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Renderer) == 0x18, "Renderer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
