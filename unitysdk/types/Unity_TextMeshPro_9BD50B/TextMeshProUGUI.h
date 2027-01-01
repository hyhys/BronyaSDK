#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_Text.h"

#define TMPRO_TEXTMESHPROUGUI_CTOR_OFFSET UNITYSDK_OFFSET(0x215216E0)
#define TMPRO_TEXTMESHPROUGUI_CCTOR_OFFSET UNITYSDK_OFFSET(0x21521750)
#define TMPRO_TEXTMESHPROUGUI_AWAKE_OFFSET UNITYSDK_OFFSET(0x2150D1F0)
#define TMPRO_TEXTMESHPROUGUI_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2150DC20)
#define TMPRO_TEXTMESHPROUGUI_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x2150E100)
#define TMPRO_TEXTMESHPROUGUI_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x2150E1C0)
#define TMPRO_TEXTMESHPROUGUI_LOADFONTASSET_OFFSET UNITYSDK_OFFSET(0x2150D640)
#define TMPRO_TEXTMESHPROUGUI_GETCANVAS_OFFSET UNITYSDK_OFFSET(0x2150DCF0)
#define TMPRO_TEXTMESHPROUGUI_UPDATEENVMAPMATRIX_OFFSET UNITYSDK_OFFSET(0x2150E300)
#define TMPRO_TEXTMESHPROUGUI_ENABLEMASKING_OFFSET UNITYSDK_OFFSET(0x2150E5A0)
#define TMPRO_TEXTMESHPROUGUI_DISABLEMASKING_OFFSET UNITYSDK_OFFSET(0x2150ECB0)
#define TMPRO_TEXTMESHPROUGUI_UPDATEMASK_OFFSET UNITYSDK_OFFSET(0x2150E7F0)
#define TMPRO_TEXTMESHPROUGUI_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x2150ECC0)
#define TMPRO_TEXTMESHPROUGUI_GETMATERIALS_OFFSET UNITYSDK_OFFSET(0x2150EF30)
#define TMPRO_TEXTMESHPROUGUI_SETSHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x2150F210)
#define TMPRO_TEXTMESHPROUGUI_GETSHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x2150F2C0)
#define TMPRO_TEXTMESHPROUGUI_SETSHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x2150F510)
#define TMPRO_TEXTMESHPROUGUI_SETOUTLINETHICKNESS_OFFSET UNITYSDK_OFFSET(0x2150FC30)
#define TMPRO_TEXTMESHPROUGUI_SETFACECOLOR_OFFSET UNITYSDK_OFFSET(0x2150FF10)
#define TMPRO_TEXTMESHPROUGUI_SETOUTLINECOLOR_OFFSET UNITYSDK_OFFSET(0x21510060)
#define TMPRO_TEXTMESHPROUGUI_SETSHADERDEPTH_OFFSET UNITYSDK_OFFSET(0x215101B0)
#define TMPRO_TEXTMESHPROUGUI_SETCULLING_OFFSET UNITYSDK_OFFSET(0x215102B0)
#define TMPRO_TEXTMESHPROUGUI_SETPERSPECTIVECORRECTION_OFFSET UNITYSDK_OFFSET(0x215105A0)
#define TMPRO_TEXTMESHPROUGUI_SETMESHARRAYS_OFFSET UNITYSDK_OFFSET(0x21510620)
#define TMPRO_TEXTMESHPROUGUI_SETARRAYSIZES_OFFSET UNITYSDK_OFFSET(0x215106B0)
#define TMPRO_TEXTMESHPROUGUI_COMPUTEMARGINSIZE_OFFSET UNITYSDK_OFFSET(0x2150DF30)
#define TMPRO_TEXTMESHPROUGUI_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x215134F0)
#define TMPRO_TEXTMESHPROUGUI_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x21513690)
#define TMPRO_TEXTMESHPROUGUI_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x215137F0)
#define TMPRO_TEXTMESHPROUGUI_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x21513840)
#define TMPRO_TEXTMESHPROUGUI_INTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x21513BF0)
#define TMPRO_TEXTMESHPROUGUI_ONPRERENDERCANVAS_OFFSET UNITYSDK_OFFSET(0x21514390)
#define TMPRO_TEXTMESHPROUGUI_GENERATETEXTMESH_OFFSET UNITYSDK_OFFSET(0x21514810)
#define TMPRO_TEXTMESHPROUGUI_GETTEXTCONTAINERLOCALCORNERS_OFFSET UNITYSDK_OFFSET(0x21513440)
#define TMPRO_TEXTMESHPROUGUI_SETACTIVESUBMESHES_OFFSET UNITYSDK_OFFSET(0x2150DE80)
#define TMPRO_TEXTMESHPROUGUI_DESTROYSUBMESHOBJECTS_OFFSET UNITYSDK_OFFSET(0x2151E4D0)
#define TMPRO_TEXTMESHPROUGUI_GETCOMPOUNDBOUNDS_OFFSET UNITYSDK_OFFSET(0x2151E540)
#define TMPRO_TEXTMESHPROUGUI_GETCANVASSPACECLIPPINGRECT_OFFSET UNITYSDK_OFFSET(0x2151E780)
#define TMPRO_TEXTMESHPROUGUI_UPDATESDFSCALE_OFFSET UNITYSDK_OFFSET(0x21513CC0)
#define TMPRO_TEXTMESHPROUGUI_GET_MATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0x21510560)
#define TMPRO_TEXTMESHPROUGUI_GET_AUTOSIZETEXTCONTAINER_OFFSET UNITYSDK_OFFSET(0x2151E9B0)
#define TMPRO_TEXTMESHPROUGUI_SET_AUTOSIZETEXTCONTAINER_OFFSET UNITYSDK_OFFSET(0x2151E9C0)
#define TMPRO_TEXTMESHPROUGUI_GET_MESH_OFFSET UNITYSDK_OFFSET(0x2151EA00)
#define TMPRO_TEXTMESHPROUGUI_GET_CANVASRENDERER_OFFSET UNITYSDK_OFFSET(0x2151EA10)
#define TMPRO_TEXTMESHPROUGUI_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x2151EAA0)
#define TMPRO_TEXTMESHPROUGUI_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x2151EAB0)
#define TMPRO_TEXTMESHPROUGUI_SETVERTICESDIRTY_OFFSET UNITYSDK_OFFSET(0x214CEE90)
#define TMPRO_TEXTMESHPROUGUI_SETLAYOUTDIRTY_OFFSET UNITYSDK_OFFSET(0x21513590)
#define TMPRO_TEXTMESHPROUGUI_SETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0x2150E260)
#define TMPRO_TEXTMESHPROUGUI_SETALLDIRTY_OFFSET UNITYSDK_OFFSET(0x214CEA50)
#define TMPRO_TEXTMESHPROUGUI_DELAYEDGRAPHICREBUILD_OFFSET UNITYSDK_OFFSET(0x2151EAC0)
#define TMPRO_TEXTMESHPROUGUI_DELAYEDMATERIALREBUILD_OFFSET UNITYSDK_OFFSET(0x2151EB20)
#define TMPRO_TEXTMESHPROUGUI_REBUILD_OFFSET UNITYSDK_OFFSET(0x2151EB80)
#define TMPRO_TEXTMESHPROUGUI_UPDATESUBOBJECTPIVOT_OFFSET UNITYSDK_OFFSET(0x21513B70)
#define TMPRO_TEXTMESHPROUGUI_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x2151ED30)
#define TMPRO_TEXTMESHPROUGUI_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x2151EC10)
#define TMPRO_TEXTMESHPROUGUI_GET_MASKOFFSET_OFFSET UNITYSDK_OFFSET(0x2151F0C0)
#define TMPRO_TEXTMESHPROUGUI_SET_MASKOFFSET_OFFSET UNITYSDK_OFFSET(0x2151F0D0)
#define TMPRO_TEXTMESHPROUGUI_RECALCULATECLIPPING_OFFSET UNITYSDK_OFFSET(0x2150E0F0)
#define TMPRO_TEXTMESHPROUGUI_CULL_OFFSET UNITYSDK_OFFSET(0x2151F100)
#define TMPRO_TEXTMESHPROUGUI_UPDATECULLING_OFFSET UNITYSDK_OFFSET(0x2151F3F0)
#define TMPRO_TEXTMESHPROUGUI_UPDATEMESHPADDING_OFFSET UNITYSDK_OFFSET(0x215146D0)
#define TMPRO_TEXTMESHPROUGUI_INTERNALCROSSFADECOLOR_OFFSET UNITYSDK_OFFSET(0x2151F690)
#define TMPRO_TEXTMESHPROUGUI_INTERNALCROSSFADEALPHA_OFFSET UNITYSDK_OFFSET(0x2151F7F0)
#define TMPRO_TEXTMESHPROUGUI_FORCEMESHUPDATE_OFFSET UNITYSDK_OFFSET(0x2151F890)
#define TMPRO_TEXTMESHPROUGUI_GETTEXTINFO_OFFSET UNITYSDK_OFFSET(0x2151F900)
#define TMPRO_TEXTMESHPROUGUI_CLEARMESH_OFFSET UNITYSDK_OFFSET(0x2151E3A0)
#define TMPRO_TEXTMESHPROUGUI_ADD_ONPRERENDERTEXT_OFFSET UNITYSDK_OFFSET(0x2151F9F0)
#define TMPRO_TEXTMESHPROUGUI_REMOVE_ONPRERENDERTEXT_OFFSET UNITYSDK_OFFSET(0x2151FA60)
#define TMPRO_TEXTMESHPROUGUI_ADD_MODIFYMESHBEFOREUPLOAD_OFFSET UNITYSDK_OFFSET(0x2151FAD0)
#define TMPRO_TEXTMESHPROUGUI_REMOVE_MODIFYMESHBEFOREUPLOAD_OFFSET UNITYSDK_OFFSET(0x2151FB40)
#define TMPRO_TEXTMESHPROUGUI_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x2151FBB0)
#define TMPRO_TEXTMESHPROUGUI_UPDATEVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x2151FCC0)
#define TMPRO_TEXTMESHPROUGUI_UPDATEVERTEXDATA_OFFSET_2 UNITYSDK_OFFSET(0x21520A40)
#define TMPRO_TEXTMESHPROUGUI_UPDATEFONTASSET_OFFSET UNITYSDK_OFFSET(0x215216D0)

