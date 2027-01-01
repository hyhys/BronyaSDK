#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEB9B050)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xEBAA2C0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xEB9BE80)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETCASTOVERRIDEGO_OFFSET UNITYSDK_OFFSET(0xEB9BF00)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETCASTENTITY_OFFSET UNITYSDK_OFFSET(0xEB9BF50)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETCASTENTITY_OFFSET UNITYSDK_OFFSET(0xEB9B760)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETCASTGO_OFFSET UNITYSDK_OFFSET(0xEB9BFB0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETTARGETOVERRIDEGO_OFFSET UNITYSDK_OFFSET(0xEB9C020)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETTARGETOVERRIDEGO_OFFSET UNITYSDK_OFFSET(0xEB9C070)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xEB9B4D0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xEB9B6A0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETTARGETGO_OFFSET UNITYSDK_OFFSET(0xEB9C0B0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETATTACH_OFFSET UNITYSDK_OFFSET(0xEB9C120)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETATTACHNAME_OFFSET UNITYSDK_OFFSET(0xEB9C1E0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ISATTACHED_OFFSET UNITYSDK_OFFSET(0xEB9C220)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETPREFABATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xEB9C270)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_AWAKEMONOEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9B080)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ENABLEMONOEFFECT_OFFSET UNITYSDK_OFFSET(0xEB99F00)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_FIXPREWARMWITHSPEED0_OFFSET UNITYSDK_OFFSET(0xEB9D6A0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_DISABLEMONOEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9A0E0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_DESTORYMONOEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9D8B0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SPAWNMONOEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9A9A0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_DESPAWNMONOEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9AA50)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETEFFECTPLUGINS_OFFSET UNITYSDK_OFFSET(0xEB9E3D0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ISPLUGINSSET_OFFSET UNITYSDK_OFFSET(0xEB9E590)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ATTACHTOTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xEB9E5E0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ONPREREATTACH_OFFSET UNITYSDK_OFFSET(0xEB9E750)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ONREATTACHED_OFFSET UNITYSDK_OFFSET(0xEB9E870)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_REGISTERREATTACHCOMPONENT_OFFSET UNITYSDK_OFFSET(0xEB9E990)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ONFADEIN_OFFSET UNITYSDK_OFFSET(0xEB9EAB0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ONFADEOUT_OFFSET UNITYSDK_OFFSET(0xEB9EB70)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_REGISTERFADEINCOMPONENT_OFFSET UNITYSDK_OFFSET(0xEB9EC30)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ADDFLAG_OFFSET UNITYSDK_OFFSET(0xEB9ED20)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ADDFLAGS_OFFSET UNITYSDK_OFFSET(0xEB9ED70)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_HASFLAG_OFFSET UNITYSDK_OFFSET(0xEB9EE40)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_HASFLAG_OFFSET_2 UNITYSDK_OFFSET(0xEB9EE90)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETFLAGMASK_OFFSET UNITYSDK_OFFSET(0xEB9EEE0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_HASONEOFFLAGS_OFFSET UNITYSDK_OFFSET(0xEB9EF20)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_HASONEOFFLAGS_OFFSET_2 UNITYSDK_OFFSET(0xEB9F000)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ISINDELAY_OFFSET UNITYSDK_OFFSET(0xEB9F0F0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETFINISH_OFFSET UNITYSDK_OFFSET(0xEB9D9D0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETFINISHIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xEB9F150)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_UNLOADLODMONOEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9F340)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_REVIVE_OFFSET UNITYSDK_OFFSET(0xEB9F5B0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_STOPPARTICLEEMISSION_OFFSET UNITYSDK_OFFSET(0xEB9F790)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_RESETPARTICLEEMISSION_OFFSET UNITYSDK_OFFSET(0xEB9FEF0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETPARTICLEEMISSIONON_OFFSET UNITYSDK_OFFSET(0xEBA00E0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_MANUALTICKVISIBLE_OFFSET UNITYSDK_OFFSET(0xEBA0330)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_PRERESET_OFFSET UNITYSDK_OFFSET(0xEB9AC70)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_RESET_OFFSET UNITYSDK_OFFSET(0xEBA14A0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_REPLAY_OFFSET UNITYSDK_OFFSET(0xEBA34F0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_TRYSIMULATEAFTERUPDATE_OFFSET UNITYSDK_OFFSET(0xEBA4C60)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ADVANCE_OFFSET UNITYSDK_OFFSET(0xEBA50E0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SIMULATE_OFFSET UNITYSDK_OFFSET(0xEBA44C0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_RESETPLUGINS_OFFSET UNITYSDK_OFFSET(0xEBA27C0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_PRERESETPLUGINS_OFFSET UNITYSDK_OFFSET(0xEBA1080)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_DISPOSEPLUGINS_OFFSET UNITYSDK_OFFSET(0xEBA5EA0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEB9DD00)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_DISPOSETRIGGERPARAMS_OFFSET UNITYSDK_OFFSET(0xEBA5FF0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_DESTROYEFFECT_OFFSET UNITYSDK_OFFSET(0xEBA6220)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xEBA6F70)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SELFDESTROY_OFFSET UNITYSDK_OFFSET(0xEBA7F90)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ONMONOEFFECTDESTROY_OFFSET UNITYSDK_OFFSET(0xEB9A8D0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_STARTALLPS_OFFSET UNITYSDK_OFFSET(0xEB7CB20)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_STOPALLPS_OFFSET UNITYSDK_OFFSET(0xEB7CCF0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_HIDEEFFECT_OFFSET UNITYSDK_OFFSET(0xEBA4420)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_HASHIDEREASON_OFFSET UNITYSDK_OFFSET(0xEBA8300)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xEBA8130)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xEBA2E00)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_POSTAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xEBA8350)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETHIGHQUALITYEFFECTON_OFFSET UNITYSDK_OFFSET(0xEBA8580)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETANIMATORS_OFFSET UNITYSDK_OFFSET(0xEBA85F0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETANIMATORSTATE_OFFSET UNITYSDK_OFFSET(0xEBA8670)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETANIMATORSTATE_OFFSET_2 UNITYSDK_OFFSET(0xEBA8C20)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_COPYTARGETANIMATORPARAMETERS_OFFSET UNITYSDK_OFFSET(0xEBA8EF0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_COPYANIMATOR_OFFSET UNITYSDK_OFFSET(0xEBA9090)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETDONTSYNCENTITYVISIBILITY_OFFSET UNITYSDK_OFFSET(0xEBA9560)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETORIGINROTATION_OFFSET UNITYSDK_OFFSET(0xEBA95F0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETORIGINPOSITION_OFFSET UNITYSDK_OFFSET(0xEBA9650)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_INITEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9C330)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETUPPLUGINS_OFFSET UNITYSDK_OFFSET(0xEB9E430)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_TRYRESETEFFECTPLUGINCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xEBA2910)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_TRYDISPOSEEFFECTPLUGINCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xEBA6B30)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_INITEFFECTANIMSTATE_OFFSET UNITYSDK_OFFSET(0xEBA4200)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_INITBYEFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0xEBA19D0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_RESETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEBA1CE0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SYNCPROPSTATE_OFFSET UNITYSDK_OFFSET(0xEBA9750)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SYNCRECORDANIMATORSTATE_OFFSET UNITYSDK_OFFSET(0xEBA9940)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SETEFFECTUI3DLAYERS_OFFSET UNITYSDK_OFFSET(0xEBA2B90)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_RECOVEREFFECTLAYERSFROMUI3D_OFFSET UNITYSDK_OFFSET(0xEBA6D00)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ISENTITYINVISIBLESTATE_OFFSET UNITYSDK_OFFSET(0xEBA9D00)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_CANFOLLOWTARGETVISIBLE_OFFSET UNITYSDK_OFFSET(0xEBA9D90)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_TICKVISIBLITY_OFFSET UNITYSDK_OFFSET(0xEBA0380)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETTIMESCALE_OFFSET UNITYSDK_OFFSET(0xEBA9F60)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_TICKTIMESCALE_OFFSET UNITYSDK_OFFSET(0xEBA5160)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_UPDATEEFFECTPERFORMSPEED_OFFSET UNITYSDK_OFFSET(0xEBA78A0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_UPDATESHADERSIMULATIONSPEED_OFFSET UNITYSDK_OFFSET(0xEBA7E60)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_ONTARGETENTITYDISPOSE_OFFSET UNITYSDK_OFFSET(0xEBAA030)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_REPLAYPARTICLESYSTEMS_OFFSET UNITYSDK_OFFSET(0xEBA3B00)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_REPLAYANIMATORS_OFFSET UNITYSDK_OFFSET(0xEBA3ED0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_RESETMAZESKILLEFFECTSETTING_OFFSET UNITYSDK_OFFSET(0xEBA11D0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_CLEARTRAILRENDERS_OFFSET UNITYSDK_OFFSET(0xEBA6990)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_MOVETRAILRENDERS_OFFSET UNITYSDK_OFFSET(0xEB9FB60)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GETADAPTSCALE_OFFSET UNITYSDK_OFFSET(0xEBA9B30)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_FROMUIMODEL_OFFSET UNITYSDK_OFFSET(0xEBA9FC0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xEBAA190)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISSELFDESTROYED_OFFSET UNITYSDK_OFFSET(0xEBAA1A0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISRESET_OFFSET UNITYSDK_OFFSET(0xEBAA1B0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SET_GORENDERCACHE_OFFSET UNITYSDK_OFFSET(0xEBAA1C0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_GORENDERCACHE_OFFSET UNITYSDK_OFFSET(0xEBAA210)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_CURRENTLIFE_OFFSET UNITYSDK_OFFSET(0xEBAA220)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xEBAA230)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ACCUMULATEDEFFECTTIME_OFFSET UNITYSDK_OFFSET(0xEBAA240)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISINVISIBLEBYGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xEBAA250)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_SET_ISINVISIBLEBYGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xEBAA260)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISFORBIDINITRENDERCACAHE_OFFSET UNITYSDK_OFFSET(0xEBA96C0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISFORIBIDRESETRENDERCACHE_OFFSET UNITYSDK_OFFSET(0xEBA0FF0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_MANUALUPDATEPARTICLE_OFFSET UNITYSDK_OFFSET(0xEBA5DA0)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_OWNERMONO_OFFSET UNITYSDK_OFFSET(0xEBAA270)
#define RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ATTACHTOTIMELINE_OFFSET UNITYSDK_OFFSET(0xEBA7790)

