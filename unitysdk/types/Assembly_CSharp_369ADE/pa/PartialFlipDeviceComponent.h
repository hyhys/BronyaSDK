#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEE9B060)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xEE942D0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_REINIT_OFFSET UNITYSDK_OFFSET(0xEE95450)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_CHANGEPOINT_OFFSET UNITYSDK_OFFSET(0xEE954D0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xEE95A20)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_FILLTAPLUGIN_OFFSET UNITYSDK_OFFSET(0xEE95D60)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GETLIGHTCONEINFO_OFFSET UNITYSDK_OFFSET(0xEE970A0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONEXITCONTROL_OFFSET UNITYSDK_OFFSET(0xEE972D0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGUPWARD_OFFSET UNITYSDK_OFFSET(0xEE97350)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGUPWARD_OFFSET UNITYSDK_OFFSET(0xEE97370)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEE97390)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xEE95980)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISRENDERACTIVE_OFFSET UNITYSDK_OFFSET(0xEE96FC0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISLIGHTMOVECHANGE_OFFSET UNITYSDK_OFFSET(0xEE975B0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISSTATIC_OFFSET UNITYSDK_OFFSET(0xEE97650)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISINTWINKLE_OFFSET UNITYSDK_OFFSET(0xEE976A0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISFOLLOWTURNON_OFFSET UNITYSDK_OFFSET(0xEE976F0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISINRANGEFOLLOW_OFFSET UNITYSDK_OFFSET(0xEE97750)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISFOLLOWPLAYER_OFFSET UNITYSDK_OFFSET(0xEE977A0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GETRANGEFOLLOWLIMITRANGE_OFFSET UNITYSDK_OFFSET(0xEE97800)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISINVERSECOLLIDER_OFFSET UNITYSDK_OFFSET(0xEE97860)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_OVERRIDEFOLLOWCOLLIDERMODE_OFFSET UNITYSDK_OFFSET(0xEE978E0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_MANUALREFRESH_OFFSET UNITYSDK_OFFSET(0xEE979A0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONSTREAMINGINSTANCECHANGE_OFFSET UNITYSDK_OFFSET(0xEE97CA0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONBEFOREMODELARTUNLOAD_OFFSET UNITYSDK_OFFSET(0xEE97F70)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONAFTERMODELARTLOAD_OFFSET UNITYSDK_OFFSET(0xEE94E30)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_STARTTWINKLE_OFFSET UNITYSDK_OFFSET(0xEE99490)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ENDTWINKLE_OFFSET UNITYSDK_OFFSET(0xEE99710)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_UPDATETWINKLE_OFFSET UNITYSDK_OFFSET(0xEE99910)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_NEEDPRECESSFOLLOWPLAYER_OFFSET UNITYSDK_OFFSET(0xEE999E0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_RANGEFOLLOWPLAYER_OFFSET UNITYSDK_OFFSET(0xEE99130)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_FOLLOWPLAYER_OFFSET UNITYSDK_OFFSET(0xEE98860)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_UPDATEFOLLOW_OFFSET UNITYSDK_OFFSET(0xEE99B90)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONENTITYBEFOREDYING_OFFSET UNITYSDK_OFFSET(0xEE9A6E0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_ALLFLIPDEVICEPOINTLIST_OFFSET UNITYSDK_OFFSET(0xEE9A870)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xEE94CB0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xEE97430)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_COLLECTAFFECTBLOCKANDITEM_OFFSET UNITYSDK_OFFSET(0xEE94B30)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONPROPSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xEE9A8F0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONREGIONSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xEE9A980)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONREFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xEE98010)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONERAFLIPLIGHTROTATEEND_OFFSET UNITYSDK_OFFSET(0xEE9ACA0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEE9AF00)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEE9AF10)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGLIGHTCONETRANSFORM_OFFSET UNITYSDK_OFFSET(0xEE9AF20)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGLIGHTCONETRANSFORM_OFFSET UNITYSDK_OFFSET(0xEE9AF30)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGLIGHT_OFFSET UNITYSDK_OFFSET(0xEE9AF40)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGLIGHT_OFFSET UNITYSDK_OFFSET(0xEE9AF50)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGLIGHTBEAM_OFFSET UNITYSDK_OFFSET(0xEE9AF60)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGLIGHTBEAM_OFFSET UNITYSDK_OFFSET(0xEE9AF70)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_CURRENTPOINTAT_OFFSET UNITYSDK_OFFSET(0xEE9AF80)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_TURNBLEND_OFFSET UNITYSDK_OFFSET(0xEE9AF90)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_TURNBLEND_OFFSET UNITYSDK_OFFSET(0xEE9AFA0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_ISINFOLLOWBLEND_OFFSET UNITYSDK_OFFSET(0xEE9AFB0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_ROTATERINGANGULARSPEED_OFFSET UNITYSDK_OFFSET(0xEE9AFC0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_CURRENTPOINTRADIUS_OFFSET UNITYSDK_OFFSET(0xEE9AFD0)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_PROPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xEE9B040)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_PROPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xEE9B050)

