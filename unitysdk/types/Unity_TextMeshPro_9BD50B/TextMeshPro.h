#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/MaskingTypes.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_Text.h"

#define TMPRO_TEXTMESHPRO_CTOR_OFFSET UNITYSDK_OFFSET(0x2150CF60)
#define TMPRO_TEXTMESHPRO_CCTOR_OFFSET UNITYSDK_OFFSET(0x2150D000)
#define TMPRO_TEXTMESHPRO_AWAKE_OFFSET UNITYSDK_OFFSET(0x214F9740)
#define TMPRO_TEXTMESHPRO_ONENABLE_OFFSET UNITYSDK_OFFSET(0x214FA540)
#define TMPRO_TEXTMESHPRO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x214FAB20)
#define TMPRO_TEXTMESHPRO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x214FAB90)
#define TMPRO_TEXTMESHPRO_LOADFONTASSET_OFFSET UNITYSDK_OFFSET(0x214F9D30)
#define TMPRO_TEXTMESHPRO_UPDATEENVMAPMATRIX_OFFSET UNITYSDK_OFFSET(0x214FAC00)
#define TMPRO_TEXTMESHPRO_SETMASK_OFFSET UNITYSDK_OFFSET(0x214FAEA0)
#define TMPRO_TEXTMESHPRO_SETMASKCOORDINATES_OFFSET UNITYSDK_OFFSET(0x214FB090)
#define TMPRO_TEXTMESHPRO_SETMASKCOORDINATES_OFFSET_2 UNITYSDK_OFFSET(0x214FB0F0)
#define TMPRO_TEXTMESHPRO_ENABLEMASKING_OFFSET UNITYSDK_OFFSET(0x214FB1B0)
#define TMPRO_TEXTMESHPRO_DISABLEMASKING_OFFSET UNITYSDK_OFFSET(0x214FB310)
#define TMPRO_TEXTMESHPRO_UPDATEMASK_OFFSET UNITYSDK_OFFSET(0x214FB2E0)
#define TMPRO_TEXTMESHPRO_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x214FB4C0)
#define TMPRO_TEXTMESHPRO_GETMATERIALS_OFFSET UNITYSDK_OFFSET(0x214FB650)
#define TMPRO_TEXTMESHPRO_SETSHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214FB930)
#define TMPRO_TEXTMESHPRO_GETSHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x214FB960)
#define TMPRO_TEXTMESHPRO_SETSHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x214FBBB0)
#define TMPRO_TEXTMESHPRO_SETOUTLINETHICKNESS_OFFSET UNITYSDK_OFFSET(0x214FC190)
#define TMPRO_TEXTMESHPRO_SETFACECOLOR_OFFSET UNITYSDK_OFFSET(0x214FC290)
#define TMPRO_TEXTMESHPRO_SETOUTLINECOLOR_OFFSET UNITYSDK_OFFSET(0x214FC390)
#define TMPRO_TEXTMESHPRO_CREATEMATERIALINSTANCE_OFFSET UNITYSDK_OFFSET(0x214FB410)
#define TMPRO_TEXTMESHPRO_SETSHADERDEPTH_OFFSET UNITYSDK_OFFSET(0x214FC490)
#define TMPRO_TEXTMESHPRO_SETCULLING_OFFSET UNITYSDK_OFFSET(0x214FC5F0)
#define TMPRO_TEXTMESHPRO_SETPERSPECTIVECORRECTION_OFFSET UNITYSDK_OFFSET(0x214FC970)
#define TMPRO_TEXTMESHPRO_SETARRAYSIZES_OFFSET UNITYSDK_OFFSET(0x214FC9F0)
#define TMPRO_TEXTMESHPRO_COMPUTEMARGINSIZE_OFFSET UNITYSDK_OFFSET(0x214FA8E0)
#define TMPRO_TEXTMESHPRO_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x214FF730)
#define TMPRO_TEXTMESHPRO_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x214FF7B0)
#define TMPRO_TEXTMESHPRO_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x214FF900)
#define TMPRO_TEXTMESHPRO_INTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x214FFB20)
#define TMPRO_TEXTMESHPRO_ONPRERENDEROBJECT_OFFSET UNITYSDK_OFFSET(0x21500020)
#define TMPRO_TEXTMESHPRO_GENERATETEXTMESH_OFFSET UNITYSDK_OFFSET(0x21500600)
#define TMPRO_TEXTMESHPRO_GETTEXTCONTAINERLOCALCORNERS_OFFSET UNITYSDK_OFFSET(0x214FF680)
#define TMPRO_TEXTMESHPRO_SETMESHFILTERS_OFFSET UNITYSDK_OFFSET(0x2150A560)
#define TMPRO_TEXTMESHPRO_SETACTIVESUBMESHES_OFFSET UNITYSDK_OFFSET(0x214FA830)
#define TMPRO_TEXTMESHPRO_SETACTIVESUBTEXTOBJECTRENDERERS_OFFSET UNITYSDK_OFFSET(0x215004B0)
#define TMPRO_TEXTMESHPRO_DESTROYSUBMESHOBJECTS_OFFSET UNITYSDK_OFFSET(0x2150A7E0)
#define TMPRO_TEXTMESHPRO_UPDATESUBMESHSORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x2150A850)
#define TMPRO_TEXTMESHPRO_UPDATESUBMESHSORTINGORDER_OFFSET UNITYSDK_OFFSET(0x2150A980)
#define TMPRO_TEXTMESHPRO_GETCOMPOUNDBOUNDS_OFFSET UNITYSDK_OFFSET(0x2150AAB0)
#define TMPRO_TEXTMESHPRO_UPDATESDFSCALE_OFFSET UNITYSDK_OFFSET(0x214FFBF0)
#define TMPRO_TEXTMESHPRO_GET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x2150ACE0)
#define TMPRO_TEXTMESHPRO_SET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x2150AE10)
#define TMPRO_TEXTMESHPRO_GET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x2150AED0)
#define TMPRO_TEXTMESHPRO_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x2150AF70)
#define TMPRO_TEXTMESHPRO_GET_AUTOSIZETEXTCONTAINER_OFFSET UNITYSDK_OFFSET(0x2150B030)
#define TMPRO_TEXTMESHPRO_SET_AUTOSIZETEXTCONTAINER_OFFSET UNITYSDK_OFFSET(0x2150B040)
#define TMPRO_TEXTMESHPRO_GET_TEXTCONTAINER_OFFSET UNITYSDK_OFFSET(0x2150B0C0)
#define TMPRO_TEXTMESHPRO_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x214F9CA0)
#define TMPRO_TEXTMESHPRO_GET_RENDERER_OFFSET UNITYSDK_OFFSET(0x2150AD80)
#define TMPRO_TEXTMESHPRO_GET_MESH_OFFSET UNITYSDK_OFFSET(0x214FA7C0)
#define TMPRO_TEXTMESHPRO_GET_MESHFILTER_OFFSET UNITYSDK_OFFSET(0x214FA6D0)
#define TMPRO_TEXTMESHPRO_GET_MASKTYPE_OFFSET UNITYSDK_OFFSET(0x2150B0D0)
#define TMPRO_TEXTMESHPRO_SET_MASKTYPE_OFFSET UNITYSDK_OFFSET(0x2150B0E0)
#define TMPRO_TEXTMESHPRO_SETMASK_OFFSET_2 UNITYSDK_OFFSET(0x2150B0F0)
#define TMPRO_TEXTMESHPRO_SETMASK_OFFSET_3 UNITYSDK_OFFSET(0x2150B160)
#define TMPRO_TEXTMESHPRO_SETVERTICESDIRTY_OFFSET UNITYSDK_OFFSET(0x214CD4B0)
#define TMPRO_TEXTMESHPRO_SETLAYOUTDIRTY_OFFSET UNITYSDK_OFFSET(0x214FF830)
#define TMPRO_TEXTMESHPRO_SETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0x214FABF0)
#define TMPRO_TEXTMESHPRO_SETALLDIRTY_OFFSET UNITYSDK_OFFSET(0x214FAAA0)
#define TMPRO_TEXTMESHPRO_REBUILD_OFFSET UNITYSDK_OFFSET(0x2150B370)
#define TMPRO_TEXTMESHPRO_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x2150B1C0)
#define TMPRO_TEXTMESHPRO_UPDATEMESHPADDING_OFFSET UNITYSDK_OFFSET(0x21500370)
#define TMPRO_TEXTMESHPRO_FORCEMESHUPDATE_OFFSET UNITYSDK_OFFSET(0x2150B400)
#define TMPRO_TEXTMESHPRO_GETTEXTINFO_OFFSET UNITYSDK_OFFSET(0x2150B420)
#define TMPRO_TEXTMESHPRO_CLEARMESH_OFFSET UNITYSDK_OFFSET(0x2150A4C0)
#define TMPRO_TEXTMESHPRO_ADD_ONPRERENDERTEXT_OFFSET UNITYSDK_OFFSET(0x2150B4E0)
#define TMPRO_TEXTMESHPRO_REMOVE_ONPRERENDERTEXT_OFFSET UNITYSDK_OFFSET(0x2150B550)
#define TMPRO_TEXTMESHPRO_ADD_MODIFYMESHBEFOREUPLOAD_OFFSET UNITYSDK_OFFSET(0x2150B5C0)
#define TMPRO_TEXTMESHPRO_REMOVE_MODIFYMESHBEFOREUPLOAD_OFFSET UNITYSDK_OFFSET(0x2150B630)
#define TMPRO_TEXTMESHPRO_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x2150B6A0)
#define TMPRO_TEXTMESHPRO_UPDATEVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x2150B6C0)
#define TMPRO_TEXTMESHPRO_UPDATEVERTEXDATA_OFFSET_2 UNITYSDK_OFFSET(0x2150C370)
#define TMPRO_TEXTMESHPRO_UPDATEFONTASSET_OFFSET UNITYSDK_OFFSET(0x2150CF30)
#define TMPRO_TEXTMESHPRO_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x2150CF40)
#define TMPRO_TEXTMESHPRO_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x2150CF50)