namespace TMPro {
namespace offsets {
struct TextMeshProUGUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46595u;
    static constexpr ::std::size_t kSize = 0x7C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_hasFontAssetChanged = 0x6E8u;
    static constexpr ::std::size_t kField_m_subTextObjects = 0x6F0u;
    static constexpr ::std::size_t kField_m_previousLossyScaleY = 0x6F8u;
    static constexpr ::std::size_t kField_m_RectTransformCorners = 0x700u;
    static constexpr ::std::size_t kField_m_canvasRenderer = 0x708u;
    static constexpr ::std::size_t kField_m_canvas = 0x710u;
    static constexpr ::std::size_t kField_m_CanvasScaleFactor = 0x718u;
    static constexpr ::std::size_t kField_m_isFirstAllocation = 0x71Cu;
    static constexpr ::std::size_t kField_m_max_characters = 0x720u;
    static constexpr ::std::size_t kField_m_baseMaterial = 0x728u;
    static constexpr ::std::size_t kField_m_isScrollRegionSet = 0x730u;
    static constexpr ::std::size_t kField_m_maskOffset = 0x734u;
    static constexpr ::std::size_t kField_m_EnvMapMatrix = 0x744u;
    static constexpr ::std::size_t kField_m_isRegisteredForEvents = 0x784u;
    static constexpr ::std::size_t kField_m_isRebuildingLayout = 0x785u;
    static constexpr ::std::size_t kField_m_DelayedGraphicRebuild = 0x788u;
    static constexpr ::std::size_t kField_m_DelayedMaterialRebuild = 0x790u;
    static constexpr ::std::size_t kField_m_ClipRect = 0x798u;
    static constexpr ::std::size_t kField_m_ValidRect = 0x7A8u;
    static constexpr ::std::size_t kField_OnPreRenderText = 0x7B0u;
    static constexpr ::std::size_t kField_ModifyMeshBeforeUpload = 0x7B8u;
    static constexpr ::std::uint32_t kStatic_k_HandleVerticalLineBreakingMarker = 0x12000u;
    static constexpr ::std::uint32_t kStatic_k_GenerateTextPhaseIIIMarker = 0x12008u;
    static constexpr ::std::uint32_t kStatic_k_HandleVisibleCharacterMarker = 0x12010u;
    static constexpr ::std::uint32_t kStatic_k_HandleWhiteSpacesMarker = 0x12018u;
    static constexpr ::std::uint32_t kStatic_k_ParseMarkupTextMarker = 0x12020u;
    static constexpr ::std::uint32_t kStatic_k_HandleGPOSFeaturesMarker = 0x12028u;
    static constexpr ::std::uint32_t kStatic_k_GenerateTextPhaseIMarker = 0x12030u;
    static constexpr ::std::uint32_t kStatic_k_ComputeTextMetricsMarker = 0x12038u;
    static constexpr ::std::uint32_t kStatic_k_ComputeCharacterAdvanceMarker = 0x12040u;
    static constexpr ::std::uint32_t kStatic_k_GenerateTextMarker = 0x12048u;
    static constexpr ::std::uint32_t kStatic_k_HandleLineTerminationMarker = 0x12050u;
    static constexpr ::std::uint32_t kStatic_k_CharacterLookupMarker = 0x12058u;
    static constexpr ::std::uint32_t kStatic_k_CalculateVerticesPositionMarker = 0x12060u;
    static constexpr ::std::uint32_t kStatic_k_SetArraySizesMarker = 0x12068u;
    static constexpr ::std::uint32_t kStatic_k_GenerateTextPhaseIIMarker = 0x12070u;
    static constexpr ::std::uint32_t kStatic_k_SavePageInfoMarker = 0x12078u;
    static constexpr ::std::uint32_t kStatic_k_SaveProcessingStatesMarker = 0x12080u;
    static constexpr ::std::uint32_t kStatic_k_SaveGlyphVertexDataMarker = 0x12088u;
    static constexpr ::std::uint32_t kStatic_k_HandleHorizontalLineBreakingMarker = 0x12090u;
    static constexpr ::std::uint32_t kStatic_k_HandleCarriageReturnMarker = 0x12098u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215216E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21521750u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x2150D1F0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x2150DC20u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x2150E100u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x2150E1C0u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_LoadFontAsset = 0x2150D640u;
    static constexpr int kSlot_LoadFontAsset = 102;
    static constexpr ::std::uintptr_t kRva_GetCanvas = 0x2150DCF0u;
    static constexpr ::std::uintptr_t kRva_UpdateEnvMapMatrix = 0x2150E300u;
    static constexpr ::std::uintptr_t kRva_EnableMasking = 0x2150E5A0u;
    static constexpr ::std::uintptr_t kRva_DisableMasking = 0x2150ECB0u;
    static constexpr ::std::uintptr_t kRva_UpdateMask = 0x2150E7F0u;
    static constexpr ::std::uintptr_t kRva_GetMaterial = 0x2150ECC0u;
    static constexpr int kSlot_GetMaterial = 104;
    static constexpr ::std::uintptr_t kRva_GetMaterials = 0x2150EF30u;
    static constexpr int kSlot_GetMaterials = 108;
    static constexpr ::std::uintptr_t kRva_SetSharedMaterial = 0x2150F210u;
    static constexpr int kSlot_SetSharedMaterial = 103;
    static constexpr ::std::uintptr_t kRva_GetSharedMaterials = 0x2150F2C0u;
    static constexpr int kSlot_GetSharedMaterials = 106;
    static constexpr ::std::uintptr_t kRva_SetSharedMaterials = 0x2150F510u;
    static constexpr int kSlot_SetSharedMaterials = 107;
    static constexpr ::std::uintptr_t kRva_SetOutlineThickness = 0x2150FC30u;
    static constexpr int kSlot_SetOutlineThickness = 112;
    static constexpr ::std::uintptr_t kRva_SetFaceColor = 0x2150FF10u;
    static constexpr int kSlot_SetFaceColor = 110;
    static constexpr ::std::uintptr_t kRva_SetOutlineColor = 0x21510060u;
    static constexpr int kSlot_SetOutlineColor = 111;
    static constexpr ::std::uintptr_t kRva_SetShaderDepth = 0x215101B0u;
    static constexpr int kSlot_SetShaderDepth = 113;
    static constexpr ::std::uintptr_t kRva_SetCulling = 0x215102B0u;
    static constexpr int kSlot_SetCulling = 114;
    static constexpr ::std::uintptr_t kRva_SetPerspectiveCorrection = 0x215105A0u;
    static constexpr ::std::uintptr_t kRva_SetMeshArrays = 0x21510620u;
    static constexpr ::std::uintptr_t kRva_SetArraySizes = 0x215106B0u;
    static constexpr int kSlot_SetArraySizes = 127;
    static constexpr ::std::uintptr_t kRva_ComputeMarginSize = 0x2150DF30u;
    static constexpr int kSlot_ComputeMarginSize = 132;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x215134F0u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_OnCanvasHierarchyChanged = 0x21513690u;
    static constexpr int kSlot_OnCanvasHierarchyChanged = 16;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0x215137F0u;
    static constexpr int kSlot_OnTransformParentChanged = 14;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0x21513840u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_InternalUpdate = 0x21513BF0u;
    static constexpr int kSlot_InternalUpdate = 145;
    static constexpr ::std::uintptr_t kRva_OnPreRenderCanvas = 0x21514390u;
    static constexpr ::std::uintptr_t kRva_GenerateTextMesh = 0x21514810u;
    static constexpr int kSlot_GenerateTextMesh = 157;
    static constexpr ::std::uintptr_t kRva_GetTextContainerLocalCorners = 0x21513440u;
    static constexpr int kSlot_GetTextContainerLocalCorners = 118;
    static constexpr ::std::uintptr_t kRva_SetActiveSubMeshes = 0x2150DE80u;
    static constexpr int kSlot_SetActiveSubMeshes = 140;
    static constexpr ::std::uintptr_t kRva_DestroySubMeshObjects = 0x2151E4D0u;
    static constexpr int kSlot_DestroySubMeshObjects = 141;
    static constexpr ::std::uintptr_t kRva_GetCompoundBounds = 0x2151E540u;
    static constexpr int kSlot_GetCompoundBounds = 129;
    static constexpr ::std::uintptr_t kRva_GetCanvasSpaceClippingRect = 0x2151E780u;
    static constexpr int kSlot_GetCanvasSpaceClippingRect = 130;
    static constexpr ::std::uintptr_t kRva_UpdateSDFScale = 0x21513CC0u;
    static constexpr ::std::uintptr_t kRva_get_materialForRendering = 0x21510560u;
    static constexpr int kSlot_get_materialForRendering = 37;
    static constexpr ::std::uintptr_t kRva_get_autoSizeTextContainer = 0x2151E9B0u;
    static constexpr int kSlot_get_autoSizeTextContainer = 84;
    static constexpr ::std::uintptr_t kRva_set_autoSizeTextContainer = 0x2151E9C0u;
    static constexpr int kSlot_set_autoSizeTextContainer = 85;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x2151EA00u;
    static constexpr int kSlot_get_mesh = 86;
    static constexpr ::std::uintptr_t kRva_get_canvasRenderer = 0x2151EA10u;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x2151EAA0u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 146;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x2151EAB0u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 147;
    static constexpr ::std::uintptr_t kRva_SetVerticesDirty = 0x214CEE90u;
    static constexpr int kSlot_SetVerticesDirty = 31;
    static constexpr ::std::uintptr_t kRva_SetLayoutDirty = 0x21513590u;
    static constexpr int kSlot_SetLayoutDirty = 30;
    static constexpr ::std::uintptr_t kRva_SetMaterialDirty = 0x2150E260u;
    static constexpr int kSlot_SetMaterialDirty = 32;
    static constexpr ::std::uintptr_t kRva_SetAllDirty = 0x214CEA50u;
    static constexpr int kSlot_SetAllDirty = 29;
    static constexpr ::std::uintptr_t kRva_DelayedGraphicRebuild = 0x2151EAC0u;
    static constexpr ::std::uintptr_t kRva_DelayedMaterialRebuild = 0x2151EB20u;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x2151EB80u;
    static constexpr int kSlot_Rebuild = 40;
    static constexpr ::std::uintptr_t kRva_UpdateSubObjectPivot = 0x21513B70u;
    static constexpr ::std::uintptr_t kRva_GetModifiedMaterial = 0x2151ED30u;
    static constexpr int kSlot_GetModifiedMaterial = 64;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0x2151EC10u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_get_maskOffset = 0x2151F0C0u;
    static constexpr ::std::uintptr_t kRva_set_maskOffset = 0x2151F0D0u;
    static constexpr ::std::uintptr_t kRva_RecalculateClipping = 0x2150E0F0u;
    static constexpr int kSlot_RecalculateClipping = 69;
    static constexpr ::std::uintptr_t kRva_Cull = 0x2151F100u;
    static constexpr int kSlot_Cull = 65;
    static constexpr ::std::uintptr_t kRva_UpdateCulling = 0x2151F3F0u;
    static constexpr int kSlot_UpdateCulling = 115;
    static constexpr ::std::uintptr_t kRva_UpdateMeshPadding = 0x215146D0u;
    static constexpr int kSlot_UpdateMeshPadding = 124;
    static constexpr ::std::uintptr_t kRva_InternalCrossFadeColor = 0x2151F690u;
    static constexpr int kSlot_InternalCrossFadeColor = 125;
    static constexpr ::std::uintptr_t kRva_InternalCrossFadeAlpha = 0x2151F7F0u;
    static constexpr int kSlot_InternalCrossFadeAlpha = 126;
    static constexpr ::std::uintptr_t kRva_ForceMeshUpdate = 0x2151F890u;
    static constexpr int kSlot_ForceMeshUpdate = 119;
    static constexpr ::std::uintptr_t kRva_GetTextInfo = 0x2151F900u;
    static constexpr int kSlot_GetTextInfo = 131;
    static constexpr ::std::uintptr_t kRva_ClearMesh = 0x2151E3A0u;
    static constexpr int kSlot_ClearMesh = 142;
    static constexpr ::std::uintptr_t kRva_add_OnPreRenderText = 0x2151F9F0u;
    static constexpr int kSlot_add_OnPreRenderText = 87;
    static constexpr ::std::uintptr_t kRva_remove_OnPreRenderText = 0x2151FA60u;
    static constexpr int kSlot_remove_OnPreRenderText = 88;
    static constexpr ::std::uintptr_t kRva_add_ModifyMeshBeforeUpload = 0x2151FAD0u;
    static constexpr int kSlot_add_ModifyMeshBeforeUpload = 89;
    static constexpr ::std::uintptr_t kRva_remove_ModifyMeshBeforeUpload = 0x2151FB40u;
    static constexpr int kSlot_remove_ModifyMeshBeforeUpload = 90;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0x2151FBB0u;
    static constexpr int kSlot_UpdateGeometry = 120;
    static constexpr ::std::uintptr_t kRva_UpdateVertexData = 0x2151FCC0u;
    static constexpr int kSlot_UpdateVertexData = 121;
    static constexpr ::std::uintptr_t kRva_UpdateVertexData_2 = 0x21520A40u;
    static constexpr int kSlot_UpdateVertexData_2 = 122;
    static constexpr ::std::uintptr_t kRva_UpdateFontAsset = 0x215216D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextMeshProUGUI_TypeDefinitionIndex = 46595u;
#pragma pack(push, 1)
class TextMeshProUGUI : public ::TMPro::TMP_Text {
public:
    using m_DelayedGraphicRebuild_d_u_89 = ::TMPro::TextMeshProUGUI__m_DelayedGraphicRebuild_d_u_89;
    using m_DelayedMaterialRebuild_d_u_90 = ::TMPro::TextMeshProUGUI__m_DelayedMaterialRebuild_d_u_90;
    ::System::Boolean m_hasFontAssetChanged; // 0x6E8
    ::std::uint8_t _pad_0x6E9[0x7];
    ::Il2CppArray<::TMPro::TMP_SubMeshUI*>* m_subTextObjects; // 0x6F0
    ::System::Single m_previousLossyScaleY; // 0x6F8
    ::std::uint8_t _pad_0x6FC[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* m_RectTransformCorners; // 0x700
    ::UnityEngine::CanvasRenderer* m_canvasRenderer; // 0x708
    ::UnityEngine::Canvas* m_canvas; // 0x710
    ::System::Single m_CanvasScaleFactor; // 0x718
    ::System::Boolean m_isFirstAllocation; // 0x71C
    ::std::uint8_t _pad_0x71D[0x3];
    ::System::Int32 m_max_characters; // 0x720
    ::std::uint8_t _pad_0x724[0x4];
    ::UnityEngine::Material* m_baseMaterial; // 0x728
    ::System::Boolean m_isScrollRegionSet; // 0x730
    ::std::uint8_t _pad_0x731[0x3];
    ::UnityEngine::Vector4 m_maskOffset; // 0x734
    ::UnityEngine::Matrix4x4 m_EnvMapMatrix; // 0x744
    ::System::Boolean m_isRegisteredForEvents; // 0x784
    ::System::Boolean m_isRebuildingLayout; // 0x785
    ::std::uint8_t _pad_0x786[0x2];
    ::UnityEngine::Coroutine* m_DelayedGraphicRebuild; // 0x788
    ::UnityEngine::Coroutine* m_DelayedMaterialRebuild; // 0x790
    ::UnityEngine::Rect m_ClipRect; // 0x798
    ::System::Boolean m_ValidRect; // 0x7A8
    ::std::uint8_t _pad_0x7A9[0x7];
    ::Il2CppObject* OnPreRenderText; // 0x7B0
    ::Il2CppObject* ModifyMeshBeforeUpload; // 0x7B8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleVerticalLineBreakingMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12000u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_GenerateTextPhaseIIIMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12008u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleVisibleCharacterMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12010u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleWhiteSpacesMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12018u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ParseMarkupTextMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12020u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleGPOSFeaturesMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12028u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_GenerateTextPhaseIMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12030u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ComputeTextMetricsMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12038u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ComputeCharacterAdvanceMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12040u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_GenerateTextMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12048u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleLineTerminationMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12050u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_CharacterLookupMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12058u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_CalculateVerticesPositionMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12060u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_SetArraySizesMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12068u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_GenerateTextPhaseIIMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12070u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_SavePageInfoMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12078u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_SaveProcessingStatesMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12080u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_SaveGlyphVertexDataMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12088u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleHorizontalLineBreakingMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12090u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_HandleCarriageReturnMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TextMeshProUGUI_TypeDefinitionIndex, 0x12098u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215216E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21521750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x2150D1F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x2150DC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x2150E100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x2150E1C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LoadFontAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadFontAsset { static constexpr ::std::uintptr_t rva = 0x2150D640u; static constexpr int slot = 102; static constexpr ::std::string_view name = "LoadFontAsset"; using Fn = Fn_LoadFontAsset; };
    ::System::Void LoadFontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_LOADFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_LOADFONTASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LoadFontAsset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 102);
    }
    using Fn_GetCanvas = ::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanvas { static constexpr ::std::uintptr_t rva = 0x2150DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanvas"; using Fn = Fn_GetCanvas; };
    ::UnityEngine::Canvas* GetCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GETCANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GETCANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateEnvMapMatrix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateEnvMapMatrix { static constexpr ::std::uintptr_t rva = 0x2150E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEnvMapMatrix"; using Fn = Fn_UpdateEnvMapMatrix; };
    ::System::Void UpdateEnvMapMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_UPDATEENVMAPMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_UPDATEENVMAPMATRIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableMasking = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableMasking { static constexpr ::std::uintptr_t rva = 0x2150E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableMasking"; using Fn = Fn_EnableMasking; };
    ::System::Void EnableMasking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_ENABLEMASKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_ENABLEMASKING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableMasking = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableMasking { static constexpr ::std::uintptr_t rva = 0x2150ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableMasking"; using Fn = Fn_DisableMasking; };
    ::System::Void DisableMasking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_DISABLEMASKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_DISABLEMASKING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMask { static constexpr ::std::uintptr_t rva = 0x2150E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMask"; using Fn = Fn_UpdateMask; };
    ::System::Void UpdateMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_UPDATEMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_UPDATEMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaterial = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetMaterial { static constexpr ::std::uintptr_t rva = 0x2150ECC0u; static constexpr int slot = 104; static constexpr ::std::string_view name = "GetMaterial"; using Fn = Fn_GetMaterial; };
    ::UnityEngine::Material* GetMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GETMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_GetMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 104, a1);
    }
    using Fn_GetMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_GetMaterials { static constexpr ::std::uintptr_t rva = 0x2150EF30u; static constexpr int slot = 108; static constexpr ::std::string_view name = "GetMaterials"; using Fn = Fn_GetMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* GetMaterials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GETMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GETMATERIALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Material*>* CallVirtual_GetMaterials(::Il2CppArray<::UnityEngine::Material*>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Material*>*>(reinterpret_cast<::Il2CppObject*>(this), 108, a1);
    }
    using Fn_SetSharedMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetSharedMaterial { static constexpr ::std::uintptr_t rva = 0x2150F210u; static constexpr int slot = 103; static constexpr ::std::string_view name = "SetSharedMaterial"; using Fn = Fn_SetSharedMaterial; };
    ::System::Void SetSharedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETSHAREDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETSHAREDMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSharedMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 103, a1);
    }
    using Fn_GetSharedMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSharedMaterials { static constexpr ::std::uintptr_t rva = 0x2150F2C0u; static constexpr int slot = 106; static constexpr ::std::string_view name = "GetSharedMaterials"; using Fn = Fn_GetSharedMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* GetSharedMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GETSHAREDMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GETSHAREDMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Material*>* CallVirtual_GetSharedMaterials() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Material*>*>(reinterpret_cast<::Il2CppObject*>(this), 106);
    }
    using Fn_SetSharedMaterials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_SetSharedMaterials { static constexpr ::std::uintptr_t rva = 0x2150F510u; static constexpr int slot = 107; static constexpr ::std::string_view name = "SetSharedMaterials"; using Fn = Fn_SetSharedMaterials; };
    ::System::Void SetSharedMaterials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETSHAREDMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETSHAREDMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSharedMaterials(::Il2CppArray<::UnityEngine::Material*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 107, a1);
    }
    using Fn_SetOutlineThickness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOutlineThickness { static constexpr ::std::uintptr_t rva = 0x2150FC30u; static constexpr int slot = 112; static constexpr ::std::string_view name = "SetOutlineThickness"; using Fn = Fn_SetOutlineThickness; };
    ::System::Void SetOutlineThickness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETOUTLINETHICKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETOUTLINETHICKNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOutlineThickness(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 112, a1);
    }
    using Fn_SetFaceColor = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_SetFaceColor { static constexpr ::std::uintptr_t rva = 0x2150FF10u; static constexpr int slot = 110; static constexpr ::std::string_view name = "SetFaceColor"; using Fn = Fn_SetFaceColor; };
    ::System::Void SetFaceColor(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETFACECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETFACECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFaceColor(::UnityEngine::Color32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 110, a1);
    }
    using Fn_SetOutlineColor = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_SetOutlineColor { static constexpr ::std::uintptr_t rva = 0x21510060u; static constexpr int slot = 111; static constexpr ::std::string_view name = "SetOutlineColor"; using Fn = Fn_SetOutlineColor; };
    ::System::Void SetOutlineColor(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETOUTLINECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETOUTLINECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOutlineColor(::UnityEngine::Color32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 111, a1);
    }
    using Fn_SetShaderDepth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetShaderDepth { static constexpr ::std::uintptr_t rva = 0x215101B0u; static constexpr int slot = 113; static constexpr ::std::string_view name = "SetShaderDepth"; using Fn = Fn_SetShaderDepth; };
    ::System::Void SetShaderDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETSHADERDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETSHADERDEPTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetShaderDepth() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 113);
    }
    using Fn_SetCulling = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCulling { static constexpr ::std::uintptr_t rva = 0x215102B0u; static constexpr int slot = 114; static constexpr ::std::string_view name = "SetCulling"; using Fn = Fn_SetCulling; };
    ::System::Void SetCulling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETCULLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETCULLING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCulling() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 114);
    }
    using Fn_SetPerspectiveCorrection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPerspectiveCorrection { static constexpr ::std::uintptr_t rva = 0x215105A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPerspectiveCorrection"; using Fn = Fn_SetPerspectiveCorrection; };
    ::System::Void SetPerspectiveCorrection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETPERSPECTIVECORRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETPERSPECTIVECORRECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMeshArrays = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMeshArrays { static constexpr ::std::uintptr_t rva = 0x21510620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshArrays"; using Fn = Fn_SetMeshArrays; };
    ::System::Void SetMeshArrays(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETMESHARRAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETMESHARRAYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetArraySizes = ::System::Int32 (*)(void*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>*, const ::MethodInfo*);
    struct Hook_SetArraySizes { static constexpr ::std::uintptr_t rva = 0x215106B0u; static constexpr int slot = 127; static constexpr ::std::string_view name = "SetArraySizes"; using Fn = Fn_SetArraySizes; };
    ::System::Int32 SetArraySizes(::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETARRAYSIZES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETARRAYSIZES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_SetArraySizes(::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 127, a1);
    }
    using Fn_ComputeMarginSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ComputeMarginSize { static constexpr ::std::uintptr_t rva = 0x2150DF30u; static constexpr int slot = 132; static constexpr ::std::string_view name = "ComputeMarginSize"; using Fn = Fn_ComputeMarginSize; };
    ::System::Void ComputeMarginSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_COMPUTEMARGINSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_COMPUTEMARGINSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ComputeMarginSize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 132);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x215134F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnCanvasHierarchyChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCanvasHierarchyChanged { static constexpr ::std::uintptr_t rva = 0x21513690u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnCanvasHierarchyChanged"; using Fn = Fn_OnCanvasHierarchyChanged; };
    ::System::Void OnCanvasHierarchyChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_ONCANVASHIERARCHYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_ONCANVASHIERARCHYCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCanvasHierarchyChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x215137F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0x21513840u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_InternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalUpdate { static constexpr ::std::uintptr_t rva = 0x21513BF0u; static constexpr int slot = 145; static constexpr ::std::string_view name = "InternalUpdate"; using Fn = Fn_InternalUpdate; };
    ::System::Void InternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_INTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_INTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 145);
    }
    using Fn_OnPreRenderCanvas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPreRenderCanvas { static constexpr ::std::uintptr_t rva = 0x21514390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPreRenderCanvas"; using Fn = Fn_OnPreRenderCanvas; };
    ::System::Void OnPreRenderCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_ONPRERENDERCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_ONPRERENDERCANVAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateTextMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateTextMesh { static constexpr ::std::uintptr_t rva = 0x21514810u; static constexpr int slot = 157; static constexpr ::std::string_view name = "GenerateTextMesh"; using Fn = Fn_GenerateTextMesh; };
    ::System::Void GenerateTextMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GENERATETEXTMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GENERATETEXTMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateTextMesh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 157);
    }
    using Fn_GetTextContainerLocalCorners = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextContainerLocalCorners { static constexpr ::std::uintptr_t rva = 0x21513440u; static constexpr int slot = 118; static constexpr ::std::string_view name = "GetTextContainerLocalCorners"; using Fn = Fn_GetTextContainerLocalCorners; };
    ::Il2CppArray<::UnityEngine::Vector3>* GetTextContainerLocalCorners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GETTEXTCONTAINERLOCALCORNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GETTEXTCONTAINERLOCALCORNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Vector3>* CallVirtual_GetTextContainerLocalCorners() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Vector3>*>(reinterpret_cast<::Il2CppObject*>(this), 118);
    }
    using Fn_SetActiveSubMeshes = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActiveSubMeshes { static constexpr ::std::uintptr_t rva = 0x2150DE80u; static constexpr int slot = 140; static constexpr ::std::string_view name = "SetActiveSubMeshes"; using Fn = Fn_SetActiveSubMeshes; };
    ::System::Void SetActiveSubMeshes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETACTIVESUBMESHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETACTIVESUBMESHES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActiveSubMeshes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 140, a1);
    }
    using Fn_DestroySubMeshObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroySubMeshObjects { static constexpr ::std::uintptr_t rva = 0x2151E4D0u; static constexpr int slot = 141; static constexpr ::std::string_view name = "DestroySubMeshObjects"; using Fn = Fn_DestroySubMeshObjects; };
    ::System::Void DestroySubMeshObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_DESTROYSUBMESHOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_DESTROYSUBMESHOBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroySubMeshObjects() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 141);
    }
    using Fn_GetCompoundBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetCompoundBounds { static constexpr ::std::uintptr_t rva = 0x2151E540u; static constexpr int slot = 129; static constexpr ::std::string_view name = "GetCompoundBounds"; using Fn = Fn_GetCompoundBounds; };
    ::UnityEngine::Bounds GetCompoundBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GETCOMPOUNDBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GETCOMPOUNDBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_GetCompoundBounds() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 129);
    }
    using Fn_GetCanvasSpaceClippingRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanvasSpaceClippingRect { static constexpr ::std::uintptr_t rva = 0x2151E780u; static constexpr int slot = 130; static constexpr ::std::string_view name = "GetCanvasSpaceClippingRect"; using Fn = Fn_GetCanvasSpaceClippingRect; };
    ::UnityEngine::Rect GetCanvasSpaceClippingRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GETCANVASSPACECLIPPINGRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GETCANVASSPACECLIPPINGRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_GetCanvasSpaceClippingRect() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 130);
    }
    using Fn_UpdateSDFScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateSDFScale { static constexpr ::std::uintptr_t rva = 0x21513CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSDFScale"; using Fn = Fn_UpdateSDFScale; };
    ::System::Void UpdateSDFScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_UPDATESDFSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_UPDATESDFSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_materialForRendering = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialForRendering { static constexpr ::std::uintptr_t rva = 0x21510560u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_materialForRendering"; using Fn = Fn_get_materialForRendering; };
    ::UnityEngine::Material* get_materialForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GET_MATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GET_MATERIALFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_materialForRendering() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_autoSizeTextContainer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoSizeTextContainer { static constexpr ::std::uintptr_t rva = 0x2151E9B0u; static constexpr int slot = 84; static constexpr ::std::string_view name = "get_autoSizeTextContainer"; using Fn = Fn_get_autoSizeTextContainer; };
    ::System::Boolean get_autoSizeTextContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GET_AUTOSIZETEXTCONTAINER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GET_AUTOSIZETEXTCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_autoSizeTextContainer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 84);
    }
    using Fn_set_autoSizeTextContainer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoSizeTextContainer { static constexpr ::std::uintptr_t rva = 0x2151E9C0u; static constexpr int slot = 85; static constexpr ::std::string_view name = "set_autoSizeTextContainer"; using Fn = Fn_set_autoSizeTextContainer; };
    ::System::Void set_autoSizeTextContainer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SET_AUTOSIZETEXTCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SET_AUTOSIZETEXTCONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_autoSizeTextContainer(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 85, a1);
    }
    using Fn_get_mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x2151EA00u; static constexpr int slot = 86; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::Mesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Mesh* CallVirtual_get_mesh() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Mesh*>(reinterpret_cast<::Il2CppObject*>(this), 86);
    }
    using Fn_get_canvasRenderer = ::UnityEngine::CanvasRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_canvasRenderer { static constexpr ::std::uintptr_t rva = 0x2151EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canvasRenderer"; using Fn = Fn_get_canvasRenderer; };
    ::UnityEngine::CanvasRenderer* get_canvasRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GET_CANVASRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CanvasRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GET_CANVASRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x2151EAA0u; static constexpr int slot = 146; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 146);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x2151EAB0u; static constexpr int slot = 147; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 147);
    }
    using Fn_SetVerticesDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetVerticesDirty { static constexpr ::std::uintptr_t rva = 0x214CEE90u; static constexpr int slot = 31; static constexpr ::std::string_view name = "SetVerticesDirty"; using Fn = Fn_SetVerticesDirty; };
    ::System::Void SetVerticesDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETVERTICESDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETVERTICESDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVerticesDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_SetLayoutDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutDirty { static constexpr ::std::uintptr_t rva = 0x21513590u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetLayoutDirty"; using Fn = Fn_SetLayoutDirty; };
    ::System::Void SetLayoutDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETLAYOUTDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETLAYOUTDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_SetMaterialDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMaterialDirty { static constexpr ::std::uintptr_t rva = 0x2150E260u; static constexpr int slot = 32; static constexpr ::std::string_view name = "SetMaterialDirty"; using Fn = Fn_SetMaterialDirty; };
    ::System::Void SetMaterialDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETMATERIALDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETMATERIALDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMaterialDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_SetAllDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAllDirty { static constexpr ::std::uintptr_t rva = 0x214CEA50u; static constexpr int slot = 29; static constexpr ::std::string_view name = "SetAllDirty"; using Fn = Fn_SetAllDirty; };
    ::System::Void SetAllDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SETALLDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SETALLDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAllDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_DelayedGraphicRebuild = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_DelayedGraphicRebuild { static constexpr ::std::uintptr_t rva = 0x2151EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayedGraphicRebuild"; using Fn = Fn_DelayedGraphicRebuild; };
    ::System::Collections::IEnumerator* DelayedGraphicRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_DELAYEDGRAPHICREBUILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_DELAYEDGRAPHICREBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DelayedMaterialRebuild = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_DelayedMaterialRebuild { static constexpr ::std::uintptr_t rva = 0x2151EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayedMaterialRebuild"; using Fn = Fn_DelayedMaterialRebuild; };
    ::System::Collections::IEnumerator* DelayedMaterialRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_DELAYEDMATERIALREBUILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_DELAYEDMATERIALREBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x2151EB80u; static constexpr int slot = 40; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_REBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Rebuild(::UnityEngine::UI::CanvasUpdate a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_UpdateSubObjectPivot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSubObjectPivot { static constexpr ::std::uintptr_t rva = 0x21513B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSubObjectPivot"; using Fn = Fn_UpdateSubObjectPivot; };
    ::System::Void UpdateSubObjectPivot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_UPDATESUBOBJECTPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_UPDATESUBOBJECTPIVOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetModifiedMaterial = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetModifiedMaterial { static constexpr ::std::uintptr_t rva = 0x2151ED30u; static constexpr int slot = 64; static constexpr ::std::string_view name = "GetModifiedMaterial"; using Fn = Fn_GetModifiedMaterial; };
    ::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GETMODIFIEDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GETMODIFIEDMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_GetModifiedMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0x2151EC10u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_get_maskOffset = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maskOffset { static constexpr ::std::uintptr_t rva = 0x2151F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maskOffset"; using Fn = Fn_get_maskOffset; };
    ::UnityEngine::Vector4 get_maskOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GET_MASKOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GET_MASKOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maskOffset = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_maskOffset { static constexpr ::std::uintptr_t rva = 0x2151F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maskOffset"; using Fn = Fn_set_maskOffset; };
    ::System::Void set_maskOffset(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_SET_MASKOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_SET_MASKOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecalculateClipping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateClipping { static constexpr ::std::uintptr_t rva = 0x2150E0F0u; static constexpr int slot = 69; static constexpr ::std::string_view name = "RecalculateClipping"; using Fn = Fn_RecalculateClipping; };
    ::System::Void RecalculateClipping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_RECALCULATECLIPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_RECALCULATECLIPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RecalculateClipping() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 69);
    }
    using Fn_Cull = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Cull { static constexpr ::std::uintptr_t rva = 0x2151F100u; static constexpr int slot = 65; static constexpr ::std::string_view name = "Cull"; using Fn = Fn_Cull; };
    ::System::Void Cull(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_CULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_CULL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Cull(::UnityEngine::Rect a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1, a2);
    }
    using Fn_UpdateCulling = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCulling { static constexpr ::std::uintptr_t rva = 0x2151F3F0u; static constexpr int slot = 115; static constexpr ::std::string_view name = "UpdateCulling"; using Fn = Fn_UpdateCulling; };
    ::System::Void UpdateCulling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_UPDATECULLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_UPDATECULLING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateCulling() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 115);
    }
    using Fn_UpdateMeshPadding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMeshPadding { static constexpr ::std::uintptr_t rva = 0x215146D0u; static constexpr int slot = 124; static constexpr ::std::string_view name = "UpdateMeshPadding"; using Fn = Fn_UpdateMeshPadding; };
    ::System::Void UpdateMeshPadding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_UPDATEMESHPADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_UPDATEMESHPADDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMeshPadding() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 124);
    }
    using Fn_InternalCrossFadeColor = ::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalCrossFadeColor { static constexpr ::std::uintptr_t rva = 0x2151F690u; static constexpr int slot = 125; static constexpr ::std::string_view name = "InternalCrossFadeColor"; using Fn = Fn_InternalCrossFadeColor; };
    ::System::Void InternalCrossFadeColor(::UnityEngine::Color a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_INTERNALCROSSFADECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_INTERNALCROSSFADECOLOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalCrossFadeColor(::UnityEngine::Color a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 125, a1, a2, a3, a4);
    }
    using Fn_InternalCrossFadeAlpha = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalCrossFadeAlpha { static constexpr ::std::uintptr_t rva = 0x2151F7F0u; static constexpr int slot = 126; static constexpr ::std::string_view name = "InternalCrossFadeAlpha"; using Fn = Fn_InternalCrossFadeAlpha; };
    ::System::Void InternalCrossFadeAlpha(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_INTERNALCROSSFADEALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_INTERNALCROSSFADEALPHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalCrossFadeAlpha(::System::Single a1, ::System::Single a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 126, a1, a2, a3);
    }
    using Fn_ForceMeshUpdate = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceMeshUpdate { static constexpr ::std::uintptr_t rva = 0x2151F890u; static constexpr int slot = 119; static constexpr ::std::string_view name = "ForceMeshUpdate"; using Fn = Fn_ForceMeshUpdate; };
    ::System::Void ForceMeshUpdate(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_FORCEMESHUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_FORCEMESHUPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceMeshUpdate(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 119, a1, a2);
    }
    using Fn_GetTextInfo = ::TMPro::TMP_TextInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTextInfo { static constexpr ::std::uintptr_t rva = 0x2151F900u; static constexpr int slot = 131; static constexpr ::std::string_view name = "GetTextInfo"; using Fn = Fn_GetTextInfo; };
    ::TMPro::TMP_TextInfo* GetTextInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_GETTEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_TextInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_GETTEXTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::TMPro::TMP_TextInfo* CallVirtual_GetTextInfo(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::TMPro::TMP_TextInfo*>(reinterpret_cast<::Il2CppObject*>(this), 131, a1);
    }
    using Fn_ClearMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMesh { static constexpr ::std::uintptr_t rva = 0x2151E3A0u; static constexpr int slot = 142; static constexpr ::std::string_view name = "ClearMesh"; using Fn = Fn_ClearMesh; };
    ::System::Void ClearMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_CLEARMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_CLEARMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearMesh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 142);
    }
    using Fn_add_OnPreRenderText = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnPreRenderText { static constexpr ::std::uintptr_t rva = 0x2151F9F0u; static constexpr int slot = 87; static constexpr ::std::string_view name = "add_OnPreRenderText"; using Fn = Fn_add_OnPreRenderText; };
    ::System::Void add_OnPreRenderText(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_ADD_ONPRERENDERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_ADD_ONPRERENDERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnPreRenderText(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 87, a1);
    }
    using Fn_remove_OnPreRenderText = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnPreRenderText { static constexpr ::std::uintptr_t rva = 0x2151FA60u; static constexpr int slot = 88; static constexpr ::std::string_view name = "remove_OnPreRenderText"; using Fn = Fn_remove_OnPreRenderText; };
    ::System::Void remove_OnPreRenderText(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_REMOVE_ONPRERENDERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_REMOVE_ONPRERENDERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnPreRenderText(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 88, a1);
    }
    using Fn_add_ModifyMeshBeforeUpload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ModifyMeshBeforeUpload { static constexpr ::std::uintptr_t rva = 0x2151FAD0u; static constexpr int slot = 89; static constexpr ::std::string_view name = "add_ModifyMeshBeforeUpload"; using Fn = Fn_add_ModifyMeshBeforeUpload; };
    ::System::Void add_ModifyMeshBeforeUpload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_ADD_MODIFYMESHBEFOREUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_ADD_MODIFYMESHBEFOREUPLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_ModifyMeshBeforeUpload(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 89, a1);
    }
    using Fn_remove_ModifyMeshBeforeUpload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ModifyMeshBeforeUpload { static constexpr ::std::uintptr_t rva = 0x2151FB40u; static constexpr int slot = 90; static constexpr ::std::string_view name = "remove_ModifyMeshBeforeUpload"; using Fn = Fn_remove_ModifyMeshBeforeUpload; };
    ::System::Void remove_ModifyMeshBeforeUpload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_REMOVE_MODIFYMESHBEFOREUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_REMOVE_MODIFYMESHBEFOREUPLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_ModifyMeshBeforeUpload(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 90, a1);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0x2151FBB0u; static constexpr int slot = 120; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(::UnityEngine::Mesh* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateGeometry(::UnityEngine::Mesh* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 120, a1, a2);
    }
    using Fn_UpdateVertexData = ::System::Void (*)(void*, ::TMPro::TMP_VertexDataUpdateFlags, const ::MethodInfo*);
    struct Hook_UpdateVertexData { static constexpr ::std::uintptr_t rva = 0x2151FCC0u; static constexpr int slot = 121; static constexpr ::std::string_view name = "UpdateVertexData"; using Fn = Fn_UpdateVertexData; };
    ::System::Void UpdateVertexData(::TMPro::TMP_VertexDataUpdateFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_UPDATEVERTEXDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_VertexDataUpdateFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_UPDATEVERTEXDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateVertexData(::TMPro::TMP_VertexDataUpdateFlags a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 121, a1);
    }
    using Fn_UpdateVertexData_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVertexData_2 { static constexpr ::std::uintptr_t rva = 0x21520A40u; static constexpr int slot = 122; static constexpr ::std::string_view name = "UpdateVertexData"; using Fn = Fn_UpdateVertexData_2; };
    ::System::Void UpdateVertexData_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_UPDATEVERTEXDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_UPDATEVERTEXDATA_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateVertexData_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 122);
    }
    using Fn_UpdateFontAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFontAsset { static constexpr ::std::uintptr_t rva = 0x215216D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFontAsset"; using Fn = Fn_UpdateFontAsset; };
    ::System::Void UpdateFontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTMESHPROUGUI_UPDATEFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTMESHPROUGUI_UPDATEFONTASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextMeshProUGUI) == 0x7C0, "TextMeshProUGUI size mismatch");