namespace RPG::Client {
namespace offsets {
struct PartialFlipDeviceComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76670u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_PropComponent_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RangeFollowScaleTarget = 0x20u;
    static constexpr ::std::size_t kField_m_FlipperManager = 0x28u;
    static constexpr ::std::size_t kField_m_CommonConfig = 0x30u;
    static constexpr ::std::size_t kField_m_RingTransform_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RingLightConeTransform_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentPoint = 0x48u;
    static constexpr ::std::size_t kField_m_RangeFollowConfig = 0x50u;
    static constexpr ::std::size_t kField_m_FollowConfig = 0x58u;
    static constexpr ::std::size_t kField_m_FlipDevicePointList = 0x60u;
    static constexpr ::std::size_t kField_m_ChangePointPromise = 0x68u;
    static constexpr ::std::size_t kField_m_RingLight_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_FollowEntity = 0x78u;
    static constexpr ::std::size_t kField_m_RingLightBeam_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_ActivePointAffectedBlockAndItems = 0x88u;
    static constexpr ::std::size_t kField_m_BeamRangeDistance = 0x90u;
    static constexpr ::std::size_t kField_m_TaPluginIndex = 0x94u;
    static constexpr ::std::size_t kField_m_CurrentSecondEdgeVelocity = 0x98u;
    static constexpr ::std::size_t kField_m_RingUpward_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_TurnBlendTimeAcc = 0xA8u;
    static constexpr ::std::size_t kField_m_TwinkleInterval = 0xACu;
    static constexpr ::std::size_t kField_m_FollowVelocity = 0xB0u;
    static constexpr ::std::size_t kField_m_TwinkleTimeAcc = 0xBCu;
    static constexpr ::std::size_t kField_m_RangeCalRadius = 0xC0u;
    static constexpr ::std::size_t kField_m_RotateSpeed = 0xC4u;
    static constexpr ::std::size_t kField_m_CurrentSecondEdgeRadius = 0xC8u;
    static constexpr ::std::size_t kField_m_TurnOnTime = 0xCCu;
    static constexpr ::std::size_t kField_m_IsManualOp = 0xD0u;
    static constexpr ::std::size_t kField_m_TurnBlend_k_u_BackingField = 0xD1u;
    static constexpr ::std::size_t kField_m_BeamFadeStartRange = 0xD4u;
    static constexpr ::std::size_t kField_m_RangeFollowTransition = 0xD8u;
    static constexpr ::std::size_t kField_m_RangFollowVelocity = 0xE0u;
    static constexpr ::std::size_t kField_m_TwinkleOn = 0xE4u;
    static constexpr ::std::size_t kField_m_TwinkleChange = 0xE6u;
    static constexpr ::std::size_t kField_m_OverrideFollowInverseCollider = 0xE7u;
    static constexpr ::std::size_t kField_m_IsStatic = 0xE9u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE9B060u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xEE942D0u;
    static constexpr ::std::uintptr_t kRva_ReInit = 0xEE95450u;
    static constexpr ::std::uintptr_t kRva_ChangePoint = 0xEE954D0u;
    static constexpr ::std::uintptr_t kRva_SetActive = 0xEE95A20u;
    static constexpr ::std::uintptr_t kRva_FillTaPlugin = 0xEE95D60u;
    static constexpr ::std::uintptr_t kRva_GetLightConeInfo = 0xEE970A0u;
    static constexpr ::std::uintptr_t kRva_OnExitControl = 0xEE972D0u;
    static constexpr ::std::uintptr_t kRva_get_RingUpward = 0xEE97350u;
    static constexpr ::std::uintptr_t kRva_set_RingUpward = 0xEE97370u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEE97390u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xEE95980u;
    static constexpr ::std::uintptr_t kRva_IsRenderActive = 0xEE96FC0u;
    static constexpr ::std::uintptr_t kRva_IsLightMoveChange = 0xEE975B0u;
    static constexpr ::std::uintptr_t kRva_IsStatic = 0xEE97650u;
    static constexpr ::std::uintptr_t kRva_IsInTwinkle = 0xEE976A0u;
    static constexpr ::std::uintptr_t kRva_IsFollowTurnOn = 0xEE976F0u;
    static constexpr ::std::uintptr_t kRva_IsInRangeFollow = 0xEE97750u;
    static constexpr ::std::uintptr_t kRva_IsFollowPlayer = 0xEE977A0u;
    static constexpr ::std::uintptr_t kRva_GetRangeFollowLimitRange = 0xEE97800u;
    static constexpr ::std::uintptr_t kRva_IsInverseCollider = 0xEE97860u;
    static constexpr ::std::uintptr_t kRva_OverrideFollowColliderMode = 0xEE978E0u;
    static constexpr ::std::uintptr_t kRva_ManualRefresh = 0xEE979A0u;
    static constexpr ::std::uintptr_t kRva_OnStreamingInstanceChange = 0xEE97CA0u;
    static constexpr ::std::uintptr_t kRva_OnBeforeModelArtUnload = 0xEE97F70u;
    static constexpr int kSlot_OnBeforeModelArtUnload = 10;
    static constexpr ::std::uintptr_t kRva_OnAfterModelArtLoad = 0xEE94E30u;
    static constexpr int kSlot_OnAfterModelArtLoad = 11;
    static constexpr ::std::uintptr_t kRva_StartTwinkle = 0xEE99490u;
    static constexpr ::std::uintptr_t kRva_EndTwinkle = 0xEE99710u;
    static constexpr ::std::uintptr_t kRva_UpdateTwinkle = 0xEE99910u;
    static constexpr ::std::uintptr_t kRva_NeedPrecessFollowPlayer = 0xEE999E0u;
    static constexpr ::std::uintptr_t kRva_RangeFollowPlayer = 0xEE99130u;
    static constexpr ::std::uintptr_t kRva_FollowPlayer = 0xEE98860u;
    static constexpr ::std::uintptr_t kRva_UpdateFollow = 0xEE99B90u;
    static constexpr ::std::uintptr_t kRva_OnEntityBeforeDying = 0xEE9A6E0u;
    static constexpr ::std::uintptr_t kRva_get_AllFlipDevicePointList = 0xEE9A870u;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0xEE94CB0u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0xEE97430u;
    static constexpr ::std::uintptr_t kRva_m_CollectAffectBlockAndItem = 0xEE94B30u;
    static constexpr ::std::uintptr_t kRva_m_OnPropStateChange = 0xEE9A8F0u;
    static constexpr ::std::uintptr_t kRva_m_OnRegionStateChange = 0xEE9A980u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshState = 0xEE98010u;
    static constexpr ::std::uintptr_t kRva_m_OnEraFlipLightRotateEnd = 0xEE9ACA0u;
    static constexpr ::std::uintptr_t kRva_get_RingTransform = 0xEE9AF00u;
    static constexpr ::std::uintptr_t kRva_set_RingTransform = 0xEE9AF10u;
    static constexpr ::std::uintptr_t kRva_get_RingLightConeTransform = 0xEE9AF20u;
    static constexpr ::std::uintptr_t kRva_set_RingLightConeTransform = 0xEE9AF30u;
    static constexpr ::std::uintptr_t kRva_get_RingLight = 0xEE9AF40u;
    static constexpr ::std::uintptr_t kRva_set_RingLight = 0xEE9AF50u;
    static constexpr ::std::uintptr_t kRva_get_RingLightBeam = 0xEE9AF60u;
    static constexpr ::std::uintptr_t kRva_set_RingLightBeam = 0xEE9AF70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPointAt = 0xEE9AF80u;
    static constexpr ::std::uintptr_t kRva_get_TurnBlend = 0xEE9AF90u;
    static constexpr ::std::uintptr_t kRva_set_TurnBlend = 0xEE9AFA0u;
    static constexpr ::std::uintptr_t kRva_get_IsInFollowBlend = 0xEE9AFB0u;
    static constexpr ::std::uintptr_t kRva_get_RotateRingAngularSpeed = 0xEE9AFC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPointRadius = 0xEE9AFD0u;
    static constexpr ::std::uintptr_t kRva_get_u_PropComponent = 0xEE9B040u;
    static constexpr ::std::uintptr_t kRva_set_u_PropComponent = 0xEE9B050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PartialFlipDeviceComponent_TypeDefinitionIndex = 76670u;
#pragma pack(push, 1)
class PartialFlipDeviceComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_c = ::RPG::Client::PartialFlipDeviceComponent__u_u_c;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::PartialFlipDeviceComponent__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::PartialFlipDeviceComponent__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass32_0 = ::RPG::Client::PartialFlipDeviceComponent__u_u_c_u_DisplayClass32_0;
    using u_u_c_u_DisplayClass42_0 = ::RPG::Client::PartialFlipDeviceComponent__u_u_c_u_DisplayClass42_0;
    ::RPG::GameCore::PropComponent* u_u_PropComponent_k_u_BackingField; // 0x18
    ::RPG::GameCore::GameEntity* m_RangeFollowScaleTarget; // 0x20
    ::RPG::Client::EraFlipperManager* m_FlipperManager; // 0x28
    ::RPG::Client::EraFlipperCommonConfig* m_CommonConfig; // 0x30
    ::UnityEngine::Transform* m_RingTransform_k_u_BackingField; // 0x38
    ::UnityEngine::Transform* m_RingLightConeTransform_k_u_BackingField; // 0x40
    ::RPG::Client::FlipDevicePoint* m_CurrentPoint; // 0x48
    ::RPG::GameCore::SetFlipperLightDeviceRangeFollowPlayer* m_RangeFollowConfig; // 0x50
    ::RPG::GameCore::SetFlipperLightDeviceFollowPlayer* m_FollowConfig; // 0x58
    ::Il2CppList<::RPG::Client::FlipDevicePoint*>* m_FlipDevicePointList; // 0x60
    ::RPG::Client::Promises::Promise* m_ChangePointPromise; // 0x68
    ::UnityEngine::Light* m_RingLight_k_u_BackingField; // 0x70
    ::RPG::GameCore::GameEntity* m_FollowEntity; // 0x78
    ::VLB::VolumetricLightBeam* m_RingLightBeam_k_u_BackingField; // 0x80
    ::Il2CppList<::Il2CppObject*>* m_ActivePointAffectedBlockAndItems; // 0x88
    ::System::Single m_BeamRangeDistance; // 0x90
    ::System::Int32 m_TaPluginIndex; // 0x94
    ::System::Single m_CurrentSecondEdgeVelocity; // 0x98
    ::UnityEngine::Vector3 m_RingUpward_k_u_BackingField; // 0x9C
    ::System::Single m_TurnBlendTimeAcc; // 0xA8
    ::System::Single m_TwinkleInterval; // 0xAC
    ::UnityEngine::Vector3 m_FollowVelocity; // 0xB0
    ::System::Single m_TwinkleTimeAcc; // 0xBC
    ::System::Single m_RangeCalRadius; // 0xC0
    ::System::Single m_RotateSpeed; // 0xC4
    ::System::Single m_CurrentSecondEdgeRadius; // 0xC8
    ::System::Single m_TurnOnTime; // 0xCC
    ::System::Boolean m_IsManualOp; // 0xD0
    ::System::Boolean m_TurnBlend_k_u_BackingField; // 0xD1
    ::std::uint8_t _pad_0xD2[0x2];
    ::System::Single m_BeamFadeStartRange; // 0xD4
    ::std::uint8_t m_RangeFollowTransition[0x8]; // 0xD8 (opaque: System.Nullable<System.Single>)
    ::System::Single m_RangFollowVelocity; // 0xE0
    ::std::uint8_t m_TwinkleOn[0x2]; // 0xE4 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_TwinkleChange; // 0xE6
    ::std::uint8_t m_OverrideFollowInverseCollider[0x2]; // 0xE7 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_IsStatic; // 0xE9
    ::std::uint8_t _tail_pad_0xEA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE9B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xEE942D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::PropComponent* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::String*>* a3, ::System::Boolean a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ReInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReInit { static constexpr ::std::uintptr_t rva = 0xEE95450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReInit"; using Fn = Fn_ReInit; };
    ::System::Void ReInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_REINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_REINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangePoint = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ChangePoint { static constexpr ::std::uintptr_t rva = 0xEE954D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangePoint"; using Fn = Fn_ChangePoint; };
    ::System::Void ChangePoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_CHANGEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_CHANGEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActive { static constexpr ::std::uintptr_t rva = 0xEE95A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActive"; using Fn = Fn_SetActive; };
    ::System::Void SetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillTaPlugin = ::System::Void (*)(void*, ::System::Single, ::KFOMKKPPMBO*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FillTaPlugin { static constexpr ::std::uintptr_t rva = 0xEE95D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillTaPlugin"; using Fn = Fn_FillTaPlugin; };
    ::System::Void FillTaPlugin(::System::Single a1, ::KFOMKKPPMBO* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_FILLTAPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::KFOMKKPPMBO*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_FILLTAPLUGIN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetLightConeInfo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightConeInfo { static constexpr ::std::uintptr_t rva = 0xEE970A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightConeInfo"; using Fn = Fn_GetLightConeInfo; };
    ::Il2CppObject* GetLightConeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GETLIGHTCONEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GETLIGHTCONEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitControl { static constexpr ::std::uintptr_t rva = 0xEE972D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitControl"; using Fn = Fn_OnExitControl; };
    ::System::Void OnExitControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONEXITCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONEXITCONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RingUpward = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RingUpward { static constexpr ::std::uintptr_t rva = 0xEE97350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RingUpward"; using Fn = Fn_get_RingUpward; };
    ::UnityEngine::Vector3 get_RingUpward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGUPWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGUPWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RingUpward = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_RingUpward { static constexpr ::std::uintptr_t rva = 0xEE97370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RingUpward"; using Fn = Fn_set_RingUpward; };
    ::System::Void set_RingUpward(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGUPWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGUPWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEE97390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xEE95980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRenderActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRenderActive { static constexpr ::std::uintptr_t rva = 0xEE96FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRenderActive"; using Fn = Fn_IsRenderActive; };
    ::System::Boolean IsRenderActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISRENDERACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISRENDERACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLightMoveChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLightMoveChange { static constexpr ::std::uintptr_t rva = 0xEE975B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLightMoveChange"; using Fn = Fn_IsLightMoveChange; };
    ::System::Boolean IsLightMoveChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISLIGHTMOVECHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISLIGHTMOVECHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsStatic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStatic { static constexpr ::std::uintptr_t rva = 0xEE97650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStatic"; using Fn = Fn_IsStatic; };
    ::System::Boolean IsStatic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISSTATIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISSTATIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInTwinkle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInTwinkle { static constexpr ::std::uintptr_t rva = 0xEE976A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTwinkle"; using Fn = Fn_IsInTwinkle; };
    ::System::Boolean IsInTwinkle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISINTWINKLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISINTWINKLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFollowTurnOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFollowTurnOn { static constexpr ::std::uintptr_t rva = 0xEE976F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFollowTurnOn"; using Fn = Fn_IsFollowTurnOn; };
    ::System::Boolean IsFollowTurnOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISFOLLOWTURNON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISFOLLOWTURNON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInRangeFollow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInRangeFollow { static constexpr ::std::uintptr_t rva = 0xEE97750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRangeFollow"; using Fn = Fn_IsInRangeFollow; };
    ::System::Boolean IsInRangeFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISINRANGEFOLLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISINRANGEFOLLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFollowPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFollowPlayer { static constexpr ::std::uintptr_t rva = 0xEE977A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFollowPlayer"; using Fn = Fn_IsFollowPlayer; };
    ::System::Boolean IsFollowPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISFOLLOWPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISFOLLOWPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRangeFollowLimitRange = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetRangeFollowLimitRange { static constexpr ::std::uintptr_t rva = 0xEE97800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRangeFollowLimitRange"; using Fn = Fn_GetRangeFollowLimitRange; };
    ::System::Single GetRangeFollowLimitRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GETRANGEFOLLOWLIMITRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GETRANGEFOLLOWLIMITRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInverseCollider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInverseCollider { static constexpr ::std::uintptr_t rva = 0xEE97860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInverseCollider"; using Fn = Fn_IsInverseCollider; };
    ::System::Boolean IsInverseCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISINVERSECOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ISINVERSECOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideFollowColliderMode = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OverrideFollowColliderMode { static constexpr ::std::uintptr_t rva = 0xEE978E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideFollowColliderMode"; using Fn = Fn_OverrideFollowColliderMode; };
    ::System::Void OverrideFollowColliderMode(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_OVERRIDEFOLLOWCOLLIDERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_OVERRIDEFOLLOWCOLLIDERMODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ManualRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualRefresh { static constexpr ::std::uintptr_t rva = 0xEE979A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualRefresh"; using Fn = Fn_ManualRefresh; };
    ::System::Void ManualRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_MANUALREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_MANUALREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStreamingInstanceChange = ::System::Void (*)(void*, ::HPKACEPPPCA*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_OnStreamingInstanceChange { static constexpr ::std::uintptr_t rva = 0xEE97CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStreamingInstanceChange"; using Fn = Fn_OnStreamingInstanceChange; };
    ::System::Void OnStreamingInstanceChange(::HPKACEPPPCA* a1, ::KLEFGGIHGMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONSTREAMINGINSTANCECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONSTREAMINGINSTANCECHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnBeforeModelArtUnload = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnBeforeModelArtUnload { static constexpr ::std::uintptr_t rva = 0xEE97F70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnBeforeModelArtUnload"; using Fn = Fn_OnBeforeModelArtUnload; };
    ::System::Void OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONBEFOREMODELARTUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONBEFOREMODELARTUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnAfterModelArtLoad = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAfterModelArtLoad { static constexpr ::std::uintptr_t rva = 0xEE94E30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnAfterModelArtLoad"; using Fn = Fn_OnAfterModelArtLoad; };
    ::System::Void OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONAFTERMODELARTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONAFTERMODELARTLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_StartTwinkle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartTwinkle { static constexpr ::std::uintptr_t rva = 0xEE99490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTwinkle"; using Fn = Fn_StartTwinkle; };
    ::System::Void StartTwinkle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_STARTTWINKLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_STARTTWINKLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndTwinkle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndTwinkle { static constexpr ::std::uintptr_t rva = 0xEE99710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndTwinkle"; using Fn = Fn_EndTwinkle; };
    ::System::Void EndTwinkle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ENDTWINKLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ENDTWINKLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTwinkle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateTwinkle { static constexpr ::std::uintptr_t rva = 0xEE99910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTwinkle"; using Fn = Fn_UpdateTwinkle; };
    ::System::Void UpdateTwinkle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_UPDATETWINKLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_UPDATETWINKLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NeedPrecessFollowPlayer = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Promises::Promise**, const ::MethodInfo*);
    struct Hook_NeedPrecessFollowPlayer { static constexpr ::std::uintptr_t rva = 0xEE999E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedPrecessFollowPlayer"; using Fn = Fn_NeedPrecessFollowPlayer; };
    ::System::Boolean NeedPrecessFollowPlayer(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Promises::Promise** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_NEEDPRECESSFOLLOWPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Promises::Promise**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_NEEDPRECESSFOLLOWPLAYER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RangeFollowPlayer = ::System::Void (*)(void*, ::RPG::GameCore::SetFlipperLightDeviceRangeFollowPlayer*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RangeFollowPlayer { static constexpr ::std::uintptr_t rva = 0xEE99130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RangeFollowPlayer"; using Fn = Fn_RangeFollowPlayer; };
    ::System::Void RangeFollowPlayer(::RPG::GameCore::SetFlipperLightDeviceRangeFollowPlayer* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_RANGEFOLLOWPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SetFlipperLightDeviceRangeFollowPlayer*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_RANGEFOLLOWPLAYER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FollowPlayer = ::System::Void (*)(void*, ::RPG::GameCore::SetFlipperLightDeviceFollowPlayer*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FollowPlayer { static constexpr ::std::uintptr_t rva = 0xEE98860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FollowPlayer"; using Fn = Fn_FollowPlayer; };
    ::System::Void FollowPlayer(::RPG::GameCore::SetFlipperLightDeviceFollowPlayer* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_FOLLOWPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SetFlipperLightDeviceFollowPlayer*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_FOLLOWPLAYER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateFollow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFollow { static constexpr ::std::uintptr_t rva = 0xEE99B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFollow"; using Fn = Fn_UpdateFollow; };
    ::System::Void UpdateFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_UPDATEFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_UPDATEFOLLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEntityBeforeDying = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEntityBeforeDying { static constexpr ::std::uintptr_t rva = 0xEE9A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEntityBeforeDying"; using Fn = Fn_OnEntityBeforeDying; };
    ::System::Void OnEntityBeforeDying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONENTITYBEFOREDYING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONENTITYBEFOREDYING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllFlipDevicePointList = ::Il2CppArray<::RPG::Client::FlipDevicePoint*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllFlipDevicePointList { static constexpr ::std::uintptr_t rva = 0xEE9A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllFlipDevicePointList"; using Fn = Fn_get_AllFlipDevicePointList; };
    ::Il2CppArray<::RPG::Client::FlipDevicePoint*>* get_AllFlipDevicePointList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_ALLFLIPDEVICEPOINTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::FlipDevicePoint*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_ALLFLIPDEVICEPOINTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0xEE94CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0xEE97430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectAffectBlockAndItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectAffectBlockAndItem { static constexpr ::std::uintptr_t rva = 0xEE94B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectAffectBlockAndItem"; using Fn = Fn_m_CollectAffectBlockAndItem; };
    ::System::Void m_CollectAffectBlockAndItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_COLLECTAFFECTBLOCKANDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_COLLECTAFFECTBLOCKANDITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPropStateChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnPropStateChange { static constexpr ::std::uintptr_t rva = 0xEE9A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPropStateChange"; using Fn = Fn_m_OnPropStateChange; };
    ::System::Void m_OnPropStateChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONPROPSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONPROPSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRegionStateChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRegionStateChange { static constexpr ::std::uintptr_t rva = 0xEE9A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRegionStateChange"; using Fn = Fn_m_OnRegionStateChange; };
    ::System::Void m_OnRegionStateChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONREGIONSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONREGIONSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshState = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PropState, const ::MethodInfo*);
    struct Hook_m_OnRefreshState { static constexpr ::std::uintptr_t rva = 0xEE98010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshState"; using Fn = Fn_m_OnRefreshState; };
    ::System::Void m_OnRefreshState(::System::UInt32 a1, ::RPG::GameCore::PropState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONREFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PropState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONREFRESHSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEraFlipLightRotateEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEraFlipLightRotateEnd { static constexpr ::std::uintptr_t rva = 0xEE9ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEraFlipLightRotateEnd"; using Fn = Fn_m_OnEraFlipLightRotateEnd; };
    ::System::Void m_OnEraFlipLightRotateEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONERAFLIPLIGHTROTATEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_ONERAFLIPLIGHTROTATEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RingTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RingTransform { static constexpr ::std::uintptr_t rva = 0xEE9AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RingTransform"; using Fn = Fn_get_RingTransform; };
    ::UnityEngine::Transform* get_RingTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RingTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_RingTransform { static constexpr ::std::uintptr_t rva = 0xEE9AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RingTransform"; using Fn = Fn_set_RingTransform; };
    ::System::Void set_RingTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RingLightConeTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RingLightConeTransform { static constexpr ::std::uintptr_t rva = 0xEE9AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RingLightConeTransform"; using Fn = Fn_get_RingLightConeTransform; };
    ::UnityEngine::Transform* get_RingLightConeTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGLIGHTCONETRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGLIGHTCONETRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RingLightConeTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_RingLightConeTransform { static constexpr ::std::uintptr_t rva = 0xEE9AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RingLightConeTransform"; using Fn = Fn_set_RingLightConeTransform; };
    ::System::Void set_RingLightConeTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGLIGHTCONETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGLIGHTCONETRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RingLight = ::UnityEngine::Light* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RingLight { static constexpr ::std::uintptr_t rva = 0xEE9AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RingLight"; using Fn = Fn_get_RingLight; };
    ::UnityEngine::Light* get_RingLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGLIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RingLight = ::System::Void (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*);
    struct Hook_set_RingLight { static constexpr ::std::uintptr_t rva = 0xEE9AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RingLight"; using Fn = Fn_set_RingLight; };
    ::System::Void set_RingLight(::UnityEngine::Light* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RingLightBeam = ::VLB::VolumetricLightBeam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RingLightBeam { static constexpr ::std::uintptr_t rva = 0xEE9AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RingLightBeam"; using Fn = Fn_get_RingLightBeam; };
    ::VLB::VolumetricLightBeam* get_RingLightBeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGLIGHTBEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::VLB::VolumetricLightBeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_RINGLIGHTBEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RingLightBeam = ::System::Void (*)(void*, ::VLB::VolumetricLightBeam*, const ::MethodInfo*);
    struct Hook_set_RingLightBeam { static constexpr ::std::uintptr_t rva = 0xEE9AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RingLightBeam"; using Fn = Fn_set_RingLightBeam; };
    ::System::Void set_RingLightBeam(::VLB::VolumetricLightBeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGLIGHTBEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::VLB::VolumetricLightBeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_RINGLIGHTBEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPointAt = ::RPG::Client::FlipDevicePoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPointAt { static constexpr ::std::uintptr_t rva = 0xEE9AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPointAt"; using Fn = Fn_get_CurrentPointAt; };
    ::RPG::Client::FlipDevicePoint* get_CurrentPointAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_CURRENTPOINTAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FlipDevicePoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_CURRENTPOINTAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TurnBlend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnBlend { static constexpr ::std::uintptr_t rva = 0xEE9AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnBlend"; using Fn = Fn_get_TurnBlend; };
    ::System::Boolean get_TurnBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_TURNBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_TURNBLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TurnBlend = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TurnBlend { static constexpr ::std::uintptr_t rva = 0xEE9AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TurnBlend"; using Fn = Fn_set_TurnBlend; };
    ::System::Void set_TurnBlend(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_TURNBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_TURNBLEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInFollowBlend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInFollowBlend { static constexpr ::std::uintptr_t rva = 0xEE9AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInFollowBlend"; using Fn = Fn_get_IsInFollowBlend; };
    ::System::Boolean get_IsInFollowBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_ISINFOLLOWBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_ISINFOLLOWBLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RotateRingAngularSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotateRingAngularSpeed { static constexpr ::std::uintptr_t rva = 0xEE9AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotateRingAngularSpeed"; using Fn = Fn_get_RotateRingAngularSpeed; };
    ::System::Single get_RotateRingAngularSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_ROTATERINGANGULARSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_ROTATERINGANGULARSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPointRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPointRadius { static constexpr ::std::uintptr_t rva = 0xEE9AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPointRadius"; using Fn = Fn_get_CurrentPointRadius; };
    ::System::Single get_CurrentPointRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_CURRENTPOINTRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_CURRENTPOINTRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PropComponent = ::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PropComponent { static constexpr ::std::uintptr_t rva = 0xEE9B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PropComponent"; using Fn = Fn_get_u_PropComponent; };
    ::RPG::GameCore::PropComponent* get_u_PropComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_PROPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_GET_PROPCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_PropComponent = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_set_u_PropComponent { static constexpr ::std::uintptr_t rva = 0xEE9B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__PropComponent"; using Fn = Fn_set_u_PropComponent; };
    ::System::Void set_u_PropComponent(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_PROPCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_SET_PROPCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PartialFlipDeviceComponent) == 0xF0, "PartialFlipDeviceComponent size mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, u_u_PropComponent_k_u_BackingField) == 0x18, "PartialFlipDeviceComponent.u_u_PropComponent_k_u_BackingField offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_RangeFollowScaleTarget) == 0x20, "PartialFlipDeviceComponent.m_RangeFollowScaleTarget offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_FlipperManager) == 0x28, "PartialFlipDeviceComponent.m_FlipperManager offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_CommonConfig) == 0x30, "PartialFlipDeviceComponent.m_CommonConfig offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_RingTransform_k_u_BackingField) == 0x38, "PartialFlipDeviceComponent.m_RingTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_RingLightConeTransform_k_u_BackingField) == 0x40, "PartialFlipDeviceComponent.m_RingLightConeTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_CurrentPoint) == 0x48, "PartialFlipDeviceComponent.m_CurrentPoint offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_RangeFollowConfig) == 0x50, "PartialFlipDeviceComponent.m_RangeFollowConfig offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_FollowConfig) == 0x58, "PartialFlipDeviceComponent.m_FollowConfig offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_FlipDevicePointList) == 0x60, "PartialFlipDeviceComponent.m_FlipDevicePointList offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_ChangePointPromise) == 0x68, "PartialFlipDeviceComponent.m_ChangePointPromise offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_RingLight_k_u_BackingField) == 0x70, "PartialFlipDeviceComponent.m_RingLight_k_u_BackingField offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_FollowEntity) == 0x78, "PartialFlipDeviceComponent.m_FollowEntity offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_RingLightBeam_k_u_BackingField) == 0x80, "PartialFlipDeviceComponent.m_RingLightBeam_k_u_BackingField offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_ActivePointAffectedBlockAndItems) == 0x88, "PartialFlipDeviceComponent.m_ActivePointAffectedBlockAndItems offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_BeamRangeDistance) == 0x90, "PartialFlipDeviceComponent.m_BeamRangeDistance offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_TaPluginIndex) == 0x94, "PartialFlipDeviceComponent.m_TaPluginIndex offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_CurrentSecondEdgeVelocity) == 0x98, "PartialFlipDeviceComponent.m_CurrentSecondEdgeVelocity offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_RingUpward_k_u_BackingField) == 0x9C, "PartialFlipDeviceComponent.m_RingUpward_k_u_BackingField offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_TurnBlendTimeAcc) == 0xA8, "PartialFlipDeviceComponent.m_TurnBlendTimeAcc offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_TwinkleInterval) == 0xAC, "PartialFlipDeviceComponent.m_TwinkleInterval offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_FollowVelocity) == 0xB0, "PartialFlipDeviceComponent.m_FollowVelocity offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_TwinkleTimeAcc) == 0xBC, "PartialFlipDeviceComponent.m_TwinkleTimeAcc offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_RangeCalRadius) == 0xC0, "PartialFlipDeviceComponent.m_RangeCalRadius offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_RotateSpeed) == 0xC4, "PartialFlipDeviceComponent.m_RotateSpeed offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_CurrentSecondEdgeRadius) == 0xC8, "PartialFlipDeviceComponent.m_CurrentSecondEdgeRadius offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_TurnOnTime) == 0xCC, "PartialFlipDeviceComponent.m_TurnOnTime offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_IsManualOp) == 0xD0, "PartialFlipDeviceComponent.m_IsManualOp offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_TurnBlend_k_u_BackingField) == 0xD1, "PartialFlipDeviceComponent.m_TurnBlend_k_u_BackingField offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_BeamFadeStartRange) == 0xD4, "PartialFlipDeviceComponent.m_BeamFadeStartRange offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_RangeFollowTransition) == 0xD8, "PartialFlipDeviceComponent.m_RangeFollowTransition offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_RangFollowVelocity) == 0xE0, "PartialFlipDeviceComponent.m_RangFollowVelocity offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_TwinkleOn) == 0xE4, "PartialFlipDeviceComponent.m_TwinkleOn offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_TwinkleChange) == 0xE6, "PartialFlipDeviceComponent.m_TwinkleChange offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_OverrideFollowInverseCollider) == 0xE7, "PartialFlipDeviceComponent.m_OverrideFollowInverseCollider offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent, m_IsStatic) == 0xE9, "PartialFlipDeviceComponent.m_IsStatic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