namespace TMPro {
namespace offsets {
struct TextMeshPro_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46594u;
    static constexpr ::std::size_t kSize = 0x798u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_hasFontAssetChanged = 0x6E8u;
    static constexpr ::std::size_t kField_m_previousLossyScaleY = 0x6ECu;
    static constexpr ::std::size_t kField_m_renderer = 0x6F0u;
    static constexpr ::std::size_t kField_m_meshFilter = 0x6F8u;
    static constexpr ::std::size_t kField_m_CanvasRenderer = 0x700u;
    static constexpr ::std::size_t kField_m_isFirstAllocation = 0x708u;
    static constexpr ::std::size_t kField_m_max_characters = 0x70Cu;
    static constexpr ::std::size_t kField_m_max_numberOfLines = 0x710u;
    static constexpr ::std::size_t kField_m_subTextObjects = 0x718u;
    static constexpr ::std::size_t kField_m_maskType = 0x720u;
    static constexpr ::std::size_t kField_m_EnvMapMatrix = 0x724u;
    static constexpr ::std::size_t kField_m_RectTransformCorners = 0x768u;
    static constexpr ::std::size_t kField_m_isRegisteredForEvents = 0x770u;
    static constexpr ::std::size_t kField_m_SortingLayer = 0x774u;
    static constexpr ::std::size_t kField_m_SortingLayerID = 0x778u;
    static constexpr ::std::size_t kField_m_SortingOrder = 0x77Cu;
    static constexpr ::std::size_t kField_OnPreRenderText = 0x780u;
    static constexpr ::std::size_t kField_ModifyMeshBeforeUpload = 0x788u;
    static constexpr ::std::size_t kField_m_currentAutoSizeMode = 0x790u;
    static constexpr ::std::uint32_t kStatic_k_ComputeCharacterAdvanceMarker = 0x11D20u;
    static constexpr ::std::uint32_t kStatic_k_HandleHorizontalLineBreakingMarker = 0x11D28u;
    static constexpr ::std::uint32_t kStatic_k_ParseMarkupTextMarker = 0x11D30u;
    static constexpr ::std::uint32_t kStatic_k_ComputeTextMetricsMarker = 0x11D38u;
    static constexpr ::std::uint32_t kStatic_k_GenerateTextMarker = 0x11D40u;
    static constexpr ::std::uint32_t kStatic_k_CharacterLookupMarker = 0x11D48u;
    static constexpr ::std::uint32_t kStatic_k_HandleCarriageReturnMarker = 0x11D50u;
    static constexpr ::std::uint32_t kStatic_k_SetArraySizesMarker = 0x11D58u;
    static constexpr ::std::uint32_t kStatic_k_CalculateVerticesPositionMarker = 0x11D60u;
    static constexpr ::std::uint32_t kStatic_k_SavePageInfoMarker = 0x11D68u;
    static constexpr ::std::uint32_t kStatic_k_HandleWhiteSpacesMarker = 0x11D70u;
    static constexpr ::std::uint32_t kStatic_k_HandleGPOSFeaturesMarker = 0x11D78u;
    static constexpr ::std::uint32_t kStatic_k_HandleVisibleCharacterMarker = 0x11D80u;
    static constexpr ::std::uint32_t kStatic_k_SaveGlyphVertexDataMarker = 0x11D88u;
    static constexpr ::std::uint32_t kStatic_k_HandleLineTerminationMarker = 0x11D90u;
    static constexpr ::std::uint32_t kStatic_k_GenerateTextPhaseIIIMarker = 0x11D98u;
    static constexpr ::std::uint32_t kStatic_k_GenerateTextPhaseIIMarker = 0x11DA0u;
    static constexpr ::std::uint32_t kStatic_k_HandleVerticalLineBreakingMarker = 0x11DA8u;
    static constexpr ::std::uint32_t kStatic_k_GenerateTextPhaseIMarker = 0x11DB0u;
    static constexpr ::std::uint32_t kStatic_k_SaveProcessingStatesMarker = 0x11DB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2150CF60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2150D000u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x214F9740u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x214FA540u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x214FAB20u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x214FAB90u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_LoadFontAsset = 0x214F9D30u;
    static constexpr int kSlot_LoadFontAsset = 102;
    static constexpr ::std::uintptr_t kRva_UpdateEnvMapMatrix = 0x214FAC00u;
    static constexpr ::std::uintptr_t kRva_SetMask = 0x214FAEA0u;
    static constexpr ::std::uintptr_t kRva_SetMaskCoordinates = 0x214FB090u;
    static constexpr ::std::uintptr_t kRva_SetMaskCoordinates_2 = 0x214FB0F0u;
    static constexpr ::std::uintptr_t kRva_EnableMasking = 0x214FB1B0u;
    static constexpr ::std::uintptr_t kRva_DisableMasking = 0x214FB310u;
    static constexpr ::std::uintptr_t kRva_UpdateMask = 0x214FB2E0u;
    static constexpr ::std::uintptr_t kRva_GetMaterial = 0x214FB4C0u;
    static constexpr int kSlot_GetMaterial = 104;
    static constexpr ::std::uintptr_t kRva_GetMaterials = 0x214FB650u;
    static constexpr int kSlot_GetMaterials = 108;
    static constexpr ::std::uintptr_t kRva_SetSharedMaterial = 0x214FB930u;
    static constexpr int kSlot_SetSharedMaterial = 103;
    static constexpr ::std::uintptr_t kRva_GetSharedMaterials = 0x214FB960u;
    static constexpr int kSlot_GetSharedMaterials = 106;
    static constexpr ::std::uintptr_t kRva_SetSharedMaterials = 0x214FBBB0u;
    static constexpr int kSlot_SetSharedMaterials = 107;
    static constexpr ::std::uintptr_t kRva_SetOutlineThickness = 0x214FC190u;
    static constexpr int kSlot_SetOutlineThickness = 112;
    static constexpr ::std::uintptr_t kRva_SetFaceColor = 0x214FC290u;
    static constexpr int kSlot_SetFaceColor = 110;
    static constexpr ::std::uintptr_t kRva_SetOutlineColor = 0x214FC390u;
    static constexpr int kSlot_SetOutlineColor = 111;
    static constexpr ::std::uintptr_t kRva_CreateMaterialInstance = 0x214FB410u;
    static constexpr ::std::uintptr_t kRva_SetShaderDepth = 0x214FC490u;
    static constexpr int kSlot_SetShaderDepth = 113;
    static constexpr ::std::uintptr_t kRva_SetCulling = 0x214FC5F0u;
    static constexpr int kSlot_SetCulling = 114;
    static constexpr ::std::uintptr_t kRva_SetPerspectiveCorrection = 0x214FC970u;
    static constexpr ::std::uintptr_t kRva_SetArraySizes = 0x214FC9F0u;
    static constexpr int kSlot_SetArraySizes = 127;
    static constexpr ::std::uintptr_t kRva_ComputeMarginSize = 0x214FA8E0u;
    static constexpr int kSlot_ComputeMarginSize = 132;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x214FF730u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0x214FF7B0u;
    static constexpr int kSlot_OnTransformParentChanged = 14;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0x214FF900u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_InternalUpdate = 0x214FFB20u;
    static constexpr int kSlot_InternalUpdate = 145;
    static constexpr ::std::uintptr_t kRva_OnPreRenderObject = 0x21500020u;
    static constexpr ::std::uintptr_t kRva_GenerateTextMesh = 0x21500600u;
    static constexpr int kSlot_GenerateTextMesh = 157;
    static constexpr ::std::uintptr_t kRva_GetTextContainerLocalCorners = 0x214FF680u;
    static constexpr int kSlot_GetTextContainerLocalCorners = 118;
    static constexpr ::std::uintptr_t kRva_SetMeshFilters = 0x2150A560u;
    static constexpr ::std::uintptr_t kRva_SetActiveSubMeshes = 0x214FA830u;
    static constexpr int kSlot_SetActiveSubMeshes = 140;
    static constexpr ::std::uintptr_t kRva_SetActiveSubTextObjectRenderers = 0x215004B0u;
    static constexpr ::std::uintptr_t kRva_DestroySubMeshObjects = 0x2150A7E0u;
    static constexpr int kSlot_DestroySubMeshObjects = 141;
    static constexpr ::std::uintptr_t kRva_UpdateSubMeshSortingLayerID = 0x2150A850u;
    static constexpr ::std::uintptr_t kRva_UpdateSubMeshSortingOrder = 0x2150A980u;
    static constexpr ::std::uintptr_t kRva_GetCompoundBounds = 0x2150AAB0u;
    static constexpr int kSlot_GetCompoundBounds = 129;
    static constexpr ::std::uintptr_t kRva_UpdateSDFScale = 0x214FFBF0u;
    static constexpr ::std::uintptr_t kRva_get_sortingLayerID = 0x2150ACE0u;
    static constexpr ::std::uintptr_t kRva_set_sortingLayerID = 0x2150AE10u;
    static constexpr ::std::uintptr_t kRva_get_sortingOrder = 0x2150AED0u;
    static constexpr ::std::uintptr_t kRva_set_sortingOrder = 0x2150AF70u;
    static constexpr ::std::uintptr_t kRva_get_autoSizeTextContainer = 0x2150B030u;
    static constexpr int kSlot_get_autoSizeTextContainer = 84;
    static constexpr ::std::uintptr_t kRva_set_autoSizeTextContainer = 0x2150B040u;
    static constexpr int kSlot_set_autoSizeTextContainer = 85;
    static constexpr ::std::uintptr_t kRva_get_textContainer = 0x2150B0C0u;
    static constexpr ::std::uintptr_t kRva_get_transform = 0x214F9CA0u;
    static constexpr ::std::uintptr_t kRva_get_renderer = 0x2150AD80u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x214FA7C0u;
    static constexpr int kSlot_get_mesh = 86;
    static constexpr ::std::uintptr_t kRva_get_meshFilter = 0x214FA6D0u;
    static constexpr ::std::uintptr_t kRva_get_maskType = 0x2150B0D0u;
    static constexpr ::std::uintptr_t kRva_set_maskType = 0x2150B0E0u;
    static constexpr ::std::uintptr_t kRva_SetMask_2 = 0x2150B0F0u;
    static constexpr ::std::uintptr_t kRva_SetMask_3 = 0x2150B160u;
    static constexpr ::std::uintptr_t kRva_SetVerticesDirty = 0x214CD4B0u;
    static constexpr int kSlot_SetVerticesDirty = 31;
    static constexpr ::std::uintptr_t kRva_SetLayoutDirty = 0x214FF830u;
    static constexpr int kSlot_SetLayoutDirty = 30;
    static constexpr ::std::uintptr_t kRva_SetMaterialDirty = 0x214FABF0u;
    static constexpr int kSlot_SetMaterialDirty = 32;
    static constexpr ::std::uintptr_t kRva_SetAllDirty = 0x214FAAA0u;
    static constexpr int kSlot_SetAllDirty = 29;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x2150B370u;
    static constexpr int kSlot_Rebuild = 40;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0x2150B1C0u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_UpdateMeshPadding = 0x21500370u;
    static constexpr int kSlot_UpdateMeshPadding = 124;
    static constexpr ::std::uintptr_t kRva_ForceMeshUpdate = 0x2150B400u;
    static constexpr int kSlot_ForceMeshUpdate = 119;
    static constexpr ::std::uintptr_t kRva_GetTextInfo = 0x2150B420u;
    static constexpr int kSlot_GetTextInfo = 131;
    static constexpr ::std::uintptr_t kRva_ClearMesh = 0x2150A4C0u;
    static constexpr int kSlot_ClearMesh = 143;
    static constexpr ::std::uintptr_t kRva_add_OnPreRenderText = 0x2150B4E0u;
    static constexpr int kSlot_add_OnPreRenderText = 87;
    static constexpr ::std::uintptr_t kRva_remove_OnPreRenderText = 0x2150B550u;
    static constexpr int kSlot_remove_OnPreRenderText = 88;
    static constexpr ::std::uintptr_t kRva_add_ModifyMeshBeforeUpload = 0x2150B5C0u;
    static constexpr int kSlot_add_ModifyMeshBeforeUpload = 89;
    static constexpr ::std::uintptr_t kRva_remove_ModifyMeshBeforeUpload = 0x2150B630u;
    static constexpr int kSlot_remove_ModifyMeshBeforeUpload = 90;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0x2150B6A0u;
    static constexpr int kSlot_UpdateGeometry = 120;
    static constexpr ::std::uintptr_t kRva_UpdateVertexData = 0x2150B6C0u;
    static constexpr int kSlot_UpdateVertexData = 121;
    static constexpr ::std::uintptr_t kRva_UpdateVertexData_2 = 0x2150C370u;
    static constexpr int kSlot_UpdateVertexData_2 = 122;
    static constexpr ::std::uintptr_t kRva_UpdateFontAsset = 0x2150CF30u;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x2150CF40u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 146;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x2150CF50u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 147;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextMeshPro_TypeDefinitionIndex = 46594u;
#pragma pack(push, 1)
class TextMeshPro : public ::TMPro::TMP_Text {
public:
    ::System::Boolean m_hasFontAssetChanged; // 0x6E8
    ::std::uint8_t _pad_0x6E9[0x3];
    ::System::Single m_previousLossyScaleY; // 0x6EC
    ::UnityEngine::Renderer* m_renderer; // 0x6F0
    ::UnityEngine::MeshFilter* m_meshFilter; // 0x6F8
    ::UnityEngine::CanvasRenderer* m_CanvasRenderer; // 0x700
    ::System::Boolean m_isFirstAllocation; // 0x708
    ::std::uint8_t _pad_0x709[0x3];
    ::System::Int32 m_max_characters; // 0x70C
    ::System::Int32 m_max_numberOfLines; // 0x710
    ::std::uint8_t _pad_0x714[0x4];
    ::Il2CppArray<::TMPro::TMP_SubMesh*>* m_subTextObjects; // 0x718
    ::TMPro::MaskingTypes m_maskType; // 0x720
    ::UnityEngine::Matrix4x4 m_EnvMapMatrix; // 0x724
    ::std::uint8_t _pad_0x764[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* m_RectTransformCorners; // 0x768
    ::System::Boolean m_isRegisteredForEvents; // 0x770
    ::std::uint8_t _pad_0x771[0x3];
    ::System::Int32 m_SortingLayer; // 0x774
    ::System::Int32 m_SortingLayerID; // 0x778
    ::System::Int32 m_SortingOrder; // 0x77C
    ::Il2CppObject* OnPreRenderText; // 0x780
    ::Il2CppObject* ModifyMeshBeforeUpload; // 0x788
    ::System::Boolean m_currentAutoSizeMode; // 0x790
    ::std::uint8_t _tail_pad_0x791[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ComputeCharacterAdvanceMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D20u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleHorizontalLineBreakingMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D28u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ParseMarkupTextMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D30u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ComputeTextMetricsMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D38u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_GenerateTextMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D40u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_CharacterLookupMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D48u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleCarriageReturnMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D50u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_SetArraySizesMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D58u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_CalculateVerticesPositionMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D60u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_SavePageInfoMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D68u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleWhiteSpacesMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D70u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleGPOSFeaturesMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D78u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleVisibleCharacterMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D80u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_SaveGlyphVertexDataMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D88u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleLineTerminationMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D90u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_GenerateTextPhaseIIIMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11D98u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_GenerateTextPhaseIIMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11DA0u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleVerticalLineBreakingMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11DA8u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_GenerateTextPhaseIMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11DB0u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_SaveProcessingStatesMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshPro_TypeDefinitionIndex, 0x11DB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2150CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2150D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x214F9740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x214FA540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x214FAB20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x214FAB90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LoadFontAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadFontAsset { static constexpr ::std::uintptr_t rva = 0x214F9D30u; static constexpr int slot = 102; static constexpr ::std::string_view name = "LoadFontAsset"; using Fn = Fn_LoadFontAsset; };
    ::System::Void LoadFontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_LOADFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_LOADFONTASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LoadFontAsset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 102);
    }
    using Fn_UpdateEnvMapMatrix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateEnvMapMatrix { static constexpr ::std::uintptr_t rva = 0x214FAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEnvMapMatrix"; using Fn = Fn_UpdateEnvMapMatrix; };
    ::System::Void UpdateEnvMapMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_UPDATEENVMAPMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_UPDATEENVMAPMATRIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMask = ::System::Void (*)(void*, ::TMPro::MaskingTypes, const ::MethodInfo*);
    struct Hook_SetMask { static constexpr ::std::uintptr_t rva = 0x214FAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMask"; using Fn = Fn_SetMask; };
    ::System::Void SetMask(::TMPro::MaskingTypes a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::MaskingTypes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaskCoordinates = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetMaskCoordinates { static constexpr ::std::uintptr_t rva = 0x214FB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaskCoordinates"; using Fn = Fn_SetMaskCoordinates; };
    ::System::Void SetMaskCoordinates(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETMASKCOORDINATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETMASKCOORDINATES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaskCoordinates_2 = ::System::Void (*)(void*, ::UnityEngine::Vector4, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMaskCoordinates_2 { static constexpr ::std::uintptr_t rva = 0x214FB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaskCoordinates"; using Fn = Fn_SetMaskCoordinates_2; };
    ::System::Void SetMaskCoordinates_2(::UnityEngine::Vector4 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETMASKCOORDINATES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETMASKCOORDINATES_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EnableMasking = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableMasking { static constexpr ::std::uintptr_t rva = 0x214FB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableMasking"; using Fn = Fn_EnableMasking; };
    ::System::Void EnableMasking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_ENABLEMASKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_ENABLEMASKING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableMasking = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableMasking { static constexpr ::std::uintptr_t rva = 0x214FB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableMasking"; using Fn = Fn_DisableMasking; };
    ::System::Void DisableMasking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_DISABLEMASKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_DISABLEMASKING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMask { static constexpr ::std::uintptr_t rva = 0x214FB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMask"; using Fn = Fn_UpdateMask; };
    ::System::Void UpdateMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_UPDATEMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_UPDATEMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaterial = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetMaterial { static constexpr ::std::uintptr_t rva = 0x214FB4C0u; static constexpr int slot = 104; static constexpr ::std::string_view name = "GetMaterial"; using Fn = Fn_GetMaterial; };
    ::UnityEngine::Material* GetMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GETMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_GetMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 104, a1);
    }
    using Fn_GetMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_GetMaterials { static constexpr ::std::uintptr_t rva = 0x214FB650u; static constexpr int slot = 108; static constexpr ::std::string_view name = "GetMaterials"; using Fn = Fn_GetMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* GetMaterials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GETMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GETMATERIALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Material*>* CallVirtual_GetMaterials(::Il2CppArray<::UnityEngine::Material*>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Material*>*>(reinterpret_cast<::Il2CppObject*>(this), 108, a1);
    }
    using Fn_SetSharedMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetSharedMaterial { static constexpr ::std::uintptr_t rva = 0x214FB930u; static constexpr int slot = 103; static constexpr ::std::string_view name = "SetSharedMaterial"; using Fn = Fn_SetSharedMaterial; };
    ::System::Void SetSharedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETSHAREDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETSHAREDMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSharedMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 103, a1);
    }
    using Fn_GetSharedMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSharedMaterials { static constexpr ::std::uintptr_t rva = 0x214FB960u; static constexpr int slot = 106; static constexpr ::std::string_view name = "GetSharedMaterials"; using Fn = Fn_GetSharedMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* GetSharedMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GETSHAREDMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GETSHAREDMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Material*>* CallVirtual_GetSharedMaterials() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Material*>*>(reinterpret_cast<::Il2CppObject*>(this), 106);
    }
    using Fn_SetSharedMaterials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_SetSharedMaterials { static constexpr ::std::uintptr_t rva = 0x214FBBB0u; static constexpr int slot = 107; static constexpr ::std::string_view name = "SetSharedMaterials"; using Fn = Fn_SetSharedMaterials; };
    ::System::Void SetSharedMaterials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETSHAREDMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETSHAREDMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSharedMaterials(::Il2CppArray<::UnityEngine::Material*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 107, a1);
    }
    using Fn_SetOutlineThickness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOutlineThickness { static constexpr ::std::uintptr_t rva = 0x214FC190u; static constexpr int slot = 112; static constexpr ::std::string_view name = "SetOutlineThickness"; using Fn = Fn_SetOutlineThickness; };
    ::System::Void SetOutlineThickness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETOUTLINETHICKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETOUTLINETHICKNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOutlineThickness(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 112, a1);
    }
    using Fn_SetFaceColor = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_SetFaceColor { static constexpr ::std::uintptr_t rva = 0x214FC290u; static constexpr int slot = 110; static constexpr ::std::string_view name = "SetFaceColor"; using Fn = Fn_SetFaceColor; };
    ::System::Void SetFaceColor(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETFACECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETFACECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFaceColor(::UnityEngine::Color32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 110, a1);
    }
    using Fn_SetOutlineColor = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_SetOutlineColor { static constexpr ::std::uintptr_t rva = 0x214FC390u; static constexpr int slot = 111; static constexpr ::std::string_view name = "SetOutlineColor"; using Fn = Fn_SetOutlineColor; };
    ::System::Void SetOutlineColor(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETOUTLINECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETOUTLINECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOutlineColor(::UnityEngine::Color32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 111, a1);
    }
    using Fn_CreateMaterialInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateMaterialInstance { static constexpr ::std::uintptr_t rva = 0x214FB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMaterialInstance"; using Fn = Fn_CreateMaterialInstance; };
    ::System::Void CreateMaterialInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_CREATEMATERIALINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_CREATEMATERIALINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShaderDepth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetShaderDepth { static constexpr ::std::uintptr_t rva = 0x214FC490u; static constexpr int slot = 113; static constexpr ::std::string_view name = "SetShaderDepth"; using Fn = Fn_SetShaderDepth; };
    ::System::Void SetShaderDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETSHADERDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETSHADERDEPTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetShaderDepth() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 113);
    }
    using Fn_SetCulling = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCulling { static constexpr ::std::uintptr_t rva = 0x214FC5F0u; static constexpr int slot = 114; static constexpr ::std::string_view name = "SetCulling"; using Fn = Fn_SetCulling; };
    ::System::Void SetCulling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETCULLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETCULLING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCulling() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 114);
    }
    using Fn_SetPerspectiveCorrection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPerspectiveCorrection { static constexpr ::std::uintptr_t rva = 0x214FC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPerspectiveCorrection"; using Fn = Fn_SetPerspectiveCorrection; };
    ::System::Void SetPerspectiveCorrection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETPERSPECTIVECORRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETPERSPECTIVECORRECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetArraySizes = ::System::Int32 (*)(void*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>*, const ::MethodInfo*);
    struct Hook_SetArraySizes { static constexpr ::std::uintptr_t rva = 0x214FC9F0u; static constexpr int slot = 127; static constexpr ::std::string_view name = "SetArraySizes"; using Fn = Fn_SetArraySizes; };
    ::System::Int32 SetArraySizes(::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETARRAYSIZES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETARRAYSIZES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_SetArraySizes(::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 127, a1);
    }
    using Fn_ComputeMarginSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ComputeMarginSize { static constexpr ::std::uintptr_t rva = 0x214FA8E0u; static constexpr int slot = 132; static constexpr ::std::string_view name = "ComputeMarginSize"; using Fn = Fn_ComputeMarginSize; };
    ::System::Void ComputeMarginSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_COMPUTEMARGINSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_COMPUTEMARGINSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ComputeMarginSize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 132);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x214FF730u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x214FF7B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0x214FF900u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_InternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalUpdate { static constexpr ::std::uintptr_t rva = 0x214FFB20u; static constexpr int slot = 145; static constexpr ::std::string_view name = "InternalUpdate"; using Fn = Fn_InternalUpdate; };
    ::System::Void InternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_INTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_INTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 145);
    }
    using Fn_OnPreRenderObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPreRenderObject { static constexpr ::std::uintptr_t rva = 0x21500020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPreRenderObject"; using Fn = Fn_OnPreRenderObject; };
    ::System::Void OnPreRenderObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_ONPRERENDEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_ONPRERENDEROBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateTextMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateTextMesh { static constexpr ::std::uintptr_t rva = 0x21500600u; static constexpr int slot = 157; static constexpr ::std::string_view name = "GenerateTextMesh"; using Fn = Fn_GenerateTextMesh; };
    ::System::Void GenerateTextMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GENERATETEXTMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GENERATETEXTMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateTextMesh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 157);
    }
    using Fn_GetTextContainerLocalCorners = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextContainerLocalCorners { static constexpr ::std::uintptr_t rva = 0x214FF680u; static constexpr int slot = 118; static constexpr ::std::string_view name = "GetTextContainerLocalCorners"; using Fn = Fn_GetTextContainerLocalCorners; };
    ::Il2CppArray<::UnityEngine::Vector3>* GetTextContainerLocalCorners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GETTEXTCONTAINERLOCALCORNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GETTEXTCONTAINERLOCALCORNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Vector3>* CallVirtual_GetTextContainerLocalCorners() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Vector3>*>(reinterpret_cast<::Il2CppObject*>(this), 118);
    }
    using Fn_SetMeshFilters = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMeshFilters { static constexpr ::std::uintptr_t rva = 0x2150A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshFilters"; using Fn = Fn_SetMeshFilters; };
    ::System::Void SetMeshFilters(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETMESHFILTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETMESHFILTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetActiveSubMeshes = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActiveSubMeshes { static constexpr ::std::uintptr_t rva = 0x214FA830u; static constexpr int slot = 140; static constexpr ::std::string_view name = "SetActiveSubMeshes"; using Fn = Fn_SetActiveSubMeshes; };
    ::System::Void SetActiveSubMeshes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETACTIVESUBMESHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETACTIVESUBMESHES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActiveSubMeshes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 140, a1);
    }
    using Fn_SetActiveSubTextObjectRenderers = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActiveSubTextObjectRenderers { static constexpr ::std::uintptr_t rva = 0x215004B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActiveSubTextObjectRenderers"; using Fn = Fn_SetActiveSubTextObjectRenderers; };
    ::System::Void SetActiveSubTextObjectRenderers(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETACTIVESUBTEXTOBJECTRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETACTIVESUBTEXTOBJECTRENDERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroySubMeshObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroySubMeshObjects { static constexpr ::std::uintptr_t rva = 0x2150A7E0u; static constexpr int slot = 141; static constexpr ::std::string_view name = "DestroySubMeshObjects"; using Fn = Fn_DestroySubMeshObjects; };
    ::System::Void DestroySubMeshObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_DESTROYSUBMESHOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_DESTROYSUBMESHOBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroySubMeshObjects() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 141);
    }
    using Fn_UpdateSubMeshSortingLayerID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateSubMeshSortingLayerID { static constexpr ::std::uintptr_t rva = 0x2150A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSubMeshSortingLayerID"; using Fn = Fn_UpdateSubMeshSortingLayerID; };
    ::System::Void UpdateSubMeshSortingLayerID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_UPDATESUBMESHSORTINGLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_UPDATESUBMESHSORTINGLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateSubMeshSortingOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateSubMeshSortingOrder { static constexpr ::std::uintptr_t rva = 0x2150A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSubMeshSortingOrder"; using Fn = Fn_UpdateSubMeshSortingOrder; };
    ::System::Void UpdateSubMeshSortingOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_UPDATESUBMESHSORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_UPDATESUBMESHSORTINGORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCompoundBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetCompoundBounds { static constexpr ::std::uintptr_t rva = 0x2150AAB0u; static constexpr int slot = 129; static constexpr ::std::string_view name = "GetCompoundBounds"; using Fn = Fn_GetCompoundBounds; };
    ::UnityEngine::Bounds GetCompoundBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GETCOMPOUNDBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GETCOMPOUNDBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_GetCompoundBounds() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 129);
    }
    using Fn_UpdateSDFScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateSDFScale { static constexpr ::std::uintptr_t rva = 0x214FFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSDFScale"; using Fn = Fn_UpdateSDFScale; };
    ::System::Void UpdateSDFScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_UPDATESDFSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_UPDATESDFSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingLayerID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingLayerID { static constexpr ::std::uintptr_t rva = 0x2150ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingLayerID"; using Fn = Fn_get_sortingLayerID; };
    ::System::Int32 get_sortingLayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GET_SORTINGLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GET_SORTINGLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingLayerID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingLayerID { static constexpr ::std::uintptr_t rva = 0x2150AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingLayerID"; using Fn = Fn_set_sortingLayerID; };
    ::System::Void set_sortingLayerID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SET_SORTINGLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SET_SORTINGLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingOrder { static constexpr ::std::uintptr_t rva = 0x2150AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingOrder"; using Fn = Fn_get_sortingOrder; };
    ::System::Int32 get_sortingOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GET_SORTINGORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GET_SORTINGORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingOrder { static constexpr ::std::uintptr_t rva = 0x2150AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingOrder"; using Fn = Fn_set_sortingOrder; };
    ::System::Void set_sortingOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SET_SORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SET_SORTINGORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_autoSizeTextContainer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoSizeTextContainer { static constexpr ::std::uintptr_t rva = 0x2150B030u; static constexpr int slot = 84; static constexpr ::std::string_view name = "get_autoSizeTextContainer"; using Fn = Fn_get_autoSizeTextContainer; };
    ::System::Boolean get_autoSizeTextContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GET_AUTOSIZETEXTCONTAINER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GET_AUTOSIZETEXTCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_autoSizeTextContainer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 84);
    }
    using Fn_set_autoSizeTextContainer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoSizeTextContainer { static constexpr ::std::uintptr_t rva = 0x2150B040u; static constexpr int slot = 85; static constexpr ::std::string_view name = "set_autoSizeTextContainer"; using Fn = Fn_set_autoSizeTextContainer; };
    ::System::Void set_autoSizeTextContainer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SET_AUTOSIZETEXTCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SET_AUTOSIZETEXTCONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_autoSizeTextContainer(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 85, a1);
    }
    using Fn_get_textContainer = ::TMPro::TextContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textContainer { static constexpr ::std::uintptr_t rva = 0x2150B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textContainer"; using Fn = Fn_get_textContainer; };
    ::TMPro::TextContainer* get_textContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GET_TEXTCONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TextContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GET_TEXTCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0x214F9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::UnityEngine::Transform* get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_renderer = ::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderer { static constexpr ::std::uintptr_t rva = 0x2150AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderer"; using Fn = Fn_get_renderer; };
    ::UnityEngine::Renderer* get_renderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GET_RENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GET_RENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x214FA7C0u; static constexpr int slot = 86; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::Mesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Mesh* CallVirtual_get_mesh() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Mesh*>(reinterpret_cast<::Il2CppObject*>(this), 86);
    }
    using Fn_get_meshFilter = ::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshFilter { static constexpr ::std::uintptr_t rva = 0x214FA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshFilter"; using Fn = Fn_get_meshFilter; };
    ::UnityEngine::MeshFilter* get_meshFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GET_MESHFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GET_MESHFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maskType = ::TMPro::MaskingTypes (*)(void*, const ::MethodInfo*);
    struct Hook_get_maskType { static constexpr ::std::uintptr_t rva = 0x2150B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maskType"; using Fn = Fn_get_maskType; };
    ::TMPro::MaskingTypes get_maskType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GET_MASKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::MaskingTypes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GET_MASKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maskType = ::System::Void (*)(void*, ::TMPro::MaskingTypes, const ::MethodInfo*);
    struct Hook_set_maskType { static constexpr ::std::uintptr_t rva = 0x2150B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maskType"; using Fn = Fn_set_maskType; };
    ::System::Void set_maskType(::TMPro::MaskingTypes a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SET_MASKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::MaskingTypes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SET_MASKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMask_2 = ::System::Void (*)(void*, ::TMPro::MaskingTypes, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetMask_2 { static constexpr ::std::uintptr_t rva = 0x2150B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMask"; using Fn = Fn_SetMask_2; };
    ::System::Void SetMask_2(::TMPro::MaskingTypes a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETMASK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::MaskingTypes, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETMASK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMask_3 = ::System::Void (*)(void*, ::TMPro::MaskingTypes, ::UnityEngine::Vector4, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMask_3 { static constexpr ::std::uintptr_t rva = 0x2150B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMask"; using Fn = Fn_SetMask_3; };
    ::System::Void SetMask_3(::TMPro::MaskingTypes a1, ::UnityEngine::Vector4 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETMASK_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::MaskingTypes, ::UnityEngine::Vector4, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETMASK_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetVerticesDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetVerticesDirty { static constexpr ::std::uintptr_t rva = 0x214CD4B0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "SetVerticesDirty"; using Fn = Fn_SetVerticesDirty; };
    ::System::Void SetVerticesDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETVERTICESDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETVERTICESDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVerticesDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_SetLayoutDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutDirty { static constexpr ::std::uintptr_t rva = 0x214FF830u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetLayoutDirty"; using Fn = Fn_SetLayoutDirty; };
    ::System::Void SetLayoutDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETLAYOUTDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETLAYOUTDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_SetMaterialDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMaterialDirty { static constexpr ::std::uintptr_t rva = 0x214FABF0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "SetMaterialDirty"; using Fn = Fn_SetMaterialDirty; };
    ::System::Void SetMaterialDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETMATERIALDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETMATERIALDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMaterialDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_SetAllDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAllDirty { static constexpr ::std::uintptr_t rva = 0x214FAAA0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "SetAllDirty"; using Fn = Fn_SetAllDirty; };
    ::System::Void SetAllDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_SETALLDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_SETALLDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAllDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x2150B370u; static constexpr int slot = 40; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_REBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Rebuild(::UnityEngine::UI::CanvasUpdate a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0x2150B1C0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_UpdateMeshPadding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMeshPadding { static constexpr ::std::uintptr_t rva = 0x21500370u; static constexpr int slot = 124; static constexpr ::std::string_view name = "UpdateMeshPadding"; using Fn = Fn_UpdateMeshPadding; };
    ::System::Void UpdateMeshPadding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_UPDATEMESHPADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_UPDATEMESHPADDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMeshPadding() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 124);
    }
    using Fn_ForceMeshUpdate = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceMeshUpdate { static constexpr ::std::uintptr_t rva = 0x2150B400u; static constexpr int slot = 119; static constexpr ::std::string_view name = "ForceMeshUpdate"; using Fn = Fn_ForceMeshUpdate; };
    ::System::Void ForceMeshUpdate(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_FORCEMESHUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_FORCEMESHUPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceMeshUpdate(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 119, a1, a2);
    }
    using Fn_GetTextInfo = ::TMPro::TMP_TextInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTextInfo { static constexpr ::std::uintptr_t rva = 0x2150B420u; static constexpr int slot = 131; static constexpr ::std::string_view name = "GetTextInfo"; using Fn = Fn_GetTextInfo; };
    ::TMPro::TMP_TextInfo* GetTextInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_GETTEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_TextInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_GETTEXTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::TMPro::TMP_TextInfo* CallVirtual_GetTextInfo(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::TMPro::TMP_TextInfo*>(reinterpret_cast<::Il2CppObject*>(this), 131, a1);
    }
    using Fn_ClearMesh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearMesh { static constexpr ::std::uintptr_t rva = 0x2150A4C0u; static constexpr int slot = 143; static constexpr ::std::string_view name = "ClearMesh"; using Fn = Fn_ClearMesh; };
    ::System::Void ClearMesh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_CLEARMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_CLEARMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearMesh(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 143, a1);
    }
    using Fn_add_OnPreRenderText = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnPreRenderText { static constexpr ::std::uintptr_t rva = 0x2150B4E0u; static constexpr int slot = 87; static constexpr ::std::string_view name = "add_OnPreRenderText"; using Fn = Fn_add_OnPreRenderText; };
    ::System::Void add_OnPreRenderText(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_ADD_ONPRERENDERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_ADD_ONPRERENDERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnPreRenderText(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 87, a1);
    }
    using Fn_remove_OnPreRenderText = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnPreRenderText { static constexpr ::std::uintptr_t rva = 0x2150B550u; static constexpr int slot = 88; static constexpr ::std::string_view name = "remove_OnPreRenderText"; using Fn = Fn_remove_OnPreRenderText; };
    ::System::Void remove_OnPreRenderText(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_REMOVE_ONPRERENDERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_REMOVE_ONPRERENDERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnPreRenderText(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 88, a1);
    }
    using Fn_add_ModifyMeshBeforeUpload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ModifyMeshBeforeUpload { static constexpr ::std::uintptr_t rva = 0x2150B5C0u; static constexpr int slot = 89; static constexpr ::std::string_view name = "add_ModifyMeshBeforeUpload"; using Fn = Fn_add_ModifyMeshBeforeUpload; };
    ::System::Void add_ModifyMeshBeforeUpload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_ADD_MODIFYMESHBEFOREUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_ADD_MODIFYMESHBEFOREUPLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_ModifyMeshBeforeUpload(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 89, a1);
    }
    using Fn_remove_ModifyMeshBeforeUpload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ModifyMeshBeforeUpload { static constexpr ::std::uintptr_t rva = 0x2150B630u; static constexpr int slot = 90; static constexpr ::std::string_view name = "remove_ModifyMeshBeforeUpload"; using Fn = Fn_remove_ModifyMeshBeforeUpload; };
    ::System::Void remove_ModifyMeshBeforeUpload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_REMOVE_MODIFYMESHBEFOREUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_REMOVE_MODIFYMESHBEFOREUPLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_ModifyMeshBeforeUpload(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 90, a1);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0x2150B6A0u; static constexpr int slot = 120; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(::UnityEngine::Mesh* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateGeometry(::UnityEngine::Mesh* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 120, a1, a2);
    }
    using Fn_UpdateVertexData = ::System::Void (*)(void*, ::TMPro::TMP_VertexDataUpdateFlags, const ::MethodInfo*);
    struct Hook_UpdateVertexData { static constexpr ::std::uintptr_t rva = 0x2150B6C0u; static constexpr int slot = 121; static constexpr ::std::string_view name = "UpdateVertexData"; using Fn = Fn_UpdateVertexData; };
    ::System::Void UpdateVertexData(::TMPro::TMP_VertexDataUpdateFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_UPDATEVERTEXDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_VertexDataUpdateFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_UPDATEVERTEXDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateVertexData(::TMPro::TMP_VertexDataUpdateFlags a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 121, a1);
    }
    using Fn_UpdateVertexData_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVertexData_2 { static constexpr ::std::uintptr_t rva = 0x2150C370u; static constexpr int slot = 122; static constexpr ::std::string_view name = "UpdateVertexData"; using Fn = Fn_UpdateVertexData_2; };
    ::System::Void UpdateVertexData_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_UPDATEVERTEXDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_UPDATEVERTEXDATA_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateVertexData_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 122);
    }
    using Fn_UpdateFontAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFontAsset { static constexpr ::std::uintptr_t rva = 0x2150CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFontAsset"; using Fn = Fn_UpdateFontAsset; };
    ::System::Void UpdateFontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_UPDATEFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_UPDATEFONTASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x2150CF40u; static constexpr int slot = 146; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 146);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x2150CF50u; static constexpr int slot = 147; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPRO_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPRO_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 147);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextMeshPro) == 0x798, "TextMeshPro size mismatch");
static_assert(offsetof(TextMeshPro, m_hasFontAssetChanged) == 0x6E8, "TextMeshPro.m_hasFontAssetChanged offset mismatch");
static_assert(offsetof(TextMeshPro, m_previousLossyScaleY) == 0x6EC, "TextMeshPro.m_previousLossyScaleY offset mismatch");
static_assert(offsetof(TextMeshPro, m_renderer) == 0x6F0, "TextMeshPro.m_renderer offset mismatch");
static_assert(offsetof(TextMeshPro, m_meshFilter) == 0x6F8, "TextMeshPro.m_meshFilter offset mismatch");
static_assert(offsetof(TextMeshPro, m_CanvasRenderer) == 0x700, "TextMeshPro.m_CanvasRenderer offset mismatch");
static_assert(offsetof(TextMeshPro, m_isFirstAllocation) == 0x708, "TextMeshPro.m_isFirstAllocation offset mismatch");
static_assert(offsetof(TextMeshPro, m_max_characters) == 0x70C, "TextMeshPro.m_max_characters offset mismatch");
static_assert(offsetof(TextMeshPro, m_max_numberOfLines) == 0x710, "TextMeshPro.m_max_numberOfLines offset mismatch");
static_assert(offsetof(TextMeshPro, m_subTextObjects) == 0x718, "TextMeshPro.m_subTextObjects offset mismatch");
static_assert(offsetof(TextMeshPro, m_maskType) == 0x720, "TextMeshPro.m_maskType offset mismatch");
static_assert(offsetof(TextMeshPro, m_EnvMapMatrix) == 0x724, "TextMeshPro.m_EnvMapMatrix offset mismatch");
static_assert(offsetof(TextMeshPro, m_RectTransformCorners) == 0x768, "TextMeshPro.m_RectTransformCorners offset mismatch");
static_assert(offsetof(TextMeshPro, m_isRegisteredForEvents) == 0x770, "TextMeshPro.m_isRegisteredForEvents offset mismatch");
static_assert(offsetof(TextMeshPro, m_SortingLayer) == 0x774, "TextMeshPro.m_SortingLayer offset mismatch");
static_assert(offsetof(TextMeshPro, m_SortingLayerID) == 0x778, "TextMeshPro.m_SortingLayerID offset mismatch");
static_assert(offsetof(TextMeshPro, m_SortingOrder) == 0x77C, "TextMeshPro.m_SortingOrder offset mismatch");
static_assert(offsetof(TextMeshPro, OnPreRenderText) == 0x780, "TextMeshPro.OnPreRenderText offset mismatch");
static_assert(offsetof(TextMeshPro, ModifyMeshBeforeUpload) == 0x788, "TextMeshPro.ModifyMeshBeforeUpload offset mismatch");
static_assert(offsetof(TextMeshPro, m_currentAutoSizeMode) == 0x790, "TextMeshPro.m_currentAutoSizeMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