static_assert(offsetof(TextMeshProUGUI, m_hasFontAssetChanged) == 0x6E8, "TextMeshProUGUI.m_hasFontAssetChanged offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_subTextObjects) == 0x6F0, "TextMeshProUGUI.m_subTextObjects offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_previousLossyScaleY) == 0x6F8, "TextMeshProUGUI.m_previousLossyScaleY offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_RectTransformCorners) == 0x700, "TextMeshProUGUI.m_RectTransformCorners offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_canvasRenderer) == 0x708, "TextMeshProUGUI.m_canvasRenderer offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_canvas) == 0x710, "TextMeshProUGUI.m_canvas offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_CanvasScaleFactor) == 0x718, "TextMeshProUGUI.m_CanvasScaleFactor offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_isFirstAllocation) == 0x71C, "TextMeshProUGUI.m_isFirstAllocation offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_max_characters) == 0x720, "TextMeshProUGUI.m_max_characters offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_baseMaterial) == 0x728, "TextMeshProUGUI.m_baseMaterial offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_isScrollRegionSet) == 0x730, "TextMeshProUGUI.m_isScrollRegionSet offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_maskOffset) == 0x734, "TextMeshProUGUI.m_maskOffset offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_EnvMapMatrix) == 0x744, "TextMeshProUGUI.m_EnvMapMatrix offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_isRegisteredForEvents) == 0x784, "TextMeshProUGUI.m_isRegisteredForEvents offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_isRebuildingLayout) == 0x785, "TextMeshProUGUI.m_isRebuildingLayout offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_DelayedGraphicRebuild) == 0x788, "TextMeshProUGUI.m_DelayedGraphicRebuild offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_DelayedMaterialRebuild) == 0x790, "TextMeshProUGUI.m_DelayedMaterialRebuild offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_ClipRect) == 0x798, "TextMeshProUGUI.m_ClipRect offset mismatch");
static_assert(offsetof(TextMeshProUGUI, m_ValidRect) == 0x7A8, "TextMeshProUGUI.m_ValidRect offset mismatch");
static_assert(offsetof(TextMeshProUGUI, OnPreRenderText) == 0x7B0, "TextMeshProUGUI.OnPreRenderText offset mismatch");
static_assert(offsetof(TextMeshProUGUI, ModifyMeshBeforeUpload) == 0x7B8, "TextMeshProUGUI.ModifyMeshBeforeUpload offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
