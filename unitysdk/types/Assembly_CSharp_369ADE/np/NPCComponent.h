#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlertMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_NPCCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBD8E80)
#define RPG_GAMECORE_NPCCOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xFBDD570)
#define RPG_GAMECORE_NPCCOMPONENT_INITPHANTOMSTATUS_OFFSET UNITYSDK_OFFSET(0xFBD6DC0)
#define RPG_GAMECORE_NPCCOMPONENT_RESETPHANTOMANIMATION_OFFSET UNITYSDK_OFFSET(0xFBD75F0)
#define RPG_GAMECORE_NPCCOMPONENT_RESETENTITYPOSITION_OFFSET UNITYSDK_OFFSET(0xFBD7210)
#define RPG_GAMECORE_NPCCOMPONENT_ENTERPHANTOMFROZENSTATE_OFFSET UNITYSDK_OFFSET(0xFBD6FB0)
#define RPG_GAMECORE_NPCCOMPONENT_EXITPHANTOMFROZENSTATE_OFFSET UNITYSDK_OFFSET(0xFBD7A50)
#define RPG_GAMECORE_NPCCOMPONENT_ISPHANTOMFROZEN_OFFSET UNITYSDK_OFFSET(0xFBD7C10)
#define RPG_GAMECORE_NPCCOMPONENT_REGISTERSKINNOTIFIES_OFFSET UNITYSDK_OFFSET(0xFBD7C60)
#define RPG_GAMECORE_NPCCOMPONENT_UNREGISTERSKINNOTIFIES_OFFSET UNITYSDK_OFFSET(0xFBD7D50)
#define RPG_GAMECORE_NPCCOMPONENT_ONPAMCURRENTSKINCHANGE_OFFSET UNITYSDK_OFFSET(0xFBD7DF0)
#define RPG_GAMECORE_NPCCOMPONENT_APPLYMODELPRESET_OFFSET UNITYSDK_OFFSET(0xFBD7FB0)
#define RPG_GAMECORE_NPCCOMPONENT_RESETMONSTERTOPOS_OFFSET UNITYSDK_OFFSET(0xFBD86A0)
#define RPG_GAMECORE_NPCCOMPONENT_TICKRESETMONSTER_OFFSET UNITYSDK_OFFSET(0xFBD8A80)
#define RPG_GAMECORE_NPCCOMPONENT_RESETMONSTERSTEP2_OFFSET UNITYSDK_OFFSET(0xFBD8B10)
#define RPG_GAMECORE_NPCCOMPONENT_DISPOSEMONSTERRESETCOROUTINE_OFFSET UNITYSDK_OFFSET(0xFBD8E30)
#define RPG_GAMECORE_NPCCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBD8F10)
#define RPG_GAMECORE_NPCCOMPONENT_ENABLE_OFFSET UNITYSDK_OFFSET(0xFBD93B0)
#define RPG_GAMECORE_NPCCOMPONENT_DISABLE_OFFSET UNITYSDK_OFFSET(0xFBD9400)
#define RPG_GAMECORE_NPCCOMPONENT_DISABLEBYERAFLIP_OFFSET UNITYSDK_OFFSET(0xFBD9480)
#define RPG_GAMECORE_NPCCOMPONENT_ENABLEBYERAFLIP_OFFSET UNITYSDK_OFFSET(0xFBD9640)
#define RPG_GAMECORE_NPCCOMPONENT_INTERNALINITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFBD97B0)
#define RPG_GAMECORE_NPCCOMPONENT_INITCOMPONENTOFNPC_OFFSET UNITYSDK_OFFSET(0xFBD9970)
#define RPG_GAMECORE_NPCCOMPONENT_PREINITCOMPONENTOFMONSTER_OFFSET UNITYSDK_OFFSET(0xFBD99F0)
#define RPG_GAMECORE_NPCCOMPONENT_INITCOMPONENTOFMONSTER_OFFSET UNITYSDK_OFFSET(0xFBD9A50)
#define RPG_GAMECORE_NPCCOMPONENT_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xFBDA1C0)
#define RPG_GAMECORE_NPCCOMPONENT_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFBDA700)
#define RPG_GAMECORE_NPCCOMPONENT_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFBDA7A0)
#define RPG_GAMECORE_NPCCOMPONENT_SETUPCOLLIDERTRIGGER_OFFSET UNITYSDK_OFFSET(0xFBDA460)
#define RPG_GAMECORE_NPCCOMPONENT_INITFADEHIDDEN_OFFSET UNITYSDK_OFFSET(0xFBDA8D0)
#define RPG_GAMECORE_NPCCOMPONENT_BEGINFADEIN_OFFSET UNITYSDK_OFFSET(0xFBDA980)
#define RPG_GAMECORE_NPCCOMPONENT_FEATURECHANGEALERTVALUECLAMP_OFFSET UNITYSDK_OFFSET(0xFBDAB70)
#define RPG_GAMECORE_NPCCOMPONENT_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFBDABD0)
#define RPG_GAMECORE_NPCCOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xFBDAC10)
#define RPG_GAMECORE_NPCCOMPONENT_GETSTAGEID_OFFSET UNITYSDK_OFFSET(0xFBDADB0)
#define RPG_GAMECORE_NPCCOMPONENT_SETSTAGEID_OFFSET UNITYSDK_OFFSET(0xFBDAFF0)
#define RPG_GAMECORE_NPCCOMPONENT_GETNPCID_OFFSET UNITYSDK_OFFSET(0xFBDB040)
#define RPG_GAMECORE_NPCCOMPONENT_GETNPCNAME_OFFSET UNITYSDK_OFFSET(0xFBDB0B0)
#define RPG_GAMECORE_NPCCOMPONENT_GETNPCTITLE_OFFSET UNITYSDK_OFFSET(0xFBDB250)
#define RPG_GAMECORE_NPCCOMPONENT_GETAIPATH_OFFSET UNITYSDK_OFFSET(0xFBDB3E0)
#define RPG_GAMECORE_NPCCOMPONENT_GETNPCMONSTERWARNINGPERCENTFLOAT_OFFSET UNITYSDK_OFFSET(0xFBDB480)
#define RPG_GAMECORE_NPCCOMPONENT_GETNPCMONSTERCOMBATPOWER_OFFSET UNITYSDK_OFFSET(0xFBD9E80)
#define RPG_GAMECORE_NPCCOMPONENT_GETENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBDB6B0)
#define RPG_GAMECORE_NPCCOMPONENT_CHANGEALERTVALUETOMAX_OFFSET UNITYSDK_OFFSET(0xFBDB700)
#define RPG_GAMECORE_NPCCOMPONENT_PAUSEALERTVALUEDECREASE_OFFSET UNITYSDK_OFFSET(0xFBDB750)
#define RPG_GAMECORE_NPCCOMPONENT_ONBEHIT_OFFSET UNITYSDK_OFFSET(0xFBDB7E0)
#define RPG_GAMECORE_NPCCOMPONENT_SETFORBIDADVENTURECABLE_OFFSET UNITYSDK_OFFSET(0xFBDBA50)
#define RPG_GAMECORE_NPCCOMPONENT_GET_NPCCONFIGREF_OFFSET UNITYSDK_OFFSET(0xFBDBAC0)
#define RPG_GAMECORE_NPCCOMPONENT_SET_NPCCONFIGREF_OFFSET UNITYSDK_OFFSET(0xFBDBAD0)
#define RPG_GAMECORE_NPCCOMPONENT_GET_NPCMONSTERCONFIGREF_OFFSET UNITYSDK_OFFSET(0xFBDBAE0)
#define RPG_GAMECORE_NPCCOMPONENT_SET_NPCMONSTERCONFIGREF_OFFSET UNITYSDK_OFFSET(0xFBDBAF0)
#define RPG_GAMECORE_NPCCOMPONENT_GET_FORBIDADVCABLE_OFFSET UNITYSDK_OFFSET(0xFBDBB00)
#define RPG_GAMECORE_NPCCOMPONENT_ONNPCSTATUSCHANGERECORDGOBACKPOSITION_OFFSET UNITYSDK_OFFSET(0xFBDBB10)
#define RPG_GAMECORE_NPCCOMPONENT_ONNPCSTATUSCHANGERECORDFOLLOWPLAYERSTATE_OFFSET UNITYSDK_OFFSET(0xFBDBB80)
#define RPG_GAMECORE_NPCCOMPONENT_ONNPCSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xFBDBC00)
#define RPG_GAMECORE_NPCCOMPONENT_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xFBDBD00)
#define RPG_GAMECORE_NPCCOMPONENT_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xFBDBD10)
#define RPG_GAMECORE_NPCCOMPONENT_ISPERCEIVED_OFFSET UNITYSDK_OFFSET(0xFBDBDC0)
#define RPG_GAMECORE_NPCCOMPONENT_GET_AREANAME_OFFSET UNITYSDK_OFFSET(0xFBDBE20)
#define RPG_GAMECORE_NPCCOMPONENT_SET_AREANAME_OFFSET UNITYSDK_OFFSET(0xFBDBE30)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ALERT_OFFSET UNITYSDK_OFFSET(0xFBDBE40)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUE_OFFSET UNITYSDK_OFFSET(0xFBDBE50)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEMINLIMIT_OFFSET UNITYSDK_OFFSET(0xFBDBEA0)
#define RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEMINLIMIT_OFFSET UNITYSDK_OFFSET(0xFBDBEF0)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEMAXLIMIT_OFFSET UNITYSDK_OFFSET(0xFBDBF60)
#define RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEMAXLIMIT_OFFSET UNITYSDK_OFFSET(0xFBDBFF0)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ALERTSYSTEMENABLE_OFFSET UNITYSDK_OFFSET(0xFBDC060)
#define RPG_GAMECORE_NPCCOMPONENT_SET_ALERTSYSTEMENABLE_OFFSET UNITYSDK_OFFSET(0xFBDC0E0)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEGUARDMAXLIMIT_OFFSET UNITYSDK_OFFSET(0xFBDC140)
#define RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEGUARDMAXLIMIT_OFFSET UNITYSDK_OFFSET(0xFBDC190)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEGUARDMINLIMIT_OFFSET UNITYSDK_OFFSET(0xFBDC200)
#define RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEGUARDMINLIMIT_OFFSET UNITYSDK_OFFSET(0xFBDC250)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ALERTUISHOWDISTANCE_OFFSET UNITYSDK_OFFSET(0xFBDC2C0)
#define RPG_GAMECORE_NPCCOMPONENT_SET_ALERTUISHOWDISTANCE_OFFSET UNITYSDK_OFFSET(0xFBDC2D0)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEDECLINESPEED_OFFSET UNITYSDK_OFFSET(0xFBDC2E0)
#define RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEDECLINESPEED_OFFSET UNITYSDK_OFFSET(0xFBDC330)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEDECLINEPROTECTTIME_OFFSET UNITYSDK_OFFSET(0xFBDC3A0)
#define RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEDECLINEPROTECTTIME_OFFSET UNITYSDK_OFFSET(0xFBDC3F0)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUENORMALIZE_OFFSET UNITYSDK_OFFSET(0xFBDC460)
#define RPG_GAMECORE_NPCCOMPONENT_GET_MAPNPCDEF_OFFSET UNITYSDK_OFFSET(0xFBDC510)
#define RPG_GAMECORE_NPCCOMPONENT_SET_MAPNPCDEF_OFFSET UNITYSDK_OFFSET(0xFBDC520)
#define RPG_GAMECORE_NPCCOMPONENT_GET_SKIPEVENTID_OFFSET UNITYSDK_OFFSET(0xFBD9E20)
#define RPG_GAMECORE_NPCCOMPONENT_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xFBDC530)
#define RPG_GAMECORE_NPCCOMPONENT_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xFBDC540)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ISMONSTER_OFFSET UNITYSDK_OFFSET(0xFBDC550)
#define RPG_GAMECORE_NPCCOMPONENT_SET_ISMONSTER_OFFSET UNITYSDK_OFFSET(0xFBDC560)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ATTACKCDTIMER_OFFSET UNITYSDK_OFFSET(0xFBDC570)
#define RPG_GAMECORE_NPCCOMPONENT_SET_ATTACKCDTIMER_OFFSET UNITYSDK_OFFSET(0xFBDC580)
#define RPG_GAMECORE_NPCCOMPONENT_GET_USEMAZESKILLTIMER_OFFSET UNITYSDK_OFFSET(0xFBDC590)
#define RPG_GAMECORE_NPCCOMPONENT_SET_USEMAZESKILLTIMER_OFFSET UNITYSDK_OFFSET(0xFBDC5A0)
#define RPG_GAMECORE_NPCCOMPONENT_GET_STATICNPC_OFFSET UNITYSDK_OFFSET(0xFBD9910)
#define RPG_GAMECORE_NPCCOMPONENT_GET_ISDANGERMONSTER_OFFSET UNITYSDK_OFFSET(0xFBDC5B0)
#define RPG_GAMECORE_NPCCOMPONENT_RESETSTATEONAIDISABLE_OFFSET UNITYSDK_OFFSET(0xFBDC5C0)
#define RPG_GAMECORE_NPCCOMPONENT_GET_INTERACTICONTYPE_OFFSET UNITYSDK_OFFSET(0xFBDC640)
#define RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVSIONSHOWINMINIMAPSTATE_OFFSET UNITYSDK_OFFSET(0xFBDC660)
#define RPG_GAMECORE_NPCCOMPONENT_CLAMPALERTVALUE_OFFSET UNITYSDK_OFFSET(0xFBDC9A0)
#define RPG_GAMECORE_NPCCOMPONENT_TRYREDUCEALERTVALUE_OFFSET UNITYSDK_OFFSET(0xFBDCC20)
#define RPG_GAMECORE_NPCCOMPONENT_ONSWITCHCURRENTTEAM_OFFSET UNITYSDK_OFFSET(0xFBDA070)
#define RPG_GAMECORE_NPCCOMPONENT_GETENTITYALERTINCCOEFF_OFFSET UNITYSDK_OFFSET(0xFBDCDA0)
#define RPG_GAMECORE_NPCCOMPONENT_SETALERTMODE_OFFSET UNITYSDK_OFFSET(0xFBDD0D0)
#define RPG_GAMECORE_NPCCOMPONENT_RESETALERTMODE_OFFSET UNITYSDK_OFFSET(0xFBDD120)
#define RPG_GAMECORE_NPCCOMPONENT_TICKALERTVALUE_OFFSET UNITYSDK_OFFSET(0xFBDD170)
#define RPG_GAMECORE_NPCCOMPONENT_SETMONSTERMINIMAPICONVISIBLE_OFFSET UNITYSDK_OFFSET(0xFBD77E0)
#define RPG_GAMECORE_NPCCOMPONENT_RESTOREMONSTERSTATES_OFFSET UNITYSDK_OFFSET(0xFBDD2F0)
#define RPG_GAMECORE_NPCCOMPONENT_RESETALERTVALUEDECLINEPROTECTTIMER_OFFSET UNITYSDK_OFFSET(0xFBDD4C0)
#define RPG_GAMECORE_NPCCOMPONENT_GET_LASTTRIGGERTRACKEDSEARCHTIME_OFFSET UNITYSDK_OFFSET(0xFBDD510)
#define RPG_GAMECORE_NPCCOMPONENT_SET_LASTTRIGGERTRACKEDSEARCHTIME_OFFSET UNITYSDK_OFFSET(0xFBDD520)
#define RPG_GAMECORE_NPCCOMPONENT_GET_LASTGUARDMAXTIME_OFFSET UNITYSDK_OFFSET(0xFBDD530)
#define RPG_GAMECORE_NPCCOMPONENT_SET_LASTGUARDMAXTIME_OFFSET UNITYSDK_OFFSET(0xFBDD540)
#define RPG_GAMECORE_NPCCOMPONENT_GET_LASTGUARDMINTIME_OFFSET UNITYSDK_OFFSET(0xFBDD550)
#define RPG_GAMECORE_NPCCOMPONENT_SET_LASTGUARDMINTIME_OFFSET UNITYSDK_OFFSET(0xFBDD560)

