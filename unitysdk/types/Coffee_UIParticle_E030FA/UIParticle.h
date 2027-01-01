#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Coffee_UIParticle_E030FA/UIParticle__AutoScalingMode.h"
#include "unitysdk/types/Coffee_UIParticle_E030FA/UIParticle__MeshSharing.h"
#include "unitysdk/types/Coffee_UIParticle_E030FA/UIParticle__PositionMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/dr/DrivenRectTransformTracker.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"

#define COFFEE_UIEXTENSIONS_UIPARTICLE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DF9760)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ADDITIONALCANVASSHADERCHANNELS_OFFSET UNITYSDK_OFFSET(0x17DF4F00)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_PAUSEONTIME_OFFSET UNITYSDK_OFFSET(0x17DF4F20)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GETMATERIALSFORRENDERING_OFFSET UNITYSDK_OFFSET(0x17DF5100)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x17DF5300)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_CHECKNESTEDADDCOMPONENT_OFFSET UNITYSDK_OFFSET(0x17DF5340)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_CHECKCOMPONENTINANCESTOR_OFFSET UNITYSDK_OFFSET(0x17DF5450)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATECANVASSETTING_OFFSET UNITYSDK_OFFSET(0x17DF5360)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GETCACHEDPARENTCANVAS_OFFSET UNITYSDK_OFFSET(0x17DF5500)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GETNEARESTPARENTCANVAS_OFFSET UNITYSDK_OFFSET(0x17DF55B0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_CLEARCANVASCACHE_OFFSET UNITYSDK_OFFSET(0x17DF5350)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_COLLECTADDITIONALCANVASSHADERCHANNELS_OFFSET UNITYSDK_OFFSET(0x17DF4F10)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_MESHSHARINGVALIDITYCHECK_OFFSET UNITYSDK_OFFSET(0x17DF5640)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_RAYCASTTARGET_OFFSET UNITYSDK_OFFSET(0x17DF5670)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_RAYCASTTARGET_OFFSET UNITYSDK_OFFSET(0x17DF5680)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_MESHSHARING_OFFSET UNITYSDK_OFFSET(0x17DF5690)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_MESHSHARING_OFFSET UNITYSDK_OFFSET(0x17DF56A0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_USELEGACY_OFFSET UNITYSDK_OFFSET(0x17DF56B0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_USELEGACY_OFFSET UNITYSDK_OFFSET(0x17DF56C0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x17DF5AB0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_POSITIONMODE_OFFSET UNITYSDK_OFFSET(0x17DF5AC0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_POSITIONMODE_OFFSET UNITYSDK_OFFSET(0x17DF5AD0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ABSOLUTEMODE_OFFSET UNITYSDK_OFFSET(0x17DF5AE0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_ABSOLUTEMODE_OFFSET UNITYSDK_OFFSET(0x17DF5AF0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_AUTOSCALING_OFFSET UNITYSDK_OFFSET(0x17DF5B10)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_AUTOSCALING_OFFSET UNITYSDK_OFFSET(0x17DF5B20)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_AUTOSCALINGMODE_OFFSET UNITYSDK_OFFSET(0x17DF5C10)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_AUTOSCALINGMODE_OFFSET UNITYSDK_OFFSET(0x17DF5BA0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_USECUSTOMVIEW_OFFSET UNITYSDK_OFFSET(0x17DF5C20)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_USECUSTOMVIEW_OFFSET UNITYSDK_OFFSET(0x17DF5C30)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_CUSTOMVIEWSIZE_OFFSET UNITYSDK_OFFSET(0x17DF5C40)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_CUSTOMVIEWSIZE_OFFSET UNITYSDK_OFFSET(0x17DF5C50)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_TIMESCALEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x17DF5C70)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_TIMESCALEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x17DF5C80)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_USEMESHSHARING_OFFSET UNITYSDK_OFFSET(0x17DF5C90)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ISPRIMARY_OFFSET UNITYSDK_OFFSET(0x17DF5CA0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_CANSIMULATE_OFFSET UNITYSDK_OFFSET(0x17DF5CB0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_CANRENDER_OFFSET UNITYSDK_OFFSET(0x17DF5CC0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x17DF5CE0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x17DF5CF0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_SCALE3D_OFFSET UNITYSDK_OFFSET(0x17DF5D10)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_SCALE3D_OFFSET UNITYSDK_OFFSET(0x17DF5D30)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_SCALE3DFORCALC_OFFSET UNITYSDK_OFFSET(0x17DF5D50)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_PARTICLES_OFFSET UNITYSDK_OFFSET(0x17DF5E70)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0x17DF5E80)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0x17DF5E90)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_PARENTSCALE_OFFSET UNITYSDK_OFFSET(0x17DF5EA0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_PARENTSCALE_OFFSET UNITYSDK_OFFSET(0x17DF5EC0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_CANVASSCALE_OFFSET UNITYSDK_OFFSET(0x17DF5EE0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SET_CANVASSCALE_OFFSET UNITYSDK_OFFSET(0x17DF5F00)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ISBAKEMESHFALLBACKDUETOMESHMODIFIER_OFFSET UNITYSDK_OFFSET(0x17DF5F20)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_HASANYMESHMODIFIER_OFFSET UNITYSDK_OFFSET(0x17DF5F80)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DF6130)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17DF6460)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x17DF67A0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x17DF67B0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x17DF67C0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_PLAY_OFFSET UNITYSDK_OFFSET(0x17DF6810)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_PAUSE_OFFSET UNITYSDK_OFFSET(0x17DF6960)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_RESUME_OFFSET UNITYSDK_OFFSET(0x17DF6AB0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_STOP_OFFSET UNITYSDK_OFFSET(0x17DF6AC0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_STARTEMISSION_OFFSET UNITYSDK_OFFSET(0x17DF6C10)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_STOPEMISSION_OFFSET UNITYSDK_OFFSET(0x17DF6D60)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_CLEAR_OFFSET UNITYSDK_OFFSET(0x17DF6EB0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GETMATERIALS_OFFSET UNITYSDK_OFFSET(0x17DF7000)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SETPARTICLESYSTEMINSTANCE_OFFSET UNITYSDK_OFFSET(0x17DF7230)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SETPARTICLESYSTEMINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0x17DF7240)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_SETPARTICLESYSTEMPREFAB_OFFSET UNITYSDK_OFFSET(0x17DF7830)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_REFRESHPARTICLES_OFFSET UNITYSDK_OFFSET(0x17DF6440)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_REFRESHPARTICLES_OFFSET_2 UNITYSDK_OFFSET(0x17DF7500)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_REFRESHPARTICLES_OFFSET_3 UNITYSDK_OFFSET(0x17DF5700)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATETRANSFORMSCALE_OFFSET UNITYSDK_OFFSET(0x17DF8670)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATERENDERERS_OFFSET UNITYSDK_OFFSET(0x17DF8C30)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_RESETGROUPID_OFFSET UNITYSDK_OFFSET(0x17DF6350)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x17DF92D0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x17DF92E0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATERENDERERMATERIAL_OFFSET UNITYSDK_OFFSET(0x17DF92F0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GETRENDERER_OFFSET UNITYSDK_OFFSET(0x17DF7C80)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_GETBAKECAMERA_OFFSET UNITYSDK_OFFSET(0x17DF8D60)

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41521u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachedParentCanvas = 0xF0u;
    static constexpr ::std::size_t kField_m_IsAutoSave = 0xF8u;
    static constexpr ::std::size_t kField_m_GroupId = 0x100u;
    static constexpr ::std::size_t kField_m_IsTrail = 0x108u;
    static constexpr ::std::size_t kField_m_IgnoreCanvasScaler = 0x109u;
    static constexpr ::std::size_t kField_m_AbsoluteMode = 0x10Au;
    static constexpr ::std::size_t kField_m_Scale3D = 0x10Cu;
    static constexpr ::std::size_t kField_m_AnimatableProperties = 0x118u;
    static constexpr ::std::size_t kField_m_Particles = 0x120u;
    static constexpr ::std::size_t kField_m_MeshSharing = 0x128u;
    static constexpr ::std::size_t kField_m_UseLegacy = 0x12Cu;
    static constexpr ::std::size_t kField_m_PositionMode = 0x130u;
    static constexpr ::std::size_t kField_m_AutoScaling = 0x134u;
    static constexpr ::std::size_t kField_m_AutoScalingMode = 0x138u;
    static constexpr ::std::size_t kField_m_UseCustomView = 0x13Cu;
    static constexpr ::std::size_t kField_m_CustomViewSize = 0x140u;
    static constexpr ::std::size_t kField_m_TimeScaleMultiplier = 0x144u;
    static constexpr ::std::size_t kField__renderers = 0x148u;
    static constexpr ::std::size_t kField__hasAnyMeshModifier = 0x150u;
    static constexpr ::std::size_t kField__bakeCamera = 0x158u;
    static constexpr ::std::size_t kField__groupId = 0x160u;
    static constexpr ::std::size_t kField__isScaleStored = 0x168u;
    static constexpr ::std::size_t kField__storedScale = 0x16Cu;
    static constexpr ::std::size_t kField__tracker = 0x178u;
    static constexpr ::std::size_t kField__isPaused_k_u_BackingField = 0x179u;
    static constexpr ::std::size_t kField__parentScale_k_u_BackingField = 0x17Cu;
    static constexpr ::std::size_t kField__canvasScale_k_u_BackingField = 0x188u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DF9760u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalCanvasShaderChannels = 0x17DF4F00u;
    static constexpr ::std::uintptr_t kRva_PauseOnTime = 0x17DF4F20u;
    static constexpr ::std::uintptr_t kRva_GetMaterialsForRendering = 0x17DF5100u;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0x17DF5300u;
    static constexpr int kSlot_OnTransformParentChanged = 14;
    static constexpr ::std::uintptr_t kRva_m_CheckNestedAddComponent = 0x17DF5340u;
    static constexpr ::std::uintptr_t kRva_m_CheckComponentInAncestor = 0x17DF5450u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCanvasSetting = 0x17DF5360u;
    static constexpr ::std::uintptr_t kRva_m_GetCachedParentCanvas = 0x17DF5500u;
    static constexpr ::std::uintptr_t kRva_m_GetNearestParentCanvas = 0x17DF55B0u;
    static constexpr ::std::uintptr_t kRva_m_ClearCanvasCache = 0x17DF5350u;
    static constexpr ::std::uintptr_t kRva_m_CollectAdditionalCanvasShaderChannels = 0x17DF4F10u;
    static constexpr ::std::uintptr_t kRva_m_MeshSharingValidityCheck = 0x17DF5640u;
    static constexpr ::std::uintptr_t kRva_get_raycastTarget = 0x17DF5670u;
    static constexpr int kSlot_get_raycastTarget = 27;
    static constexpr ::std::uintptr_t kRva_set_raycastTarget = 0x17DF5680u;
    static constexpr int kSlot_set_raycastTarget = 28;
    static constexpr ::std::uintptr_t kRva_get_meshSharing = 0x17DF5690u;
    static constexpr ::std::uintptr_t kRva_set_meshSharing = 0x17DF56A0u;
    static constexpr ::std::uintptr_t kRva_get_useLegacy = 0x17DF56B0u;
    static constexpr ::std::uintptr_t kRva_set_useLegacy = 0x17DF56C0u;
    static constexpr ::std::uintptr_t kRva_get_groupId = 0x17DF5AB0u;
    static constexpr ::std::uintptr_t kRva_get_positionMode = 0x17DF5AC0u;
    static constexpr ::std::uintptr_t kRva_set_positionMode = 0x17DF5AD0u;
    static constexpr ::std::uintptr_t kRva_get_absoluteMode = 0x17DF5AE0u;
    static constexpr ::std::uintptr_t kRva_set_absoluteMode = 0x17DF5AF0u;
    static constexpr ::std::uintptr_t kRva_get_autoScaling = 0x17DF5B10u;
    static constexpr ::std::uintptr_t kRva_set_autoScaling = 0x17DF5B20u;
    static constexpr ::std::uintptr_t kRva_get_autoScalingMode = 0x17DF5C10u;
    static constexpr ::std::uintptr_t kRva_set_autoScalingMode = 0x17DF5BA0u;
    static constexpr ::std::uintptr_t kRva_get_useCustomView = 0x17DF5C20u;
    static constexpr ::std::uintptr_t kRva_set_useCustomView = 0x17DF5C30u;
    static constexpr ::std::uintptr_t kRva_get_customViewSize = 0x17DF5C40u;
    static constexpr ::std::uintptr_t kRva_set_customViewSize = 0x17DF5C50u;
    static constexpr ::std::uintptr_t kRva_get_timeScaleMultiplier = 0x17DF5C70u;
    static constexpr ::std::uintptr_t kRva_set_timeScaleMultiplier = 0x17DF5C80u;
    static constexpr ::std::uintptr_t kRva_get_useMeshSharing = 0x17DF5C90u;
    static constexpr ::std::uintptr_t kRva_get_isPrimary = 0x17DF5CA0u;
    static constexpr ::std::uintptr_t kRva_get_canSimulate = 0x17DF5CB0u;
    static constexpr ::std::uintptr_t kRva_get_canRender = 0x17DF5CC0u;
    static constexpr ::std::uintptr_t kRva_get_scale = 0x17DF5CE0u;
    static constexpr ::std::uintptr_t kRva_set_scale = 0x17DF5CF0u;
    static constexpr ::std::uintptr_t kRva_get_scale3D = 0x17DF5D10u;
    static constexpr ::std::uintptr_t kRva_set_scale3D = 0x17DF5D30u;
    static constexpr ::std::uintptr_t kRva_get_scale3DForCalc = 0x17DF5D50u;
    static constexpr ::std::uintptr_t kRva_get_particles = 0x17DF5E70u;
    static constexpr ::std::uintptr_t kRva_get_isPaused = 0x17DF5E80u;
    static constexpr ::std::uintptr_t kRva_set_isPaused = 0x17DF5E90u;
    static constexpr ::std::uintptr_t kRva_get_parentScale = 0x17DF5EA0u;
    static constexpr ::std::uintptr_t kRva_set_parentScale = 0x17DF5EC0u;
    static constexpr ::std::uintptr_t kRva_get_canvasScale = 0x17DF5EE0u;
    static constexpr ::std::uintptr_t kRva_set_canvasScale = 0x17DF5F00u;
    static constexpr ::std::uintptr_t kRva_get_isBakeMeshFallbackDueToMeshModifier = 0x17DF5F20u;
    static constexpr ::std::uintptr_t kRva_HasAnyMeshModifier = 0x17DF5F80u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DF6130u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17DF6460u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x17DF67A0u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 0x17DF67B0u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 72;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 0x17DF67C0u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 73;
    static constexpr ::std::uintptr_t kRva_Play = 0x17DF6810u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x17DF6960u;
    static constexpr ::std::uintptr_t kRva_Resume = 0x17DF6AB0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17DF6AC0u;
    static constexpr ::std::uintptr_t kRva_StartEmission = 0x17DF6C10u;
    static constexpr ::std::uintptr_t kRva_StopEmission = 0x17DF6D60u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17DF6EB0u;
    static constexpr ::std::uintptr_t kRva_GetMaterials = 0x17DF7000u;
    static constexpr ::std::uintptr_t kRva_SetParticleSystemInstance = 0x17DF7230u;
    static constexpr ::std::uintptr_t kRva_SetParticleSystemInstance_2 = 0x17DF7240u;
    static constexpr ::std::uintptr_t kRva_SetParticleSystemPrefab = 0x17DF7830u;
    static constexpr ::std::uintptr_t kRva_RefreshParticles = 0x17DF6440u;
    static constexpr ::std::uintptr_t kRva_RefreshParticles_2 = 0x17DF7500u;
    static constexpr ::std::uintptr_t kRva_RefreshParticles_3 = 0x17DF5700u;
    static constexpr ::std::uintptr_t kRva_UpdateTransformScale = 0x17DF8670u;
    static constexpr ::std::uintptr_t kRva_UpdateRenderers = 0x17DF8C30u;
    static constexpr ::std::uintptr_t kRva_ResetGroupId = 0x17DF6350u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0x17DF92D0u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0x17DF92E0u;
    static constexpr int kSlot_UpdateGeometry = 44;
    static constexpr ::std::uintptr_t kRva_UpdateRendererMaterial = 0x17DF92F0u;
    static constexpr ::std::uintptr_t kRva_GetRenderer = 0x17DF7C80u;
    static constexpr ::std::uintptr_t kRva_GetBakeCamera = 0x17DF8D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIParticle_TypeDefinitionIndex = 41521u;