namespace RPG::Client {
namespace offsets {
struct MonoEffectBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73026u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsReset = 0x18u;
    static constexpr ::std::size_t kField_m_IsRegisteredEvent = 0x19u;
    static constexpr ::std::size_t kField_m_UseCasterFollowTimeScale = 0x1Au;
    static constexpr ::std::size_t kField_m_EventManagerRef = 0x20u;
    static constexpr ::std::size_t kField_m_CastEntityRef = 0x28u;
    static constexpr ::std::size_t kField_m_CastOverrideGORef = 0x30u;
    static constexpr ::std::size_t kField_m_TargetEntityRef = 0x38u;
    static constexpr ::std::size_t kField_m_TargetOverrideGORef = 0x40u;
    static constexpr ::std::size_t kField_m_AttachPointName = 0x48u;
    static constexpr ::std::size_t kField_m_IsInvisibleByGamePlay_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CurrentLife = 0x54u;
    static constexpr ::std::size_t kField_m_EnableFrameCount = 0x58u;
    static constexpr ::std::size_t kField_m_TimeScale = 0x5Cu;
    static constexpr ::std::size_t kField_m_Speed = 0x60u;
    static constexpr ::std::size_t kField_m_Flag = 0x64u;
    static constexpr ::std::size_t kField_m_HideReason = 0x68u;
    static constexpr ::std::size_t kField_m_AccumulatedEffectTime = 0x6Cu;
    static constexpr ::std::size_t kField_m_IsSelfDestroyed = 0x70u;
    static constexpr ::std::size_t kField_m_IsVisible = 0x71u;
    static constexpr ::std::size_t kField_m_VisibleNeedRefresh = 0x72u;
    static constexpr ::std::size_t kField_m_FollowTargetEntityVisible = 0x73u;
    static constexpr ::std::size_t kField_m_FollowAttachPointVisible = 0x74u;
    static constexpr ::std::size_t kField_m_OwnerTaskTimeScale = 0x78u;
    static constexpr ::std::size_t kField_m_EffectInited = 0x7Cu;
    static constexpr ::std::size_t kField_m_OriginMaxLifeTime = 0x80u;
    static constexpr ::std::size_t kField_m_OriginLocalOffset = 0x84u;
    static constexpr ::std::size_t kField_m_OriginRotationOffset = 0x90u;
    static constexpr ::std::size_t kField_m_OriginPosition = 0x9Cu;
    static constexpr ::std::size_t kField_m_OriginScale = 0xA8u;
    static constexpr ::std::size_t kField_m_OriginRotation = 0xB4u;
    static constexpr ::std::size_t kField_m_OriginSelfTimeSlow = 0xC4u;
    static constexpr ::std::size_t kField_m_OriginDontSyncCasterVisibility = 0xC8u;
    static constexpr ::std::size_t kField_m_OriginRenderFlagList = 0xD0u;
    static constexpr ::std::size_t kField_m_OriginParticleSystemSimulationSpaceList = 0xD8u;
    static constexpr ::std::size_t kField_m_OriginParticleSystemSimulationSpeedList = 0xE0u;
    static constexpr ::std::size_t kField_m_OriginParticleSystemVolocitySpeedModifierList = 0xE8u;
    static constexpr ::std::size_t kField_m_OriginParticleSystemEmmisionDistanceList = 0xF0u;
    static constexpr ::std::size_t kField_m_OriginGameObjectsLayerList = 0xF8u;
    static constexpr ::std::size_t kField_m_EffHighRoot = 0x100u;
    static constexpr ::std::size_t kField__targetEntityVisibleCompt = 0x108u;
    static constexpr ::std::size_t kField_m_EffectVisibleComponents = 0x110u;
    static constexpr ::std::size_t kField_m_EffectReattachComponents = 0x118u;
    static constexpr ::std::size_t kField_m_EffectFadeComponents = 0x120u;
    static constexpr ::std::size_t kField_m_EffectPluginList = 0x128u;
    static constexpr ::std::size_t kField_m_EffectPluginSpeed = 0x130u;
    static constexpr ::std::size_t kField_m_GoRendererCache = 0x138u;
    static constexpr ::std::size_t kField__posmRenderList = 0x140u;
    static constexpr ::std::size_t kField_m_ResetEffectPlugins = 0x148u;
    static constexpr ::std::size_t kField_m_DelayTimer = 0x150u;
    static constexpr ::std::size_t kField_m_LastestTickDelaTime = 0x154u;
    static constexpr ::std::size_t kField_m_StopParticleEmissionFrame = 0x158u;
    static constexpr ::std::size_t kField_m_FinishCallback = 0x160u;
    static constexpr ::std::size_t kField__onTargetEntityDisposeDelegate = 0x168u;
    static constexpr ::std::size_t kField_m_IsAnimatorReset = 0x170u;
    static constexpr ::std::uint32_t kStatic_EFFECT_HIGHT_ROOT_NAME = 0x6C930u;
    static constexpr ::std::uint32_t kStatic_m_PreResetMarker = 0x6C938u;
    static constexpr ::std::uint32_t kStatic_m_ResetMarker = 0x6C940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB9B050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEBAA2C0u;
    static constexpr ::std::uintptr_t kRva_GetGameObject = 0xEB9BE80u;
    static constexpr ::std::uintptr_t kRva_SetCastOverrideGO = 0xEB9BF00u;
    static constexpr ::std::uintptr_t kRva_SetCastEntity = 0xEB9BF50u;
    static constexpr ::std::uintptr_t kRva_GetCastEntity = 0xEB9B760u;
    static constexpr ::std::uintptr_t kRva_GetCastGO = 0xEB9BFB0u;
    static constexpr ::std::uintptr_t kRva_SetTargetOverrideGO = 0xEB9C020u;
    static constexpr ::std::uintptr_t kRva_GetTargetOverrideGO = 0xEB9C070u;
    static constexpr ::std::uintptr_t kRva_SetTargetEntity = 0xEB9B4D0u;
    static constexpr ::std::uintptr_t kRva_GetTargetEntity = 0xEB9B6A0u;
    static constexpr ::std::uintptr_t kRva_GetTargetGO = 0xEB9C0B0u;
    static constexpr ::std::uintptr_t kRva_SetAttach = 0xEB9C120u;
    static constexpr ::std::uintptr_t kRva_GetAttachName = 0xEB9C1E0u;
    static constexpr ::std::uintptr_t kRva_IsAttached = 0xEB9C220u;
    static constexpr ::std::uintptr_t kRva_GetPrefabAttachPoint = 0xEB9C270u;
    static constexpr ::std::uintptr_t kRva_AwakeMonoEffect = 0xEB9B080u;
    static constexpr ::std::uintptr_t kRva_EnableMonoEffect = 0xEB99F00u;
    static constexpr ::std::uintptr_t kRva_m_FixPrewarmWithSpeed0 = 0xEB9D6A0u;
    static constexpr ::std::uintptr_t kRva_DisableMonoEffect = 0xEB9A0E0u;
    static constexpr ::std::uintptr_t kRva_DestoryMonoEffect = 0xEB9D8B0u;
    static constexpr ::std::uintptr_t kRva_SpawnMonoEffect = 0xEB9A9A0u;
    static constexpr ::std::uintptr_t kRva_DespawnMonoEffect = 0xEB9AA50u;
    static constexpr ::std::uintptr_t kRva_SetEffectPlugins = 0xEB9E3D0u;
    static constexpr ::std::uintptr_t kRva_IsPluginsSet = 0xEB9E590u;
    static constexpr ::std::uintptr_t kRva_AttachToTargetEntity = 0xEB9E5E0u;
    static constexpr ::std::uintptr_t kRva_OnPreReattach = 0xEB9E750u;
    static constexpr ::std::uintptr_t kRva_OnReattached = 0xEB9E870u;
    static constexpr ::std::uintptr_t kRva_RegisterReattachComponent = 0xEB9E990u;
    static constexpr ::std::uintptr_t kRva_OnFadeIn = 0xEB9EAB0u;
    static constexpr ::std::uintptr_t kRva_OnFadeOut = 0xEB9EB70u;
    static constexpr ::std::uintptr_t kRva_RegisterFadeInComponent = 0xEB9EC30u;
    static constexpr ::std::uintptr_t kRva_AddFlag = 0xEB9ED20u;
    static constexpr ::std::uintptr_t kRva_AddFlags = 0xEB9ED70u;
    static constexpr ::std::uintptr_t kRva_HasFlag = 0xEB9EE40u;
    static constexpr ::std::uintptr_t kRva_HasFlag_2 = 0xEB9EE90u;
    static constexpr ::std::uintptr_t kRva_GetFlagMask = 0xEB9EEE0u;
    static constexpr ::std::uintptr_t kRva_HasOneOfFlags = 0xEB9EF20u;
    static constexpr ::std::uintptr_t kRva_HasOneOfFlags_2 = 0xEB9F000u;
    static constexpr ::std::uintptr_t kRva_IsInDelay = 0xEB9F0F0u;
    static constexpr ::std::uintptr_t kRva_SetFinish = 0xEB9D9D0u;
    static constexpr ::std::uintptr_t kRva_SetFinishImmediately = 0xEB9F150u;
    static constexpr ::std::uintptr_t kRva_UnloadLODMonoEffect = 0xEB9F340u;
    static constexpr ::std::uintptr_t kRva_Revive = 0xEB9F5B0u;
    static constexpr ::std::uintptr_t kRva_StopParticleEmission = 0xEB9F790u;
    static constexpr ::std::uintptr_t kRva_ResetParticleEmission = 0xEB9FEF0u;
    static constexpr ::std::uintptr_t kRva_SetParticleEmissionOn = 0xEBA00E0u;
    static constexpr ::std::uintptr_t kRva_ManualTickVisible = 0xEBA0330u;
    static constexpr ::std::uintptr_t kRva_PreReset = 0xEB9AC70u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xEBA14A0u;
    static constexpr ::std::uintptr_t kRva_Replay = 0xEBA34F0u;
    static constexpr ::std::uintptr_t kRva_TrySimulateAfterUpdate = 0xEBA4C60u;
    static constexpr ::std::uintptr_t kRva_Advance = 0xEBA50E0u;
    static constexpr ::std::uintptr_t kRva_Simulate = 0xEBA44C0u;
    static constexpr ::std::uintptr_t kRva_ResetPlugins = 0xEBA27C0u;
    static constexpr ::std::uintptr_t kRva_PreResetPlugins = 0xEBA1080u;
    static constexpr ::std::uintptr_t kRva_DisposePlugins = 0xEBA5EA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEB9DD00u;
    static constexpr ::std::uintptr_t kRva_m_DisposeTriggerParams = 0xEBA5FF0u;
    static constexpr ::std::uintptr_t kRva_DestroyEffect = 0xEBA6220u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEBA6F70u;
    static constexpr ::std::uintptr_t kRva_SelfDestroy = 0xEBA7F90u;
    static constexpr ::std::uintptr_t kRva_OnMonoEffectDestroy = 0xEB9A8D0u;
    static constexpr ::std::uintptr_t kRva_StartAllPs = 0xEB7CB20u;
    static constexpr ::std::uintptr_t kRva_StopAllPs = 0xEB7CCF0u;
    static constexpr ::std::uintptr_t kRva_HideEffect = 0xEBA4420u;
    static constexpr ::std::uintptr_t kRva_HasHideReason = 0xEBA8300u;
    static constexpr ::std::uintptr_t kRva_m_SetActive = 0xEBA8130u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xEBA2E00u;
    static constexpr ::std::uintptr_t kRva_PostAudioEvent = 0xEBA8350u;
    static constexpr ::std::uintptr_t kRva_SetHighQualityEffectOn = 0xEBA8580u;
    static constexpr ::std::uintptr_t kRva_GetAnimators = 0xEBA85F0u;
    static constexpr ::std::uintptr_t kRva_SetAnimatorState = 0xEBA8670u;
    static constexpr ::std::uintptr_t kRva_SetAnimatorState_2 = 0xEBA8C20u;
    static constexpr ::std::uintptr_t kRva_CopyTargetAnimatorParameters = 0xEBA8EF0u;
    static constexpr ::std::uintptr_t kRva_m_CopyAnimator = 0xEBA9090u;
    static constexpr ::std::uintptr_t kRva_SetDontSyncEntityVisibility = 0xEBA9560u;
    static constexpr ::std::uintptr_t kRva_GetOriginRotation = 0xEBA95F0u;
    static constexpr ::std::uintptr_t kRva_GetOriginPosition = 0xEBA9650u;
    static constexpr ::std::uintptr_t kRva_m_InitEffect = 0xEB9C330u;
    static constexpr ::std::uintptr_t kRva_m_SetupPlugins = 0xEB9E430u;
    static constexpr ::std::uintptr_t kRva_m_TryResetEffectPluginComponents = 0xEBA2910u;
    static constexpr ::std::uintptr_t kRva_m_TryDisposeEffectPluginComponents = 0xEBA6B30u;
    static constexpr ::std::uintptr_t kRva_m_InitEffectAnimState = 0xEBA4200u;
    static constexpr ::std::uintptr_t kRva_m_InitByEffectParams = 0xEBA19D0u;
    static constexpr ::std::uintptr_t kRva_m_ResetTransform = 0xEBA1CE0u;
    static constexpr ::std::uintptr_t kRva_m_SyncPropState = 0xEBA9750u;
    static constexpr ::std::uintptr_t kRva_m_SyncRecordAnimatorState = 0xEBA9940u;
    static constexpr ::std::uintptr_t kRva_m_SetEffectUI3DLayers = 0xEBA2B90u;
    static constexpr ::std::uintptr_t kRva_m_RecoverEffectLayersFromUI3D = 0xEBA6D00u;
    static constexpr ::std::uintptr_t kRva_m_IsEntityInVisibleState = 0xEBA9D00u;
    static constexpr ::std::uintptr_t kRva_m_CanFollowTargetVisible = 0xEBA9D90u;
    static constexpr ::std::uintptr_t kRva_m_TickVisiblity = 0xEBA0380u;
    static constexpr ::std::uintptr_t kRva_GetTimeScale = 0xEBA9F60u;
    static constexpr ::std::uintptr_t kRva_m_TickTimeScale = 0xEBA5160u;
    static constexpr ::std::uintptr_t kRva_m_UpdateEffectPerformSpeed = 0xEBA78A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateShaderSimulationSpeed = 0xEBA7E60u;
    static constexpr ::std::uintptr_t kRva_m_OnTargetEntityDispose = 0xEBAA030u;
    static constexpr ::std::uintptr_t kRva_m_ReplayParticleSystems = 0xEBA3B00u;
    static constexpr ::std::uintptr_t kRva_m_ReplayAnimators = 0xEBA3ED0u;
    static constexpr ::std::uintptr_t kRva_m_ResetMazeSkillEffectSetting = 0xEBA11D0u;
    static constexpr ::std::uintptr_t kRva_m_ClearTrailRenders = 0xEBA6990u;
    static constexpr ::std::uintptr_t kRva_m_MoveTrailRenders = 0xEB9FB60u;
    static constexpr ::std::uintptr_t kRva_GetAdaptScale = 0xEBA9B30u;
    static constexpr ::std::uintptr_t kRva_get_FromUIModel = 0xEBA9FC0u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xEBAA190u;
    static constexpr ::std::uintptr_t kRva_get_IsSelfDestroyed = 0xEBAA1A0u;
    static constexpr ::std::uintptr_t kRva_get_IsReset = 0xEBAA1B0u;
    static constexpr ::std::uintptr_t kRva_set_GoRenderCache = 0xEBAA1C0u;
    static constexpr ::std::uintptr_t kRva_get_GoRenderCache = 0xEBAA210u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLife = 0xEBAA220u;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0xEBAA230u;
    static constexpr ::std::uintptr_t kRva_get_AccumulatedEffectTime = 0xEBAA240u;
    static constexpr ::std::uintptr_t kRva_get_IsInvisibleByGamePlay = 0xEBAA250u;
    static constexpr ::std::uintptr_t kRva_set_IsInvisibleByGamePlay = 0xEBAA260u;
    static constexpr ::std::uintptr_t kRva_get_IsForbidInitRenderCacahe = 0xEBA96C0u;
    static constexpr ::std::uintptr_t kRva_get_IsForibidResetRenderCache = 0xEBA0FF0u;
    static constexpr ::std::uintptr_t kRva_get_ManualUpdateParticle = 0xEBA5DA0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerMono = 0xEBAA270u;
    static constexpr ::std::uintptr_t kRva_get_AttachToTimeline = 0xEBA7790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectBehavior_TypeDefinitionIndex = 73026u;
#pragma pack(push, 1)
class MonoEffectBehavior : public ::RPG::Client::BehaviorBase {
public:
    ::System::Boolean m_IsReset; // 0x18
    ::System::Boolean m_IsRegisteredEvent; // 0x19
    ::System::Boolean m_UseCasterFollowTimeScale; // 0x1A
    ::std::uint8_t _pad_0x1B[0x5];
    ::RPG::GameCore::EventManager* m_EventManagerRef; // 0x20
    ::RPG::GameCore::GameEntity* m_CastEntityRef; // 0x28
    ::UnityEngine::GameObject* m_CastOverrideGORef; // 0x30
    ::RPG::GameCore::GameEntity* m_TargetEntityRef; // 0x38
    ::UnityEngine::GameObject* m_TargetOverrideGORef; // 0x40
    ::System::String* m_AttachPointName; // 0x48
    ::System::Boolean m_IsInvisibleByGamePlay_k_u_BackingField; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single m_CurrentLife; // 0x54
    ::System::Int32 m_EnableFrameCount; // 0x58
    ::System::Single m_TimeScale; // 0x5C
    ::System::Single m_Speed; // 0x60
    ::System::Int32 m_Flag; // 0x64
    ::System::Int32 m_HideReason; // 0x68
    ::System::Single m_AccumulatedEffectTime; // 0x6C
    ::System::Boolean m_IsSelfDestroyed; // 0x70
    ::System::Boolean m_IsVisible; // 0x71
    ::System::Boolean m_VisibleNeedRefresh; // 0x72
    ::System::Boolean m_FollowTargetEntityVisible; // 0x73
    ::System::Boolean m_FollowAttachPointVisible; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Single m_OwnerTaskTimeScale; // 0x78
    ::System::Boolean m_EffectInited; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::Single m_OriginMaxLifeTime; // 0x80
    ::UnityEngine::Vector3 m_OriginLocalOffset; // 0x84
    ::UnityEngine::Vector3 m_OriginRotationOffset; // 0x90
    ::UnityEngine::Vector3 m_OriginPosition; // 0x9C
    ::UnityEngine::Vector3 m_OriginScale; // 0xA8
    ::UnityEngine::Quaternion m_OriginRotation; // 0xB4
    ::System::Single m_OriginSelfTimeSlow; // 0xC4
    ::System::Boolean m_OriginDontSyncCasterVisibility; // 0xC8
    ::std::uint8_t _pad_0xC9[0x7];
    ::Il2CppObject* m_OriginRenderFlagList; // 0xD0
    ::Il2CppObject* m_OriginParticleSystemSimulationSpaceList; // 0xD8
    ::Il2CppObject* m_OriginParticleSystemSimulationSpeedList; // 0xE0
    ::Il2CppObject* m_OriginParticleSystemVolocitySpeedModifierList; // 0xE8
    ::Il2CppObject* m_OriginParticleSystemEmmisionDistanceList; // 0xF0
    ::Il2CppObject* m_OriginGameObjectsLayerList; // 0xF8
    ::UnityEngine::Transform* m_EffHighRoot; // 0x100
    ::RPG::GameCore::CharacterVisibleComponent* _targetEntityVisibleCompt; // 0x108
    ::Il2CppArray<::MFGKBHBMMLG*>* m_EffectVisibleComponents; // 0x110
    ::Il2CppList<::DKFPCAADLNA*>* m_EffectReattachComponents; // 0x118
    ::Il2CppList<::DDFONBMPFDC*>* m_EffectFadeComponents; // 0x120
    ::Il2CppObject* m_EffectPluginList; // 0x128
    ::RPG::Client::MonoEffectPluginSpeed* m_EffectPluginSpeed; // 0x130
    ::DEBEAKKOHLN* m_GoRendererCache; // 0x138
    ::Il2CppObject* _posmRenderList; // 0x140
    ::Il2CppArray<::EGAIAJLKEIB*>* m_ResetEffectPlugins; // 0x148
    ::System::Single m_DelayTimer; // 0x150
    ::System::Single m_LastestTickDelaTime; // 0x154
    ::System::Int32 m_StopParticleEmissionFrame; // 0x158
    ::std::uint8_t _pad_0x15C[0x4];
    ::System::Action* m_FinishCallback; // 0x160
    ::RPG::GameCore::OnEventCallBack* _onTargetEntityDisposeDelegate; // 0x168
    ::System::Boolean m_IsAnimatorReset; // 0x170
    ::std::uint8_t _tail_pad_0x171[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_EFFECT_HIGHT_ROOT_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectBehavior_TypeDefinitionIndex, 0x6C930u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_PreResetMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectBehavior_TypeDefinitionIndex, 0x6C938u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_ResetMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectBehavior_TypeDefinitionIndex, 0x6C940u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB9B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEBAA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameObject { static constexpr ::std::uintptr_t rva = 0xEB9BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameObject"; using Fn = Fn_GetGameObject; };
    ::UnityEngine::GameObject* GetGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCastOverrideGO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetCastOverrideGO { static constexpr ::std::uintptr_t rva = 0xEB9BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCastOverrideGO"; using Fn = Fn_SetCastOverrideGO; };
    ::System::Void SetCastOverrideGO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETCASTOVERRIDEGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETCASTOVERRIDEGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCastEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCastEntity { static constexpr ::std::uintptr_t rva = 0xEB9BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCastEntity"; using Fn = Fn_SetCastEntity; };
    ::System::Void SetCastEntity(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETCASTENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETCASTENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCastEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCastEntity { static constexpr ::std::uintptr_t rva = 0xEB9B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCastEntity"; using Fn = Fn_GetCastEntity; };
    ::RPG::GameCore::GameEntity* GetCastEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETCASTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETCASTENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCastGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCastGO { static constexpr ::std::uintptr_t rva = 0xEB9BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCastGO"; using Fn = Fn_GetCastGO; };
    ::UnityEngine::GameObject* GetCastGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETCASTGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETCASTGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetOverrideGO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetTargetOverrideGO { static constexpr ::std::uintptr_t rva = 0xEB9C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetOverrideGO"; using Fn = Fn_SetTargetOverrideGO; };
    ::System::Void SetTargetOverrideGO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETTARGETOVERRIDEGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETTARGETOVERRIDEGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTargetOverrideGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetOverrideGO { static constexpr ::std::uintptr_t rva = 0xEB9C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetOverrideGO"; using Fn = Fn_GetTargetOverrideGO; };
    ::UnityEngine::GameObject* GetTargetOverrideGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETTARGETOVERRIDEGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETTARGETOVERRIDEGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetTargetEntity { static constexpr ::std::uintptr_t rva = 0xEB9B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetEntity"; using Fn = Fn_SetTargetEntity; };
    ::System::Void SetTargetEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETTARGETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETTARGETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTargetEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetEntity { static constexpr ::std::uintptr_t rva = 0xEB9B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetEntity"; using Fn = Fn_GetTargetEntity; };
    ::RPG::GameCore::GameEntity* GetTargetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETTARGETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETTARGETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTargetGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetGO { static constexpr ::std::uintptr_t rva = 0xEB9C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetGO"; using Fn = Fn_GetTargetGO; };
    ::UnityEngine::GameObject* GetTargetGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETTARGETGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETTARGETGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAttach = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAttach { static constexpr ::std::uintptr_t rva = 0xEB9C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttach"; using Fn = Fn_SetAttach; };
    ::System::Void SetAttach(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETATTACH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAttachName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttachName { static constexpr ::std::uintptr_t rva = 0xEB9C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachName"; using Fn = Fn_GetAttachName; };
    ::System::String* GetAttachName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETATTACHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETATTACHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAttached = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAttached { static constexpr ::std::uintptr_t rva = 0xEB9C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAttached"; using Fn = Fn_IsAttached; };
    ::System::Boolean IsAttached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ISATTACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ISATTACHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPrefabAttachPoint = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPrefabAttachPoint { static constexpr ::std::uintptr_t rva = 0xEB9C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabAttachPoint"; using Fn = Fn_GetPrefabAttachPoint; };
    ::System::String* GetPrefabAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETPREFABATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETPREFABATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AwakeMonoEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakeMonoEffect { static constexpr ::std::uintptr_t rva = 0xEB9B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AwakeMonoEffect"; using Fn = Fn_AwakeMonoEffect; };
    ::System::Void AwakeMonoEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_AWAKEMONOEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_AWAKEMONOEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableMonoEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableMonoEffect { static constexpr ::std::uintptr_t rva = 0xEB99F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableMonoEffect"; using Fn = Fn_EnableMonoEffect; };
    ::System::Void EnableMonoEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ENABLEMONOEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ENABLEMONOEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FixPrewarmWithSpeed0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FixPrewarmWithSpeed0 { static constexpr ::std::uintptr_t rva = 0xEB9D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FixPrewarmWithSpeed0"; using Fn = Fn_m_FixPrewarmWithSpeed0; };
    ::System::Void m_FixPrewarmWithSpeed0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_FIXPREWARMWITHSPEED0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_FIXPREWARMWITHSPEED0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableMonoEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableMonoEffect { static constexpr ::std::uintptr_t rva = 0xEB9A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableMonoEffect"; using Fn = Fn_DisableMonoEffect; };
    ::System::Void DisableMonoEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_DISABLEMONOEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_DISABLEMONOEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestoryMonoEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestoryMonoEffect { static constexpr ::std::uintptr_t rva = 0xEB9D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestoryMonoEffect"; using Fn = Fn_DestoryMonoEffect; };
    ::System::Void DestoryMonoEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_DESTORYMONOEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_DESTORYMONOEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SpawnMonoEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SpawnMonoEffect { static constexpr ::std::uintptr_t rva = 0xEB9A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnMonoEffect"; using Fn = Fn_SpawnMonoEffect; };
    ::System::Void SpawnMonoEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SPAWNMONOEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SPAWNMONOEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DespawnMonoEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DespawnMonoEffect { static constexpr ::std::uintptr_t rva = 0xEB9AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DespawnMonoEffect"; using Fn = Fn_DespawnMonoEffect; };
    ::System::Void DespawnMonoEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_DESPAWNMONOEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_DESPAWNMONOEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEffectPlugins = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetEffectPlugins { static constexpr ::std::uintptr_t rva = 0xEB9E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEffectPlugins"; using Fn = Fn_SetEffectPlugins; };
    ::System::Void SetEffectPlugins(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETEFFECTPLUGINS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETEFFECTPLUGINS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPluginsSet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPluginsSet { static constexpr ::std::uintptr_t rva = 0xEB9E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPluginsSet"; using Fn = Fn_IsPluginsSet; };
    ::System::Boolean IsPluginsSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ISPLUGINSSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ISPLUGINSSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AttachToTargetEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AttachToTargetEntity { static constexpr ::std::uintptr_t rva = 0xEB9E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachToTargetEntity"; using Fn = Fn_AttachToTargetEntity; };
    ::System::Void AttachToTargetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ATTACHTOTARGETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ATTACHTOTARGETENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPreReattach = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPreReattach { static constexpr ::std::uintptr_t rva = 0xEB9E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPreReattach"; using Fn = Fn_OnPreReattach; };
    ::System::Void OnPreReattach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ONPREREATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ONPREREATTACH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReattached = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReattached { static constexpr ::std::uintptr_t rva = 0xEB9E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReattached"; using Fn = Fn_OnReattached; };
    ::System::Void OnReattached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ONREATTACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ONREATTACHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterReattachComponent = ::System::Void (*)(void*, ::DKFPCAADLNA*, const ::MethodInfo*);
    struct Hook_RegisterReattachComponent { static constexpr ::std::uintptr_t rva = 0xEB9E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterReattachComponent"; using Fn = Fn_RegisterReattachComponent; };
    ::System::Void RegisterReattachComponent(::DKFPCAADLNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_REGISTERREATTACHCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKFPCAADLNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_REGISTERREATTACHCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFadeIn { static constexpr ::std::uintptr_t rva = 0xEB9EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFadeIn"; using Fn = Fn_OnFadeIn; };
    ::System::Void OnFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ONFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ONFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFadeOut { static constexpr ::std::uintptr_t rva = 0xEB9EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFadeOut"; using Fn = Fn_OnFadeOut; };
    ::System::Void OnFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ONFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ONFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterFadeInComponent = ::System::Void (*)(void*, ::DDFONBMPFDC*, const ::MethodInfo*);
    struct Hook_RegisterFadeInComponent { static constexpr ::std::uintptr_t rva = 0xEB9EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFadeInComponent"; using Fn = Fn_RegisterFadeInComponent; };
    ::System::Void RegisterFadeInComponent(::DDFONBMPFDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_REGISTERFADEINCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDFONBMPFDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_REGISTERFADEINCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFlag = ::System::Void (*)(void*, ::RPG::GameCore::MonoEffectFlag, const ::MethodInfo*);
    struct Hook_AddFlag { static constexpr ::std::uintptr_t rva = 0xEB9ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFlag"; using Fn = Fn_AddFlag; };
    ::System::Void AddFlag(::RPG::GameCore::MonoEffectFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ADDFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonoEffectFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ADDFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFlags = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, const ::MethodInfo*);
    struct Hook_AddFlags { static constexpr ::std::uintptr_t rva = 0xEB9ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFlags"; using Fn = Fn_AddFlags; };
    ::System::Void AddFlags(::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ADDFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ADDFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasFlag = ::System::Boolean (*)(void*, ::RPG::GameCore::MonoEffectFlag, const ::MethodInfo*);
    struct Hook_HasFlag { static constexpr ::std::uintptr_t rva = 0xEB9EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag; };
    ::System::Boolean HasFlag(::RPG::GameCore::MonoEffectFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_HASFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MonoEffectFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_HASFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasFlag_2 = ::System::Boolean (*)(::System::Int32, ::RPG::GameCore::MonoEffectFlag, const ::MethodInfo*);
    struct Hook_HasFlag_2 { static constexpr ::std::uintptr_t rva = 0xEB9EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag_2; };
    static ::System::Boolean HasFlag_2(::System::Int32 a1, ::RPG::GameCore::MonoEffectFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_HASFLAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::RPG::GameCore::MonoEffectFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_HASFLAG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFlagMask = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFlagMask { static constexpr ::std::uintptr_t rva = 0xEB9EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFlagMask"; using Fn = Fn_GetFlagMask; };
    ::System::Int32 GetFlagMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETFLAGMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETFLAGMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasOneOfFlags = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, const ::MethodInfo*);
    struct Hook_HasOneOfFlags { static constexpr ::std::uintptr_t rva = 0xEB9EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasOneOfFlags"; using Fn = Fn_HasOneOfFlags; };
    ::System::Boolean HasOneOfFlags(::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_HASONEOFFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_HASONEOFFLAGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasOneOfFlags_2 = ::System::Boolean (*)(::System::Int32, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, const ::MethodInfo*);
    struct Hook_HasOneOfFlags_2 { static constexpr ::std::uintptr_t rva = 0xEB9F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasOneOfFlags"; using Fn = Fn_HasOneOfFlags_2; };
    static ::System::Boolean HasOneOfFlags_2(::System::Int32 a1, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_HASONEOFFLAGS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_HASONEOFFLAGS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsInDelay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInDelay { static constexpr ::std::uintptr_t rva = 0xEB9F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInDelay"; using Fn = Fn_IsInDelay; };
    ::System::Boolean IsInDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ISINDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ISINDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinish = ::System::Void (*)(void*, ::System::Boolean, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFinish { static constexpr ::std::uintptr_t rva = 0xEB9D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinish"; using Fn = Fn_SetFinish; };
    ::System::Void SetFinish(::System::Boolean a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETFINISH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFinishImmediately = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFinishImmediately { static constexpr ::std::uintptr_t rva = 0xEB9F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishImmediately"; using Fn = Fn_SetFinishImmediately; };
    ::System::Void SetFinishImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETFINISHIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETFINISHIMMEDIATELY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadLODMonoEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadLODMonoEffect { static constexpr ::std::uintptr_t rva = 0xEB9F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadLODMonoEffect"; using Fn = Fn_UnloadLODMonoEffect; };
    ::System::Void UnloadLODMonoEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_UNLOADLODMONOEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_UNLOADLODMONOEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Revive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Revive { static constexpr ::std::uintptr_t rva = 0xEB9F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Revive"; using Fn = Fn_Revive; };
    ::System::Void Revive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_REVIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_REVIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopParticleEmission = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_StopParticleEmission { static constexpr ::std::uintptr_t rva = 0xEB9F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopParticleEmission"; using Fn = Fn_StopParticleEmission; };
    ::System::Void StopParticleEmission(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_STOPPARTICLEEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_STOPPARTICLEEMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetParticleEmission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetParticleEmission { static constexpr ::std::uintptr_t rva = 0xEB9FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetParticleEmission"; using Fn = Fn_ResetParticleEmission; };
    ::System::Void ResetParticleEmission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_RESETPARTICLEEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_RESETPARTICLEEMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetParticleEmissionOn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetParticleEmissionOn { static constexpr ::std::uintptr_t rva = 0xEBA00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticleEmissionOn"; using Fn = Fn_SetParticleEmissionOn; };
    ::System::Void SetParticleEmissionOn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETPARTICLEEMISSIONON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETPARTICLEEMISSIONON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ManualTickVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualTickVisible { static constexpr ::std::uintptr_t rva = 0xEBA0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualTickVisible"; using Fn = Fn_ManualTickVisible; };
    ::System::Void ManualTickVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_MANUALTICKVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_MANUALTICKVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PreReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreReset { static constexpr ::std::uintptr_t rva = 0xEB9AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreReset"; using Fn = Fn_PreReset; };
    ::System::Void PreReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_PRERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_PRERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xEBA14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Replay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Replay { static constexpr ::std::uintptr_t rva = 0xEBA34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replay"; using Fn = Fn_Replay; };
    ::System::Void Replay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_REPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_REPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySimulateAfterUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySimulateAfterUpdate { static constexpr ::std::uintptr_t rva = 0xEBA4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySimulateAfterUpdate"; using Fn = Fn_TrySimulateAfterUpdate; };
    ::System::Void TrySimulateAfterUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_TRYSIMULATEAFTERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_TRYSIMULATEAFTERUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Advance = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Advance { static constexpr ::std::uintptr_t rva = 0xEBA50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Advance"; using Fn = Fn_Advance; };
    ::System::Void Advance(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ADVANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ADVANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Simulate = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Simulate { static constexpr ::std::uintptr_t rva = 0xEBA44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Simulate"; using Fn = Fn_Simulate; };
    ::System::Void Simulate(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SIMULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SIMULATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetPlugins = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugins { static constexpr ::std::uintptr_t rva = 0xEBA27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPlugins"; using Fn = Fn_ResetPlugins; };
    ::System::Void ResetPlugins(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_RESETPLUGINS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_RESETPLUGINS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PreResetPlugins = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreResetPlugins { static constexpr ::std::uintptr_t rva = 0xEBA1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreResetPlugins"; using Fn = Fn_PreResetPlugins; };
    ::System::Void PreResetPlugins(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_PRERESETPLUGINS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_PRERESETPLUGINS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisposePlugins = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugins { static constexpr ::std::uintptr_t rva = 0xEBA5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposePlugins"; using Fn = Fn_DisposePlugins; };
    ::System::Void DisposePlugins(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_DISPOSEPLUGINS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_DISPOSEPLUGINS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEB9DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeTriggerParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeTriggerParams { static constexpr ::std::uintptr_t rva = 0xEBA5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeTriggerParams"; using Fn = Fn_m_DisposeTriggerParams; };
    ::System::Void m_DisposeTriggerParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_DISPOSETRIGGERPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_DISPOSETRIGGERPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyEffect { static constexpr ::std::uintptr_t rva = 0xEBA6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyEffect"; using Fn = Fn_DestroyEffect; };
    ::System::Void DestroyEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_DESTROYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_DESTROYEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEBA6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelfDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelfDestroy { static constexpr ::std::uintptr_t rva = 0xEBA7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelfDestroy"; using Fn = Fn_SelfDestroy; };
    ::System::Void SelfDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SELFDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SELFDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMonoEffectDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMonoEffectDestroy { static constexpr ::std::uintptr_t rva = 0xEB9A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMonoEffectDestroy"; using Fn = Fn_OnMonoEffectDestroy; };
    ::System::Void OnMonoEffectDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ONMONOEFFECTDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ONMONOEFFECTDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartAllPs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartAllPs { static constexpr ::std::uintptr_t rva = 0xEB7CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAllPs"; using Fn = Fn_StartAllPs; };
    ::System::Void StartAllPs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_STARTALLPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_STARTALLPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopAllPs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopAllPs { static constexpr ::std::uintptr_t rva = 0xEB7CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAllPs"; using Fn = Fn_StopAllPs; };
    ::System::Void StopAllPs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_STOPALLPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_STOPALLPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideEffect = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::MonoEffectHideReason, const ::MethodInfo*);
    struct Hook_HideEffect { static constexpr ::std::uintptr_t rva = 0xEBA4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideEffect"; using Fn = Fn_HideEffect; };
    ::System::Void HideEffect(::System::Boolean a1, ::RPG::Client::MonoEffectHideReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_HIDEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::MonoEffectHideReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_HIDEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasHideReason = ::System::Boolean (*)(void*, ::RPG::Client::MonoEffectHideReason, const ::MethodInfo*);
    struct Hook_HasHideReason { static constexpr ::std::uintptr_t rva = 0xEBA8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasHideReason"; using Fn = Fn_HasHideReason; };
    ::System::Boolean HasHideReason(::RPG::Client::MonoEffectHideReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_HASHIDEREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEffectHideReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_HASHIDEREASON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetActive { static constexpr ::std::uintptr_t rva = 0xEBA8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetActive"; using Fn = Fn_m_SetActive; };
    ::System::Void m_SetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xEBA2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostAudioEvent = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PostAudioEvent { static constexpr ::std::uintptr_t rva = 0xEBA8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAudioEvent"; using Fn = Fn_PostAudioEvent; };
    ::System::Void PostAudioEvent(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_POSTAUDIOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_POSTAUDIOEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetHighQualityEffectOn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHighQualityEffectOn { static constexpr ::std::uintptr_t rva = 0xEBA8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighQualityEffectOn"; using Fn = Fn_SetHighQualityEffectOn; };
    ::System::Void SetHighQualityEffectOn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETHIGHQUALITYEFFECTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETHIGHQUALITYEFFECTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAnimators = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAnimators { static constexpr ::std::uintptr_t rva = 0xEBA85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimators"; using Fn = Fn_GetAnimators; };
    ::Il2CppObject* GetAnimators(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETANIMATORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETANIMATORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAnimatorState = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnimatorState { static constexpr ::std::uintptr_t rva = 0xEBA8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimatorState"; using Fn = Fn_SetAnimatorState; };
    ::System::Void SetAnimatorState(::System::Int32 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETANIMATORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETANIMATORSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAnimatorState_2 = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnimatorState_2 { static constexpr ::std::uintptr_t rva = 0xEBA8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimatorState"; using Fn = Fn_SetAnimatorState_2; };
    ::System::Void SetAnimatorState_2(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETANIMATORSTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETANIMATORSTATE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CopyTargetAnimatorParameters = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_CopyTargetAnimatorParameters { static constexpr ::std::uintptr_t rva = 0xEBA8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTargetAnimatorParameters"; using Fn = Fn_CopyTargetAnimatorParameters; };
    ::System::Void CopyTargetAnimatorParameters(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_COPYTARGETANIMATORPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_COPYTARGETANIMATORPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CopyAnimator = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_m_CopyAnimator { static constexpr ::std::uintptr_t rva = 0xEBA9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CopyAnimator"; using Fn = Fn_m_CopyAnimator; };
    ::System::Void m_CopyAnimator(::UnityEngine::Animator* a1, ::UnityEngine::Animator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_COPYANIMATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_COPYANIMATOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDontSyncEntityVisibility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDontSyncEntityVisibility { static constexpr ::std::uintptr_t rva = 0xEBA9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDontSyncEntityVisibility"; using Fn = Fn_SetDontSyncEntityVisibility; };
    ::System::Void SetDontSyncEntityVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETDONTSYNCENTITYVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETDONTSYNCENTITYVISIBILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOriginRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_GetOriginRotation { static constexpr ::std::uintptr_t rva = 0xEBA95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginRotation"; using Fn = Fn_GetOriginRotation; };
    ::UnityEngine::Quaternion GetOriginRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETORIGINROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETORIGINROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOriginPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetOriginPosition { static constexpr ::std::uintptr_t rva = 0xEBA9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginPosition"; using Fn = Fn_GetOriginPosition; };
    ::UnityEngine::Vector3 GetOriginPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETORIGINPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETORIGINPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEffect { static constexpr ::std::uintptr_t rva = 0xEB9C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEffect"; using Fn = Fn_m_InitEffect; };
    ::System::Void m_InitEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_INITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_INITEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupPlugins = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetupPlugins { static constexpr ::std::uintptr_t rva = 0xEB9E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupPlugins"; using Fn = Fn_m_SetupPlugins; };
    ::System::Void m_SetupPlugins(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETUPPLUGINS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETUPPLUGINS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryResetEffectPluginComponents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResetEffectPluginComponents { static constexpr ::std::uintptr_t rva = 0xEBA2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResetEffectPluginComponents"; using Fn = Fn_m_TryResetEffectPluginComponents; };
    ::System::Void m_TryResetEffectPluginComponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_TRYRESETEFFECTPLUGINCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_TRYRESETEFFECTPLUGINCOMPONENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryDisposeEffectPluginComponents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryDisposeEffectPluginComponents { static constexpr ::std::uintptr_t rva = 0xEBA6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryDisposeEffectPluginComponents"; using Fn = Fn_m_TryDisposeEffectPluginComponents; };
    ::System::Void m_TryDisposeEffectPluginComponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_TRYDISPOSEEFFECTPLUGINCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_TRYDISPOSEEFFECTPLUGINCOMPONENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEffectAnimState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEffectAnimState { static constexpr ::std::uintptr_t rva = 0xEBA4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEffectAnimState"; using Fn = Fn_m_InitEffectAnimState; };
    ::System::Void m_InitEffectAnimState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_INITEFFECTANIMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_INITEFFECTANIMSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitByEffectParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitByEffectParams { static constexpr ::std::uintptr_t rva = 0xEBA19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitByEffectParams"; using Fn = Fn_m_InitByEffectParams; };
    ::System::Void m_InitByEffectParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_INITBYEFFECTPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_INITBYEFFECTPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetTransform { static constexpr ::std::uintptr_t rva = 0xEBA1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetTransform"; using Fn = Fn_m_ResetTransform; };
    ::System::Void m_ResetTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_RESETTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_RESETTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncPropState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncPropState { static constexpr ::std::uintptr_t rva = 0xEBA9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPropState"; using Fn = Fn_m_SyncPropState; };
    ::System::Void m_SyncPropState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SYNCPROPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SYNCPROPSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncRecordAnimatorState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncRecordAnimatorState { static constexpr ::std::uintptr_t rva = 0xEBA9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRecordAnimatorState"; using Fn = Fn_m_SyncRecordAnimatorState; };
    ::System::Void m_SyncRecordAnimatorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SYNCRECORDANIMATORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SYNCRECORDANIMATORSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetEffectUI3DLayers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetEffectUI3DLayers { static constexpr ::std::uintptr_t rva = 0xEBA2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetEffectUI3DLayers"; using Fn = Fn_m_SetEffectUI3DLayers; };
    ::System::Void m_SetEffectUI3DLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SETEFFECTUI3DLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SETEFFECTUI3DLAYERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecoverEffectLayersFromUI3D = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecoverEffectLayersFromUI3D { static constexpr ::std::uintptr_t rva = 0xEBA6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecoverEffectLayersFromUI3D"; using Fn = Fn_m_RecoverEffectLayersFromUI3D; };
    ::System::Void m_RecoverEffectLayersFromUI3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_RECOVEREFFECTLAYERSFROMUI3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_RECOVEREFFECTLAYERSFROMUI3D_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsEntityInVisibleState = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_IsEntityInVisibleState { static constexpr ::std::uintptr_t rva = 0xEBA9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEntityInVisibleState"; using Fn = Fn_m_IsEntityInVisibleState; };
    ::System::Boolean m_IsEntityInVisibleState(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ISENTITYINVISIBLESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ISENTITYINVISIBLESTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanFollowTargetVisible = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CanFollowTargetVisible { static constexpr ::std::uintptr_t rva = 0xEBA9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanFollowTargetVisible"; using Fn = Fn_m_CanFollowTargetVisible; };
    ::System::Boolean m_CanFollowTargetVisible(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_CANFOLLOWTARGETVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_CANFOLLOWTARGETVISIBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickVisiblity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickVisiblity { static constexpr ::std::uintptr_t rva = 0xEBA0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickVisiblity"; using Fn = Fn_m_TickVisiblity; };
    ::System::Void m_TickVisiblity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_TICKVISIBLITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_TICKVISIBLITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeScale = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetTimeScale { static constexpr ::std::uintptr_t rva = 0xEBA9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeScale"; using Fn = Fn_GetTimeScale; };
    ::System::Void GetTimeScale(::System::Single* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETTIMESCALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TickTimeScale = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_TickTimeScale { static constexpr ::std::uintptr_t rva = 0xEBA5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickTimeScale"; using Fn = Fn_m_TickTimeScale; };
    ::System::Void m_TickTimeScale(::System::Single* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_TICKTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_TICKTIMESCALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateEffectPerformSpeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateEffectPerformSpeed { static constexpr ::std::uintptr_t rva = 0xEBA78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateEffectPerformSpeed"; using Fn = Fn_m_UpdateEffectPerformSpeed; };
    ::System::Void m_UpdateEffectPerformSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_UPDATEEFFECTPERFORMSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_UPDATEEFFECTPERFORMSPEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateShaderSimulationSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateShaderSimulationSpeed { static constexpr ::std::uintptr_t rva = 0xEBA7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateShaderSimulationSpeed"; using Fn = Fn_m_UpdateShaderSimulationSpeed; };
    ::System::Void m_UpdateShaderSimulationSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_UPDATESHADERSIMULATIONSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_UPDATESHADERSIMULATIONSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTargetEntityDispose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTargetEntityDispose { static constexpr ::std::uintptr_t rva = 0xEBAA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTargetEntityDispose"; using Fn = Fn_m_OnTargetEntityDispose; };
    ::System::Void m_OnTargetEntityDispose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_ONTARGETENTITYDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_ONTARGETENTITYDISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReplayParticleSystems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReplayParticleSystems { static constexpr ::std::uintptr_t rva = 0xEBA3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReplayParticleSystems"; using Fn = Fn_m_ReplayParticleSystems; };
    ::System::Void m_ReplayParticleSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_REPLAYPARTICLESYSTEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_REPLAYPARTICLESYSTEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReplayAnimators = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReplayAnimators { static constexpr ::std::uintptr_t rva = 0xEBA3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReplayAnimators"; using Fn = Fn_m_ReplayAnimators; };
    ::System::Void m_ReplayAnimators(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_REPLAYANIMATORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_REPLAYANIMATORS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetMazeSkillEffectSetting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetMazeSkillEffectSetting { static constexpr ::std::uintptr_t rva = 0xEBA11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetMazeSkillEffectSetting"; using Fn = Fn_m_ResetMazeSkillEffectSetting; };
    ::System::Void m_ResetMazeSkillEffectSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_RESETMAZESKILLEFFECTSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_RESETMAZESKILLEFFECTSETTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearTrailRenders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearTrailRenders { static constexpr ::std::uintptr_t rva = 0xEBA6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearTrailRenders"; using Fn = Fn_m_ClearTrailRenders; };
    ::System::Void m_ClearTrailRenders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_CLEARTRAILRENDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_CLEARTRAILRENDERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MoveTrailRenders = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_MoveTrailRenders { static constexpr ::std::uintptr_t rva = 0xEB9FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveTrailRenders"; using Fn = Fn_m_MoveTrailRenders; };
    ::System::Void m_MoveTrailRenders(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_MOVETRAILRENDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_MOVETRAILRENDERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAdaptScale = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EffectScaleAdaptType, const ::MethodInfo*);
    struct Hook_GetAdaptScale { static constexpr ::std::uintptr_t rva = 0xEBA9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdaptScale"; using Fn = Fn_GetAdaptScale; };
    ::System::Single GetAdaptScale(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::EffectScaleAdaptType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GETADAPTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EffectScaleAdaptType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GETADAPTSCALE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_FromUIModel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromUIModel { static constexpr ::std::uintptr_t rva = 0xEBA9FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromUIModel"; using Fn = Fn_get_FromUIModel; };
    ::System::Boolean get_FromUIModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_FROMUIMODEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_FROMUIMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xEBAA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelfDestroyed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelfDestroyed { static constexpr ::std::uintptr_t rva = 0xEBAA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelfDestroyed"; using Fn = Fn_get_IsSelfDestroyed; };
    ::System::Boolean get_IsSelfDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISSELFDESTROYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISSELFDESTROYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReset { static constexpr ::std::uintptr_t rva = 0xEBAA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReset"; using Fn = Fn_get_IsReset; };
    ::System::Boolean get_IsReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISRESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoRenderCache = ::System::Void (*)(void*, ::DEBEAKKOHLN*, const ::MethodInfo*);
    struct Hook_set_GoRenderCache { static constexpr ::std::uintptr_t rva = 0xEBAA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoRenderCache"; using Fn = Fn_set_GoRenderCache; };
    ::System::Void set_GoRenderCache(::DEBEAKKOHLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SET_GORENDERCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEBEAKKOHLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SET_GORENDERCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoRenderCache = ::DEBEAKKOHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoRenderCache { static constexpr ::std::uintptr_t rva = 0xEBAA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoRenderCache"; using Fn = Fn_get_GoRenderCache; };
    ::DEBEAKKOHLN* get_GoRenderCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_GORENDERCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEBEAKKOHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_GORENDERCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLife = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLife { static constexpr ::std::uintptr_t rva = 0xEBAA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLife"; using Fn = Fn_get_CurrentLife; };
    ::System::Single get_CurrentLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_CURRENTLIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_CURRENTLIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0xEBAA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::System::Single get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AccumulatedEffectTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccumulatedEffectTime { static constexpr ::std::uintptr_t rva = 0xEBAA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccumulatedEffectTime"; using Fn = Fn_get_AccumulatedEffectTime; };
    ::System::Single get_AccumulatedEffectTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ACCUMULATEDEFFECTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ACCUMULATEDEFFECTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInvisibleByGamePlay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInvisibleByGamePlay { static constexpr ::std::uintptr_t rva = 0xEBAA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInvisibleByGamePlay"; using Fn = Fn_get_IsInvisibleByGamePlay; };
    ::System::Boolean get_IsInvisibleByGamePlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISINVISIBLEBYGAMEPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISINVISIBLEBYGAMEPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInvisibleByGamePlay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInvisibleByGamePlay { static constexpr ::std::uintptr_t rva = 0xEBAA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInvisibleByGamePlay"; using Fn = Fn_set_IsInvisibleByGamePlay; };
    ::System::Void set_IsInvisibleByGamePlay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_SET_ISINVISIBLEBYGAMEPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_SET_ISINVISIBLEBYGAMEPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsForbidInitRenderCacahe = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForbidInitRenderCacahe { static constexpr ::std::uintptr_t rva = 0xEBA96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForbidInitRenderCacahe"; using Fn = Fn_get_IsForbidInitRenderCacahe; };
    ::System::Boolean get_IsForbidInitRenderCacahe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISFORBIDINITRENDERCACAHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISFORBIDINITRENDERCACAHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsForibidResetRenderCache = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForibidResetRenderCache { static constexpr ::std::uintptr_t rva = 0xEBA0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForibidResetRenderCache"; using Fn = Fn_get_IsForibidResetRenderCache; };
    ::System::Boolean get_IsForibidResetRenderCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISFORIBIDRESETRENDERCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ISFORIBIDRESETRENDERCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ManualUpdateParticle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManualUpdateParticle { static constexpr ::std::uintptr_t rva = 0xEBA5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManualUpdateParticle"; using Fn = Fn_get_ManualUpdateParticle; };
    ::System::Boolean get_ManualUpdateParticle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_MANUALUPDATEPARTICLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_MANUALUPDATEPARTICLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerMono = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerMono { static constexpr ::std::uintptr_t rva = 0xEBAA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerMono"; using Fn = Fn_get_OwnerMono; };
    ::RPG::Client::MonoEffect* get_OwnerMono(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_OWNERMONO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_OWNERMONO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttachToTimeline = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachToTimeline { static constexpr ::std::uintptr_t rva = 0xEBA7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachToTimeline"; using Fn = Fn_get_AttachToTimeline; };
    ::System::Boolean get_AttachToTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ATTACHTOTIMELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTBEHAVIOR_GET_ATTACHTOTIMELINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectBehavior) == 0x178, "MonoEffectBehavior size mismatch");
static_assert(offsetof(MonoEffectBehavior, m_IsReset) == 0x18, "MonoEffectBehavior.m_IsReset offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_IsRegisteredEvent) == 0x19, "MonoEffectBehavior.m_IsRegisteredEvent offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_UseCasterFollowTimeScale) == 0x1A, "MonoEffectBehavior.m_UseCasterFollowTimeScale offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_EventManagerRef) == 0x20, "MonoEffectBehavior.m_EventManagerRef offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_CastEntityRef) == 0x28, "MonoEffectBehavior.m_CastEntityRef offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_CastOverrideGORef) == 0x30, "MonoEffectBehavior.m_CastOverrideGORef offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_TargetEntityRef) == 0x38, "MonoEffectBehavior.m_TargetEntityRef offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_TargetOverrideGORef) == 0x40, "MonoEffectBehavior.m_TargetOverrideGORef offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_AttachPointName) == 0x48, "MonoEffectBehavior.m_AttachPointName offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_IsInvisibleByGamePlay_k_u_BackingField) == 0x50, "MonoEffectBehavior.m_IsInvisibleByGamePlay_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_CurrentLife) == 0x54, "MonoEffectBehavior.m_CurrentLife offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_EnableFrameCount) == 0x58, "MonoEffectBehavior.m_EnableFrameCount offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_TimeScale) == 0x5C, "MonoEffectBehavior.m_TimeScale offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_Speed) == 0x60, "MonoEffectBehavior.m_Speed offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_Flag) == 0x64, "MonoEffectBehavior.m_Flag offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_HideReason) == 0x68, "MonoEffectBehavior.m_HideReason offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_AccumulatedEffectTime) == 0x6C, "MonoEffectBehavior.m_AccumulatedEffectTime offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_IsSelfDestroyed) == 0x70, "MonoEffectBehavior.m_IsSelfDestroyed offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_IsVisible) == 0x71, "MonoEffectBehavior.m_IsVisible offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_VisibleNeedRefresh) == 0x72, "MonoEffectBehavior.m_VisibleNeedRefresh offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_FollowTargetEntityVisible) == 0x73, "MonoEffectBehavior.m_FollowTargetEntityVisible offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_FollowAttachPointVisible) == 0x74, "MonoEffectBehavior.m_FollowAttachPointVisible offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OwnerTaskTimeScale) == 0x78, "MonoEffectBehavior.m_OwnerTaskTimeScale offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_EffectInited) == 0x7C, "MonoEffectBehavior.m_EffectInited offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginMaxLifeTime) == 0x80, "MonoEffectBehavior.m_OriginMaxLifeTime offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginLocalOffset) == 0x84, "MonoEffectBehavior.m_OriginLocalOffset offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginRotationOffset) == 0x90, "MonoEffectBehavior.m_OriginRotationOffset offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginPosition) == 0x9C, "MonoEffectBehavior.m_OriginPosition offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginScale) == 0xA8, "MonoEffectBehavior.m_OriginScale offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginRotation) == 0xB4, "MonoEffectBehavior.m_OriginRotation offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginSelfTimeSlow) == 0xC4, "MonoEffectBehavior.m_OriginSelfTimeSlow offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginDontSyncCasterVisibility) == 0xC8, "MonoEffectBehavior.m_OriginDontSyncCasterVisibility offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginRenderFlagList) == 0xD0, "MonoEffectBehavior.m_OriginRenderFlagList offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginParticleSystemSimulationSpaceList) == 0xD8, "MonoEffectBehavior.m_OriginParticleSystemSimulationSpaceList offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginParticleSystemSimulationSpeedList) == 0xE0, "MonoEffectBehavior.m_OriginParticleSystemSimulationSpeedList offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginParticleSystemVolocitySpeedModifierList) == 0xE8, "MonoEffectBehavior.m_OriginParticleSystemVolocitySpeedModifierList offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginParticleSystemEmmisionDistanceList) == 0xF0, "MonoEffectBehavior.m_OriginParticleSystemEmmisionDistanceList offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_OriginGameObjectsLayerList) == 0xF8, "MonoEffectBehavior.m_OriginGameObjectsLayerList offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_EffHighRoot) == 0x100, "MonoEffectBehavior.m_EffHighRoot offset mismatch");
static_assert(offsetof(MonoEffectBehavior, _targetEntityVisibleCompt) == 0x108, "MonoEffectBehavior._targetEntityVisibleCompt offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_EffectVisibleComponents) == 0x110, "MonoEffectBehavior.m_EffectVisibleComponents offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_EffectReattachComponents) == 0x118, "MonoEffectBehavior.m_EffectReattachComponents offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_EffectFadeComponents) == 0x120, "MonoEffectBehavior.m_EffectFadeComponents offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_EffectPluginList) == 0x128, "MonoEffectBehavior.m_EffectPluginList offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_EffectPluginSpeed) == 0x130, "MonoEffectBehavior.m_EffectPluginSpeed offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_GoRendererCache) == 0x138, "MonoEffectBehavior.m_GoRendererCache offset mismatch");
static_assert(offsetof(MonoEffectBehavior, _posmRenderList) == 0x140, "MonoEffectBehavior._posmRenderList offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_ResetEffectPlugins) == 0x148, "MonoEffectBehavior.m_ResetEffectPlugins offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_DelayTimer) == 0x150, "MonoEffectBehavior.m_DelayTimer offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_LastestTickDelaTime) == 0x154, "MonoEffectBehavior.m_LastestTickDelaTime offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_StopParticleEmissionFrame) == 0x158, "MonoEffectBehavior.m_StopParticleEmissionFrame offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_FinishCallback) == 0x160, "MonoEffectBehavior.m_FinishCallback offset mismatch");
static_assert(offsetof(MonoEffectBehavior, _onTargetEntityDisposeDelegate) == 0x168, "MonoEffectBehavior._onTargetEntityDisposeDelegate offset mismatch");
static_assert(offsetof(MonoEffectBehavior, m_IsAnimatorReset) == 0x170, "MonoEffectBehavior.m_IsAnimatorReset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