namespace RPG::GameCore {
namespace offsets {
struct NPCComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59468u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AbilityCmpt = 0x18u;
    static constexpr ::std::size_t kField_m_ResetMonsterFinishCallback = 0x20u;
    static constexpr ::std::size_t kField_m_AreaName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AlertMod = 0x30u;
    static constexpr ::std::size_t kField_m_NPCConfigRef_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_NPCMemoryCmpt = 0x40u;
    static constexpr ::std::size_t kField_m_AdvCharDataCmpt = 0x48u;
    static constexpr ::std::size_t kField_m_MapNpcDef_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_NPCMonsterConfigRef_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_AdvCharCtrlCmpt = 0x60u;
    static constexpr ::std::size_t kField_HideAlertUI = 0x68u;
    static constexpr ::std::size_t kField_m_NeedTickDangerMonsterWarning = 0x69u;
    static constexpr ::std::size_t kField_HasBeenFrozen = 0x6Au;
    static constexpr ::std::size_t kField_m_ResetMonsterPos = 0x6Cu;
    static constexpr ::std::size_t kField_m_AlertMode = 0x78u;
    static constexpr ::std::size_t kField_m_AlertUIShowDistance = 0x7Cu;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_ForbidAdvCableCount = 0x84u;
    static constexpr ::std::size_t kField_m_ResetMonsterStep2Timer = 0x88u;
    static constexpr ::std::size_t kField_m_MonsterCombatPower = 0x8Cu;
    static constexpr ::std::size_t kField_m_LastGuardMinTime_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_AttackCDTimer_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_HitBoxUpdateTimer = 0x9Cu;
    static constexpr ::std::size_t kField_m_MonsterWarningTickCD = 0xA0u;
    static constexpr ::std::size_t kField_m_AlertValueDeclineProtectTimer = 0xA4u;
    static constexpr ::std::size_t kField_m_Status = 0xA8u;
    static constexpr ::std::size_t kField_m_UseMazeSkillTimer_k_u_BackingField = 0xACu;
    static constexpr ::std::size_t kField_m_PhantomFrozenState = 0xB0u;
    static constexpr ::std::size_t kField_m_AlertVsionShowInMinimapState = 0xB1u;
    static constexpr ::std::size_t kField_m_Enable = 0xB2u;
    static constexpr ::std::size_t kField_m_IsMonster_k_u_BackingField = 0xB3u;
    static constexpr ::std::size_t kField_m_CurrentTeamCombatPower = 0xB4u;
    static constexpr ::std::size_t kField_m_AlertnessIncreaseRatio = 0xB8u;
    static constexpr ::std::size_t kField_m_LastTriggerTrackedSearchTime = 0xBCu;
    static constexpr ::std::size_t kField_m_LastGuardMaxTime_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_AlertVsionNotShowIconID = 0xC8u;
    static constexpr ::std::size_t kField_m_ResetMonsterRot = 0xCCu;
    static constexpr ::std::size_t kField_CustomWorldLevel = 0xDCu;
    static constexpr ::std::uint32_t kStatic_m_MONSTER_WARNING_TICK_CD = 0x15510u;
    static constexpr ::std::uint32_t kStatic_HIT_BOX_UPDATE_INTERVAL = 0x15514u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBD8E80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFBDD570u;
    static constexpr ::std::uintptr_t kRva_InitPhantomStatus = 0xFBD6DC0u;
    static constexpr ::std::uintptr_t kRva_ResetPhantomAnimation = 0xFBD75F0u;
    static constexpr ::std::uintptr_t kRva_ResetEntityPosition = 0xFBD7210u;
    static constexpr ::std::uintptr_t kRva_EnterPhantomFrozenState = 0xFBD6FB0u;
    static constexpr ::std::uintptr_t kRva_ExitPhantomFrozenState = 0xFBD7A50u;
    static constexpr ::std::uintptr_t kRva_IsPhantomFrozen = 0xFBD7C10u;
    static constexpr ::std::uintptr_t kRva_m_RegisterSkinNotifies = 0xFBD7C60u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterSkinNotifies = 0xFBD7D50u;
    static constexpr ::std::uintptr_t kRva_m_OnPamCurrentSkinChange = 0xFBD7DF0u;
    static constexpr ::std::uintptr_t kRva_ApplyModelPreset = 0xFBD7FB0u;
    static constexpr ::std::uintptr_t kRva_ResetMonsterToPos = 0xFBD86A0u;
    static constexpr ::std::uintptr_t kRva_m_TickResetMonster = 0xFBD8A80u;
    static constexpr ::std::uintptr_t kRva_m_ResetMonsterStep2 = 0xFBD8B10u;
    static constexpr ::std::uintptr_t kRva_m_DisposeMonsterResetCoroutine = 0xFBD8E30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBD8F10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Enable = 0xFBD93B0u;
    static constexpr ::std::uintptr_t kRva_Disable = 0xFBD9400u;
    static constexpr ::std::uintptr_t kRva_DisableByEraFlip = 0xFBD9480u;
    static constexpr ::std::uintptr_t kRva_EnableByEraFlip = 0xFBD9640u;
    static constexpr ::std::uintptr_t kRva_InternalInitComponent = 0xFBD97B0u;
    static constexpr ::std::uintptr_t kRva_InitComponentOfNPC = 0xFBD9970u;
    static constexpr ::std::uintptr_t kRva_PreInitComponentOfMonster = 0xFBD99F0u;
    static constexpr ::std::uintptr_t kRva_InitComponentOfMonster = 0xFBD9A50u;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xFBDA1C0u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0xFBDA700u;
    static constexpr int kSlot_OnModelRootUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFBDA7A0u;
    static constexpr int kSlot_OnModelArtLoaded = 12;
    static constexpr ::std::uintptr_t kRva_m_SetupColliderTrigger = 0xFBDA460u;
    static constexpr ::std::uintptr_t kRva_m_InitFadeHidden = 0xFBDA8D0u;
    static constexpr ::std::uintptr_t kRva_m_BeginFadein = 0xFBDA980u;
    static constexpr ::std::uintptr_t kRva_FeatureChangeAlertValueClamp = 0xFBDAB70u;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFBDABD0u;
    static constexpr int kSlot_OnModelArtUnloaded = 13;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFBDAC10u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_GetStageID = 0xFBDADB0u;
    static constexpr ::std::uintptr_t kRva_SetStageID = 0xFBDAFF0u;
    static constexpr ::std::uintptr_t kRva_GetNPCID = 0xFBDB040u;
    static constexpr ::std::uintptr_t kRva_GetNPCName = 0xFBDB0B0u;
    static constexpr ::std::uintptr_t kRva_GetNPCTitle = 0xFBDB250u;
    static constexpr ::std::uintptr_t kRva_GetAIPath = 0xFBDB3E0u;
    static constexpr ::std::uintptr_t kRva_GetNPCMonsterWarningPercentFloat = 0xFBDB480u;
    static constexpr ::std::uintptr_t kRva_GetNPCMonsterCombatPower = 0xFBD9E80u;
    static constexpr ::std::uintptr_t kRva_GetEntityRuntimeID = 0xFBDB6B0u;
    static constexpr ::std::uintptr_t kRva_ChangeAlertValueToMax = 0xFBDB700u;
    static constexpr ::std::uintptr_t kRva_PauseAlertValueDecrease = 0xFBDB750u;
    static constexpr ::std::uintptr_t kRva_OnBeHit = 0xFBDB7E0u;
    static constexpr ::std::uintptr_t kRva_SetForbidAdventureCable = 0xFBDBA50u;
    static constexpr ::std::uintptr_t kRva_get_NPCConfigRef = 0xFBDBAC0u;
    static constexpr ::std::uintptr_t kRva_set_NPCConfigRef = 0xFBDBAD0u;
    static constexpr ::std::uintptr_t kRva_get_NPCMonsterConfigRef = 0xFBDBAE0u;
    static constexpr ::std::uintptr_t kRva_set_NPCMonsterConfigRef = 0xFBDBAF0u;
    static constexpr ::std::uintptr_t kRva_get_ForbidAdvCable = 0xFBDBB00u;
    static constexpr ::std::uintptr_t kRva_OnNpcStatusChangeRecordGobackPosition = 0xFBDBB10u;
    static constexpr ::std::uintptr_t kRva_OnNpcStatusChangeRecordFollowPlayerState = 0xFBDBB80u;
    static constexpr ::std::uintptr_t kRva_OnNpcStatusChange = 0xFBDBC00u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xFBDBD00u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xFBDBD10u;
    static constexpr ::std::uintptr_t kRva_IsPerceived = 0xFBDBDC0u;
    static constexpr ::std::uintptr_t kRva_get_AreaName = 0xFBDBE20u;
    static constexpr ::std::uintptr_t kRva_set_AreaName = 0xFBDBE30u;
    static constexpr ::std::uintptr_t kRva_get_Alert = 0xFBDBE40u;
    static constexpr ::std::uintptr_t kRva_get_AlertValue = 0xFBDBE50u;
    static constexpr ::std::uintptr_t kRva_get_AlertValueMinLimit = 0xFBDBEA0u;
    static constexpr ::std::uintptr_t kRva_set_AlertValueMinLimit = 0xFBDBEF0u;
    static constexpr ::std::uintptr_t kRva_get_AlertValueMaxLimit = 0xFBDBF60u;
    static constexpr ::std::uintptr_t kRva_set_AlertValueMaxLimit = 0xFBDBFF0u;
    static constexpr ::std::uintptr_t kRva_get_AlertSystemEnable = 0xFBDC060u;
    static constexpr ::std::uintptr_t kRva_set_AlertSystemEnable = 0xFBDC0E0u;
    static constexpr ::std::uintptr_t kRva_get_AlertValueGuardMaxLimit = 0xFBDC140u;
    static constexpr ::std::uintptr_t kRva_set_AlertValueGuardMaxLimit = 0xFBDC190u;
    static constexpr ::std::uintptr_t kRva_get_AlertValueGuardMinLimit = 0xFBDC200u;
    static constexpr ::std::uintptr_t kRva_set_AlertValueGuardMinLimit = 0xFBDC250u;
    static constexpr ::std::uintptr_t kRva_get_AlertUIShowDistance = 0xFBDC2C0u;
    static constexpr ::std::uintptr_t kRva_set_AlertUIShowDistance = 0xFBDC2D0u;
    static constexpr ::std::uintptr_t kRva_get_AlertValueDeclineSpeed = 0xFBDC2E0u;
    static constexpr ::std::uintptr_t kRva_set_AlertValueDeclineSpeed = 0xFBDC330u;
    static constexpr ::std::uintptr_t kRva_get_AlertValueDeclineProtectTime = 0xFBDC3A0u;
    static constexpr ::std::uintptr_t kRva_set_AlertValueDeclineProtectTime = 0xFBDC3F0u;
    static constexpr ::std::uintptr_t kRva_get_AlertValueNormalize = 0xFBDC460u;
    static constexpr ::std::uintptr_t kRva_get_MapNpcDef = 0xFBDC510u;
    static constexpr ::std::uintptr_t kRva_set_MapNpcDef = 0xFBDC520u;
    static constexpr ::std::uintptr_t kRva_get_SkipEventID = 0xFBD9E20u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xFBDC530u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xFBDC540u;
    static constexpr ::std::uintptr_t kRva_get_IsMonster = 0xFBDC550u;
    static constexpr ::std::uintptr_t kRva_set_IsMonster = 0xFBDC560u;
    static constexpr ::std::uintptr_t kRva_get_AttackCDTimer = 0xFBDC570u;
    static constexpr ::std::uintptr_t kRva_set_AttackCDTimer = 0xFBDC580u;
    static constexpr ::std::uintptr_t kRva_get_UseMazeSkillTimer = 0xFBDC590u;
    static constexpr ::std::uintptr_t kRva_set_UseMazeSkillTimer = 0xFBDC5A0u;
    static constexpr ::std::uintptr_t kRva_get_StaticNPC = 0xFBD9910u;
    static constexpr ::std::uintptr_t kRva_get_IsDangerMonster = 0xFBDC5B0u;
    static constexpr ::std::uintptr_t kRva_ResetStateOnAIDisable = 0xFBDC5C0u;
    static constexpr ::std::uintptr_t kRva_get_InteractIconType = 0xFBDC640u;
    static constexpr ::std::uintptr_t kRva_set_AlertVsionShowInMinimapState = 0xFBDC660u;
    static constexpr ::std::uintptr_t kRva_m_ClampAlertValue = 0xFBDC9A0u;
    static constexpr ::std::uintptr_t kRva_m_TryReduceAlertValue = 0xFBDCC20u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchCurrentTeam = 0xFBDA070u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityAlertIncCoeff = 0xFBDCDA0u;
    static constexpr ::std::uintptr_t kRva_SetAlertMode = 0xFBDD0D0u;
    static constexpr ::std::uintptr_t kRva_ResetAlertMode = 0xFBDD120u;
    static constexpr ::std::uintptr_t kRva_TickAlertValue = 0xFBDD170u;
    static constexpr ::std::uintptr_t kRva_SetMonsterMinimapIconVisible = 0xFBD77E0u;
    static constexpr ::std::uintptr_t kRva_RestoreMonsterStates = 0xFBDD2F0u;
    static constexpr ::std::uintptr_t kRva_ResetAlertValueDeclineProtectTimer = 0xFBDD4C0u;
    static constexpr ::std::uintptr_t kRva_get_LastTriggerTrackedSearchTime = 0xFBDD510u;
    static constexpr ::std::uintptr_t kRva_set_LastTriggerTrackedSearchTime = 0xFBDD520u;
    static constexpr ::std::uintptr_t kRva_get_LastGuardMaxTime = 0xFBDD530u;
    static constexpr ::std::uintptr_t kRva_set_LastGuardMaxTime = 0xFBDD540u;
    static constexpr ::std::uintptr_t kRva_get_LastGuardMinTime = 0xFBDD550u;
    static constexpr ::std::uintptr_t kRva_set_LastGuardMinTime = 0xFBDD560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCComponent_TypeDefinitionIndex = 59468u;
#pragma pack(push, 1)
class NPCComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_c = ::RPG::GameCore::NPCComponent__u_u_c;
    ::RPG::GameCore::AdventureAbilityComponent* m_AbilityCmpt; // 0x18
    ::System::Action* m_ResetMonsterFinishCallback; // 0x20
    ::System::String* m_AreaName_k_u_BackingField; // 0x28
    ::CHOEPDCHGMF* m_AlertMod; // 0x30
    ::RPG::GameCore::NPCDataRow* m_NPCConfigRef_k_u_BackingField; // 0x38
    ::HJCOLAEIJFM* m_NPCMemoryCmpt; // 0x40
    ::RPG::GameCore::AdventureCharacterDataComponent* m_AdvCharDataCmpt; // 0x48
    ::RPG::Client::MapNpcDef* m_MapNpcDef_k_u_BackingField; // 0x50
    ::RPG::GameCore::NPCMonsterDataRow* m_NPCMonsterConfigRef_k_u_BackingField; // 0x58
    ::RPG::GameCore::AdventureCharacterController* m_AdvCharCtrlCmpt; // 0x60
    ::System::Boolean HideAlertUI; // 0x68
    ::System::Boolean m_NeedTickDangerMonsterWarning; // 0x69
    ::System::Boolean HasBeenFrozen; // 0x6A
    ::std::uint8_t _pad_0x6B[0x1];
    ::UnityEngine::Vector3 m_ResetMonsterPos; // 0x6C
    ::RPG::GameCore::AlertMode m_AlertMode; // 0x78
    ::System::Single m_AlertUIShowDistance; // 0x7C
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x80
    ::System::UInt32 m_ForbidAdvCableCount; // 0x84
    ::System::Single m_ResetMonsterStep2Timer; // 0x88
    ::System::Single m_MonsterCombatPower; // 0x8C
    ::System::UInt64 m_LastGuardMinTime_k_u_BackingField; // 0x90
    ::System::Single m_AttackCDTimer_k_u_BackingField; // 0x98
    ::System::Single m_HitBoxUpdateTimer; // 0x9C
    ::System::Single m_MonsterWarningTickCD; // 0xA0
    ::System::Single m_AlertValueDeclineProtectTimer; // 0xA4
    ::RPG::GameCore::NPCStatus m_Status; // 0xA8
    ::System::Single m_UseMazeSkillTimer_k_u_BackingField; // 0xAC
    ::System::Boolean m_PhantomFrozenState; // 0xB0
    ::System::Boolean m_AlertVsionShowInMinimapState; // 0xB1
    ::System::Boolean m_Enable; // 0xB2
    ::System::Boolean m_IsMonster_k_u_BackingField; // 0xB3
    ::System::Single m_CurrentTeamCombatPower; // 0xB4
    ::System::Single m_AlertnessIncreaseRatio; // 0xB8
    ::System::Single m_LastTriggerTrackedSearchTime; // 0xBC
    ::System::UInt64 m_LastGuardMaxTime_k_u_BackingField; // 0xC0
    ::System::UInt32 m_AlertVsionNotShowIconID; // 0xC8
    ::UnityEngine::Quaternion m_ResetMonsterRot; // 0xCC
    ::std::uint8_t CustomWorldLevel[0x8]; // 0xDC (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_m_MONSTER_WARNING_TICK_CD() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(NPCComponent_TypeDefinitionIndex, 0x15510u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_HIT_BOX_UPDATE_INTERVAL() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(NPCComponent_TypeDefinitionIndex, 0x15514u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBD8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFBDD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPhantomStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPhantomStatus { static constexpr ::std::uintptr_t rva = 0xFBD6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPhantomStatus"; using Fn = Fn_InitPhantomStatus; };
    ::System::Void InitPhantomStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_INITPHANTOMSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_INITPHANTOMSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPhantomAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPhantomAnimation { static constexpr ::std::uintptr_t rva = 0xFBD75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPhantomAnimation"; using Fn = Fn_ResetPhantomAnimation; };
    ::System::Void ResetPhantomAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_RESETPHANTOMANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_RESETPHANTOMANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetEntityPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetEntityPosition { static constexpr ::std::uintptr_t rva = 0xFBD7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetEntityPosition"; using Fn = Fn_ResetEntityPosition; };
    ::System::Void ResetEntityPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_RESETENTITYPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_RESETENTITYPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterPhantomFrozenState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnterPhantomFrozenState { static constexpr ::std::uintptr_t rva = 0xFBD6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterPhantomFrozenState"; using Fn = Fn_EnterPhantomFrozenState; };
    ::System::Void EnterPhantomFrozenState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ENTERPHANTOMFROZENSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ENTERPHANTOMFROZENSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitPhantomFrozenState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExitPhantomFrozenState { static constexpr ::std::uintptr_t rva = 0xFBD7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitPhantomFrozenState"; using Fn = Fn_ExitPhantomFrozenState; };
    ::System::Void ExitPhantomFrozenState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_EXITPHANTOMFROZENSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_EXITPHANTOMFROZENSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPhantomFrozen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPhantomFrozen { static constexpr ::std::uintptr_t rva = 0xFBD7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPhantomFrozen"; using Fn = Fn_IsPhantomFrozen; };
    ::System::Boolean IsPhantomFrozen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ISPHANTOMFROZEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ISPHANTOMFROZEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterSkinNotifies = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterSkinNotifies { static constexpr ::std::uintptr_t rva = 0xFBD7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterSkinNotifies"; using Fn = Fn_m_RegisterSkinNotifies; };
    ::System::Void m_RegisterSkinNotifies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_REGISTERSKINNOTIFIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_REGISTERSKINNOTIFIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterSkinNotifies = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterSkinNotifies { static constexpr ::std::uintptr_t rva = 0xFBD7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterSkinNotifies"; using Fn = Fn_m_UnregisterSkinNotifies; };
    ::System::Void m_UnregisterSkinNotifies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_UNREGISTERSKINNOTIFIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_UNREGISTERSKINNOTIFIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPamCurrentSkinChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPamCurrentSkinChange { static constexpr ::std::uintptr_t rva = 0xFBD7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPamCurrentSkinChange"; using Fn = Fn_m_OnPamCurrentSkinChange; };
    ::System::Void m_OnPamCurrentSkinChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ONPAMCURRENTSKINCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ONPAMCURRENTSKINCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyModelPreset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyModelPreset { static constexpr ::std::uintptr_t rva = 0xFBD7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyModelPreset"; using Fn = Fn_ApplyModelPreset; };
    ::System::Void ApplyModelPreset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_APPLYMODELPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_APPLYMODELPRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetMonsterToPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Action*, const ::MethodInfo*);
    struct Hook_ResetMonsterToPos { static constexpr ::std::uintptr_t rva = 0xFBD86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetMonsterToPos"; using Fn = Fn_ResetMonsterToPos; };
    ::System::Void ResetMonsterToPos(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_RESETMONSTERTOPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_RESETMONSTERTOPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TickResetMonster = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickResetMonster { static constexpr ::std::uintptr_t rva = 0xFBD8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickResetMonster"; using Fn = Fn_m_TickResetMonster; };
    ::System::Void m_TickResetMonster(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_TICKRESETMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_TICKRESETMONSTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetMonsterStep2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetMonsterStep2 { static constexpr ::std::uintptr_t rva = 0xFBD8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetMonsterStep2"; using Fn = Fn_m_ResetMonsterStep2; };
    ::System::Void m_ResetMonsterStep2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_RESETMONSTERSTEP2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_RESETMONSTERSTEP2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeMonsterResetCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeMonsterResetCoroutine { static constexpr ::std::uintptr_t rva = 0xFBD8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeMonsterResetCoroutine"; using Fn = Fn_m_DisposeMonsterResetCoroutine; };
    ::System::Void m_DisposeMonsterResetCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_DISPOSEMONSTERRESETCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_DISPOSEMONSTERRESETCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBD8F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Enable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Enable { static constexpr ::std::uintptr_t rva = 0xFBD93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enable"; using Fn = Fn_Enable; };
    ::System::Void Enable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Disable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disable { static constexpr ::std::uintptr_t rva = 0xFBD9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disable"; using Fn = Fn_Disable; };
    ::System::Void Disable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_DISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_DISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableByEraFlip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableByEraFlip { static constexpr ::std::uintptr_t rva = 0xFBD9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableByEraFlip"; using Fn = Fn_DisableByEraFlip; };
    ::System::Void DisableByEraFlip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_DISABLEBYERAFLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_DISABLEBYERAFLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableByEraFlip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableByEraFlip { static constexpr ::std::uintptr_t rva = 0xFBD9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableByEraFlip"; using Fn = Fn_EnableByEraFlip; };
    ::System::Void EnableByEraFlip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ENABLEBYERAFLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ENABLEBYERAFLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalInitComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalInitComponent { static constexpr ::std::uintptr_t rva = 0xFBD97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalInitComponent"; using Fn = Fn_InternalInitComponent; };
    ::System::Void InternalInitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_INTERNALINITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_INTERNALINITCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitComponentOfNPC = ::System::Void (*)(void*, ::RPG::GameCore::NPCDataRow*, ::RPG::Client::MapNpcDef*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_InitComponentOfNPC { static constexpr ::std::uintptr_t rva = 0xFBD9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponentOfNPC"; using Fn = Fn_InitComponentOfNPC; };
    ::System::Void InitComponentOfNPC(::RPG::GameCore::NPCDataRow* a1, ::RPG::Client::MapNpcDef* a2, ::RPG::GameCore::AdventureCharacterController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_INITCOMPONENTOFNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCDataRow*, ::RPG::Client::MapNpcDef*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_INITCOMPONENTOFNPC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PreInitComponentOfMonster = ::System::Void (*)(void*, ::RPG::GameCore::NPCMonsterDataRow*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_PreInitComponentOfMonster { static constexpr ::std::uintptr_t rva = 0xFBD99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreInitComponentOfMonster"; using Fn = Fn_PreInitComponentOfMonster; };
    ::System::Void PreInitComponentOfMonster(::RPG::GameCore::NPCMonsterDataRow* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_PREINITCOMPONENTOFMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCMonsterDataRow*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_PREINITCOMPONENTOFMONSTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitComponentOfMonster = ::System::Void (*)(void*, ::RPG::GameCore::NPCMonsterDataRow*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_InitComponentOfMonster { static constexpr ::std::uintptr_t rva = 0xFBD9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponentOfMonster"; using Fn = Fn_InitComponentOfMonster; };
    ::System::Void InitComponentOfMonster(::RPG::GameCore::NPCMonsterDataRow* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_INITCOMPONENTOFMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCMonsterDataRow*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_INITCOMPONENTOFMONSTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xFBDA1C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0xFBDA700u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFBDA7A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_SetupColliderTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupColliderTrigger { static constexpr ::std::uintptr_t rva = 0xFBDA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupColliderTrigger"; using Fn = Fn_m_SetupColliderTrigger; };
    ::System::Void m_SetupColliderTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SETUPCOLLIDERTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SETUPCOLLIDERTRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFadeHidden = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFadeHidden { static constexpr ::std::uintptr_t rva = 0xFBDA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFadeHidden"; using Fn = Fn_m_InitFadeHidden; };
    ::System::Void m_InitFadeHidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_INITFADEHIDDEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_INITFADEHIDDEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeginFadein = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeginFadein { static constexpr ::std::uintptr_t rva = 0xFBDA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginFadein"; using Fn = Fn_m_BeginFadein; };
    ::System::Void m_BeginFadein(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_BEGINFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_BEGINFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FeatureChangeAlertValueClamp = ::System::Void (*)(void*, ::RPG::GameCore::AdventureBehaviorClampAlertLevel, const ::MethodInfo*);
    struct Hook_FeatureChangeAlertValueClamp { static constexpr ::std::uintptr_t rva = 0xFBDAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FeatureChangeAlertValueClamp"; using Fn = Fn_FeatureChangeAlertValueClamp; };
    ::System::Void FeatureChangeAlertValueClamp(::RPG::GameCore::AdventureBehaviorClampAlertLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_FEATURECHANGEALERTVALUECLAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureBehaviorClampAlertLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_FEATURECHANGEALERTVALUECLAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFBDABD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFBDAC10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStageID { static constexpr ::std::uintptr_t rva = 0xFBDADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageID"; using Fn = Fn_GetStageID; };
    ::System::UInt32 GetStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GETSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GETSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetStageID { static constexpr ::std::uintptr_t rva = 0xFBDAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStageID"; using Fn = Fn_SetStageID; };
    ::System::Void SetStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SETSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SETSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNPCID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNPCID { static constexpr ::std::uintptr_t rva = 0xFBDB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPCID"; using Fn = Fn_GetNPCID; };
    ::System::UInt32 GetNPCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GETNPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GETNPCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNPCName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetNPCName { static constexpr ::std::uintptr_t rva = 0xFBDB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPCName"; using Fn = Fn_GetNPCName; };
    ::RPG::Client::TextID GetNPCName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GETNPCNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GETNPCNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNPCTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetNPCTitle { static constexpr ::std::uintptr_t rva = 0xFBDB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPCTitle"; using Fn = Fn_GetNPCTitle; };
    ::RPG::Client::TextID GetNPCTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GETNPCTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GETNPCTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAIPath { static constexpr ::std::uintptr_t rva = 0xFBDB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAIPath"; using Fn = Fn_GetAIPath; };
    ::System::String* GetAIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GETAIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GETAIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNPCMonsterWarningPercentFloat = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetNPCMonsterWarningPercentFloat { static constexpr ::std::uintptr_t rva = 0xFBDB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPCMonsterWarningPercentFloat"; using Fn = Fn_GetNPCMonsterWarningPercentFloat; };
    ::System::Single GetNPCMonsterWarningPercentFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GETNPCMONSTERWARNINGPERCENTFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GETNPCMONSTERWARNINGPERCENTFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNPCMonsterCombatPower = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetNPCMonsterCombatPower { static constexpr ::std::uintptr_t rva = 0xFBD9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPCMonsterCombatPower"; using Fn = Fn_GetNPCMonsterCombatPower; };
    ::System::Single GetNPCMonsterCombatPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GETNPCMONSTERCOMBATPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GETNPCMONSTERCOMBATPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEntityRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBDB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityRuntimeID"; using Fn = Fn_GetEntityRuntimeID; };
    ::System::UInt32 GetEntityRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GETENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GETENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeAlertValueToMax = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ChangeAlertValueToMax { static constexpr ::std::uintptr_t rva = 0xFBDB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeAlertValueToMax"; using Fn = Fn_ChangeAlertValueToMax; };
    ::System::Void ChangeAlertValueToMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_CHANGEALERTVALUETOMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_CHANGEALERTVALUETOMAX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseAlertValueDecrease = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::PauseAlertValueDecreaseReason, const ::MethodInfo*);
    struct Hook_PauseAlertValueDecrease { static constexpr ::std::uintptr_t rva = 0xFBDB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseAlertValueDecrease"; using Fn = Fn_PauseAlertValueDecrease; };
    ::System::Void PauseAlertValueDecrease(::System::Boolean a1, ::RPG::GameCore::PauseAlertValueDecreaseReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_PAUSEALERTVALUEDECREASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::PauseAlertValueDecreaseReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_PAUSEALERTVALUEDECREASE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnBeHit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnBeHit { static constexpr ::std::uintptr_t rva = 0xFBDB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeHit"; using Fn = Fn_OnBeHit; };
    ::System::Void OnBeHit(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ONBEHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ONBEHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetForbidAdventureCable = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ForbidAdvCableReason, const ::MethodInfo*);
    struct Hook_SetForbidAdventureCable { static constexpr ::std::uintptr_t rva = 0xFBDBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForbidAdventureCable"; using Fn = Fn_SetForbidAdventureCable; };
    ::System::Void SetForbidAdventureCable(::System::Boolean a1, ::RPG::GameCore::ForbidAdvCableReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SETFORBIDADVENTURECABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ForbidAdvCableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SETFORBIDADVENTURECABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_NPCConfigRef = ::RPG::GameCore::NPCDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCConfigRef { static constexpr ::std::uintptr_t rva = 0xFBDBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCConfigRef"; using Fn = Fn_get_NPCConfigRef; };
    ::RPG::GameCore::NPCDataRow* get_NPCConfigRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_NPCCONFIGREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_NPCCONFIGREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NPCConfigRef = ::System::Void (*)(void*, ::RPG::GameCore::NPCDataRow*, const ::MethodInfo*);
    struct Hook_set_NPCConfigRef { static constexpr ::std::uintptr_t rva = 0xFBDBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NPCConfigRef"; using Fn = Fn_set_NPCConfigRef; };
    ::System::Void set_NPCConfigRef(::RPG::GameCore::NPCDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_NPCCONFIGREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_NPCCONFIGREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NPCMonsterConfigRef = ::RPG::GameCore::NPCMonsterDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCMonsterConfigRef { static constexpr ::std::uintptr_t rva = 0xFBDBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCMonsterConfigRef"; using Fn = Fn_get_NPCMonsterConfigRef; };
    ::RPG::GameCore::NPCMonsterDataRow* get_NPCMonsterConfigRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_NPCMONSTERCONFIGREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCMonsterDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_NPCMONSTERCONFIGREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NPCMonsterConfigRef = ::System::Void (*)(void*, ::RPG::GameCore::NPCMonsterDataRow*, const ::MethodInfo*);
    struct Hook_set_NPCMonsterConfigRef { static constexpr ::std::uintptr_t rva = 0xFBDBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NPCMonsterConfigRef"; using Fn = Fn_set_NPCMonsterConfigRef; };
    ::System::Void set_NPCMonsterConfigRef(::RPG::GameCore::NPCMonsterDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_NPCMONSTERCONFIGREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCMonsterDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_NPCMONSTERCONFIGREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForbidAdvCable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForbidAdvCable { static constexpr ::std::uintptr_t rva = 0xFBDBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForbidAdvCable"; using Fn = Fn_get_ForbidAdvCable; };
    ::System::Boolean get_ForbidAdvCable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_FORBIDADVCABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_FORBIDADVCABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNpcStatusChangeRecordGobackPosition = ::System::Void (*)(void*, ::RPG::GameCore::NPCStatus, ::RPG::GameCore::NPCStatus, const ::MethodInfo*);
    struct Hook_OnNpcStatusChangeRecordGobackPosition { static constexpr ::std::uintptr_t rva = 0xFBDBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNpcStatusChangeRecordGobackPosition"; using Fn = Fn_OnNpcStatusChangeRecordGobackPosition; };
    ::System::Void OnNpcStatusChangeRecordGobackPosition(::RPG::GameCore::NPCStatus a1, ::RPG::GameCore::NPCStatus a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ONNPCSTATUSCHANGERECORDGOBACKPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCStatus, ::RPG::GameCore::NPCStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ONNPCSTATUSCHANGERECORDGOBACKPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnNpcStatusChangeRecordFollowPlayerState = ::System::Void (*)(void*, ::RPG::GameCore::NPCStatus, ::RPG::GameCore::NPCStatus, const ::MethodInfo*);
    struct Hook_OnNpcStatusChangeRecordFollowPlayerState { static constexpr ::std::uintptr_t rva = 0xFBDBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNpcStatusChangeRecordFollowPlayerState"; using Fn = Fn_OnNpcStatusChangeRecordFollowPlayerState; };
    ::System::Void OnNpcStatusChangeRecordFollowPlayerState(::RPG::GameCore::NPCStatus a1, ::RPG::GameCore::NPCStatus a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ONNPCSTATUSCHANGERECORDFOLLOWPLAYERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCStatus, ::RPG::GameCore::NPCStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ONNPCSTATUSCHANGERECORDFOLLOWPLAYERSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnNpcStatusChange = ::System::Void (*)(void*, ::RPG::GameCore::NPCStatus, ::RPG::GameCore::NPCStatus, const ::MethodInfo*);
    struct Hook_OnNpcStatusChange { static constexpr ::std::uintptr_t rva = 0xFBDBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNpcStatusChange"; using Fn = Fn_OnNpcStatusChange; };
    ::System::Void OnNpcStatusChange(::RPG::GameCore::NPCStatus a1, ::RPG::GameCore::NPCStatus a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ONNPCSTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCStatus, ::RPG::GameCore::NPCStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ONNPCSTATUSCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::GameCore::NPCStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xFBDBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::GameCore::NPCStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::GameCore::NPCStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xFBDBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::GameCore::NPCStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPerceived = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPerceived { static constexpr ::std::uintptr_t rva = 0xFBDBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPerceived"; using Fn = Fn_IsPerceived; };
    ::System::Boolean IsPerceived(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ISPERCEIVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ISPERCEIVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaName { static constexpr ::std::uintptr_t rva = 0xFBDBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaName"; using Fn = Fn_get_AreaName; };
    ::System::String* get_AreaName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_AREANAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_AREANAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AreaName { static constexpr ::std::uintptr_t rva = 0xFBDBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaName"; using Fn = Fn_set_AreaName; };
    ::System::Void set_AreaName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_AREANAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_AREANAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Alert = ::CHOEPDCHGMF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Alert { static constexpr ::std::uintptr_t rva = 0xFBDBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Alert"; using Fn = Fn_get_Alert; };
    ::CHOEPDCHGMF* get_Alert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ALERT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHOEPDCHGMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ALERT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AlertValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertValue { static constexpr ::std::uintptr_t rva = 0xFBDBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertValue"; using Fn = Fn_get_AlertValue; };
    ::System::Single get_AlertValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AlertValueMinLimit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertValueMinLimit { static constexpr ::std::uintptr_t rva = 0xFBDBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertValueMinLimit"; using Fn = Fn_get_AlertValueMinLimit; };
    ::System::Single get_AlertValueMinLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEMINLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEMINLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlertValueMinLimit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AlertValueMinLimit { static constexpr ::std::uintptr_t rva = 0xFBDBEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlertValueMinLimit"; using Fn = Fn_set_AlertValueMinLimit; };
    ::System::Void set_AlertValueMinLimit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEMINLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEMINLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlertValueMaxLimit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertValueMaxLimit { static constexpr ::std::uintptr_t rva = 0xFBDBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertValueMaxLimit"; using Fn = Fn_get_AlertValueMaxLimit; };
    ::System::Single get_AlertValueMaxLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEMAXLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEMAXLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlertValueMaxLimit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AlertValueMaxLimit { static constexpr ::std::uintptr_t rva = 0xFBDBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlertValueMaxLimit"; using Fn = Fn_set_AlertValueMaxLimit; };
    ::System::Void set_AlertValueMaxLimit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEMAXLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEMAXLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlertSystemEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertSystemEnable { static constexpr ::std::uintptr_t rva = 0xFBDC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertSystemEnable"; using Fn = Fn_get_AlertSystemEnable; };
    ::System::Boolean get_AlertSystemEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ALERTSYSTEMENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ALERTSYSTEMENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlertSystemEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AlertSystemEnable { static constexpr ::std::uintptr_t rva = 0xFBDC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlertSystemEnable"; using Fn = Fn_set_AlertSystemEnable; };
    ::System::Void set_AlertSystemEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_ALERTSYSTEMENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_ALERTSYSTEMENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlertValueGuardMaxLimit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertValueGuardMaxLimit { static constexpr ::std::uintptr_t rva = 0xFBDC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertValueGuardMaxLimit"; using Fn = Fn_get_AlertValueGuardMaxLimit; };
    ::System::Single get_AlertValueGuardMaxLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEGUARDMAXLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEGUARDMAXLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlertValueGuardMaxLimit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AlertValueGuardMaxLimit { static constexpr ::std::uintptr_t rva = 0xFBDC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlertValueGuardMaxLimit"; using Fn = Fn_set_AlertValueGuardMaxLimit; };
    ::System::Void set_AlertValueGuardMaxLimit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEGUARDMAXLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEGUARDMAXLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlertValueGuardMinLimit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertValueGuardMinLimit { static constexpr ::std::uintptr_t rva = 0xFBDC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertValueGuardMinLimit"; using Fn = Fn_get_AlertValueGuardMinLimit; };
    ::System::Single get_AlertValueGuardMinLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEGUARDMINLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEGUARDMINLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlertValueGuardMinLimit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AlertValueGuardMinLimit { static constexpr ::std::uintptr_t rva = 0xFBDC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlertValueGuardMinLimit"; using Fn = Fn_set_AlertValueGuardMinLimit; };
    ::System::Void set_AlertValueGuardMinLimit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEGUARDMINLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEGUARDMINLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlertUIShowDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertUIShowDistance { static constexpr ::std::uintptr_t rva = 0xFBDC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertUIShowDistance"; using Fn = Fn_get_AlertUIShowDistance; };
    ::System::Single get_AlertUIShowDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ALERTUISHOWDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ALERTUISHOWDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlertUIShowDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AlertUIShowDistance { static constexpr ::std::uintptr_t rva = 0xFBDC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlertUIShowDistance"; using Fn = Fn_set_AlertUIShowDistance; };
    ::System::Void set_AlertUIShowDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_ALERTUISHOWDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_ALERTUISHOWDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlertValueDeclineSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertValueDeclineSpeed { static constexpr ::std::uintptr_t rva = 0xFBDC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertValueDeclineSpeed"; using Fn = Fn_get_AlertValueDeclineSpeed; };
    ::System::Single get_AlertValueDeclineSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEDECLINESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEDECLINESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlertValueDeclineSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AlertValueDeclineSpeed { static constexpr ::std::uintptr_t rva = 0xFBDC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlertValueDeclineSpeed"; using Fn = Fn_set_AlertValueDeclineSpeed; };
    ::System::Void set_AlertValueDeclineSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEDECLINESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEDECLINESPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlertValueDeclineProtectTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertValueDeclineProtectTime { static constexpr ::std::uintptr_t rva = 0xFBDC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertValueDeclineProtectTime"; using Fn = Fn_get_AlertValueDeclineProtectTime; };
    ::System::Single get_AlertValueDeclineProtectTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEDECLINEPROTECTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUEDECLINEPROTECTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlertValueDeclineProtectTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AlertValueDeclineProtectTime { static constexpr ::std::uintptr_t rva = 0xFBDC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlertValueDeclineProtectTime"; using Fn = Fn_set_AlertValueDeclineProtectTime; };
    ::System::Void set_AlertValueDeclineProtectTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEDECLINEPROTECTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVALUEDECLINEPROTECTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlertValueNormalize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertValueNormalize { static constexpr ::std::uintptr_t rva = 0xFBDC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertValueNormalize"; using Fn = Fn_get_AlertValueNormalize; };
    ::System::Single get_AlertValueNormalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUENORMALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ALERTVALUENORMALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapNpcDef = ::RPG::Client::MapNpcDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapNpcDef { static constexpr ::std::uintptr_t rva = 0xFBDC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapNpcDef"; using Fn = Fn_get_MapNpcDef; };
    ::RPG::Client::MapNpcDef* get_MapNpcDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_MAPNPCDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapNpcDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_MAPNPCDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapNpcDef = ::System::Void (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_set_MapNpcDef { static constexpr ::std::uintptr_t rva = 0xFBDC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapNpcDef"; using Fn = Fn_set_MapNpcDef; };
    ::System::Void set_MapNpcDef(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_MAPNPCDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_MAPNPCDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkipEventID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkipEventID { static constexpr ::std::uintptr_t rva = 0xFBD9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkipEventID"; using Fn = Fn_get_SkipEventID; };
    ::System::Boolean get_SkipEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_SKIPEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_SKIPEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xFBDC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xFBDC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMonster = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMonster { static constexpr ::std::uintptr_t rva = 0xFBDC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMonster"; using Fn = Fn_get_IsMonster; };
    ::System::Boolean get_IsMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ISMONSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ISMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMonster = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMonster { static constexpr ::std::uintptr_t rva = 0xFBDC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMonster"; using Fn = Fn_set_IsMonster; };
    ::System::Void set_IsMonster(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_ISMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_ISMONSTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackCDTimer = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackCDTimer { static constexpr ::std::uintptr_t rva = 0xFBDC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackCDTimer"; using Fn = Fn_get_AttackCDTimer; };
    ::System::Single get_AttackCDTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ATTACKCDTIMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ATTACKCDTIMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackCDTimer = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AttackCDTimer { static constexpr ::std::uintptr_t rva = 0xFBDC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackCDTimer"; using Fn = Fn_set_AttackCDTimer; };
    ::System::Void set_AttackCDTimer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_ATTACKCDTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_ATTACKCDTIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseMazeSkillTimer = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseMazeSkillTimer { static constexpr ::std::uintptr_t rva = 0xFBDC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseMazeSkillTimer"; using Fn = Fn_get_UseMazeSkillTimer; };
    ::System::Single get_UseMazeSkillTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_USEMAZESKILLTIMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_USEMAZESKILLTIMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseMazeSkillTimer = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UseMazeSkillTimer { static constexpr ::std::uintptr_t rva = 0xFBDC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseMazeSkillTimer"; using Fn = Fn_set_UseMazeSkillTimer; };
    ::System::Void set_UseMazeSkillTimer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_USEMAZESKILLTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_USEMAZESKILLTIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StaticNPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaticNPC { static constexpr ::std::uintptr_t rva = 0xFBD9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaticNPC"; using Fn = Fn_get_StaticNPC; };
    ::System::Boolean get_StaticNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_STATICNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_STATICNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDangerMonster = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDangerMonster { static constexpr ::std::uintptr_t rva = 0xFBDC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDangerMonster"; using Fn = Fn_get_IsDangerMonster; };
    ::System::Boolean get_IsDangerMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_ISDANGERMONSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_ISDANGERMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetStateOnAIDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetStateOnAIDisable { static constexpr ::std::uintptr_t rva = 0xFBDC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetStateOnAIDisable"; using Fn = Fn_ResetStateOnAIDisable; };
    ::System::Void ResetStateOnAIDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_RESETSTATEONAIDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_RESETSTATEONAIDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InteractIconType = ::RPG::GameCore::JsonEnum* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractIconType { static constexpr ::std::uintptr_t rva = 0xFBDC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractIconType"; using Fn = Fn_get_InteractIconType; };
    ::RPG::GameCore::JsonEnum* get_InteractIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_INTERACTICONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonEnum* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_INTERACTICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlertVsionShowInMinimapState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AlertVsionShowInMinimapState { static constexpr ::std::uintptr_t rva = 0xFBDC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlertVsionShowInMinimapState"; using Fn = Fn_set_AlertVsionShowInMinimapState; };
    ::System::Void set_AlertVsionShowInMinimapState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVSIONSHOWINMINIMAPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_ALERTVSIONSHOWINMINIMAPSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClampAlertValue = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ClampAlertValue { static constexpr ::std::uintptr_t rva = 0xFBDC9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClampAlertValue"; using Fn = Fn_m_ClampAlertValue; };
    ::System::Single m_ClampAlertValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_CLAMPALERTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_CLAMPALERTVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryReduceAlertValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TryReduceAlertValue { static constexpr ::std::uintptr_t rva = 0xFBDCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryReduceAlertValue"; using Fn = Fn_m_TryReduceAlertValue; };
    ::System::Void m_TryReduceAlertValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_TRYREDUCEALERTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_TRYREDUCEALERTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchCurrentTeam = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSwitchCurrentTeam { static constexpr ::std::uintptr_t rva = 0xFBDA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchCurrentTeam"; using Fn = Fn_m_OnSwitchCurrentTeam; };
    ::System::Void m_OnSwitchCurrentTeam(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_ONSWITCHCURRENTTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_ONSWITCHCURRENTTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEntityAlertIncCoeff = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetEntityAlertIncCoeff { static constexpr ::std::uintptr_t rva = 0xFBDCDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityAlertIncCoeff"; using Fn = Fn_m_GetEntityAlertIncCoeff; };
    ::System::Single m_GetEntityAlertIncCoeff(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GETENTITYALERTINCCOEFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GETENTITYALERTINCCOEFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAlertMode = ::System::Void (*)(void*, ::RPG::GameCore::AlertMode, const ::MethodInfo*);
    struct Hook_SetAlertMode { static constexpr ::std::uintptr_t rva = 0xFBDD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlertMode"; using Fn = Fn_SetAlertMode; };
    ::System::Void SetAlertMode(::RPG::GameCore::AlertMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SETALERTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AlertMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SETALERTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetAlertMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAlertMode { static constexpr ::std::uintptr_t rva = 0xFBDD120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAlertMode"; using Fn = Fn_ResetAlertMode; };
    ::System::Void ResetAlertMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_RESETALERTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_RESETALERTMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickAlertValue = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::GameEntity*, ::EAHGHBMGCJE*, const ::MethodInfo*);
    struct Hook_TickAlertValue { static constexpr ::std::uintptr_t rva = 0xFBDD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickAlertValue"; using Fn = Fn_TickAlertValue; };
    ::System::Void TickAlertValue(::System::Single a1, ::RPG::GameCore::GameEntity* a2, ::EAHGHBMGCJE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_TICKALERTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::GameEntity*, ::EAHGHBMGCJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_TICKALERTVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMonsterMinimapIconVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMonsterMinimapIconVisible { static constexpr ::std::uintptr_t rva = 0xFBD77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMonsterMinimapIconVisible"; using Fn = Fn_SetMonsterMinimapIconVisible; };
    ::System::Void SetMonsterMinimapIconVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SETMONSTERMINIMAPICONVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SETMONSTERMINIMAPICONVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RestoreMonsterStates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestoreMonsterStates { static constexpr ::std::uintptr_t rva = 0xFBDD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreMonsterStates"; using Fn = Fn_RestoreMonsterStates; };
    ::System::Void RestoreMonsterStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_RESTOREMONSTERSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_RESTOREMONSTERSTATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAlertValueDeclineProtectTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAlertValueDeclineProtectTimer { static constexpr ::std::uintptr_t rva = 0xFBDD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAlertValueDeclineProtectTimer"; using Fn = Fn_ResetAlertValueDeclineProtectTimer; };
    ::System::Void ResetAlertValueDeclineProtectTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_RESETALERTVALUEDECLINEPROTECTTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_RESETALERTVALUEDECLINEPROTECTTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastTriggerTrackedSearchTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastTriggerTrackedSearchTime { static constexpr ::std::uintptr_t rva = 0xFBDD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastTriggerTrackedSearchTime"; using Fn = Fn_get_LastTriggerTrackedSearchTime; };
    ::System::Single get_LastTriggerTrackedSearchTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_LASTTRIGGERTRACKEDSEARCHTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_LASTTRIGGERTRACKEDSEARCHTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastTriggerTrackedSearchTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LastTriggerTrackedSearchTime { static constexpr ::std::uintptr_t rva = 0xFBDD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastTriggerTrackedSearchTime"; using Fn = Fn_set_LastTriggerTrackedSearchTime; };
    ::System::Void set_LastTriggerTrackedSearchTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_LASTTRIGGERTRACKEDSEARCHTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_LASTTRIGGERTRACKEDSEARCHTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastGuardMaxTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastGuardMaxTime { static constexpr ::std::uintptr_t rva = 0xFBDD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastGuardMaxTime"; using Fn = Fn_get_LastGuardMaxTime; };
    ::System::UInt64 get_LastGuardMaxTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_LASTGUARDMAXTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_LASTGUARDMAXTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastGuardMaxTime = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_LastGuardMaxTime { static constexpr ::std::uintptr_t rva = 0xFBDD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastGuardMaxTime"; using Fn = Fn_set_LastGuardMaxTime; };
    ::System::Void set_LastGuardMaxTime(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_LASTGUARDMAXTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_LASTGUARDMAXTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastGuardMinTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastGuardMinTime { static constexpr ::std::uintptr_t rva = 0xFBDD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastGuardMinTime"; using Fn = Fn_get_LastGuardMinTime; };
    ::System::UInt64 get_LastGuardMinTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_GET_LASTGUARDMINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_GET_LASTGUARDMINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastGuardMinTime = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_LastGuardMinTime { static constexpr ::std::uintptr_t rva = 0xFBDD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastGuardMinTime"; using Fn = Fn_set_LastGuardMinTime; };
    ::System::Void set_LastGuardMinTime(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCCOMPONENT_SET_LASTGUARDMINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCCOMPONENT_SET_LASTGUARDMINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCComponent) == 0xE8, "NPCComponent size mismatch");
static_assert(offsetof(NPCComponent, m_AbilityCmpt) == 0x18, "NPCComponent.m_AbilityCmpt offset mismatch");
static_assert(offsetof(NPCComponent, m_ResetMonsterFinishCallback) == 0x20, "NPCComponent.m_ResetMonsterFinishCallback offset mismatch");
static_assert(offsetof(NPCComponent, m_AreaName_k_u_BackingField) == 0x28, "NPCComponent.m_AreaName_k_u_BackingField offset mismatch");
static_assert(offsetof(NPCComponent, m_AlertMod) == 0x30, "NPCComponent.m_AlertMod offset mismatch");
static_assert(offsetof(NPCComponent, m_NPCConfigRef_k_u_BackingField) == 0x38, "NPCComponent.m_NPCConfigRef_k_u_BackingField offset mismatch");
static_assert(offsetof(NPCComponent, m_NPCMemoryCmpt) == 0x40, "NPCComponent.m_NPCMemoryCmpt offset mismatch");
static_assert(offsetof(NPCComponent, m_AdvCharDataCmpt) == 0x48, "NPCComponent.m_AdvCharDataCmpt offset mismatch");
static_assert(offsetof(NPCComponent, m_MapNpcDef_k_u_BackingField) == 0x50, "NPCComponent.m_MapNpcDef_k_u_BackingField offset mismatch");
static_assert(offsetof(NPCComponent, m_NPCMonsterConfigRef_k_u_BackingField) == 0x58, "NPCComponent.m_NPCMonsterConfigRef_k_u_BackingField offset mismatch");
static_assert(offsetof(NPCComponent, m_AdvCharCtrlCmpt) == 0x60, "NPCComponent.m_AdvCharCtrlCmpt offset mismatch");
static_assert(offsetof(NPCComponent, HideAlertUI) == 0x68, "NPCComponent.HideAlertUI offset mismatch");
static_assert(offsetof(NPCComponent, m_NeedTickDangerMonsterWarning) == 0x69, "NPCComponent.m_NeedTickDangerMonsterWarning offset mismatch");
static_assert(offsetof(NPCComponent, HasBeenFrozen) == 0x6A, "NPCComponent.HasBeenFrozen offset mismatch");
static_assert(offsetof(NPCComponent, m_ResetMonsterPos) == 0x6C, "NPCComponent.m_ResetMonsterPos offset mismatch");
static_assert(offsetof(NPCComponent, m_AlertMode) == 0x78, "NPCComponent.m_AlertMode offset mismatch");
static_assert(offsetof(NPCComponent, m_AlertUIShowDistance) == 0x7C, "NPCComponent.m_AlertUIShowDistance offset mismatch");
static_assert(offsetof(NPCComponent, m_StageID_k_u_BackingField) == 0x80, "NPCComponent.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(NPCComponent, m_ForbidAdvCableCount) == 0x84, "NPCComponent.m_ForbidAdvCableCount offset mismatch");
static_assert(offsetof(NPCComponent, m_ResetMonsterStep2Timer) == 0x88, "NPCComponent.m_ResetMonsterStep2Timer offset mismatch");
static_assert(offsetof(NPCComponent, m_MonsterCombatPower) == 0x8C, "NPCComponent.m_MonsterCombatPower offset mismatch");
static_assert(offsetof(NPCComponent, m_LastGuardMinTime_k_u_BackingField) == 0x90, "NPCComponent.m_LastGuardMinTime_k_u_BackingField offset mismatch");
static_assert(offsetof(NPCComponent, m_AttackCDTimer_k_u_BackingField) == 0x98, "NPCComponent.m_AttackCDTimer_k_u_BackingField offset mismatch");
static_assert(offsetof(NPCComponent, m_HitBoxUpdateTimer) == 0x9C, "NPCComponent.m_HitBoxUpdateTimer offset mismatch");
static_assert(offsetof(NPCComponent, m_MonsterWarningTickCD) == 0xA0, "NPCComponent.m_MonsterWarningTickCD offset mismatch");
static_assert(offsetof(NPCComponent, m_AlertValueDeclineProtectTimer) == 0xA4, "NPCComponent.m_AlertValueDeclineProtectTimer offset mismatch");
static_assert(offsetof(NPCComponent, m_Status) == 0xA8, "NPCComponent.m_Status offset mismatch");
static_assert(offsetof(NPCComponent, m_UseMazeSkillTimer_k_u_BackingField) == 0xAC, "NPCComponent.m_UseMazeSkillTimer_k_u_BackingField offset mismatch");
static_assert(offsetof(NPCComponent, m_PhantomFrozenState) == 0xB0, "NPCComponent.m_PhantomFrozenState offset mismatch");
static_assert(offsetof(NPCComponent, m_AlertVsionShowInMinimapState) == 0xB1, "NPCComponent.m_AlertVsionShowInMinimapState offset mismatch");
static_assert(offsetof(NPCComponent, m_Enable) == 0xB2, "NPCComponent.m_Enable offset mismatch");
static_assert(offsetof(NPCComponent, m_IsMonster_k_u_BackingField) == 0xB3, "NPCComponent.m_IsMonster_k_u_BackingField offset mismatch");
static_assert(offsetof(NPCComponent, m_CurrentTeamCombatPower) == 0xB4, "NPCComponent.m_CurrentTeamCombatPower offset mismatch");
static_assert(offsetof(NPCComponent, m_AlertnessIncreaseRatio) == 0xB8, "NPCComponent.m_AlertnessIncreaseRatio offset mismatch");
static_assert(offsetof(NPCComponent, m_LastTriggerTrackedSearchTime) == 0xBC, "NPCComponent.m_LastTriggerTrackedSearchTime offset mismatch");
static_assert(offsetof(NPCComponent, m_LastGuardMaxTime_k_u_BackingField) == 0xC0, "NPCComponent.m_LastGuardMaxTime_k_u_BackingField offset mismatch");
static_assert(offsetof(NPCComponent, m_AlertVsionNotShowIconID) == 0xC8, "NPCComponent.m_AlertVsionNotShowIconID offset mismatch");
static_assert(offsetof(NPCComponent, m_ResetMonsterRot) == 0xCC, "NPCComponent.m_ResetMonsterRot offset mismatch");
static_assert(offsetof(NPCComponent, CustomWorldLevel) == 0xDC, "NPCComponent.CustomWorldLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