#pragma pack(push, 1)
class UIParticle : public ::UnityEngine::UI::MaskableGraphic {
public:
    using AutoScalingMode = ::Coffee::UIExtensions::UIParticle__AutoScalingMode;
    using MeshSharing = ::Coffee::UIExtensions::UIParticle__MeshSharing;
    using PositionMode = ::Coffee::UIExtensions::UIParticle__PositionMode;
    using u_u_c = ::Coffee::UIExtensions::UIParticle__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::Coffee::UIExtensions::UIParticle__u_u_c_u_DisplayClass5_0;
    ::UnityEngine::Canvas* m_CachedParentCanvas; // 0xF0
    ::System::Boolean m_IsAutoSave; // 0xF8
    ::std::uint8_t _pad_0xF9[0x7];
    ::System::UInt64 m_GroupId; // 0x100
    ::System::Boolean m_IsTrail; // 0x108
    ::System::Boolean m_IgnoreCanvasScaler; // 0x109
    ::System::Boolean m_AbsoluteMode; // 0x10A
    ::std::uint8_t _pad_0x10B[0x1];
    ::UnityEngine::Vector3 m_Scale3D; // 0x10C
    ::Il2CppArray<::Coffee::UIExtensions::AnimatableProperty*>* m_AnimatableProperties; // 0x118
    ::Il2CppList<::UnityEngine::ParticleSystem*>* m_Particles; // 0x120
    ::Coffee::UIExtensions::UIParticle__MeshSharing m_MeshSharing; // 0x128
    ::System::Boolean m_UseLegacy; // 0x12C
    ::std::uint8_t _pad_0x12D[0x3];
    ::Coffee::UIExtensions::UIParticle__PositionMode m_PositionMode; // 0x130
    ::System::Boolean m_AutoScaling; // 0x134
    ::std::uint8_t _pad_0x135[0x3];
    ::Coffee::UIExtensions::UIParticle__AutoScalingMode m_AutoScalingMode; // 0x138
    ::System::Boolean m_UseCustomView; // 0x13C
    ::std::uint8_t _pad_0x13D[0x3];
    ::System::Single m_CustomViewSize; // 0x140
    ::System::Single m_TimeScaleMultiplier; // 0x144
    ::Il2CppList<::Coffee::UIExtensions::UIParticleRenderer*>* _renderers; // 0x148
    ::System::Boolean _hasAnyMeshModifier; // 0x150
    ::std::uint8_t _pad_0x151[0x7];
    ::UnityEngine::Camera* _bakeCamera; // 0x158
    ::System::UInt64 _groupId; // 0x160
    ::System::Boolean _isScaleStored; // 0x168
    ::std::uint8_t _pad_0x169[0x3];
    ::UnityEngine::Vector3 _storedScale; // 0x16C
    ::UnityEngine::DrivenRectTransformTracker _tracker; // 0x178
    ::System::Boolean _isPaused_k_u_BackingField; // 0x179
    ::std::uint8_t _pad_0x17A[0x2];
    ::UnityEngine::Vector3 _parentScale_k_u_BackingField; // 0x17C
    ::UnityEngine::Vector3 _canvasScale_k_u_BackingField; // 0x188
    ::std::uint8_t _tail_pad_0x194[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DF9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdditionalCanvasShaderChannels = ::UnityEngine::AdditionalCanvasShaderChannels (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalCanvasShaderChannels { static constexpr ::std::uintptr_t rva = 0x17DF4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditionalCanvasShaderChannels"; using Fn = Fn_get_AdditionalCanvasShaderChannels; };
    ::UnityEngine::AdditionalCanvasShaderChannels get_AdditionalCanvasShaderChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ADDITIONALCANVASSHADERCHANNELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AdditionalCanvasShaderChannels (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ADDITIONALCANVASSHADERCHANNELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseOnTime = ::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PauseOnTime { static constexpr ::std::uintptr_t rva = 0x17DF4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseOnTime"; using Fn = Fn_PauseOnTime; };
    ::System::Void PauseOnTime(::System::Single a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_PAUSEONTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_PAUSEONTIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaterialsForRendering = ::Il2CppList<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterialsForRendering { static constexpr ::std::uintptr_t rva = 0x17DF5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialsForRendering"; using Fn = Fn_GetMaterialsForRendering; };
    ::Il2CppList<::UnityEngine::Material*>* GetMaterialsForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GETMATERIALSFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GETMATERIALSFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x17DF5300u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_CheckNestedAddComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNestedAddComponent { static constexpr ::std::uintptr_t rva = 0x17DF5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckNestedAddComponent"; using Fn = Fn_m_CheckNestedAddComponent; };
    ::System::Void m_CheckNestedAddComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_CHECKNESTEDADDCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_CHECKNESTEDADDCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckComponentInAncestor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckComponentInAncestor { static constexpr ::std::uintptr_t rva = 0x17DF5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckComponentInAncestor"; using Fn = Fn_m_CheckComponentInAncestor; };
    ::System::Boolean m_CheckComponentInAncestor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_CHECKCOMPONENTINANCESTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_CHECKCOMPONENTINANCESTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCanvasSetting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCanvasSetting { static constexpr ::std::uintptr_t rva = 0x17DF5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCanvasSetting"; using Fn = Fn_m_UpdateCanvasSetting; };
    ::System::Void m_UpdateCanvasSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATECANVASSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATECANVASSETTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCachedParentCanvas = ::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCachedParentCanvas { static constexpr ::std::uintptr_t rva = 0x17DF5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCachedParentCanvas"; using Fn = Fn_m_GetCachedParentCanvas; };
    ::UnityEngine::Canvas* m_GetCachedParentCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GETCACHEDPARENTCANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GETCACHEDPARENTCANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNearestParentCanvas = ::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetNearestParentCanvas { static constexpr ::std::uintptr_t rva = 0x17DF55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNearestParentCanvas"; using Fn = Fn_m_GetNearestParentCanvas; };
    ::UnityEngine::Canvas* m_GetNearestParentCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GETNEARESTPARENTCANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GETNEARESTPARENTCANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearCanvasCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCanvasCache { static constexpr ::std::uintptr_t rva = 0x17DF5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCanvasCache"; using Fn = Fn_m_ClearCanvasCache; };
    ::System::Void m_ClearCanvasCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_CLEARCANVASCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_CLEARCANVASCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectAdditionalCanvasShaderChannels = ::UnityEngine::AdditionalCanvasShaderChannels (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectAdditionalCanvasShaderChannels { static constexpr ::std::uintptr_t rva = 0x17DF4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectAdditionalCanvasShaderChannels"; using Fn = Fn_m_CollectAdditionalCanvasShaderChannels; };
    ::UnityEngine::AdditionalCanvasShaderChannels m_CollectAdditionalCanvasShaderChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_COLLECTADDITIONALCANVASSHADERCHANNELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AdditionalCanvasShaderChannels (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_COLLECTADDITIONALCANVASSHADERCHANNELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MeshSharingValidityCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MeshSharingValidityCheck { static constexpr ::std::uintptr_t rva = 0x17DF5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MeshSharingValidityCheck"; using Fn = Fn_m_MeshSharingValidityCheck; };
    ::System::Void m_MeshSharingValidityCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_MESHSHARINGVALIDITYCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_MESHSHARINGVALIDITYCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_raycastTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_raycastTarget { static constexpr ::std::uintptr_t rva = 0x17DF5670u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_raycastTarget"; using Fn = Fn_get_raycastTarget; };
    ::System::Boolean get_raycastTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_RAYCASTTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_RAYCASTTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_raycastTarget() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_raycastTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_raycastTarget { static constexpr ::std::uintptr_t rva = 0x17DF5680u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_raycastTarget"; using Fn = Fn_set_raycastTarget; };
    ::System::Void set_raycastTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_RAYCASTTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_RAYCASTTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_raycastTarget(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_meshSharing = ::Coffee::UIExtensions::UIParticle__MeshSharing (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshSharing { static constexpr ::std::uintptr_t rva = 0x17DF5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshSharing"; using Fn = Fn_get_meshSharing; };
    ::Coffee::UIExtensions::UIParticle__MeshSharing get_meshSharing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_MESHSHARING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Coffee::UIExtensions::UIParticle__MeshSharing (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_MESHSHARING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_meshSharing = ::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticle__MeshSharing, const ::MethodInfo*);
    struct Hook_set_meshSharing { static constexpr ::std::uintptr_t rva = 0x17DF56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_meshSharing"; using Fn = Fn_set_meshSharing; };
    ::System::Void set_meshSharing(::Coffee::UIExtensions::UIParticle__MeshSharing a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_MESHSHARING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticle__MeshSharing, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_MESHSHARING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useLegacy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useLegacy { static constexpr ::std::uintptr_t rva = 0x17DF56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useLegacy"; using Fn = Fn_get_useLegacy; };
    ::System::Boolean get_useLegacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_USELEGACY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_USELEGACY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useLegacy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useLegacy { static constexpr ::std::uintptr_t rva = 0x17DF56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useLegacy"; using Fn = Fn_set_useLegacy; };
    ::System::Void set_useLegacy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_USELEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_USELEGACY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_groupId = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_groupId { static constexpr ::std::uintptr_t rva = 0x17DF5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_groupId"; using Fn = Fn_get_groupId; };
    ::System::UInt64 get_groupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_positionMode = ::Coffee::UIExtensions::UIParticle__PositionMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionMode { static constexpr ::std::uintptr_t rva = 0x17DF5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionMode"; using Fn = Fn_get_positionMode; };
    ::Coffee::UIExtensions::UIParticle__PositionMode get_positionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_POSITIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Coffee::UIExtensions::UIParticle__PositionMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_POSITIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_positionMode = ::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticle__PositionMode, const ::MethodInfo*);
    struct Hook_set_positionMode { static constexpr ::std::uintptr_t rva = 0x17DF5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_positionMode"; using Fn = Fn_set_positionMode; };
    ::System::Void set_positionMode(::Coffee::UIExtensions::UIParticle__PositionMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_POSITIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticle__PositionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_POSITIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_absoluteMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_absoluteMode { static constexpr ::std::uintptr_t rva = 0x17DF5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_absoluteMode"; using Fn = Fn_get_absoluteMode; };
    ::System::Boolean get_absoluteMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ABSOLUTEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ABSOLUTEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_absoluteMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_absoluteMode { static constexpr ::std::uintptr_t rva = 0x17DF5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_absoluteMode"; using Fn = Fn_set_absoluteMode; };
    ::System::Void set_absoluteMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_ABSOLUTEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_ABSOLUTEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_autoScaling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoScaling { static constexpr ::std::uintptr_t rva = 0x17DF5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoScaling"; using Fn = Fn_get_autoScaling; };
    ::System::Boolean get_autoScaling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_AUTOSCALING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_AUTOSCALING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_autoScaling = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoScaling { static constexpr ::std::uintptr_t rva = 0x17DF5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoScaling"; using Fn = Fn_set_autoScaling; };
    ::System::Void set_autoScaling(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_AUTOSCALING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_AUTOSCALING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_autoScalingMode = ::Coffee::UIExtensions::UIParticle__AutoScalingMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoScalingMode { static constexpr ::std::uintptr_t rva = 0x17DF5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoScalingMode"; using Fn = Fn_get_autoScalingMode; };
    ::Coffee::UIExtensions::UIParticle__AutoScalingMode get_autoScalingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_AUTOSCALINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Coffee::UIExtensions::UIParticle__AutoScalingMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_AUTOSCALINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_autoScalingMode = ::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticle__AutoScalingMode, const ::MethodInfo*);
    struct Hook_set_autoScalingMode { static constexpr ::std::uintptr_t rva = 0x17DF5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoScalingMode"; using Fn = Fn_set_autoScalingMode; };
    ::System::Void set_autoScalingMode(::Coffee::UIExtensions::UIParticle__AutoScalingMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_AUTOSCALINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticle__AutoScalingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_AUTOSCALINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useCustomView = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useCustomView { static constexpr ::std::uintptr_t rva = 0x17DF5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useCustomView"; using Fn = Fn_get_useCustomView; };
    ::System::Boolean get_useCustomView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_USECUSTOMVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_USECUSTOMVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useCustomView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useCustomView { static constexpr ::std::uintptr_t rva = 0x17DF5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useCustomView"; using Fn = Fn_set_useCustomView; };
    ::System::Void set_useCustomView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_USECUSTOMVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_USECUSTOMVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_customViewSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_customViewSize { static constexpr ::std::uintptr_t rva = 0x17DF5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_customViewSize"; using Fn = Fn_get_customViewSize; };
    ::System::Single get_customViewSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_CUSTOMVIEWSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_CUSTOMVIEWSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_customViewSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_customViewSize { static constexpr ::std::uintptr_t rva = 0x17DF5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_customViewSize"; using Fn = Fn_set_customViewSize; };
    ::System::Void set_customViewSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_CUSTOMVIEWSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_CUSTOMVIEWSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_timeScaleMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_timeScaleMultiplier { static constexpr ::std::uintptr_t rva = 0x17DF5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timeScaleMultiplier"; using Fn = Fn_get_timeScaleMultiplier; };
    ::System::Single get_timeScaleMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_TIMESCALEMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_TIMESCALEMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_timeScaleMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_timeScaleMultiplier { static constexpr ::std::uintptr_t rva = 0x17DF5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_timeScaleMultiplier"; using Fn = Fn_set_timeScaleMultiplier; };
    ::System::Void set_timeScaleMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_TIMESCALEMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_TIMESCALEMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useMeshSharing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useMeshSharing { static constexpr ::std::uintptr_t rva = 0x17DF5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useMeshSharing"; using Fn = Fn_get_useMeshSharing; };
    ::System::Boolean get_useMeshSharing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_USEMESHSHARING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_USEMESHSHARING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isPrimary = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isPrimary { static constexpr ::std::uintptr_t rva = 0x17DF5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isPrimary"; using Fn = Fn_get_isPrimary; };
    ::System::Boolean get_isPrimary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ISPRIMARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ISPRIMARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_canSimulate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_canSimulate { static constexpr ::std::uintptr_t rva = 0x17DF5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canSimulate"; using Fn = Fn_get_canSimulate; };
    ::System::Boolean get_canSimulate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_CANSIMULATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_CANSIMULATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_canRender = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_canRender { static constexpr ::std::uintptr_t rva = 0x17DF5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canRender"; using Fn = Fn_get_canRender; };
    ::System::Boolean get_canRender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_CANRENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_CANRENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_scale { static constexpr ::std::uintptr_t rva = 0x17DF5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scale"; using Fn = Fn_get_scale; };
    ::System::Single get_scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_scale { static constexpr ::std::uintptr_t rva = 0x17DF5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scale"; using Fn = Fn_set_scale; };
    ::System::Void set_scale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scale3D = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_scale3D { static constexpr ::std::uintptr_t rva = 0x17DF5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scale3D"; using Fn = Fn_get_scale3D; };
    ::UnityEngine::Vector3 get_scale3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_SCALE3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_SCALE3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scale3D = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_scale3D { static constexpr ::std::uintptr_t rva = 0x17DF5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scale3D"; using Fn = Fn_set_scale3D; };
    ::System::Void set_scale3D(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_SCALE3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_SCALE3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scale3DForCalc = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_scale3DForCalc { static constexpr ::std::uintptr_t rva = 0x17DF5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scale3DForCalc"; using Fn = Fn_get_scale3DForCalc; };
    ::UnityEngine::Vector3 get_scale3DForCalc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_SCALE3DFORCALC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_SCALE3DFORCALC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_particles = ::Il2CppList<::UnityEngine::ParticleSystem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_particles { static constexpr ::std::uintptr_t rva = 0x17DF5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_particles"; using Fn = Fn_get_particles; };
    ::Il2CppList<::UnityEngine::ParticleSystem*>* get_particles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_PARTICLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ParticleSystem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_PARTICLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isPaused { static constexpr ::std::uintptr_t rva = 0x17DF5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isPaused"; using Fn = Fn_get_isPaused; };
    ::System::Boolean get_isPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isPaused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isPaused { static constexpr ::std::uintptr_t rva = 0x17DF5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isPaused"; using Fn = Fn_set_isPaused; };
    ::System::Void set_isPaused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_ISPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_ISPAUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parentScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_parentScale { static constexpr ::std::uintptr_t rva = 0x17DF5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parentScale"; using Fn = Fn_get_parentScale; };
    ::UnityEngine::Vector3 get_parentScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_PARENTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_PARENTSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parentScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_parentScale { static constexpr ::std::uintptr_t rva = 0x17DF5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parentScale"; using Fn = Fn_set_parentScale; };
    ::System::Void set_parentScale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_PARENTSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_PARENTSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_canvasScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_canvasScale { static constexpr ::std::uintptr_t rva = 0x17DF5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canvasScale"; using Fn = Fn_get_canvasScale; };
    ::UnityEngine::Vector3 get_canvasScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_CANVASSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_CANVASSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_canvasScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_canvasScale { static constexpr ::std::uintptr_t rva = 0x17DF5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_canvasScale"; using Fn = Fn_set_canvasScale; };
    ::System::Void set_canvasScale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SET_CANVASSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SET_CANVASSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isBakeMeshFallbackDueToMeshModifier = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isBakeMeshFallbackDueToMeshModifier { static constexpr ::std::uintptr_t rva = 0x17DF5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isBakeMeshFallbackDueToMeshModifier"; using Fn = Fn_get_isBakeMeshFallbackDueToMeshModifier; };
    ::System::Boolean get_isBakeMeshFallbackDueToMeshModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ISBAKEMESHFALLBACKDUETOMESHMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GET_ISBAKEMESHFALLBACKDUETOMESHMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyMeshModifier = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyMeshModifier { static constexpr ::std::uintptr_t rva = 0x17DF5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyMeshModifier"; using Fn = Fn_HasAnyMeshModifier; };
    ::System::Boolean HasAnyMeshModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_HASANYMESHMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_HASANYMESHMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DF6130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17DF6460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x17DF67A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x17DF67B0u; static constexpr int slot = 72; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 72);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x17DF67C0u; static constexpr int slot = 73; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 73);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x17DF6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x17DF6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0x17DF6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17DF6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartEmission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartEmission { static constexpr ::std::uintptr_t rva = 0x17DF6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartEmission"; using Fn = Fn_StartEmission; };
    ::System::Void StartEmission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_STARTEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_STARTEMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopEmission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopEmission { static constexpr ::std::uintptr_t rva = 0x17DF6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopEmission"; using Fn = Fn_StopEmission; };
    ::System::Void StopEmission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_STOPEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_STOPEMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17DF6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaterials = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_GetMaterials { static constexpr ::std::uintptr_t rva = 0x17DF7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterials"; using Fn = Fn_GetMaterials; };
    ::System::Void GetMaterials(::Il2CppList<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GETMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GETMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetParticleSystemInstance = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetParticleSystemInstance { static constexpr ::std::uintptr_t rva = 0x17DF7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticleSystemInstance"; using Fn = Fn_SetParticleSystemInstance; };
    ::System::Void SetParticleSystemInstance(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SETPARTICLESYSTEMINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SETPARTICLESYSTEMINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetParticleSystemInstance_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetParticleSystemInstance_2 { static constexpr ::std::uintptr_t rva = 0x17DF7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticleSystemInstance"; using Fn = Fn_SetParticleSystemInstance_2; };
    ::System::Void SetParticleSystemInstance_2(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SETPARTICLESYSTEMINSTANCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SETPARTICLESYSTEMINSTANCE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetParticleSystemPrefab = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetParticleSystemPrefab { static constexpr ::std::uintptr_t rva = 0x17DF7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticleSystemPrefab"; using Fn = Fn_SetParticleSystemPrefab; };
    ::System::Void SetParticleSystemPrefab(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_SETPARTICLESYSTEMPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_SETPARTICLESYSTEMPREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshParticles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshParticles { static constexpr ::std::uintptr_t rva = 0x17DF6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshParticles"; using Fn = Fn_RefreshParticles; };
    ::System::Void RefreshParticles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_REFRESHPARTICLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_REFRESHPARTICLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshParticles_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RefreshParticles_2 { static constexpr ::std::uintptr_t rva = 0x17DF7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshParticles"; using Fn = Fn_RefreshParticles_2; };
    ::System::Void RefreshParticles_2(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_REFRESHPARTICLES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_REFRESHPARTICLES_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshParticles_3 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ParticleSystem*>*, const ::MethodInfo*);
    struct Hook_RefreshParticles_3 { static constexpr ::std::uintptr_t rva = 0x17DF5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshParticles"; using Fn = Fn_RefreshParticles_3; };
    ::System::Void RefreshParticles_3(::Il2CppList<::UnityEngine::ParticleSystem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_REFRESHPARTICLES_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ParticleSystem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_REFRESHPARTICLES_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTransformScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTransformScale { static constexpr ::std::uintptr_t rva = 0x17DF8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTransformScale"; using Fn = Fn_UpdateTransformScale; };
    ::System::Void UpdateTransformScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATETRANSFORMSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATETRANSFORMSCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRenderers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRenderers { static constexpr ::std::uintptr_t rva = 0x17DF8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRenderers"; using Fn = Fn_UpdateRenderers; };
    ::System::Void UpdateRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATERENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATERENDERERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetGroupId = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetGroupId { static constexpr ::std::uintptr_t rva = 0x17DF6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetGroupId"; using Fn = Fn_ResetGroupId; };
    ::System::Void ResetGroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_RESETGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_RESETGROUPID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0x17DF92D0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0x17DF92E0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateGeometry() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_UpdateRendererMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRendererMaterial { static constexpr ::std::uintptr_t rva = 0x17DF92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRendererMaterial"; using Fn = Fn_UpdateRendererMaterial; };
    ::System::Void UpdateRendererMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATERENDERERMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_UPDATERENDERERMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRenderer = ::Coffee::UIExtensions::UIParticleRenderer* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRenderer { static constexpr ::std::uintptr_t rva = 0x17DF7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderer"; using Fn = Fn_GetRenderer; };
    ::Coffee::UIExtensions::UIParticleRenderer* GetRenderer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GETRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Coffee::UIExtensions::UIParticleRenderer* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GETRENDERER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBakeCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBakeCamera { static constexpr ::std::uintptr_t rva = 0x17DF8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBakeCamera"; using Fn = Fn_GetBakeCamera; };
    ::UnityEngine::Camera* GetBakeCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_GETBAKECAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_GETBAKECAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIParticle) == 0x198, "UIParticle size mismatch");
static_assert(offsetof(UIParticle, m_CachedParentCanvas) == 0xF0, "UIParticle.m_CachedParentCanvas offset mismatch");
static_assert(offsetof(UIParticle, m_IsAutoSave) == 0xF8, "UIParticle.m_IsAutoSave offset mismatch");
static_assert(offsetof(UIParticle, m_GroupId) == 0x100, "UIParticle.m_GroupId offset mismatch");
static_assert(offsetof(UIParticle, m_IsTrail) == 0x108, "UIParticle.m_IsTrail offset mismatch");
static_assert(offsetof(UIParticle, m_IgnoreCanvasScaler) == 0x109, "UIParticle.m_IgnoreCanvasScaler offset mismatch");
static_assert(offsetof(UIParticle, m_AbsoluteMode) == 0x10A, "UIParticle.m_AbsoluteMode offset mismatch");
static_assert(offsetof(UIParticle, m_Scale3D) == 0x10C, "UIParticle.m_Scale3D offset mismatch");
static_assert(offsetof(UIParticle, m_AnimatableProperties) == 0x118, "UIParticle.m_AnimatableProperties offset mismatch");
static_assert(offsetof(UIParticle, m_Particles) == 0x120, "UIParticle.m_Particles offset mismatch");
static_assert(offsetof(UIParticle, m_MeshSharing) == 0x128, "UIParticle.m_MeshSharing offset mismatch");
static_assert(offsetof(UIParticle, m_UseLegacy) == 0x12C, "UIParticle.m_UseLegacy offset mismatch");
static_assert(offsetof(UIParticle, m_PositionMode) == 0x130, "UIParticle.m_PositionMode offset mismatch");
static_assert(offsetof(UIParticle, m_AutoScaling) == 0x134, "UIParticle.m_AutoScaling offset mismatch");
static_assert(offsetof(UIParticle, m_AutoScalingMode) == 0x138, "UIParticle.m_AutoScalingMode offset mismatch");
static_assert(offsetof(UIParticle, m_UseCustomView) == 0x13C, "UIParticle.m_UseCustomView offset mismatch");
static_assert(offsetof(UIParticle, m_CustomViewSize) == 0x140, "UIParticle.m_CustomViewSize offset mismatch");
static_assert(offsetof(UIParticle, m_TimeScaleMultiplier) == 0x144, "UIParticle.m_TimeScaleMultiplier offset mismatch");
static_assert(offsetof(UIParticle, _renderers) == 0x148, "UIParticle._renderers offset mismatch");
static_assert(offsetof(UIParticle, _hasAnyMeshModifier) == 0x150, "UIParticle._hasAnyMeshModifier offset mismatch");
static_assert(offsetof(UIParticle, _bakeCamera) == 0x158, "UIParticle._bakeCamera offset mismatch");
static_assert(offsetof(UIParticle, _groupId) == 0x160, "UIParticle._groupId offset mismatch");
static_assert(offsetof(UIParticle, _isScaleStored) == 0x168, "UIParticle._isScaleStored offset mismatch");
static_assert(offsetof(UIParticle, _storedScale) == 0x16C, "UIParticle._storedScale offset mismatch");
static_assert(offsetof(UIParticle, _tracker) == 0x178, "UIParticle._tracker offset mismatch");
static_assert(offsetof(UIParticle, _isPaused_k_u_BackingField) == 0x179, "UIParticle._isPaused_k_u_BackingField offset mismatch");
static_assert(offsetof(UIParticle, _parentScale_k_u_BackingField) == 0x17C, "UIParticle._parentScale_k_u_BackingField offset mismatch");
static_assert(offsetof(UIParticle, _canvasScale_k_u_BackingField) == 0x188, "UIParticle._canvasScale_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIExtensions
