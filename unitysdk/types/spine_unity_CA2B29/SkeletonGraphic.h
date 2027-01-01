#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"
#include "unitysdk/types/spine_unity_CA2B29/SkeletonGraphic__LayoutMode.h"
#include "unitysdk/types/spine_unity_CA2B29/UpdateMode.h"
#include "unitysdk/types/spine_unity_CA2B29/UpdateTiming.h"

#define SPINE_UNITY_SKELETONGRAPHIC_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC63D0)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_SKELETONDATAASSET_OFFSET UNITYSDK_OFFSET(0x20EBFE00)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x20EBFE10)
#define SPINE_UNITY_SKELETONGRAPHIC_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x20EBFE20)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_SEPARATORPARTS_OFFSET UNITYSDK_OFFSET(0x20EBFE30)
#define SPINE_UNITY_SKELETONGRAPHIC_NEWSKELETONGRAPHICGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x20EBFE40)
#define SPINE_UNITY_SKELETONGRAPHIC_ADDSKELETONGRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0x20EBFEF0)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_ASSIGNMESHOVERRIDESINGLE_OFFSET UNITYSDK_OFFSET(0x20EC0000)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ASSIGNMESHOVERRIDESINGLE_OFFSET UNITYSDK_OFFSET(0x20EC0070)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_ASSIGNMESHOVERRIDEMULTIPLE_OFFSET UNITYSDK_OFFSET(0x20EC00E0)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ASSIGNMESHOVERRIDEMULTIPLE_OFFSET UNITYSDK_OFFSET(0x20EC0150)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_ASSIGNMESHOVERRIDESINGLERENDERER_OFFSET UNITYSDK_OFFSET(0x20EC01C0)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ASSIGNMESHOVERRIDESINGLERENDERER_OFFSET UNITYSDK_OFFSET(0x20EC0250)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_ASSIGNMESHOVERRIDEMULTIPLERENDERERS_OFFSET UNITYSDK_OFFSET(0x20EC02E0)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ASSIGNMESHOVERRIDEMULTIPLERENDERERS_OFFSET UNITYSDK_OFFSET(0x20EC0370)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_CUSTOMTEXTUREOVERRIDE_OFFSET UNITYSDK_OFFSET(0x20EC0400)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_CUSTOMMATERIALOVERRIDE_OFFSET UNITYSDK_OFFSET(0x20EC0410)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_OVERRIDETEXTURE_OFFSET UNITYSDK_OFFSET(0x20EC0420)
#define SPINE_UNITY_SKELETONGRAPHIC_SET_OVERRIDETEXTURE_OFFSET UNITYSDK_OFFSET(0x20EC0430)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x20EC0510)
#define SPINE_UNITY_SKELETONGRAPHIC_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EC0550)
#define SPINE_UNITY_SKELETONGRAPHIC_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20EC09F0)
#define SPINE_UNITY_SKELETONGRAPHIC_REBUILD_OFFSET UNITYSDK_OFFSET(0x20EC08B0)
#define SPINE_UNITY_SKELETONGRAPHIC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20EC0C80)
#define SPINE_UNITY_SKELETONGRAPHIC_UPDATE_OFFSET UNITYSDK_OFFSET(0x20EC0D50)
#define SPINE_UNITY_SKELETONGRAPHIC_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20EC0E20)
#define SPINE_UNITY_SKELETONGRAPHIC_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0x20EC0EF0)
#define SPINE_UNITY_SKELETONGRAPHIC_SYNCSUBMESHGRAPHICSWITHCANVASRENDERERS_OFFSET UNITYSDK_OFFSET(0x20EC0610)
#define SPINE_UNITY_SKELETONGRAPHIC_UPDATEANIMATIONSTATUS_OFFSET UNITYSDK_OFFSET(0x20EC0F80)
#define SPINE_UNITY_SKELETONGRAPHIC_APPLYANIMATION_OFFSET UNITYSDK_OFFSET(0x20EC0FB0)
#define SPINE_UNITY_SKELETONGRAPHIC_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20EC10C0)
#define SPINE_UNITY_SKELETONGRAPHIC_ONCULLSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x20EC1380)
#define SPINE_UNITY_SKELETONGRAPHIC_ONBECAMEVISIBLE_OFFSET UNITYSDK_OFFSET(0x20EC13B0)
#define SPINE_UNITY_SKELETONGRAPHIC_ONBECAMEINVISIBLE_OFFSET UNITYSDK_OFFSET(0x20EC13A0)
#define SPINE_UNITY_SKELETONGRAPHIC_REAPPLYSEPARATORSLOTNAMES_OFFSET UNITYSDK_OFFSET(0x20EC13C0)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_SKELETON_OFFSET UNITYSDK_OFFSET(0x20EAD420)
#define SPINE_UNITY_SKELETONGRAPHIC_SET_SKELETON_OFFSET UNITYSDK_OFFSET(0x20EC17C0)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_SKELETONDATA_OFFSET UNITYSDK_OFFSET(0x20EC17D0)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x20EAD450)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_ONREBUILD_OFFSET UNITYSDK_OFFSET(0x20EAFF30)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONREBUILD_OFFSET UNITYSDK_OFFSET(0x20EAFEC0)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_ONINSTRUCTIONSPREPARED_OFFSET UNITYSDK_OFFSET(0x20EC1800)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONINSTRUCTIONSPREPARED_OFFSET UNITYSDK_OFFSET(0x20EC1870)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_ONMESHANDMATERIALSUPDATED_OFFSET UNITYSDK_OFFSET(0x20EC18E0)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET UNITYSDK_OFFSET(0x20EC1950)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_ANIMATIONSTATE_OFFSET UNITYSDK_OFFSET(0x20EC19C0)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_MESHGENERATOR_OFFSET UNITYSDK_OFFSET(0x20EC19E0)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_MESHESMULTIPLECANVASRENDERERS_OFFSET UNITYSDK_OFFSET(0x20EC19F0)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_MATERIALSMULTIPLECANVASRENDERERS_OFFSET UNITYSDK_OFFSET(0x20EC1A00)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_TEXTURESMULTIPLECANVASRENDERERS_OFFSET UNITYSDK_OFFSET(0x20EC1A10)
#define SPINE_UNITY_SKELETONGRAPHIC_GETLASTMESH_OFFSET UNITYSDK_OFFSET(0x20EC1A20)
#define SPINE_UNITY_SKELETONGRAPHIC_MATCHRECTTRANSFORMWITHBOUNDS_OFFSET UNITYSDK_OFFSET(0x20EC1A60)
#define SPINE_UNITY_SKELETONGRAPHIC_MATCHRECTTRANSFORMSINGLERENDERER_OFFSET UNITYSDK_OFFSET(0x20EC1B40)
#define SPINE_UNITY_SKELETONGRAPHIC_MATCHRECTTRANSFORMMULTIPLERENDERERS_OFFSET UNITYSDK_OFFSET(0x20EC1D30)
#define SPINE_UNITY_SKELETONGRAPHIC_SETRECTTRANSFORMBOUNDS_OFFSET UNITYSDK_OFFSET(0x20EC2190)
#define SPINE_UNITY_SKELETONGRAPHIC_SETRECTTRANSFORMSIZE_OFFSET UNITYSDK_OFFSET(0x20EC2440)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_ONANIMATIONREBUILD_OFFSET UNITYSDK_OFFSET(0x20EC2860)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONANIMATIONREBUILD_OFFSET UNITYSDK_OFFSET(0x20EC28D0)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_BEFOREAPPLY_OFFSET UNITYSDK_OFFSET(0x20EC2940)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_BEFOREAPPLY_OFFSET UNITYSDK_OFFSET(0x20EC29B0)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_UPDATELOCAL_OFFSET UNITYSDK_OFFSET(0x20EC2A20)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_UPDATELOCAL_OFFSET UNITYSDK_OFFSET(0x20EC2A90)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_UPDATEWORLD_OFFSET UNITYSDK_OFFSET(0x20EC2B00)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_UPDATEWORLD_OFFSET UNITYSDK_OFFSET(0x20EC2B70)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_UPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EC2BE0)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_UPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EC2C50)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_UPDATETIMING_OFFSET UNITYSDK_OFFSET(0x20EC2CC0)
#define SPINE_UNITY_SKELETONGRAPHIC_SET_UPDATETIMING_OFFSET UNITYSDK_OFFSET(0x20EC2CD0)
#define SPINE_UNITY_SKELETONGRAPHIC_GET_UNSCALEDTIME_OFFSET UNITYSDK_OFFSET(0x20EC2CE0)
#define SPINE_UNITY_SKELETONGRAPHIC_SET_UNSCALEDTIME_OFFSET UNITYSDK_OFFSET(0x20EC2CF0)
#define SPINE_UNITY_SKELETONGRAPHIC_ADD_ONPOSTPROCESSVERTICES_OFFSET UNITYSDK_OFFSET(0x20EC2D00)
#define SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONPOSTPROCESSVERTICES_OFFSET UNITYSDK_OFFSET(0x20EC2D70)
#define SPINE_UNITY_SKELETONGRAPHIC_CLEAR_OFFSET UNITYSDK_OFFSET(0x20EC0A30)
#define SPINE_UNITY_SKELETONGRAPHIC_TRIMRENDERERS_OFFSET UNITYSDK_OFFSET(0x20EC2FA0)
#define SPINE_UNITY_SKELETONGRAPHIC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x20EAFFB0)
#define SPINE_UNITY_SKELETONGRAPHIC_PREPAREINSTRUCTIONSANDRENDERERS_OFFSET UNITYSDK_OFFSET(0x20EC1200)
#define SPINE_UNITY_SKELETONGRAPHIC_UPDATEMESH_OFFSET UNITYSDK_OFFSET(0x20EC1B20)
#define SPINE_UNITY_SKELETONGRAPHIC_UPDATEMESHTOINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0x20EC0BD0)
#define SPINE_UNITY_SKELETONGRAPHIC_HASMULTIPLESUBMESHINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0x20EC5E20)
#define SPINE_UNITY_SKELETONGRAPHIC_INITMESHBUFFERS_OFFSET UNITYSDK_OFFSET(0x20EC31C0)
#define SPINE_UNITY_SKELETONGRAPHIC_DISPOSEMESHBUFFERS_OFFSET UNITYSDK_OFFSET(0x20EC2ED0)
#define SPINE_UNITY_SKELETONGRAPHIC_UPDATEMESHSINGLECANVASRENDERER_OFFSET UNITYSDK_OFFSET(0x20EC4400)
#define SPINE_UNITY_SKELETONGRAPHIC_UPDATEMATERIALSMULTIPLECANVASRENDERERS_OFFSET UNITYSDK_OFFSET(0x20EC4BD0)
#define SPINE_UNITY_SKELETONGRAPHIC_UPDATEMESHMULTIPLECANVASRENDERERS_OFFSET UNITYSDK_OFFSET(0x20EC54B0)
#define SPINE_UNITY_SKELETONGRAPHIC_ENSURECANVASRENDERERCOUNT_OFFSET UNITYSDK_OFFSET(0x20EC3430)
#define SPINE_UNITY_SKELETONGRAPHIC_PREPARERENDERERGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0x20EC3CF0)
#define SPINE_UNITY_SKELETONGRAPHIC_DISABLEUNUSEDCANVASRENDERERS_OFFSET UNITYSDK_OFFSET(0x20EC3350)
#define SPINE_UNITY_SKELETONGRAPHIC_ENSUREMESHESCOUNT_OFFSET UNITYSDK_OFFSET(0x20EC37F0)
#define SPINE_UNITY_SKELETONGRAPHIC_ENSUREUSEDTEXTURESANDMATERIALSCOUNT_OFFSET UNITYSDK_OFFSET(0x20EC3910)
#define SPINE_UNITY_SKELETONGRAPHIC_DESTROYMESHES_OFFSET UNITYSDK_OFFSET(0x20EC2DE0)
#define SPINE_UNITY_SKELETONGRAPHIC_ENSURESEPARATORPARTCOUNT_OFFSET UNITYSDK_OFFSET(0x20EC39F0)
#define SPINE_UNITY_SKELETONGRAPHIC_UPDATESEPARATORPARTPARENTS_OFFSET UNITYSDK_OFFSET(0x20EC1570)
#define SPINE_UNITY_SKELETONGRAPHIC_GETLAYOUTSCALE_OFFSET UNITYSDK_OFFSET(0x20EC6030)
#define SPINE_UNITY_SKELETONGRAPHIC_GETCURRENTRECTSIZE_OFFSET UNITYSDK_OFFSET(0x20EC6330)

namespace Spine::Unity {
namespace offsets {
struct SkeletonGraphic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46930u;
    static constexpr ::std::size_t kSize = 0x258u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonDataAsset = 0xF0u;
    static constexpr ::std::size_t kField_additiveMaterial = 0xF8u;
    static constexpr ::std::size_t kField_multiplyMaterial = 0x100u;
    static constexpr ::std::size_t kField_screenMaterial = 0x108u;
    static constexpr ::std::size_t kField_initialSkinName = 0x110u;
    static constexpr ::std::size_t kField_initialFlipX = 0x118u;
    static constexpr ::std::size_t kField_initialFlipY = 0x119u;
    static constexpr ::std::size_t kField_startingAnimation = 0x120u;
    static constexpr ::std::size_t kField_startingLoop = 0x128u;
    static constexpr ::std::size_t kField_timeScale = 0x12Cu;
    static constexpr ::std::size_t kField_freeze = 0x130u;
    static constexpr ::std::size_t kField_layoutScaleMode = 0x134u;
    static constexpr ::std::size_t kField_referenceSize = 0x138u;
    static constexpr ::std::size_t kField_referenceScale = 0x140u;
    static constexpr ::std::size_t kField_updateMode = 0x144u;
    static constexpr ::std::size_t kField_updateWhenInvisible = 0x148u;
    static constexpr ::std::size_t kField_allowMultipleCanvasRenderers = 0x14Cu;
    static constexpr ::std::size_t kField_canvasRenderers = 0x150u;
    static constexpr ::std::size_t kField_submeshGraphics = 0x158u;
    static constexpr ::std::size_t kField_usedRenderersCount = 0x160u;
    static constexpr ::std::size_t kField_separatorSlotNames = 0x168u;
    static constexpr ::std::size_t kField_separatorSlots = 0x170u;
    static constexpr ::std::size_t kField_enableSeparatorSlots = 0x178u;
    static constexpr ::std::size_t kField_separatorParts = 0x180u;
    static constexpr ::std::size_t kField_updateSeparatorPartLocation = 0x188u;
    static constexpr ::std::size_t kField_wasUpdatedAfterInit = 0x189u;
    static constexpr ::std::size_t kField_baseTexture = 0x190u;
    static constexpr ::std::size_t kField_disableMeshAssignmentOnOverride = 0x198u;
    static constexpr ::std::size_t kField_assignMeshOverrideSingle = 0x1A0u;
    static constexpr ::std::size_t kField_assignMeshOverrideMultiple = 0x1A8u;
    static constexpr ::std::size_t kField_customTextureOverride = 0x1B0u;
    static constexpr ::std::size_t kField_customMaterialOverride = 0x1B8u;
    static constexpr ::std::size_t kField_overrideTexture = 0x1C0u;
    static constexpr ::std::size_t kField_skeleton = 0x1C8u;
    static constexpr ::std::size_t kField_OnRebuild = 0x1D0u;
    static constexpr ::std::size_t kField_OnInstructionsPrepared = 0x1D8u;
    static constexpr ::std::size_t kField_OnMeshAndMaterialsUpdated = 0x1E0u;
    static constexpr ::std::size_t kField_state = 0x1E8u;
    static constexpr ::std::size_t kField_meshGenerator = 0x1F0u;
    static constexpr ::std::size_t kField_meshBuffers = 0x1F8u;
    static constexpr ::std::size_t kField_currentInstructions = 0x200u;
    static constexpr ::std::size_t kField_meshes = 0x208u;
    static constexpr ::std::size_t kField_usedMaterials = 0x210u;
    static constexpr ::std::size_t kField_usedTextures = 0x218u;
    static constexpr ::std::size_t kField_OnAnimationRebuild = 0x220u;
    static constexpr ::std::size_t kField_BeforeApply = 0x228u;
    static constexpr ::std::size_t kField_UpdateLocal = 0x230u;
    static constexpr ::std::size_t kField_UpdateWorld = 0x238u;
    static constexpr ::std::size_t kField_UpdateComplete = 0x240u;
    static constexpr ::std::size_t kField_updateTiming = 0x248u;
    static constexpr ::std::size_t kField_unscaledTime = 0x24Cu;
    static constexpr ::std::size_t kField_OnPostProcessVertices = 0x250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EC63D0u;
    static constexpr ::std::uintptr_t kRva_get_SkeletonDataAsset = 0x20EBFE00u;
    static constexpr int kSlot_get_SkeletonDataAsset = 88;
    static constexpr ::std::uintptr_t kRva_get_UpdateMode = 0x20EBFE10u;
    static constexpr ::std::uintptr_t kRva_set_UpdateMode = 0x20EBFE20u;
    static constexpr ::std::uintptr_t kRva_get_SeparatorParts = 0x20EBFE30u;
    static constexpr ::std::uintptr_t kRva_NewSkeletonGraphicGameObject = 0x20EBFE40u;
    static constexpr ::std::uintptr_t kRva_AddSkeletonGraphicComponent = 0x20EBFEF0u;
    static constexpr ::std::uintptr_t kRva_add_assignMeshOverrideSingle = 0x20EC0000u;
    static constexpr ::std::uintptr_t kRva_remove_assignMeshOverrideSingle = 0x20EC0070u;
    static constexpr ::std::uintptr_t kRva_add_assignMeshOverrideMultiple = 0x20EC00E0u;
    static constexpr ::std::uintptr_t kRva_remove_assignMeshOverrideMultiple = 0x20EC0150u;
    static constexpr ::std::uintptr_t kRva_add_AssignMeshOverrideSingleRenderer = 0x20EC01C0u;
    static constexpr ::std::uintptr_t kRva_remove_AssignMeshOverrideSingleRenderer = 0x20EC0250u;
    static constexpr ::std::uintptr_t kRva_add_AssignMeshOverrideMultipleRenderers = 0x20EC02E0u;
    static constexpr ::std::uintptr_t kRva_remove_AssignMeshOverrideMultipleRenderers = 0x20EC0370u;
    static constexpr ::std::uintptr_t kRva_get_CustomTextureOverride = 0x20EC0400u;
    static constexpr ::std::uintptr_t kRva_get_CustomMaterialOverride = 0x20EC0410u;
    static constexpr ::std::uintptr_t kRva_get_OverrideTexture = 0x20EC0420u;
    static constexpr ::std::uintptr_t kRva_set_OverrideTexture = 0x20EC0430u;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0x20EC0510u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EC0550u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20EC09F0u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x20EC08B0u;
    static constexpr int kSlot_Rebuild = 40;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20EC0C80u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_Update = 0x20EC0D50u;
    static constexpr int kSlot_Update = 89;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x20EC0E20u;
    static constexpr int kSlot_FixedUpdate = 90;
    static constexpr ::std::uintptr_t kRva_Update_2 = 0x20EC0EF0u;
    static constexpr int kSlot_Update_2 = 91;
    static constexpr ::std::uintptr_t kRva_SyncSubmeshGraphicsWithCanvasRenderers = 0x20EC0610u;
    static constexpr ::std::uintptr_t kRva_UpdateAnimationStatus = 0x20EC0F80u;
    static constexpr ::std::uintptr_t kRva_ApplyAnimation = 0x20EC0FB0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x20EC10C0u;
    static constexpr ::std::uintptr_t kRva_OnCullStateChanged = 0x20EC1380u;
    static constexpr ::std::uintptr_t kRva_OnBecameVisible = 0x20EC13B0u;
    static constexpr ::std::uintptr_t kRva_OnBecameInvisible = 0x20EC13A0u;
    static constexpr ::std::uintptr_t kRva_ReapplySeparatorSlotNames = 0x20EC13C0u;
    static constexpr ::std::uintptr_t kRva_get_Skeleton = 0x20EAD420u;
    static constexpr int kSlot_get_Skeleton = 85;
    static constexpr ::std::uintptr_t kRva_set_Skeleton = 0x20EC17C0u;
    static constexpr ::std::uintptr_t kRva_get_SkeletonData = 0x20EC17D0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x20EAD450u;
    static constexpr ::std::uintptr_t kRva_add_OnRebuild = 0x20EAFF30u;
    static constexpr ::std::uintptr_t kRva_remove_OnRebuild = 0x20EAFEC0u;
    static constexpr ::std::uintptr_t kRva_add_OnInstructionsPrepared = 0x20EC1800u;
    static constexpr ::std::uintptr_t kRva_remove_OnInstructionsPrepared = 0x20EC1870u;
    static constexpr ::std::uintptr_t kRva_add_OnMeshAndMaterialsUpdated = 0x20EC18E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnMeshAndMaterialsUpdated = 0x20EC1950u;
    static constexpr ::std::uintptr_t kRva_get_AnimationState = 0x20EC19C0u;
    static constexpr int kSlot_get_AnimationState = 74;
    static constexpr ::std::uintptr_t kRva_get_MeshGenerator = 0x20EC19E0u;
    static constexpr ::std::uintptr_t kRva_get_MeshesMultipleCanvasRenderers = 0x20EC19F0u;
    static constexpr ::std::uintptr_t kRva_get_MaterialsMultipleCanvasRenderers = 0x20EC1A00u;
    static constexpr ::std::uintptr_t kRva_get_TexturesMultipleCanvasRenderers = 0x20EC1A10u;
    static constexpr ::std::uintptr_t kRva_GetLastMesh = 0x20EC1A20u;
    static constexpr ::std::uintptr_t kRva_MatchRectTransformWithBounds = 0x20EC1A60u;
    static constexpr ::std::uintptr_t kRva_MatchRectTransformSingleRenderer = 0x20EC1B40u;
    static constexpr ::std::uintptr_t kRva_MatchRectTransformMultipleRenderers = 0x20EC1D30u;
    static constexpr ::std::uintptr_t kRva_SetRectTransformBounds = 0x20EC2190u;
    static constexpr ::std::uintptr_t kRva_SetRectTransformSize = 0x20EC2440u;
    static constexpr ::std::uintptr_t kRva_add_OnAnimationRebuild = 0x20EC2860u;
    static constexpr int kSlot_add_OnAnimationRebuild = 77;
    static constexpr ::std::uintptr_t kRva_remove_OnAnimationRebuild = 0x20EC28D0u;
    static constexpr int kSlot_remove_OnAnimationRebuild = 78;
    static constexpr ::std::uintptr_t kRva_add_BeforeApply = 0x20EC2940u;
    static constexpr ::std::uintptr_t kRva_remove_BeforeApply = 0x20EC29B0u;
    static constexpr ::std::uintptr_t kRva_add_UpdateLocal = 0x20EC2A20u;
    static constexpr int kSlot_add_UpdateLocal = 79;
    static constexpr ::std::uintptr_t kRva_remove_UpdateLocal = 0x20EC2A90u;
    static constexpr int kSlot_remove_UpdateLocal = 80;
    static constexpr ::std::uintptr_t kRva_add_UpdateWorld = 0x20EC2B00u;
    static constexpr int kSlot_add_UpdateWorld = 81;
    static constexpr ::std::uintptr_t kRva_remove_UpdateWorld = 0x20EC2B70u;
    static constexpr int kSlot_remove_UpdateWorld = 82;
    static constexpr ::std::uintptr_t kRva_add_UpdateComplete = 0x20EC2BE0u;
    static constexpr int kSlot_add_UpdateComplete = 83;
    static constexpr ::std::uintptr_t kRva_remove_UpdateComplete = 0x20EC2C50u;
    static constexpr int kSlot_remove_UpdateComplete = 84;
    static constexpr ::std::uintptr_t kRva_get_UpdateTiming = 0x20EC2CC0u;
    static constexpr int kSlot_get_UpdateTiming = 86;
    static constexpr ::std::uintptr_t kRva_set_UpdateTiming = 0x20EC2CD0u;
    static constexpr int kSlot_set_UpdateTiming = 87;
    static constexpr ::std::uintptr_t kRva_get_UnscaledTime = 0x20EC2CE0u;
    static constexpr int kSlot_get_UnscaledTime = 75;
    static constexpr ::std::uintptr_t kRva_set_UnscaledTime = 0x20EC2CF0u;
    static constexpr int kSlot_set_UnscaledTime = 76;
    static constexpr ::std::uintptr_t kRva_add_OnPostProcessVertices = 0x20EC2D00u;
    static constexpr ::std::uintptr_t kRva_remove_OnPostProcessVertices = 0x20EC2D70u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20EC0A30u;
    static constexpr ::std::uintptr_t kRva_TrimRenderers = 0x20EC2FA0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x20EAFFB0u;
    static constexpr ::std::uintptr_t kRva_PrepareInstructionsAndRenderers = 0x20EC1200u;
    static constexpr ::std::uintptr_t kRva_UpdateMesh = 0x20EC1B20u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshToInstructions = 0x20EC0BD0u;
    static constexpr ::std::uintptr_t kRva_HasMultipleSubmeshInstructions = 0x20EC5E20u;
    static constexpr ::std::uintptr_t kRva_InitMeshBuffers = 0x20EC31C0u;
    static constexpr ::std::uintptr_t kRva_DisposeMeshBuffers = 0x20EC2ED0u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshSingleCanvasRenderer = 0x20EC4400u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterialsMultipleCanvasRenderers = 0x20EC4BD0u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshMultipleCanvasRenderers = 0x20EC54B0u;
    static constexpr ::std::uintptr_t kRva_EnsureCanvasRendererCount = 0x20EC3430u;
    static constexpr ::std::uintptr_t kRva_PrepareRendererGameObjects = 0x20EC3CF0u;
    static constexpr ::std::uintptr_t kRva_DisableUnusedCanvasRenderers = 0x20EC3350u;
    static constexpr ::std::uintptr_t kRva_EnsureMeshesCount = 0x20EC37F0u;
    static constexpr ::std::uintptr_t kRva_EnsureUsedTexturesAndMaterialsCount = 0x20EC3910u;
    static constexpr ::std::uintptr_t kRva_DestroyMeshes = 0x20EC2DE0u;
    static constexpr ::std::uintptr_t kRva_EnsureSeparatorPartCount = 0x20EC39F0u;
    static constexpr ::std::uintptr_t kRva_UpdateSeparatorPartParents = 0x20EC1570u;
    static constexpr ::std::uintptr_t kRva_GetLayoutScale = 0x20EC6030u;
    static constexpr ::std::uintptr_t kRva_GetCurrentRectSize = 0x20EC6330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonGraphic_TypeDefinitionIndex = 46930u;
#pragma pack(push, 1)
class SkeletonGraphic : public ::UnityEngine::UI::MaskableGraphic {
public:
    using LayoutMode = ::Spine::Unity::SkeletonGraphic__LayoutMode;
    using MeshAssignmentDelegateSingle = ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle;
    using MeshAssignmentDelegateMultiple = ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple;
    using SkeletonRendererDelegate = ::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate;
    using InstructionDelegate = ::Spine::Unity::SkeletonGraphic__InstructionDelegate;
    ::Spine::Unity::SkeletonDataAsset* skeletonDataAsset; // 0xF0
    ::UnityEngine::Material* additiveMaterial; // 0xF8
    ::UnityEngine::Material* multiplyMaterial; // 0x100
    ::UnityEngine::Material* screenMaterial; // 0x108
    ::System::String* initialSkinName; // 0x110
    ::System::Boolean initialFlipX; // 0x118
    ::System::Boolean initialFlipY; // 0x119
    ::std::uint8_t _pad_0x11A[0x6];
    ::System::String* startingAnimation; // 0x120
    ::System::Boolean startingLoop; // 0x128
    ::std::uint8_t _pad_0x129[0x3];
    ::System::Single timeScale; // 0x12C
    ::System::Boolean freeze; // 0x130
    ::std::uint8_t _pad_0x131[0x3];
    ::Spine::Unity::SkeletonGraphic__LayoutMode layoutScaleMode; // 0x134
    ::UnityEngine::Vector2 referenceSize; // 0x138
    ::System::Single referenceScale; // 0x140
    ::Spine::Unity::UpdateMode updateMode; // 0x144
    ::Spine::Unity::UpdateMode updateWhenInvisible; // 0x148
    ::System::Boolean allowMultipleCanvasRenderers; // 0x14C
    ::std::uint8_t _pad_0x14D[0x3];
    ::Il2CppList<::UnityEngine::CanvasRenderer*>* canvasRenderers; // 0x150
    ::Il2CppList<::Spine::Unity::SkeletonSubmeshGraphic*>* submeshGraphics; // 0x158
    ::System::Int32 usedRenderersCount; // 0x160
    ::std::uint8_t _pad_0x164[0x4];
    ::Il2CppArray<::System::String*>* separatorSlotNames; // 0x168
    ::Il2CppList<::Spine::Slot*>* separatorSlots; // 0x170
    ::System::Boolean enableSeparatorSlots; // 0x178
    ::std::uint8_t _pad_0x179[0x7];
    ::Il2CppList<::UnityEngine::Transform*>* separatorParts; // 0x180
    ::System::Boolean updateSeparatorPartLocation; // 0x188
    ::System::Boolean wasUpdatedAfterInit; // 0x189
    ::std::uint8_t _pad_0x18A[0x6];
    ::UnityEngine::Texture* baseTexture; // 0x190
    ::System::Boolean disableMeshAssignmentOnOverride; // 0x198
    ::std::uint8_t _pad_0x199[0x7];
    ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle* assignMeshOverrideSingle; // 0x1A0
    ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple* assignMeshOverrideMultiple; // 0x1A8
    ::Il2CppDictionary<::UnityEngine::Texture*, ::UnityEngine::Texture*>* customTextureOverride; // 0x1B0
    ::Il2CppDictionary<::UnityEngine::Texture*, ::UnityEngine::Material*>* customMaterialOverride; // 0x1B8
    ::UnityEngine::Texture* overrideTexture; // 0x1C0
    ::Spine::Skeleton* skeleton; // 0x1C8
    ::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate* OnRebuild; // 0x1D0
    ::Spine::Unity::SkeletonGraphic__InstructionDelegate* OnInstructionsPrepared; // 0x1D8
    ::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate* OnMeshAndMaterialsUpdated; // 0x1E0
    ::Spine::AnimationState* state; // 0x1E8
    ::Spine::Unity::MeshGenerator* meshGenerator; // 0x1F0
    ::Il2CppObject* meshBuffers; // 0x1F8
    ::Spine::Unity::SkeletonRendererInstruction* currentInstructions; // 0x200
    ::Il2CppObject* meshes; // 0x208
    ::Il2CppObject* usedMaterials; // 0x210
    ::Il2CppObject* usedTextures; // 0x218
    ::Spine::Unity::ISkeletonAnimationDelegate* OnAnimationRebuild; // 0x220
    ::Spine::Unity::UpdateBonesDelegate* BeforeApply; // 0x228
    ::Spine::Unity::UpdateBonesDelegate* UpdateLocal; // 0x230
    ::Spine::Unity::UpdateBonesDelegate* UpdateWorld; // 0x238
    ::Spine::Unity::UpdateBonesDelegate* UpdateComplete; // 0x240
    ::Spine::Unity::UpdateTiming updateTiming; // 0x248
    ::System::Boolean unscaledTime; // 0x24C
    ::std::uint8_t _pad_0x24D[0x3];
    ::Spine::Unity::MeshGeneratorDelegate* OnPostProcessVertices; // 0x250
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EC63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkeletonDataAsset = ::Spine::Unity::SkeletonDataAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonDataAsset { static constexpr ::std::uintptr_t rva = 0x20EBFE00u; static constexpr int slot = 88; static constexpr ::std::string_view name = "get_SkeletonDataAsset"; using Fn = Fn_get_SkeletonDataAsset; };
    ::Spine::Unity::SkeletonDataAsset* get_SkeletonDataAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_SKELETONDATAASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonDataAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_SKELETONDATAASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Unity::SkeletonDataAsset* CallVirtual_get_SkeletonDataAsset() {
        return ::unitysdk::invoke_virtual<::Spine::Unity::SkeletonDataAsset*>(reinterpret_cast<::Il2CppObject*>(this), 88);
    }
    using Fn_get_UpdateMode = ::Spine::Unity::UpdateMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateMode { static constexpr ::std::uintptr_t rva = 0x20EBFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateMode"; using Fn = Fn_get_UpdateMode; };
    ::Spine::Unity::UpdateMode get_UpdateMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_UPDATEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::UpdateMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_UPDATEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpdateMode = ::System::Void (*)(void*, ::Spine::Unity::UpdateMode, const ::MethodInfo*);
    struct Hook_set_UpdateMode { static constexpr ::std::uintptr_t rva = 0x20EBFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateMode"; using Fn = Fn_set_UpdateMode; };
    ::System::Void set_UpdateMode(::Spine::Unity::UpdateMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_SET_UPDATEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_SET_UPDATEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeparatorParts = ::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeparatorParts { static constexpr ::std::uintptr_t rva = 0x20EBFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeparatorParts"; using Fn = Fn_get_SeparatorParts; };
    ::Il2CppList<::UnityEngine::Transform*>* get_SeparatorParts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_SEPARATORPARTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_SEPARATORPARTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NewSkeletonGraphicGameObject = ::Spine::Unity::SkeletonGraphic* (*)(::Spine::Unity::SkeletonDataAsset*, ::UnityEngine::Transform*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_NewSkeletonGraphicGameObject { static constexpr ::std::uintptr_t rva = 0x20EBFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewSkeletonGraphicGameObject"; using Fn = Fn_NewSkeletonGraphicGameObject; };
    static ::Spine::Unity::SkeletonGraphic* NewSkeletonGraphicGameObject(::Spine::Unity::SkeletonDataAsset* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_NEWSKELETONGRAPHICGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonGraphic* (*)(::Spine::Unity::SkeletonDataAsset*, ::UnityEngine::Transform*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_NEWSKELETONGRAPHICGAMEOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddSkeletonGraphicComponent = ::Spine::Unity::SkeletonGraphic* (*)(::UnityEngine::GameObject*, ::Spine::Unity::SkeletonDataAsset*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_AddSkeletonGraphicComponent { static constexpr ::std::uintptr_t rva = 0x20EBFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSkeletonGraphicComponent"; using Fn = Fn_AddSkeletonGraphicComponent; };
    static ::Spine::Unity::SkeletonGraphic* AddSkeletonGraphicComponent(::UnityEngine::GameObject* a1, ::Spine::Unity::SkeletonDataAsset* a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADDSKELETONGRAPHICCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonGraphic* (*)(::UnityEngine::GameObject*, ::Spine::Unity::SkeletonDataAsset*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADDSKELETONGRAPHICCOMPONENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_add_assignMeshOverrideSingle = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle*, const ::MethodInfo*);
    struct Hook_add_assignMeshOverrideSingle { static constexpr ::std::uintptr_t rva = 0x20EC0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_assignMeshOverrideSingle"; using Fn = Fn_add_assignMeshOverrideSingle; };
    ::System::Void add_assignMeshOverrideSingle(::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_ASSIGNMESHOVERRIDESINGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_ASSIGNMESHOVERRIDESINGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_assignMeshOverrideSingle = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle*, const ::MethodInfo*);
    struct Hook_remove_assignMeshOverrideSingle { static constexpr ::std::uintptr_t rva = 0x20EC0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_assignMeshOverrideSingle"; using Fn = Fn_remove_assignMeshOverrideSingle; };
    ::System::Void remove_assignMeshOverrideSingle(::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ASSIGNMESHOVERRIDESINGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ASSIGNMESHOVERRIDESINGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_assignMeshOverrideMultiple = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple*, const ::MethodInfo*);
    struct Hook_add_assignMeshOverrideMultiple { static constexpr ::std::uintptr_t rva = 0x20EC00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_assignMeshOverrideMultiple"; using Fn = Fn_add_assignMeshOverrideMultiple; };
    ::System::Void add_assignMeshOverrideMultiple(::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_ASSIGNMESHOVERRIDEMULTIPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_ASSIGNMESHOVERRIDEMULTIPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_assignMeshOverrideMultiple = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple*, const ::MethodInfo*);
    struct Hook_remove_assignMeshOverrideMultiple { static constexpr ::std::uintptr_t rva = 0x20EC0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_assignMeshOverrideMultiple"; using Fn = Fn_remove_assignMeshOverrideMultiple; };
    ::System::Void remove_assignMeshOverrideMultiple(::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ASSIGNMESHOVERRIDEMULTIPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ASSIGNMESHOVERRIDEMULTIPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_AssignMeshOverrideSingleRenderer = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle*, const ::MethodInfo*);
    struct Hook_add_AssignMeshOverrideSingleRenderer { static constexpr ::std::uintptr_t rva = 0x20EC01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_AssignMeshOverrideSingleRenderer"; using Fn = Fn_add_AssignMeshOverrideSingleRenderer; };
    ::System::Void add_AssignMeshOverrideSingleRenderer(::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_ASSIGNMESHOVERRIDESINGLERENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_ASSIGNMESHOVERRIDESINGLERENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_AssignMeshOverrideSingleRenderer = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle*, const ::MethodInfo*);
    struct Hook_remove_AssignMeshOverrideSingleRenderer { static constexpr ::std::uintptr_t rva = 0x20EC0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_AssignMeshOverrideSingleRenderer"; using Fn = Fn_remove_AssignMeshOverrideSingleRenderer; };
    ::System::Void remove_AssignMeshOverrideSingleRenderer(::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ASSIGNMESHOVERRIDESINGLERENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateSingle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ASSIGNMESHOVERRIDESINGLERENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_AssignMeshOverrideMultipleRenderers = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple*, const ::MethodInfo*);
    struct Hook_add_AssignMeshOverrideMultipleRenderers { static constexpr ::std::uintptr_t rva = 0x20EC02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_AssignMeshOverrideMultipleRenderers"; using Fn = Fn_add_AssignMeshOverrideMultipleRenderers; };
    ::System::Void add_AssignMeshOverrideMultipleRenderers(::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_ASSIGNMESHOVERRIDEMULTIPLERENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_ASSIGNMESHOVERRIDEMULTIPLERENDERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_AssignMeshOverrideMultipleRenderers = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple*, const ::MethodInfo*);
    struct Hook_remove_AssignMeshOverrideMultipleRenderers { static constexpr ::std::uintptr_t rva = 0x20EC0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_AssignMeshOverrideMultipleRenderers"; using Fn = Fn_remove_AssignMeshOverrideMultipleRenderers; };
    ::System::Void remove_AssignMeshOverrideMultipleRenderers(::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ASSIGNMESHOVERRIDEMULTIPLERENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__MeshAssignmentDelegateMultiple*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ASSIGNMESHOVERRIDEMULTIPLERENDERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomTextureOverride = ::Il2CppDictionary<::UnityEngine::Texture*, ::UnityEngine::Texture*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomTextureOverride { static constexpr ::std::uintptr_t rva = 0x20EC0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomTextureOverride"; using Fn = Fn_get_CustomTextureOverride; };
    ::Il2CppDictionary<::UnityEngine::Texture*, ::UnityEngine::Texture*>* get_CustomTextureOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_CUSTOMTEXTUREOVERRIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::Texture*, ::UnityEngine::Texture*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_CUSTOMTEXTUREOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomMaterialOverride = ::Il2CppDictionary<::UnityEngine::Texture*, ::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomMaterialOverride { static constexpr ::std::uintptr_t rva = 0x20EC0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomMaterialOverride"; using Fn = Fn_get_CustomMaterialOverride; };
    ::Il2CppDictionary<::UnityEngine::Texture*, ::UnityEngine::Material*>* get_CustomMaterialOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_CUSTOMMATERIALOVERRIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::Texture*, ::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_CUSTOMMATERIALOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideTexture { static constexpr ::std::uintptr_t rva = 0x20EC0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideTexture"; using Fn = Fn_get_OverrideTexture; };
    ::UnityEngine::Texture* get_OverrideTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_OVERRIDETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_OVERRIDETEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideTexture = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_OverrideTexture { static constexpr ::std::uintptr_t rva = 0x20EC0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideTexture"; using Fn = Fn_set_OverrideTexture; };
    ::System::Void set_OverrideTexture(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_SET_OVERRIDETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_SET_OVERRIDETEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0x20EC0510u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EC0550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20EC09F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x20EC08B0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Rebuild(::UnityEngine::UI::CanvasUpdate a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20EC0C80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20EC0D50u; static constexpr int slot = 89; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 89);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x20EC0E20u; static constexpr int slot = 90; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FixedUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 90);
    }
    using Fn_Update_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update_2 { static constexpr ::std::uintptr_t rva = 0x20EC0EF0u; static constexpr int slot = 91; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_2; };
    ::System::Void Update_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_UPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_UPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update_2(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 91, a1);
    }
    using Fn_SyncSubmeshGraphicsWithCanvasRenderers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncSubmeshGraphicsWithCanvasRenderers { static constexpr ::std::uintptr_t rva = 0x20EC0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSubmeshGraphicsWithCanvasRenderers"; using Fn = Fn_SyncSubmeshGraphicsWithCanvasRenderers; };
    ::System::Void SyncSubmeshGraphicsWithCanvasRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_SYNCSUBMESHGRAPHICSWITHCANVASRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_SYNCSUBMESHGRAPHICSWITHCANVASRENDERERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAnimationStatus = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateAnimationStatus { static constexpr ::std::uintptr_t rva = 0x20EC0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAnimationStatus"; using Fn = Fn_UpdateAnimationStatus; };
    ::System::Void UpdateAnimationStatus(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_UPDATEANIMATIONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_UPDATEANIMATIONSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyAnimation { static constexpr ::std::uintptr_t rva = 0x20EC0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAnimation"; using Fn = Fn_ApplyAnimation; };
    ::System::Void ApplyAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_APPLYANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_APPLYANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x20EC10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCullStateChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnCullStateChanged { static constexpr ::std::uintptr_t rva = 0x20EC1380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCullStateChanged"; using Fn = Fn_OnCullStateChanged; };
    ::System::Void OnCullStateChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ONCULLSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ONCULLSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBecameVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBecameVisible { static constexpr ::std::uintptr_t rva = 0x20EC13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBecameVisible"; using Fn = Fn_OnBecameVisible; };
    ::System::Void OnBecameVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ONBECAMEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ONBECAMEVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBecameInvisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBecameInvisible { static constexpr ::std::uintptr_t rva = 0x20EC13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBecameInvisible"; using Fn = Fn_OnBecameInvisible; };
    ::System::Void OnBecameInvisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ONBECAMEINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ONBECAMEINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReapplySeparatorSlotNames = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReapplySeparatorSlotNames { static constexpr ::std::uintptr_t rva = 0x20EC13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReapplySeparatorSlotNames"; using Fn = Fn_ReapplySeparatorSlotNames; };
    ::System::Void ReapplySeparatorSlotNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REAPPLYSEPARATORSLOTNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REAPPLYSEPARATORSLOTNAMES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skeleton = ::Spine::Skeleton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skeleton { static constexpr ::std::uintptr_t rva = 0x20EAD420u; static constexpr int slot = 85; static constexpr ::std::string_view name = "get_Skeleton"; using Fn = Fn_get_Skeleton; };
    ::Spine::Skeleton* get_Skeleton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_SKELETON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skeleton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_SKELETON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Skeleton* CallVirtual_get_Skeleton() {
        return ::unitysdk::invoke_virtual<::Spine::Skeleton*>(reinterpret_cast<::Il2CppObject*>(this), 85);
    }
    using Fn_set_Skeleton = ::System::Void (*)(void*, ::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook_set_Skeleton { static constexpr ::std::uintptr_t rva = 0x20EC17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Skeleton"; using Fn = Fn_set_Skeleton; };
    ::System::Void set_Skeleton(::Spine::Skeleton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_SET_SKELETON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_SET_SKELETON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkeletonData = ::Spine::SkeletonData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonData { static constexpr ::std::uintptr_t rva = 0x20EC17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkeletonData"; using Fn = Fn_get_SkeletonData; };
    ::Spine::SkeletonData* get_SkeletonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_SKELETONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SkeletonData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_SKELETONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x20EAD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnRebuild = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate*, const ::MethodInfo*);
    struct Hook_add_OnRebuild { static constexpr ::std::uintptr_t rva = 0x20EAFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRebuild"; using Fn = Fn_add_OnRebuild; };
    ::System::Void add_OnRebuild(::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_ONREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_ONREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRebuild = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnRebuild { static constexpr ::std::uintptr_t rva = 0x20EAFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRebuild"; using Fn = Fn_remove_OnRebuild; };
    ::System::Void remove_OnRebuild(::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnInstructionsPrepared = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__InstructionDelegate*, const ::MethodInfo*);
    struct Hook_add_OnInstructionsPrepared { static constexpr ::std::uintptr_t rva = 0x20EC1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnInstructionsPrepared"; using Fn = Fn_add_OnInstructionsPrepared; };
    ::System::Void add_OnInstructionsPrepared(::Spine::Unity::SkeletonGraphic__InstructionDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_ONINSTRUCTIONSPREPARED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__InstructionDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_ONINSTRUCTIONSPREPARED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnInstructionsPrepared = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__InstructionDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnInstructionsPrepared { static constexpr ::std::uintptr_t rva = 0x20EC1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnInstructionsPrepared"; using Fn = Fn_remove_OnInstructionsPrepared; };
    ::System::Void remove_OnInstructionsPrepared(::Spine::Unity::SkeletonGraphic__InstructionDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONINSTRUCTIONSPREPARED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__InstructionDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONINSTRUCTIONSPREPARED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnMeshAndMaterialsUpdated = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate*, const ::MethodInfo*);
    struct Hook_add_OnMeshAndMaterialsUpdated { static constexpr ::std::uintptr_t rva = 0x20EC18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMeshAndMaterialsUpdated"; using Fn = Fn_add_OnMeshAndMaterialsUpdated; };
    ::System::Void add_OnMeshAndMaterialsUpdated(::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_ONMESHANDMATERIALSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_ONMESHANDMATERIALSUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMeshAndMaterialsUpdated = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnMeshAndMaterialsUpdated { static constexpr ::std::uintptr_t rva = 0x20EC1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMeshAndMaterialsUpdated"; using Fn = Fn_remove_OnMeshAndMaterialsUpdated; };
    ::System::Void remove_OnMeshAndMaterialsUpdated(::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic__SkeletonRendererDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimationState = ::Spine::AnimationState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimationState { static constexpr ::std::uintptr_t rva = 0x20EC19C0u; static constexpr int slot = 74; static constexpr ::std::string_view name = "get_AnimationState"; using Fn = Fn_get_AnimationState; };
    ::Spine::AnimationState* get_AnimationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_ANIMATIONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AnimationState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_ANIMATIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::AnimationState* CallVirtual_get_AnimationState() {
        return ::unitysdk::invoke_virtual<::Spine::AnimationState*>(reinterpret_cast<::Il2CppObject*>(this), 74);
    }
    using Fn_get_MeshGenerator = ::Spine::Unity::MeshGenerator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshGenerator { static constexpr ::std::uintptr_t rva = 0x20EC19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshGenerator"; using Fn = Fn_get_MeshGenerator; };
    ::Spine::Unity::MeshGenerator* get_MeshGenerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_MESHGENERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::MeshGenerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_MESHGENERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MeshesMultipleCanvasRenderers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshesMultipleCanvasRenderers { static constexpr ::std::uintptr_t rva = 0x20EC19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshesMultipleCanvasRenderers"; using Fn = Fn_get_MeshesMultipleCanvasRenderers; };
    ::Il2CppObject* get_MeshesMultipleCanvasRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_MESHESMULTIPLECANVASRENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_MESHESMULTIPLECANVASRENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaterialsMultipleCanvasRenderers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialsMultipleCanvasRenderers { static constexpr ::std::uintptr_t rva = 0x20EC1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialsMultipleCanvasRenderers"; using Fn = Fn_get_MaterialsMultipleCanvasRenderers; };
    ::Il2CppObject* get_MaterialsMultipleCanvasRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_MATERIALSMULTIPLECANVASRENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_MATERIALSMULTIPLECANVASRENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TexturesMultipleCanvasRenderers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TexturesMultipleCanvasRenderers { static constexpr ::std::uintptr_t rva = 0x20EC1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TexturesMultipleCanvasRenderers"; using Fn = Fn_get_TexturesMultipleCanvasRenderers; };
    ::Il2CppObject* get_TexturesMultipleCanvasRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_TEXTURESMULTIPLECANVASRENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_TEXTURESMULTIPLECANVASRENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastMesh { static constexpr ::std::uintptr_t rva = 0x20EC1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastMesh"; using Fn = Fn_GetLastMesh; };
    ::UnityEngine::Mesh* GetLastMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GETLASTMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GETLASTMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MatchRectTransformWithBounds = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MatchRectTransformWithBounds { static constexpr ::std::uintptr_t rva = 0x20EC1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchRectTransformWithBounds"; using Fn = Fn_MatchRectTransformWithBounds; };
    ::System::Boolean MatchRectTransformWithBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_MATCHRECTTRANSFORMWITHBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_MATCHRECTTRANSFORMWITHBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MatchRectTransformSingleRenderer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MatchRectTransformSingleRenderer { static constexpr ::std::uintptr_t rva = 0x20EC1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchRectTransformSingleRenderer"; using Fn = Fn_MatchRectTransformSingleRenderer; };
    ::System::Boolean MatchRectTransformSingleRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_MATCHRECTTRANSFORMSINGLERENDERER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_MATCHRECTTRANSFORMSINGLERENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MatchRectTransformMultipleRenderers = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MatchRectTransformMultipleRenderers { static constexpr ::std::uintptr_t rva = 0x20EC1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchRectTransformMultipleRenderers"; using Fn = Fn_MatchRectTransformMultipleRenderers; };
    ::System::Boolean MatchRectTransformMultipleRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_MATCHRECTTRANSFORMMULTIPLERENDERERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_MATCHRECTTRANSFORMMULTIPLERENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRectTransformBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetRectTransformBounds { static constexpr ::std::uintptr_t rva = 0x20EC2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRectTransformBounds"; using Fn = Fn_SetRectTransformBounds; };
    ::System::Void SetRectTransformBounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_SETRECTTRANSFORMBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_SETRECTTRANSFORMBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRectTransformSize = ::System::Void (*)(::UnityEngine::UI::Graphic*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetRectTransformSize { static constexpr ::std::uintptr_t rva = 0x20EC2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRectTransformSize"; using Fn = Fn_SetRectTransformSize; };
    static ::System::Void SetRectTransformSize(::UnityEngine::UI::Graphic* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_SETRECTTRANSFORMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Graphic*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_SETRECTTRANSFORMSIZE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_add_OnAnimationRebuild = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*);
    struct Hook_add_OnAnimationRebuild { static constexpr ::std::uintptr_t rva = 0x20EC2860u; static constexpr int slot = 77; static constexpr ::std::string_view name = "add_OnAnimationRebuild"; using Fn = Fn_add_OnAnimationRebuild; };
    ::System::Void add_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_ONANIMATIONREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_ONANIMATIONREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 77, a1);
    }
    using Fn_remove_OnAnimationRebuild = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnAnimationRebuild { static constexpr ::std::uintptr_t rva = 0x20EC28D0u; static constexpr int slot = 78; static constexpr ::std::string_view name = "remove_OnAnimationRebuild"; using Fn = Fn_remove_OnAnimationRebuild; };
    ::System::Void remove_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONANIMATIONREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONANIMATIONREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 78, a1);
    }
    using Fn_add_BeforeApply = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_BeforeApply { static constexpr ::std::uintptr_t rva = 0x20EC2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_BeforeApply"; using Fn = Fn_add_BeforeApply; };
    ::System::Void add_BeforeApply(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_BEFOREAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_BEFOREAPPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_BeforeApply = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_BeforeApply { static constexpr ::std::uintptr_t rva = 0x20EC29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_BeforeApply"; using Fn = Fn_remove_BeforeApply; };
    ::System::Void remove_BeforeApply(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_BEFOREAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_BEFOREAPPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_UpdateLocal = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_UpdateLocal { static constexpr ::std::uintptr_t rva = 0x20EC2A20u; static constexpr int slot = 79; static constexpr ::std::string_view name = "add_UpdateLocal"; using Fn = Fn_add_UpdateLocal; };
    ::System::Void add_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_UPDATELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_UPDATELOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 79, a1);
    }
    using Fn_remove_UpdateLocal = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_UpdateLocal { static constexpr ::std::uintptr_t rva = 0x20EC2A90u; static constexpr int slot = 80; static constexpr ::std::string_view name = "remove_UpdateLocal"; using Fn = Fn_remove_UpdateLocal; };
    ::System::Void remove_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_UPDATELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_UPDATELOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 80, a1);
    }
    using Fn_add_UpdateWorld = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_UpdateWorld { static constexpr ::std::uintptr_t rva = 0x20EC2B00u; static constexpr int slot = 81; static constexpr ::std::string_view name = "add_UpdateWorld"; using Fn = Fn_add_UpdateWorld; };
    ::System::Void add_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_UPDATEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_UPDATEWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 81, a1);
    }
    using Fn_remove_UpdateWorld = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_UpdateWorld { static constexpr ::std::uintptr_t rva = 0x20EC2B70u; static constexpr int slot = 82; static constexpr ::std::string_view name = "remove_UpdateWorld"; using Fn = Fn_remove_UpdateWorld; };
    ::System::Void remove_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_UPDATEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_UPDATEWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 82, a1);
    }
    using Fn_add_UpdateComplete = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_UpdateComplete { static constexpr ::std::uintptr_t rva = 0x20EC2BE0u; static constexpr int slot = 83; static constexpr ::std::string_view name = "add_UpdateComplete"; using Fn = Fn_add_UpdateComplete; };
    ::System::Void add_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_UPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_UPDATECOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 83, a1);
    }
    using Fn_remove_UpdateComplete = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_UpdateComplete { static constexpr ::std::uintptr_t rva = 0x20EC2C50u; static constexpr int slot = 84; static constexpr ::std::string_view name = "remove_UpdateComplete"; using Fn = Fn_remove_UpdateComplete; };
    ::System::Void remove_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_UPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_UPDATECOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 84, a1);
    }
    using Fn_get_UpdateTiming = ::Spine::Unity::UpdateTiming (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateTiming { static constexpr ::std::uintptr_t rva = 0x20EC2CC0u; static constexpr int slot = 86; static constexpr ::std::string_view name = "get_UpdateTiming"; using Fn = Fn_get_UpdateTiming; };
    ::Spine::Unity::UpdateTiming get_UpdateTiming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_UPDATETIMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::UpdateTiming (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_UPDATETIMING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Unity::UpdateTiming CallVirtual_get_UpdateTiming() {
        return ::unitysdk::invoke_virtual<::Spine::Unity::UpdateTiming>(reinterpret_cast<::Il2CppObject*>(this), 86);
    }
    using Fn_set_UpdateTiming = ::System::Void (*)(void*, ::Spine::Unity::UpdateTiming, const ::MethodInfo*);
    struct Hook_set_UpdateTiming { static constexpr ::std::uintptr_t rva = 0x20EC2CD0u; static constexpr int slot = 87; static constexpr ::std::string_view name = "set_UpdateTiming"; using Fn = Fn_set_UpdateTiming; };
    ::System::Void set_UpdateTiming(::Spine::Unity::UpdateTiming a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_SET_UPDATETIMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_SET_UPDATETIMING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_UpdateTiming(::Spine::Unity::UpdateTiming a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 87, a1);
    }
    using Fn_get_UnscaledTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnscaledTime { static constexpr ::std::uintptr_t rva = 0x20EC2CE0u; static constexpr int slot = 75; static constexpr ::std::string_view name = "get_UnscaledTime"; using Fn = Fn_get_UnscaledTime; };
    ::System::Boolean get_UnscaledTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GET_UNSCALEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GET_UNSCALEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UnscaledTime() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 75);
    }
    using Fn_set_UnscaledTime = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UnscaledTime { static constexpr ::std::uintptr_t rva = 0x20EC2CF0u; static constexpr int slot = 76; static constexpr ::std::string_view name = "set_UnscaledTime"; using Fn = Fn_set_UnscaledTime; };
    ::System::Void set_UnscaledTime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_SET_UNSCALEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_SET_UNSCALEDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_UnscaledTime(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 76, a1);
    }
    using Fn_add_OnPostProcessVertices = ::System::Void (*)(void*, ::Spine::Unity::MeshGeneratorDelegate*, const ::MethodInfo*);
    struct Hook_add_OnPostProcessVertices { static constexpr ::std::uintptr_t rva = 0x20EC2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPostProcessVertices"; using Fn = Fn_add_OnPostProcessVertices; };
    ::System::Void add_OnPostProcessVertices(::Spine::Unity::MeshGeneratorDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ADD_ONPOSTPROCESSVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::MeshGeneratorDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ADD_ONPOSTPROCESSVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPostProcessVertices = ::System::Void (*)(void*, ::Spine::Unity::MeshGeneratorDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnPostProcessVertices { static constexpr ::std::uintptr_t rva = 0x20EC2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPostProcessVertices"; using Fn = Fn_remove_OnPostProcessVertices; };
    ::System::Void remove_OnPostProcessVertices(::Spine::Unity::MeshGeneratorDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONPOSTPROCESSVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::MeshGeneratorDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_REMOVE_ONPOSTPROCESSVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20EC0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrimRenderers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrimRenderers { static constexpr ::std::uintptr_t rva = 0x20EC2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimRenderers"; using Fn = Fn_TrimRenderers; };
    ::System::Void TrimRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_TRIMRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_TRIMRENDERERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x20EAFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareInstructionsAndRenderers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareInstructionsAndRenderers { static constexpr ::std::uintptr_t rva = 0x20EC1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareInstructionsAndRenderers"; using Fn = Fn_PrepareInstructionsAndRenderers; };
    ::System::Void PrepareInstructionsAndRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_PREPAREINSTRUCTIONSANDRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_PREPAREINSTRUCTIONSANDRENDERERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMesh { static constexpr ::std::uintptr_t rva = 0x20EC1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMesh"; using Fn = Fn_UpdateMesh; };
    ::System::Void UpdateMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_UPDATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_UPDATEMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMeshToInstructions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMeshToInstructions { static constexpr ::std::uintptr_t rva = 0x20EC0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshToInstructions"; using Fn = Fn_UpdateMeshToInstructions; };
    ::System::Void UpdateMeshToInstructions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_UPDATEMESHTOINSTRUCTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_UPDATEMESHTOINSTRUCTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasMultipleSubmeshInstructions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMultipleSubmeshInstructions { static constexpr ::std::uintptr_t rva = 0x20EC5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMultipleSubmeshInstructions"; using Fn = Fn_HasMultipleSubmeshInstructions; };
    ::System::Boolean HasMultipleSubmeshInstructions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_HASMULTIPLESUBMESHINSTRUCTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_HASMULTIPLESUBMESHINSTRUCTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitMeshBuffers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitMeshBuffers { static constexpr ::std::uintptr_t rva = 0x20EC31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMeshBuffers"; using Fn = Fn_InitMeshBuffers; };
    ::System::Void InitMeshBuffers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_INITMESHBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_INITMESHBUFFERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisposeMeshBuffers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeMeshBuffers { static constexpr ::std::uintptr_t rva = 0x20EC2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeMeshBuffers"; using Fn = Fn_DisposeMeshBuffers; };
    ::System::Void DisposeMeshBuffers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_DISPOSEMESHBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_DISPOSEMESHBUFFERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMeshSingleCanvasRenderer = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*);
    struct Hook_UpdateMeshSingleCanvasRenderer { static constexpr ::std::uintptr_t rva = 0x20EC4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshSingleCanvasRenderer"; using Fn = Fn_UpdateMeshSingleCanvasRenderer; };
    ::System::Void UpdateMeshSingleCanvasRenderer(::Spine::Unity::SkeletonRendererInstruction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_UPDATEMESHSINGLECANVASRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_UPDATEMESHSINGLECANVASRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMaterialsMultipleCanvasRenderers = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*);
    struct Hook_UpdateMaterialsMultipleCanvasRenderers { static constexpr ::std::uintptr_t rva = 0x20EC4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaterialsMultipleCanvasRenderers"; using Fn = Fn_UpdateMaterialsMultipleCanvasRenderers; };
    ::System::Void UpdateMaterialsMultipleCanvasRenderers(::Spine::Unity::SkeletonRendererInstruction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_UPDATEMATERIALSMULTIPLECANVASRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_UPDATEMATERIALSMULTIPLECANVASRENDERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMeshMultipleCanvasRenderers = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*);
    struct Hook_UpdateMeshMultipleCanvasRenderers { static constexpr ::std::uintptr_t rva = 0x20EC54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshMultipleCanvasRenderers"; using Fn = Fn_UpdateMeshMultipleCanvasRenderers; };
    ::System::Void UpdateMeshMultipleCanvasRenderers(::Spine::Unity::SkeletonRendererInstruction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_UPDATEMESHMULTIPLECANVASRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_UPDATEMESHMULTIPLECANVASRENDERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureCanvasRendererCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureCanvasRendererCount { static constexpr ::std::uintptr_t rva = 0x20EC3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureCanvasRendererCount"; using Fn = Fn_EnsureCanvasRendererCount; };
    ::System::Void EnsureCanvasRendererCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ENSURECANVASRENDERERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ENSURECANVASRENDERERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareRendererGameObjects = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*);
    struct Hook_PrepareRendererGameObjects { static constexpr ::std::uintptr_t rva = 0x20EC3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareRendererGameObjects"; using Fn = Fn_PrepareRendererGameObjects; };
    ::System::Void PrepareRendererGameObjects(::Spine::Unity::SkeletonRendererInstruction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_PREPARERENDERERGAMEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_PREPARERENDERERGAMEOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableUnusedCanvasRenderers = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DisableUnusedCanvasRenderers { static constexpr ::std::uintptr_t rva = 0x20EC3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableUnusedCanvasRenderers"; using Fn = Fn_DisableUnusedCanvasRenderers; };
    ::System::Void DisableUnusedCanvasRenderers(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_DISABLEUNUSEDCANVASRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_DISABLEUNUSEDCANVASRENDERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureMeshesCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureMeshesCount { static constexpr ::std::uintptr_t rva = 0x20EC37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureMeshesCount"; using Fn = Fn_EnsureMeshesCount; };
    ::System::Void EnsureMeshesCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ENSUREMESHESCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ENSUREMESHESCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureUsedTexturesAndMaterialsCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureUsedTexturesAndMaterialsCount { static constexpr ::std::uintptr_t rva = 0x20EC3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureUsedTexturesAndMaterialsCount"; using Fn = Fn_EnsureUsedTexturesAndMaterialsCount; };
    ::System::Void EnsureUsedTexturesAndMaterialsCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ENSUREUSEDTEXTURESANDMATERIALSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ENSUREUSEDTEXTURESANDMATERIALSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyMeshes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyMeshes { static constexpr ::std::uintptr_t rva = 0x20EC2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyMeshes"; using Fn = Fn_DestroyMeshes; };
    ::System::Void DestroyMeshes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_DESTROYMESHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_DESTROYMESHES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureSeparatorPartCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureSeparatorPartCount { static constexpr ::std::uintptr_t rva = 0x20EC39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureSeparatorPartCount"; using Fn = Fn_EnsureSeparatorPartCount; };
    ::System::Void EnsureSeparatorPartCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_ENSURESEPARATORPARTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_ENSURESEPARATORPARTCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSeparatorPartParents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSeparatorPartParents { static constexpr ::std::uintptr_t rva = 0x20EC1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSeparatorPartParents"; using Fn = Fn_UpdateSeparatorPartParents; };
    ::System::Void UpdateSeparatorPartParents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_UPDATESEPARATORPARTPARENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_UPDATESEPARATORPARTPARENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLayoutScale = ::System::Single (*)(void*, ::Spine::Unity::SkeletonGraphic__LayoutMode, const ::MethodInfo*);
    struct Hook_GetLayoutScale { static constexpr ::std::uintptr_t rva = 0x20EC6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayoutScale"; using Fn = Fn_GetLayoutScale; };
    ::System::Single GetLayoutScale(::Spine::Unity::SkeletonGraphic__LayoutMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GETLAYOUTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Spine::Unity::SkeletonGraphic__LayoutMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GETLAYOUTSCALE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentRectSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentRectSize { static constexpr ::std::uintptr_t rva = 0x20EC6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentRectSize"; using Fn = Fn_GetCurrentRectSize; };
    ::UnityEngine::Vector2 GetCurrentRectSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHIC_GETCURRENTRECTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHIC_GETCURRENTRECTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonGraphic) == 0x258, "SkeletonGraphic size mismatch");
static_assert(offsetof(SkeletonGraphic, skeletonDataAsset) == 0xF0, "SkeletonGraphic.skeletonDataAsset offset mismatch");
static_assert(offsetof(SkeletonGraphic, additiveMaterial) == 0xF8, "SkeletonGraphic.additiveMaterial offset mismatch");
static_assert(offsetof(SkeletonGraphic, multiplyMaterial) == 0x100, "SkeletonGraphic.multiplyMaterial offset mismatch");
static_assert(offsetof(SkeletonGraphic, screenMaterial) == 0x108, "SkeletonGraphic.screenMaterial offset mismatch");
static_assert(offsetof(SkeletonGraphic, initialSkinName) == 0x110, "SkeletonGraphic.initialSkinName offset mismatch");
static_assert(offsetof(SkeletonGraphic, initialFlipX) == 0x118, "SkeletonGraphic.initialFlipX offset mismatch");
static_assert(offsetof(SkeletonGraphic, initialFlipY) == 0x119, "SkeletonGraphic.initialFlipY offset mismatch");
static_assert(offsetof(SkeletonGraphic, startingAnimation) == 0x120, "SkeletonGraphic.startingAnimation offset mismatch");
static_assert(offsetof(SkeletonGraphic, startingLoop) == 0x128, "SkeletonGraphic.startingLoop offset mismatch");
static_assert(offsetof(SkeletonGraphic, timeScale) == 0x12C, "SkeletonGraphic.timeScale offset mismatch");
static_assert(offsetof(SkeletonGraphic, freeze) == 0x130, "SkeletonGraphic.freeze offset mismatch");
static_assert(offsetof(SkeletonGraphic, layoutScaleMode) == 0x134, "SkeletonGraphic.layoutScaleMode offset mismatch");
static_assert(offsetof(SkeletonGraphic, referenceSize) == 0x138, "SkeletonGraphic.referenceSize offset mismatch");
static_assert(offsetof(SkeletonGraphic, referenceScale) == 0x140, "SkeletonGraphic.referenceScale offset mismatch");
static_assert(offsetof(SkeletonGraphic, updateMode) == 0x144, "SkeletonGraphic.updateMode offset mismatch");
static_assert(offsetof(SkeletonGraphic, updateWhenInvisible) == 0x148, "SkeletonGraphic.updateWhenInvisible offset mismatch");
static_assert(offsetof(SkeletonGraphic, allowMultipleCanvasRenderers) == 0x14C, "SkeletonGraphic.allowMultipleCanvasRenderers offset mismatch");
static_assert(offsetof(SkeletonGraphic, canvasRenderers) == 0x150, "SkeletonGraphic.canvasRenderers offset mismatch");
static_assert(offsetof(SkeletonGraphic, submeshGraphics) == 0x158, "SkeletonGraphic.submeshGraphics offset mismatch");
static_assert(offsetof(SkeletonGraphic, usedRenderersCount) == 0x160, "SkeletonGraphic.usedRenderersCount offset mismatch");
static_assert(offsetof(SkeletonGraphic, separatorSlotNames) == 0x168, "SkeletonGraphic.separatorSlotNames offset mismatch");
static_assert(offsetof(SkeletonGraphic, separatorSlots) == 0x170, "SkeletonGraphic.separatorSlots offset mismatch");
static_assert(offsetof(SkeletonGraphic, enableSeparatorSlots) == 0x178, "SkeletonGraphic.enableSeparatorSlots offset mismatch");
static_assert(offsetof(SkeletonGraphic, separatorParts) == 0x180, "SkeletonGraphic.separatorParts offset mismatch");
static_assert(offsetof(SkeletonGraphic, updateSeparatorPartLocation) == 0x188, "SkeletonGraphic.updateSeparatorPartLocation offset mismatch");
static_assert(offsetof(SkeletonGraphic, wasUpdatedAfterInit) == 0x189, "SkeletonGraphic.wasUpdatedAfterInit offset mismatch");
static_assert(offsetof(SkeletonGraphic, baseTexture) == 0x190, "SkeletonGraphic.baseTexture offset mismatch");
static_assert(offsetof(SkeletonGraphic, disableMeshAssignmentOnOverride) == 0x198, "SkeletonGraphic.disableMeshAssignmentOnOverride offset mismatch");
static_assert(offsetof(SkeletonGraphic, assignMeshOverrideSingle) == 0x1A0, "SkeletonGraphic.assignMeshOverrideSingle offset mismatch");
static_assert(offsetof(SkeletonGraphic, assignMeshOverrideMultiple) == 0x1A8, "SkeletonGraphic.assignMeshOverrideMultiple offset mismatch");
static_assert(offsetof(SkeletonGraphic, customTextureOverride) == 0x1B0, "SkeletonGraphic.customTextureOverride offset mismatch");
static_assert(offsetof(SkeletonGraphic, customMaterialOverride) == 0x1B8, "SkeletonGraphic.customMaterialOverride offset mismatch");
static_assert(offsetof(SkeletonGraphic, overrideTexture) == 0x1C0, "SkeletonGraphic.overrideTexture offset mismatch");
static_assert(offsetof(SkeletonGraphic, skeleton) == 0x1C8, "SkeletonGraphic.skeleton offset mismatch");
static_assert(offsetof(SkeletonGraphic, OnRebuild) == 0x1D0, "SkeletonGraphic.OnRebuild offset mismatch");
static_assert(offsetof(SkeletonGraphic, OnInstructionsPrepared) == 0x1D8, "SkeletonGraphic.OnInstructionsPrepared offset mismatch");
static_assert(offsetof(SkeletonGraphic, OnMeshAndMaterialsUpdated) == 0x1E0, "SkeletonGraphic.OnMeshAndMaterialsUpdated offset mismatch");
static_assert(offsetof(SkeletonGraphic, state) == 0x1E8, "SkeletonGraphic.state offset mismatch");
static_assert(offsetof(SkeletonGraphic, meshGenerator) == 0x1F0, "SkeletonGraphic.meshGenerator offset mismatch");
static_assert(offsetof(SkeletonGraphic, meshBuffers) == 0x1F8, "SkeletonGraphic.meshBuffers offset mismatch");
static_assert(offsetof(SkeletonGraphic, currentInstructions) == 0x200, "SkeletonGraphic.currentInstructions offset mismatch");
static_assert(offsetof(SkeletonGraphic, meshes) == 0x208, "SkeletonGraphic.meshes offset mismatch");
static_assert(offsetof(SkeletonGraphic, usedMaterials) == 0x210, "SkeletonGraphic.usedMaterials offset mismatch");
static_assert(offsetof(SkeletonGraphic, usedTextures) == 0x218, "SkeletonGraphic.usedTextures offset mismatch");
static_assert(offsetof(SkeletonGraphic, OnAnimationRebuild) == 0x220, "SkeletonGraphic.OnAnimationRebuild offset mismatch");
static_assert(offsetof(SkeletonGraphic, BeforeApply) == 0x228, "SkeletonGraphic.BeforeApply offset mismatch");
static_assert(offsetof(SkeletonGraphic, UpdateLocal) == 0x230, "SkeletonGraphic.UpdateLocal offset mismatch");
static_assert(offsetof(SkeletonGraphic, UpdateWorld) == 0x238, "SkeletonGraphic.UpdateWorld offset mismatch");
static_assert(offsetof(SkeletonGraphic, UpdateComplete) == 0x240, "SkeletonGraphic.UpdateComplete offset mismatch");
static_assert(offsetof(SkeletonGraphic, updateTiming) == 0x248, "SkeletonGraphic.updateTiming offset mismatch");
static_assert(offsetof(SkeletonGraphic, unscaledTime) == 0x24C, "SkeletonGraphic.unscaledTime offset mismatch");
static_assert(offsetof(SkeletonGraphic, OnPostProcessVertices) == 0x250, "SkeletonGraphic.OnPostProcessVertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
