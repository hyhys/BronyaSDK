#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HEIGOBOHIMI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xDA1E540)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDA1E800)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETBATTLEPANELLIGHTWEIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0xDA1E850)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_REVERTBATTLEPANELACTIVEREASON_OFFSET UNITYSDK_OFFSET(0xDA1E8D0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETTIMELINEDISABLEINTERACTIONTIME_OFFSET UNITYSDK_OFFSET(0xDA1E930)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETBOSSINFOPANEL_OFFSET UNITYSDK_OFFSET(0xDA1EA30)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_BATTLESHOWUIPAGEMANAGER_OFFSET UNITYSDK_OFFSET(0xDA1EB10)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_NAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xDA1EB60)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xDA1EBB0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA1F6F0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDA1FD70)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xDA20260)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONACTIVECHANGE_OFFSET UNITYSDK_OFFSET(0xDA20550)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONTICK_OFFSET UNITYSDK_OFFSET(0xDA205D0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONRETURNTOTOP_OFFSET UNITYSDK_OFFSET(0xDA20B20)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONGOTFOCUS_OFFSET UNITYSDK_OFFSET(0xDA20B80)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONLOSTFOCUS_OFFSET UNITYSDK_OFFSET(0xDA20BE0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONMAZETOBATTLETRANSITFADEOUTEND_OFFSET UNITYSDK_OFFSET(0xDA20C40)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONLEVELGAMEMODESTATECHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0xDA20D50)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETACTIVEBYPOSITION_OFFSET UNITYSDK_OFFSET(0xDA21350)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CALCULATEHUDVIEWRECT_OFFSET UNITYSDK_OFFSET(0xDA200B0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPACTIONBARSAFEZONE_OFFSET UNITYSDK_OFFSET(0xDA201F0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xDA21460)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONSHOWBOSSINFOBAR_OFFSET UNITYSDK_OFFSET(0xDA215D0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCREATEPLAYERTEAMFINISH_OFFSET UNITYSDK_OFFSET(0xDA21700)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONREFRESHBATTLEAVATARPANEL_OFFSET UNITYSDK_OFFSET(0xDA21750)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCHARACTERCREATE_OFFSET UNITYSDK_OFFSET(0xDA217A0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCHARACTERSTAGESTATECHANGE_OFFSET UNITYSDK_OFFSET(0xDA21820)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEONABILITYDYING_OFFSET UNITYSDK_OFFSET(0xDA218A0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONTEAMFORMATIONLISTCHANGE_OFFSET UNITYSDK_OFFSET(0xDA21980)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGEEXIT_OFFSET UNITYSDK_OFFSET(0xDA21A30)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGESILENTEXIT_OFFSET UNITYSDK_OFFSET(0xDA21AB0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGEINITBEFORELEVELSETUP_OFFSET UNITYSDK_OFFSET(0xDA21C00)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGEINITAFTERLEVELSETUP_OFFSET UNITYSDK_OFFSET(0xDA22060)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGESHOWWHITEBOXCONTENT_OFFSET UNITYSDK_OFFSET(0xDA221E0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONUIBATTLEANYKEYDOWNNTF_OFFSET UNITYSDK_OFFSET(0xDA227E0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONUIBONUSEFFECT_OFFSET UNITYSDK_OFFSET(0xDA22B10)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPHASELEAVE_OFFSET UNITYSDK_OFFSET(0xDA22BE0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLETIMELINESKILLSHOWUI_OFFSET UNITYSDK_OFFSET(0xDA22D80)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLETIMELINESKILLCLOSEUI_OFFSET UNITYSDK_OFFSET(0xDA23000)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLETRIGGERONEMORE_OFFSET UNITYSDK_OFFSET(0xDA230F0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLESHOWBATTLESTARTDIALOG_OFFSET UNITYSDK_OFFSET(0xDA23150)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLESHOWBATTLEBROKENDIALOG_OFFSET UNITYSDK_OFFSET(0xDA231B0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLESHOWNEXTWAVEDIALOG_OFFSET UNITYSDK_OFFSET(0xDA23230)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBTNSCREENMASK_OFFSET UNITYSDK_OFFSET(0xDA23290)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEULTRATRIGGERBUTTONSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xDA23370)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONLOCKBATTLEOPERATION_OFFSET UNITYSDK_OFFSET(0xDA23740)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONSETUPFULLSCREENBLOCK_OFFSET UNITYSDK_OFFSET(0xDA238F0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONPLAYROLETRIALZOOMINFADEOUT_OFFSET UNITYSDK_OFFSET(0xDA23A60)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CHECKNEEDPAUSEBYULTRATRIGGER_OFFSET UNITYSDK_OFFSET(0xDA209D0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CHECKNEEDPAUSEBYTIMELINEDETAILINFOPANEL_OFFSET UNITYSDK_OFFSET(0xDA23C50)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_RESETUISTATE_OFFSET UNITYSDK_OFFSET(0xDA1FE20)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETPAUSEBYULTRASKILLTRIGGER_OFFSET UNITYSDK_OFFSET(0xDA20380)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEOPENTIMELINEDETAILINFOPANEL_OFFSET UNITYSDK_OFFSET(0xDA23D10)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLECLOSETIMELINEDETAILINFOPANEL_OFFSET UNITYSDK_OFFSET(0xDA24120)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TICKDELAYINTERACTION_OFFSET UNITYSDK_OFFSET(0xDA207A0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TICKTIMELINEDISABLEINTERACTION_OFFSET UNITYSDK_OFFSET(0xDA20840)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_INITBEFORELEVELSETUP_OFFSET UNITYSDK_OFFSET(0xDA21C90)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_INITAFTERLEVELSETUP_OFFSET UNITYSDK_OFFSET(0xDA22140)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPLIGHTTEAMMEMBER_OFFSET UNITYSDK_OFFSET(0xDA208E0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPLIGHTTEAMUI_OFFSET UNITYSDK_OFFSET(0xDA24420)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPTRIALOBJETIVE_OFFSET UNITYSDK_OFFSET(0xDA24550)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETLIGHTENTITIES_OFFSET UNITYSDK_OFFSET(0xDA247B0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TOGGLEAVATARPANEL_OFFSET UNITYSDK_OFFSET(0xDA22970)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TOGGLEAVATARPANELBLACKMASK_OFFSET UNITYSDK_OFFSET(0xDA23CA0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEFINISH_OFFSET UNITYSDK_OFFSET(0xDA212D0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_PLAYALLUIFADEANIM_OFFSET UNITYSDK_OFFSET(0xDA22DF0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_PLAYAVATARPANELFADEANIM_OFFSET UNITYSDK_OFFSET(0xDA24820)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TRYRESETULTRATRIGGERFADEANIM_OFFSET UNITYSDK_OFFSET(0xDA24CA0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETVIGNETTE_OFFSET UNITYSDK_OFFSET(0xDA21000)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_PLAYULTRAFADE_OFFSET UNITYSDK_OFFSET(0xDA235B0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SHOWBEGINBATTLEBLOCK_OFFSET UNITYSDK_OFFSET(0xDA1FEB0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPREPLAYMODE_OFFSET UNITYSDK_OFFSET(0xDA21120)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_SKILLPANEL_OFFSET UNITYSDK_OFFSET(0xDA24D30)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_ACTIONBARPANEL_OFFSET UNITYSDK_OFFSET(0xDA24D80)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_ISULTRATRIGGERPRESSED_OFFSET UNITYSDK_OFFSET(0xDA24DD0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_ISINDELAYINTERACTION_OFFSET UNITYSDK_OFFSET(0xDA228D0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_ISINTIMELINEDISABLEINTERACTION_OFFSET UNITYSDK_OFFSET(0xDA22920)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCHARACTERCREATE_LEVELCHARACTERCREATE_WRAP_OFFSET UNITYSDK_OFFSET(0xDA24E20)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCHARACTERSTAGESTATECHANGE_LEVELENTITYSTAGESTATECHANGE_WRAP_OFFSET UNITYSDK_OFFSET(0xDA24F40)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONMAZETOBATTLETRANSITFADEOUTEND_WRAP_OFFSET UNITYSDK_OFFSET(0xDA25080)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONSHOWBOSSINFOBAR_SHOWBOSSINFOPARAM_WRAP_OFFSET UNITYSDK_OFFSET(0xDA25110)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONREFRESHBATTLEAVATARPANEL_WRAP_OFFSET UNITYSDK_OFFSET(0xDA251F0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEONABILITYDYING_GAMEENTITY_WRAP_OFFSET UNITYSDK_OFFSET(0xDA252B0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONUIBONUSEFFECT_SHOWBONUSUIEFFECT_WRAP_OFFSET UNITYSDK_OFFSET(0xDA25380)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEOPENTIMELINEDETAILINFOPANEL_ACTIONBARITEM_WRAP_OFFSET UNITYSDK_OFFSET(0xDA25450)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLECLOSETIMELINEDETAILINFOPANEL_WRAP_OFFSET UNITYSDK_OFFSET(0xDA25520)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDA255B0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xDA25AB0)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xDA25F10)
#define RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONLEVELGAMEMODESTATECHANGEDEVENT_B_20_0_OFFSET UNITYSDK_OFFSET(0xDA25F20)

namespace RPG::Client {
namespace offsets {
struct BattleGamePageContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74851u;
    static constexpr ::std::size_t kSize = 0x310u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActionBarPanel = 0x198u;
    static constexpr ::std::size_t kField_m_BattleRightInfoPanel = 0x1A0u;
    static constexpr ::std::size_t kField_m_HudSafeZone = 0x1A8u;
    static constexpr ::std::size_t kField_m_BattleGamePanelsActiveManager = 0x1B0u;
    static constexpr ::std::size_t kField_m_BattleFunctionBarPanel = 0x1B8u;
    static constexpr ::std::size_t kField_m_BattleBPTopPanel = 0x1C0u;
    static constexpr ::std::size_t kField_m_BossInfoPanel = 0x1C8u;
    static constexpr ::std::size_t kField_m_WhiteboxImgPaths = 0x1D0u;
    static constexpr ::std::size_t kField_m_BattleScreenEffectPanelContainer = 0x1D8u;
    static constexpr ::std::size_t kField_m_BattleMaskPage = 0x1E0u;
    static constexpr ::std::size_t kField_m_ActionBarMask = 0x1E8u;
    static constexpr ::std::size_t kField_m_TeamInfoPanel = 0x1F0u;
    static constexpr ::std::size_t kField_m_BattleTeamDetailButtonPanel = 0x1F8u;
    static constexpr ::std::size_t kField_m_UINavigationZoneManager = 0x200u;
    static constexpr ::std::size_t kField_m_RightDownPointPanel = 0x208u;
    static constexpr ::std::size_t kField_m_BattleToastPanel = 0x210u;
    static constexpr ::std::size_t kField_m_LevelUICmpt = 0x218u;
    static constexpr ::std::size_t kField_m_LightTeamEntities = 0x220u;
    static constexpr ::std::size_t kField_m_BattleEventButtonSpecialPanel = 0x228u;
    static constexpr ::std::size_t kField_m_BattleInstanceRef = 0x230u;
    static constexpr ::std::size_t kField_m_BattleChangeAvatarPanel = 0x238u;
    static constexpr ::std::size_t kField_m_BtnScreenMask = 0x240u;
    static constexpr ::std::size_t kField_m_TeamRoot = 0x248u;
    static constexpr ::std::size_t kField_m_RootAnim = 0x250u;
    static constexpr ::std::size_t kField_m_BattleEventSkillPanel = 0x258u;
    static constexpr ::std::size_t kField_m_UltraTriggerWhiteList = 0x260u;
    static constexpr ::std::size_t kField_m_WhiteboxWidget = 0x268u;
    static constexpr ::std::size_t kField_m_UIMeta = 0x270u;
    static constexpr ::std::size_t kField_m_BattleBottomInfoPanel = 0x278u;
    static constexpr ::std::size_t kField_m_AvatarPanelBlackMask = 0x280u;
    static constexpr ::std::size_t kField_m_BattleRoleTrialPanel = 0x288u;
    static constexpr ::std::size_t kField_m_ActionBarSafeZone = 0x290u;
    static constexpr ::std::size_t kField_m_Follow3dContext = 0x298u;
    static constexpr ::std::size_t kField_m_TurnHintPanel = 0x2A0u;
    static constexpr ::std::size_t kField_m_PCShortCutPanel = 0x2A8u;
    static constexpr ::std::size_t kField_m_EntityManager = 0x2B0u;
    static constexpr ::std::size_t kField_m_BattleTopPanel = 0x2B8u;
    static constexpr ::std::size_t kField_m_ReplayModeWhiteList = 0x2C0u;
    static constexpr ::std::size_t kField_m_SkillPanel = 0x2C8u;
    static constexpr ::std::size_t kField_m_BattleShowUIPageManager = 0x2D0u;
    static constexpr ::std::size_t kField_m_PCShortCutPanelProxy = 0x2D8u;
    static constexpr ::std::size_t kField_m_VignetteBegin = 0x2E0u;
    static constexpr ::std::size_t kField_m_DelayInteractionTimeStamp = 0x2E4u;
    static constexpr ::std::size_t kField_m_InVignetteChange = 0x2E8u;
    static constexpr ::std::size_t kField_m_IsUltraTriggerPressed = 0x2E9u;
    static constexpr ::std::size_t kField_m_VignetteFadeIn = 0x2EAu;
    static constexpr ::std::size_t kField_m_IsBattleTimelinePlaying = 0x2EBu;
    static constexpr ::std::size_t kField_m_VignetteTarget = 0x2ECu;
    static constexpr ::std::size_t kField_m_TimeLineDisableInteractionTimeStamp = 0x2F0u;
    static constexpr ::std::size_t kField_m_IsPausedByTimeLineDetailInfoPanelTimeScaleIndex = 0x2F4u;
    static constexpr ::std::size_t kField_m_BeginBattleBlockID = 0x2F8u;
    static constexpr ::std::size_t kField_m_VignetteChangeBeginTime = 0x300u;
    static constexpr ::std::size_t kField_m_NeedResetUltraTriggerFadeAnim = 0x308u;
    static constexpr ::std::size_t kField_m_ShouldResumeBeginBattleBlock = 0x309u;
    static constexpr ::std::size_t kField_m_LightTeamEntitiesDirty = 0x30Au;
    static constexpr ::std::size_t kField_m_IsPausedByUltraSkillTrigger = 0x30Bu;
    static constexpr ::std::size_t kField_m_IsPausedByUltraSkillTriggerTimeScaleIndex = 0x30Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA1E540u;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0xDA1E800u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_SetBattlePanelLightWeightActive = 0xDA1E850u;
    static constexpr ::std::uintptr_t kRva_RevertBattlePanelActiveReason = 0xDA1E8D0u;
    static constexpr ::std::uintptr_t kRva_SetTimeLineDisableInteractionTime = 0xDA1E930u;
    static constexpr ::std::uintptr_t kRva_SetBossInfoPanel = 0xDA1EA30u;
    static constexpr ::std::uintptr_t kRva_get_BattleShowUIPageManager = 0xDA1EB10u;
    static constexpr ::std::uintptr_t kRva_get_NavigationZoneManager = 0xDA1EB60u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xDA1EBB0u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xDA1F6F0u;
    static constexpr int kSlot_m_AddHandlers = 27;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xDA1FD70u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xDA20260u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_m_OnActiveChange = 0xDA20550u;
    static constexpr int kSlot_m_OnActiveChange = 40;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xDA205D0u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_OnReturnToTop = 0xDA20B20u;
    static constexpr int kSlot_OnReturnToTop = 46;
    static constexpr ::std::uintptr_t kRva_OnGotFocus = 0xDA20B80u;
    static constexpr int kSlot_OnGotFocus = 47;
    static constexpr ::std::uintptr_t kRva_OnLostFocus = 0xDA20BE0u;
    static constexpr int kSlot_OnLostFocus = 48;
    static constexpr ::std::uintptr_t kRva_m_OnMazeToBattleTransitFadeOutEnd = 0xDA20C40u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelGameModeStateChangedEvent = 0xDA20D50u;
    static constexpr ::std::uintptr_t kRva_m_SetActiveByPosition = 0xDA21350u;
    static constexpr ::std::uintptr_t kRva_m_CalculateHUDViewRect = 0xDA200B0u;
    static constexpr ::std::uintptr_t kRva_m_SetupActionBarSafeZone = 0xDA201F0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIScreenSizeChanged = 0xDA21460u;
    static constexpr int kSlot_m_OnUIScreenSizeChanged = 11;
    static constexpr ::std::uintptr_t kRva_m_OnShowBossInfoBar = 0xDA215D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCreatePlayerTeamFinish = 0xDA21700u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshBattleAvatarPanel = 0xDA21750u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterCreate = 0xDA217A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterStageStateChange = 0xDA21820u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOnAbilityDying = 0xDA218A0u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamFormationListChange = 0xDA21980u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGamePageExit = 0xDA21A30u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGamePageSilentExit = 0xDA21AB0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGamePageInitBeforeLevelSetup = 0xDA21C00u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGamePageInitAfterLevelSetup = 0xDA22060u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGamePageShowWhiteboxContent = 0xDA221E0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIBattleAnyKeyDownNtf = 0xDA227E0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIBonusEffect = 0xDA22B10u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGamePhaseLeave = 0xDA22BE0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleTimeLineSkillShowUI = 0xDA22D80u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleTimeLineSkillCloseUI = 0xDA23000u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleTriggerOneMore = 0xDA230F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleShowBattleStartDialog = 0xDA23150u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleShowBattleBrokenDialog = 0xDA231B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleShowNextWaveDialog = 0xDA23230u;
    static constexpr ::std::uintptr_t kRva_m_OnBtnScreenMask = 0xDA23290u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleUltraTriggerButtonStateChange = 0xDA23370u;
    static constexpr ::std::uintptr_t kRva_m_OnLockBattleOperation = 0xDA23740u;
    static constexpr ::std::uintptr_t kRva_m_OnSetupFullScreenBlock = 0xDA238F0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayRoleTrialZoomInFadeOut = 0xDA23A60u;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedPauseByUltraTrigger = 0xDA209D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedPauseByTimeLineDetailInfoPanel = 0xDA23C50u;
    static constexpr ::std::uintptr_t kRva_m_ResetUIState = 0xDA1FE20u;
    static constexpr ::std::uintptr_t kRva_m_SetPauseByUltraSkillTrigger = 0xDA20380u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOpenTimeLineDetailInfoPanel = 0xDA23D10u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCloseTimeLineDetailInfoPanel = 0xDA24120u;
    static constexpr ::std::uintptr_t kRva_m_TickDelayInteraction = 0xDA207A0u;
    static constexpr ::std::uintptr_t kRva_m_TickTimeLineDisableInteraction = 0xDA20840u;
    static constexpr ::std::uintptr_t kRva_m_InitBeforeLevelSetup = 0xDA21C90u;
    static constexpr ::std::uintptr_t kRva_m_InitAfterLevelSetup = 0xDA22140u;
    static constexpr ::std::uintptr_t kRva_m_SetupLightTeamMember = 0xDA208E0u;
    static constexpr ::std::uintptr_t kRva_m_SetupLightTeamUI = 0xDA24420u;
    static constexpr ::std::uintptr_t kRva_m_SetupTrialObjetive = 0xDA24550u;
    static constexpr ::std::uintptr_t kRva_m_SetLightEntities = 0xDA247B0u;
    static constexpr ::std::uintptr_t kRva_m_ToggleAvatarPanel = 0xDA22970u;
    static constexpr ::std::uintptr_t kRva_m_ToggleAvatarPanelBlackMask = 0xDA23CA0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleFinish = 0xDA212D0u;
    static constexpr ::std::uintptr_t kRva_m_PlayAllUIFadeAnim = 0xDA22DF0u;
    static constexpr ::std::uintptr_t kRva_m_PlayAvatarPanelFadeAnim = 0xDA24820u;
    static constexpr ::std::uintptr_t kRva_m_TryResetUltraTriggerFadeAnim = 0xDA24CA0u;
    static constexpr ::std::uintptr_t kRva_m_SetVignette = 0xDA21000u;
    static constexpr ::std::uintptr_t kRva_m_PlayUltraFade = 0xDA235B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBeginBattleBlock = 0xDA1FEB0u;
    static constexpr ::std::uintptr_t kRva_m_SetupReplayMode = 0xDA21120u;
    static constexpr ::std::uintptr_t kRva_get_SkillPanel = 0xDA24D30u;
    static constexpr ::std::uintptr_t kRva_get_ActionBarPanel = 0xDA24D80u;
    static constexpr ::std::uintptr_t kRva_get_IsUltraTriggerPressed = 0xDA24DD0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsInDelayInteraction = 0xDA228D0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsInTimeLineDisableInteraction = 0xDA22920u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterCreate_LevelCharacterCreate_Wrap = 0xDA24E20u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterStageStateChange_LevelEntityStageStateChange_Wrap = 0xDA24F40u;
    static constexpr ::std::uintptr_t kRva_m_OnMazeToBattleTransitFadeOutEnd_Wrap = 0xDA25080u;
    static constexpr ::std::uintptr_t kRva_m_OnShowBossInfoBar_ShowBossInfoParam_Wrap = 0xDA25110u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshBattleAvatarPanel_Wrap = 0xDA251F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOnAbilityDying_GameEntity_Wrap = 0xDA252B0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIBonusEffect_ShowBonusUIEffect_Wrap = 0xDA25380u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOpenTimeLineDetailInfoPanel_ActionBarItem_Wrap = 0xDA25450u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCloseTimeLineDetailInfoPanel_Wrap = 0xDA25520u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xDA255B0u;
    static constexpr int kSlot_AutoBindCallback = 19;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xDA25AB0u;
    static constexpr int kSlot_AutoRemoveCallback = 20;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xDA25F10u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLevelGameModeStateChangedEvent_b_u_20_0 = 0xDA25F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGamePageContext_TypeDefinitionIndex = 74851u;
#pragma pack(push, 1)
class BattleGamePageContext : public ::RPG::Client::UIController {
public:
    using u_u_c = ::RPG::Client::BattleGamePageContext__u_u_c;
    ::BFINAHGOMOO* m_ActionBarPanel; // 0x198
    ::DEJKENAIEIL* m_BattleRightInfoPanel; // 0x1A0
    ::UnityEngine::RectTransform* m_HudSafeZone; // 0x1A8
    ::AFOPMEOBPCM* m_BattleGamePanelsActiveManager; // 0x1B0
    ::DFOJADNIOGD* m_BattleFunctionBarPanel; // 0x1B8
    ::HNDLHMEPDMG* m_BattleBPTopPanel; // 0x1C0
    ::OIDEBLCILOL* m_BossInfoPanel; // 0x1C8
    ::Il2CppList<::System::String*>* m_WhiteboxImgPaths; // 0x1D0
    ::PIPJHDOKNEE* m_BattleScreenEffectPanelContainer; // 0x1D8
    ::GKJLNAFFAKO* m_BattleMaskPage; // 0x1E0
    ::UnityEngine::Transform* m_ActionBarMask; // 0x1E8
    ::GKDGKLIGBEJ* m_TeamInfoPanel; // 0x1F0
    ::GJFKCILFLKP* m_BattleTeamDetailButtonPanel; // 0x1F8
    ::RPG::UINavigation::UINavigationZoneManager* m_UINavigationZoneManager; // 0x200
    ::ABACJHJPDJK* m_RightDownPointPanel; // 0x208
    ::IODICMALJOL* m_BattleToastPanel; // 0x210
    ::RPG::GameCore::LevelUIComponent* m_LevelUICmpt; // 0x218
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_LightTeamEntities; // 0x220
    ::JELCCCLNABK* m_BattleEventButtonSpecialPanel; // 0x228
    ::RPG::GameCore::BattleInstance* m_BattleInstanceRef; // 0x230
    ::OBGPJKCJIEC* m_BattleChangeAvatarPanel; // 0x238
    ::UnityEngine::UI::Button* m_BtnScreenMask; // 0x240
    ::UnityEngine::Transform* m_TeamRoot; // 0x248
    ::UnityEngine::Animation* m_RootAnim; // 0x250
    ::KBGHNFJMHHO* m_BattleEventSkillPanel; // 0x258
    ::Il2CppArray<::System::String*>* m_UltraTriggerWhiteList; // 0x260
    ::UnityEngine::Transform* m_WhiteboxWidget; // 0x268
    ::RPG::Client::UIMeta* m_UIMeta; // 0x270
    ::EBEMIKFPOPC* m_BattleBottomInfoPanel; // 0x278
    ::UnityEngine::Transform* m_AvatarPanelBlackMask; // 0x280
    ::AILMGJDHBHC* m_BattleRoleTrialPanel; // 0x288
    ::UnityEngine::RectTransform* m_ActionBarSafeZone; // 0x290
    ::NDNEGPMIMBH* m_Follow3dContext; // 0x298
    ::OMEOAONBDBP* m_TurnHintPanel; // 0x2A0
    ::BKPEADLKFGJ* m_PCShortCutPanel; // 0x2A8
    ::RPG::GameCore::EntityManager* m_EntityManager; // 0x2B0
    ::GIPOOAFFGMM* m_BattleTopPanel; // 0x2B8
    ::Il2CppArray<::System::String*>* m_ReplayModeWhiteList; // 0x2C0
    ::MMHPBKNKBGP* m_SkillPanel; // 0x2C8
    ::GDJDKGHHHMP* m_BattleShowUIPageManager; // 0x2D0
    ::KOAOAKKCCPK* m_PCShortCutPanelProxy; // 0x2D8
    ::System::Single m_VignetteBegin; // 0x2E0
    ::System::Single m_DelayInteractionTimeStamp; // 0x2E4
    ::System::Boolean m_InVignetteChange; // 0x2E8
    ::System::Boolean m_IsUltraTriggerPressed; // 0x2E9
    ::System::Boolean m_VignetteFadeIn; // 0x2EA
    ::System::Boolean m_IsBattleTimelinePlaying; // 0x2EB
    ::System::Single m_VignetteTarget; // 0x2EC
    ::System::Single m_TimeLineDisableInteractionTimeStamp; // 0x2F0
    ::System::Int32 m_IsPausedByTimeLineDetailInfoPanelTimeScaleIndex; // 0x2F4
    ::System::UInt32 m_BeginBattleBlockID; // 0x2F8
    ::std::uint8_t _pad_0x2FC[0x4];
    ::System::UInt64 m_VignetteChangeBeginTime; // 0x300
    ::System::Boolean m_NeedResetUltraTriggerFadeAnim; // 0x308
    ::System::Boolean m_ShouldResumeBeginBattleBlock; // 0x309
    ::System::Boolean m_LightTeamEntitiesDirty; // 0x30A
    ::System::Boolean m_IsPausedByUltraSkillTrigger; // 0x30B
    ::System::Int32 m_IsPausedByUltraSkillTriggerTimeScaleIndex; // 0x30C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA1E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0xDA1E800u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_SetBattlePanelLightWeightActive = ::System::Void (*)(void*, ::RPG::GameCore::BattleUIPanelType, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBattlePanelLightWeightActive { static constexpr ::std::uintptr_t rva = 0xDA1E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattlePanelLightWeightActive"; using Fn = Fn_SetBattlePanelLightWeightActive; };
    ::System::Void SetBattlePanelLightWeightActive(::RPG::GameCore::BattleUIPanelType a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETBATTLEPANELLIGHTWEIGHTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleUIPanelType, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETBATTLEPANELLIGHTWEIGHTACTIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RevertBattlePanelActiveReason = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RevertBattlePanelActiveReason { static constexpr ::std::uintptr_t rva = 0xDA1E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertBattlePanelActiveReason"; using Fn = Fn_RevertBattlePanelActiveReason; };
    ::System::Void RevertBattlePanelActiveReason(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_REVERTBATTLEPANELACTIVEREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_REVERTBATTLEPANELACTIVEREASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTimeLineDisableInteractionTime = ::System::Void (*)(void*, ::HEIGOBOHIMI, const ::MethodInfo*);
    struct Hook_SetTimeLineDisableInteractionTime { static constexpr ::std::uintptr_t rva = 0xDA1E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeLineDisableInteractionTime"; using Fn = Fn_SetTimeLineDisableInteractionTime; };
    ::System::Void SetTimeLineDisableInteractionTime(::HEIGOBOHIMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETTIMELINEDISABLEINTERACTIONTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEIGOBOHIMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETTIMELINEDISABLEINTERACTIONTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBossInfoPanel = ::System::Void (*)(void*, ::OIDEBLCILOL*, const ::MethodInfo*);
    struct Hook_SetBossInfoPanel { static constexpr ::std::uintptr_t rva = 0xDA1EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBossInfoPanel"; using Fn = Fn_SetBossInfoPanel; };
    ::System::Void SetBossInfoPanel(::OIDEBLCILOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETBOSSINFOPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDEBLCILOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETBOSSINFOPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleShowUIPageManager = ::GDJDKGHHHMP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleShowUIPageManager { static constexpr ::std::uintptr_t rva = 0xDA1EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleShowUIPageManager"; using Fn = Fn_get_BattleShowUIPageManager; };
    ::GDJDKGHHHMP* get_BattleShowUIPageManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_BATTLESHOWUIPAGEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDJDKGHHHMP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_BATTLESHOWUIPAGEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NavigationZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xDA1EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavigationZoneManager"; using Fn = Fn_get_NavigationZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* get_NavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_NAVIGATIONZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_NAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xDA1EBB0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xDA1F6F0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xDA1FD70u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xDA20260u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_m_OnActiveChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnActiveChange { static constexpr ::std::uintptr_t rva = 0xDA20550u; static constexpr int slot = 40; static constexpr ::std::string_view name = "_OnActiveChange"; using Fn = Fn_m_OnActiveChange; };
    ::System::Void m_OnActiveChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONACTIVECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONACTIVECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActiveChange(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xDA205D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_OnReturnToTop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturnToTop { static constexpr ::std::uintptr_t rva = 0xDA20B20u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnReturnToTop"; using Fn = Fn_OnReturnToTop; };
    ::System::Void OnReturnToTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONRETURNTOTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONRETURNTOTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturnToTop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_OnGotFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGotFocus { static constexpr ::std::uintptr_t rva = 0xDA20B80u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnGotFocus"; using Fn = Fn_OnGotFocus; };
    ::System::Void OnGotFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONGOTFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONGOTFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGotFocus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_OnLostFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLostFocus { static constexpr ::std::uintptr_t rva = 0xDA20BE0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnLostFocus"; using Fn = Fn_OnLostFocus; };
    ::System::Void OnLostFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONLOSTFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONLOSTFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLostFocus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_m_OnMazeToBattleTransitFadeOutEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMazeToBattleTransitFadeOutEnd { static constexpr ::std::uintptr_t rva = 0xDA20C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMazeToBattleTransitFadeOutEnd"; using Fn = Fn_m_OnMazeToBattleTransitFadeOutEnd; };
    ::System::Void m_OnMazeToBattleTransitFadeOutEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONMAZETOBATTLETRANSITFADEOUTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONMAZETOBATTLETRANSITFADEOUTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLevelGameModeStateChangedEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelGameModeStateChangedEvent { static constexpr ::std::uintptr_t rva = 0xDA20D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelGameModeStateChangedEvent"; using Fn = Fn_m_OnLevelGameModeStateChangedEvent; };
    ::System::Void m_OnLevelGameModeStateChangedEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONLEVELGAMEMODESTATECHANGEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONLEVELGAMEMODESTATECHANGEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetActiveByPosition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetActiveByPosition { static constexpr ::std::uintptr_t rva = 0xDA21350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetActiveByPosition"; using Fn = Fn_m_SetActiveByPosition; };
    ::System::Void m_SetActiveByPosition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETACTIVEBYPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETACTIVEBYPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateHUDViewRect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalculateHUDViewRect { static constexpr ::std::uintptr_t rva = 0xDA200B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateHUDViewRect"; using Fn = Fn_m_CalculateHUDViewRect; };
    ::System::Void m_CalculateHUDViewRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CALCULATEHUDVIEWRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CALCULATEHUDVIEWRECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupActionBarSafeZone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupActionBarSafeZone { static constexpr ::std::uintptr_t rva = 0xDA201F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupActionBarSafeZone"; using Fn = Fn_m_SetupActionBarSafeZone; };
    ::System::Void m_SetupActionBarSafeZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPACTIONBARSAFEZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPACTIONBARSAFEZONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIScreenSizeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xDA21460u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnUIScreenSizeChanged"; using Fn = Fn_m_OnUIScreenSizeChanged; };
    ::System::Void m_OnUIScreenSizeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnUIScreenSizeChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_m_OnShowBossInfoBar = ::System::Void (*)(void*, ::RPG::Client::ShowBossInfoParam*, const ::MethodInfo*);
    struct Hook_m_OnShowBossInfoBar { static constexpr ::std::uintptr_t rva = 0xDA215D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowBossInfoBar"; using Fn = Fn_m_OnShowBossInfoBar; };
    ::System::Void m_OnShowBossInfoBar(::RPG::Client::ShowBossInfoParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONSHOWBOSSINFOBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ShowBossInfoParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONSHOWBOSSINFOBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCreatePlayerTeamFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCreatePlayerTeamFinish { static constexpr ::std::uintptr_t rva = 0xDA21700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCreatePlayerTeamFinish"; using Fn = Fn_m_OnCreatePlayerTeamFinish; };
    ::System::Void m_OnCreatePlayerTeamFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCREATEPLAYERTEAMFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCREATEPLAYERTEAMFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshBattleAvatarPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRefreshBattleAvatarPanel { static constexpr ::std::uintptr_t rva = 0xDA21750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshBattleAvatarPanel"; using Fn = Fn_m_OnRefreshBattleAvatarPanel; };
    ::System::Void m_OnRefreshBattleAvatarPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONREFRESHBATTLEAVATARPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONREFRESHBATTLEAVATARPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCharacterCreate = ::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterCreate*, const ::MethodInfo*);
    struct Hook_m_OnCharacterCreate { static constexpr ::std::uintptr_t rva = 0xDA217A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterCreate"; using Fn = Fn_m_OnCharacterCreate; };
    ::System::Void m_OnCharacterCreate(::RPG::GameCore::LevelCharacterCreate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCHARACTERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterCreate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCHARACTERCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterStageStateChange = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityStageStateChange*, const ::MethodInfo*);
    struct Hook_m_OnCharacterStageStateChange { static constexpr ::std::uintptr_t rva = 0xDA21820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterStageStateChange"; using Fn = Fn_m_OnCharacterStageStateChange; };
    ::System::Void m_OnCharacterStageStateChange(::RPG::GameCore::LevelEntityStageStateChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCHARACTERSTAGESTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityStageStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCHARACTERSTAGESTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleOnAbilityDying = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnBattleOnAbilityDying { static constexpr ::std::uintptr_t rva = 0xDA218A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOnAbilityDying"; using Fn = Fn_m_OnBattleOnAbilityDying; };
    ::System::Void m_OnBattleOnAbilityDying(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEONABILITYDYING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEONABILITYDYING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamFormationListChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeamFormationListChange { static constexpr ::std::uintptr_t rva = 0xDA21980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamFormationListChange"; using Fn = Fn_m_OnTeamFormationListChange; };
    ::System::Void m_OnTeamFormationListChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONTEAMFORMATIONLISTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONTEAMFORMATIONLISTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleGamePageExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleGamePageExit { static constexpr ::std::uintptr_t rva = 0xDA21A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGamePageExit"; using Fn = Fn_m_OnBattleGamePageExit; };
    ::System::Void m_OnBattleGamePageExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGEEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleGamePageSilentExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleGamePageSilentExit { static constexpr ::std::uintptr_t rva = 0xDA21AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGamePageSilentExit"; using Fn = Fn_m_OnBattleGamePageSilentExit; };
    ::System::Void m_OnBattleGamePageSilentExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGESILENTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGESILENTEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleGamePageInitBeforeLevelSetup = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleGamePageInitBeforeLevelSetup { static constexpr ::std::uintptr_t rva = 0xDA21C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGamePageInitBeforeLevelSetup"; using Fn = Fn_m_OnBattleGamePageInitBeforeLevelSetup; };
    ::System::Void m_OnBattleGamePageInitBeforeLevelSetup(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGEINITBEFORELEVELSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGEINITBEFORELEVELSETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleGamePageInitAfterLevelSetup = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleGamePageInitAfterLevelSetup { static constexpr ::std::uintptr_t rva = 0xDA22060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGamePageInitAfterLevelSetup"; using Fn = Fn_m_OnBattleGamePageInitAfterLevelSetup; };
    ::System::Void m_OnBattleGamePageInitAfterLevelSetup(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGEINITAFTERLEVELSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGEINITAFTERLEVELSETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleGamePageShowWhiteboxContent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleGamePageShowWhiteboxContent { static constexpr ::std::uintptr_t rva = 0xDA221E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGamePageShowWhiteboxContent"; using Fn = Fn_m_OnBattleGamePageShowWhiteboxContent; };
    ::System::Void m_OnBattleGamePageShowWhiteboxContent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGESHOWWHITEBOXCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPAGESHOWWHITEBOXCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIBattleAnyKeyDownNtf = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIBattleAnyKeyDownNtf { static constexpr ::std::uintptr_t rva = 0xDA227E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIBattleAnyKeyDownNtf"; using Fn = Fn_m_OnUIBattleAnyKeyDownNtf; };
    ::System::Void m_OnUIBattleAnyKeyDownNtf(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONUIBATTLEANYKEYDOWNNTF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONUIBATTLEANYKEYDOWNNTF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIBonusEffect = ::System::Void (*)(void*, ::RPG::GameCore::ShowBonusUIEffect*, const ::MethodInfo*);
    struct Hook_m_OnUIBonusEffect { static constexpr ::std::uintptr_t rva = 0xDA22B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIBonusEffect"; using Fn = Fn_m_OnUIBonusEffect; };
    ::System::Void m_OnUIBonusEffect(::RPG::GameCore::ShowBonusUIEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONUIBONUSEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ShowBonusUIEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONUIBONUSEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleGamePhaseLeave = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleGamePhaseLeave { static constexpr ::std::uintptr_t rva = 0xDA22BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGamePhaseLeave"; using Fn = Fn_m_OnBattleGamePhaseLeave; };
    ::System::Void m_OnBattleGamePhaseLeave(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPHASELEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEGAMEPHASELEAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleTimeLineSkillShowUI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleTimeLineSkillShowUI { static constexpr ::std::uintptr_t rva = 0xDA22D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleTimeLineSkillShowUI"; using Fn = Fn_m_OnBattleTimeLineSkillShowUI; };
    ::System::Void m_OnBattleTimeLineSkillShowUI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLETIMELINESKILLSHOWUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLETIMELINESKILLSHOWUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleTimeLineSkillCloseUI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleTimeLineSkillCloseUI { static constexpr ::std::uintptr_t rva = 0xDA23000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleTimeLineSkillCloseUI"; using Fn = Fn_m_OnBattleTimeLineSkillCloseUI; };
    ::System::Void m_OnBattleTimeLineSkillCloseUI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLETIMELINESKILLCLOSEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLETIMELINESKILLCLOSEUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleTriggerOneMore = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleTriggerOneMore { static constexpr ::std::uintptr_t rva = 0xDA230F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleTriggerOneMore"; using Fn = Fn_m_OnBattleTriggerOneMore; };
    ::System::Void m_OnBattleTriggerOneMore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLETRIGGERONEMORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLETRIGGERONEMORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleShowBattleStartDialog = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleShowBattleStartDialog { static constexpr ::std::uintptr_t rva = 0xDA23150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleShowBattleStartDialog"; using Fn = Fn_m_OnBattleShowBattleStartDialog; };
    ::System::Void m_OnBattleShowBattleStartDialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLESHOWBATTLESTARTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLESHOWBATTLESTARTDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleShowBattleBrokenDialog = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleShowBattleBrokenDialog { static constexpr ::std::uintptr_t rva = 0xDA231B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleShowBattleBrokenDialog"; using Fn = Fn_m_OnBattleShowBattleBrokenDialog; };
    ::System::Void m_OnBattleShowBattleBrokenDialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLESHOWBATTLEBROKENDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLESHOWBATTLEBROKENDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleShowNextWaveDialog = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleShowNextWaveDialog { static constexpr ::std::uintptr_t rva = 0xDA23230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleShowNextWaveDialog"; using Fn = Fn_m_OnBattleShowNextWaveDialog; };
    ::System::Void m_OnBattleShowNextWaveDialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLESHOWNEXTWAVEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLESHOWNEXTWAVEDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBtnScreenMask = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBtnScreenMask { static constexpr ::std::uintptr_t rva = 0xDA23290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBtnScreenMask"; using Fn = Fn_m_OnBtnScreenMask; };
    ::System::Void m_OnBtnScreenMask(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBTNSCREENMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBTNSCREENMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleUltraTriggerButtonStateChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleUltraTriggerButtonStateChange { static constexpr ::std::uintptr_t rva = 0xDA23370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleUltraTriggerButtonStateChange"; using Fn = Fn_m_OnBattleUltraTriggerButtonStateChange; };
    ::System::Void m_OnBattleUltraTriggerButtonStateChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEULTRATRIGGERBUTTONSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEULTRATRIGGERBUTTONSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLockBattleOperation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLockBattleOperation { static constexpr ::std::uintptr_t rva = 0xDA23740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLockBattleOperation"; using Fn = Fn_m_OnLockBattleOperation; };
    ::System::Void m_OnLockBattleOperation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONLOCKBATTLEOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONLOCKBATTLEOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSetupFullScreenBlock = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetupFullScreenBlock { static constexpr ::std::uintptr_t rva = 0xDA238F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetupFullScreenBlock"; using Fn = Fn_m_OnSetupFullScreenBlock; };
    ::System::Void m_OnSetupFullScreenBlock(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONSETUPFULLSCREENBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONSETUPFULLSCREENBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayRoleTrialZoomInFadeOut = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayRoleTrialZoomInFadeOut { static constexpr ::std::uintptr_t rva = 0xDA23A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayRoleTrialZoomInFadeOut"; using Fn = Fn_m_OnPlayRoleTrialZoomInFadeOut; };
    ::System::Void m_OnPlayRoleTrialZoomInFadeOut(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONPLAYROLETRIALZOOMINFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONPLAYROLETRIALZOOMINFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckNeedPauseByUltraTrigger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNeedPauseByUltraTrigger { static constexpr ::std::uintptr_t rva = 0xDA209D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckNeedPauseByUltraTrigger"; using Fn = Fn_m_CheckNeedPauseByUltraTrigger; };
    ::System::Boolean m_CheckNeedPauseByUltraTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CHECKNEEDPAUSEBYULTRATRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CHECKNEEDPAUSEBYULTRATRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckNeedPauseByTimeLineDetailInfoPanel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNeedPauseByTimeLineDetailInfoPanel { static constexpr ::std::uintptr_t rva = 0xDA23C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckNeedPauseByTimeLineDetailInfoPanel"; using Fn = Fn_m_CheckNeedPauseByTimeLineDetailInfoPanel; };
    ::System::Boolean m_CheckNeedPauseByTimeLineDetailInfoPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CHECKNEEDPAUSEBYTIMELINEDETAILINFOPANEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CHECKNEEDPAUSEBYTIMELINEDETAILINFOPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetUIState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetUIState { static constexpr ::std::uintptr_t rva = 0xDA1FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetUIState"; using Fn = Fn_m_ResetUIState; };
    ::System::Void m_ResetUIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_RESETUISTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_RESETUISTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetPauseByUltraSkillTrigger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetPauseByUltraSkillTrigger { static constexpr ::std::uintptr_t rva = 0xDA20380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPauseByUltraSkillTrigger"; using Fn = Fn_m_SetPauseByUltraSkillTrigger; };
    ::System::Void m_SetPauseByUltraSkillTrigger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETPAUSEBYULTRASKILLTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETPAUSEBYULTRASKILLTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleOpenTimeLineDetailInfoPanel = ::System::Void (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*);
    struct Hook_m_OnBattleOpenTimeLineDetailInfoPanel { static constexpr ::std::uintptr_t rva = 0xDA23D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOpenTimeLineDetailInfoPanel"; using Fn = Fn_m_OnBattleOpenTimeLineDetailInfoPanel; };
    ::System::Void m_OnBattleOpenTimeLineDetailInfoPanel(::GEDMHFPPBHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEOPENTIMELINEDETAILINFOPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEOPENTIMELINEDETAILINFOPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleCloseTimeLineDetailInfoPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBattleCloseTimeLineDetailInfoPanel { static constexpr ::std::uintptr_t rva = 0xDA24120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCloseTimeLineDetailInfoPanel"; using Fn = Fn_m_OnBattleCloseTimeLineDetailInfoPanel; };
    ::System::Void m_OnBattleCloseTimeLineDetailInfoPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLECLOSETIMELINEDETAILINFOPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLECLOSETIMELINEDETAILINFOPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickDelayInteraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickDelayInteraction { static constexpr ::std::uintptr_t rva = 0xDA207A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickDelayInteraction"; using Fn = Fn_m_TickDelayInteraction; };
    ::System::Void m_TickDelayInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TICKDELAYINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TICKDELAYINTERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickTimeLineDisableInteraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickTimeLineDisableInteraction { static constexpr ::std::uintptr_t rva = 0xDA20840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickTimeLineDisableInteraction"; using Fn = Fn_m_TickTimeLineDisableInteraction; };
    ::System::Void m_TickTimeLineDisableInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TICKTIMELINEDISABLEINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TICKTIMELINEDISABLEINTERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBeforeLevelSetup = ::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*);
    struct Hook_m_InitBeforeLevelSetup { static constexpr ::std::uintptr_t rva = 0xDA21C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBeforeLevelSetup"; using Fn = Fn_m_InitBeforeLevelSetup; };
    ::System::Void m_InitBeforeLevelSetup(::RPG::GameCore::BattleInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_INITBEFORELEVELSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_INITBEFORELEVELSETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAfterLevelSetup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAfterLevelSetup { static constexpr ::std::uintptr_t rva = 0xDA22140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAfterLevelSetup"; using Fn = Fn_m_InitAfterLevelSetup; };
    ::System::Void m_InitAfterLevelSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_INITAFTERLEVELSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_INITAFTERLEVELSETUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupLightTeamMember = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupLightTeamMember { static constexpr ::std::uintptr_t rva = 0xDA208E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupLightTeamMember"; using Fn = Fn_m_SetupLightTeamMember; };
    ::System::Void m_SetupLightTeamMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPLIGHTTEAMMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPLIGHTTEAMMEMBER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupLightTeamUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupLightTeamUI { static constexpr ::std::uintptr_t rva = 0xDA24420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupLightTeamUI"; using Fn = Fn_m_SetupLightTeamUI; };
    ::System::Void m_SetupLightTeamUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPLIGHTTEAMUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPLIGHTTEAMUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupTrialObjetive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTrialObjetive { static constexpr ::std::uintptr_t rva = 0xDA24550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTrialObjetive"; using Fn = Fn_m_SetupTrialObjetive; };
    ::System::Void m_SetupTrialObjetive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPTRIALOBJETIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPTRIALOBJETIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetLightEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetLightEntities { static constexpr ::std::uintptr_t rva = 0xDA247B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLightEntities"; using Fn = Fn_m_SetLightEntities; };
    ::System::Void m_SetLightEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETLIGHTENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETLIGHTENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToggleAvatarPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ToggleAvatarPanel { static constexpr ::std::uintptr_t rva = 0xDA22970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToggleAvatarPanel"; using Fn = Fn_m_ToggleAvatarPanel; };
    ::System::Void m_ToggleAvatarPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TOGGLEAVATARPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TOGGLEAVATARPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToggleAvatarPanelBlackMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ToggleAvatarPanelBlackMask { static constexpr ::std::uintptr_t rva = 0xDA23CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToggleAvatarPanelBlackMask"; using Fn = Fn_m_ToggleAvatarPanelBlackMask; };
    ::System::Void m_ToggleAvatarPanelBlackMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TOGGLEAVATARPANELBLACKMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TOGGLEAVATARPANELBLACKMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBattleFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBattleFinish { static constexpr ::std::uintptr_t rva = 0xDA212D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleFinish"; using Fn = Fn_m_OnBattleFinish; };
    ::System::Void m_OnBattleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayAllUIFadeAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PlayAllUIFadeAnim { static constexpr ::std::uintptr_t rva = 0xDA22DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayAllUIFadeAnim"; using Fn = Fn_m_PlayAllUIFadeAnim; };
    ::System::Void m_PlayAllUIFadeAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_PLAYALLUIFADEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_PLAYALLUIFADEANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayAvatarPanelFadeAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PlayAvatarPanelFadeAnim { static constexpr ::std::uintptr_t rva = 0xDA24820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayAvatarPanelFadeAnim"; using Fn = Fn_m_PlayAvatarPanelFadeAnim; };
    ::System::Void m_PlayAvatarPanelFadeAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_PLAYAVATARPANELFADEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_PLAYAVATARPANELFADEANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryResetUltraTriggerFadeAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResetUltraTriggerFadeAnim { static constexpr ::std::uintptr_t rva = 0xDA24CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResetUltraTriggerFadeAnim"; using Fn = Fn_m_TryResetUltraTriggerFadeAnim; };
    ::System::Void m_TryResetUltraTriggerFadeAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TRYRESETULTRATRIGGERFADEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_TRYRESETULTRATRIGGERFADEANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetVignette = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetVignette { static constexpr ::std::uintptr_t rva = 0xDA21000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetVignette"; using Fn = Fn_m_SetVignette; };
    ::System::Void m_SetVignette(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETVIGNETTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETVIGNETTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayUltraFade = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PlayUltraFade { static constexpr ::std::uintptr_t rva = 0xDA235B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayUltraFade"; using Fn = Fn_m_PlayUltraFade; };
    ::System::Void m_PlayUltraFade(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_PLAYULTRAFADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_PLAYULTRAFADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBeginBattleBlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ShowBeginBattleBlock { static constexpr ::std::uintptr_t rva = 0xDA1FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowBeginBattleBlock"; using Fn = Fn_m_ShowBeginBattleBlock; };
    ::System::Void m_ShowBeginBattleBlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SHOWBEGINBATTLEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SHOWBEGINBATTLEBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupReplayMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupReplayMode { static constexpr ::std::uintptr_t rva = 0xDA21120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupReplayMode"; using Fn = Fn_m_SetupReplayMode; };
    ::System::Void m_SetupReplayMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPREPLAYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_SETUPREPLAYMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillPanel = ::MMHPBKNKBGP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillPanel { static constexpr ::std::uintptr_t rva = 0xDA24D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillPanel"; using Fn = Fn_get_SkillPanel; };
    ::MMHPBKNKBGP* get_SkillPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_SKILLPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMHPBKNKBGP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_SKILLPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionBarPanel = ::BFINAHGOMOO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionBarPanel { static constexpr ::std::uintptr_t rva = 0xDA24D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionBarPanel"; using Fn = Fn_get_ActionBarPanel; };
    ::BFINAHGOMOO* get_ActionBarPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_ACTIONBARPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFINAHGOMOO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_ACTIONBARPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUltraTriggerPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUltraTriggerPressed { static constexpr ::std::uintptr_t rva = 0xDA24DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUltraTriggerPressed"; using Fn = Fn_get_IsUltraTriggerPressed; };
    ::System::Boolean get_IsUltraTriggerPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_ISULTRATRIGGERPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_ISULTRATRIGGERPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsInDelayInteraction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsInDelayInteraction { static constexpr ::std::uintptr_t rva = 0xDA228D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsInDelayInteraction"; using Fn = Fn_get_u_IsInDelayInteraction; };
    ::System::Boolean get_u_IsInDelayInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_ISINDELAYINTERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_ISINDELAYINTERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsInTimeLineDisableInteraction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsInTimeLineDisableInteraction { static constexpr ::std::uintptr_t rva = 0xDA22920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsInTimeLineDisableInteraction"; using Fn = Fn_get_u_IsInTimeLineDisableInteraction; };
    ::System::Boolean get_u_IsInTimeLineDisableInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_ISINTIMELINEDISABLEINTERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_GET_ISINTIMELINEDISABLEINTERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCharacterCreate_LevelCharacterCreate_Wrap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCharacterCreate_LevelCharacterCreate_Wrap { static constexpr ::std::uintptr_t rva = 0xDA24E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterCreate_LevelCharacterCreate_Wrap"; using Fn = Fn_m_OnCharacterCreate_LevelCharacterCreate_Wrap; };
    ::System::Void m_OnCharacterCreate_LevelCharacterCreate_Wrap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCHARACTERCREATE_LEVELCHARACTERCREATE_WRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCHARACTERCREATE_LEVELCHARACTERCREATE_WRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterStageStateChange_LevelEntityStageStateChange_Wrap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCharacterStageStateChange_LevelEntityStageStateChange_Wrap { static constexpr ::std::uintptr_t rva = 0xDA24F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterStageStateChange_LevelEntityStageStateChange_Wrap"; using Fn = Fn_m_OnCharacterStageStateChange_LevelEntityStageStateChange_Wrap; };
    ::System::Void m_OnCharacterStageStateChange_LevelEntityStageStateChange_Wrap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCHARACTERSTAGESTATECHANGE_LEVELENTITYSTAGESTATECHANGE_WRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONCHARACTERSTAGESTATECHANGE_LEVELENTITYSTAGESTATECHANGE_WRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMazeToBattleTransitFadeOutEnd_Wrap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMazeToBattleTransitFadeOutEnd_Wrap { static constexpr ::std::uintptr_t rva = 0xDA25080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMazeToBattleTransitFadeOutEnd_Wrap"; using Fn = Fn_m_OnMazeToBattleTransitFadeOutEnd_Wrap; };
    ::System::Void m_OnMazeToBattleTransitFadeOutEnd_Wrap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONMAZETOBATTLETRANSITFADEOUTEND_WRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONMAZETOBATTLETRANSITFADEOUTEND_WRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowBossInfoBar_ShowBossInfoParam_Wrap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnShowBossInfoBar_ShowBossInfoParam_Wrap { static constexpr ::std::uintptr_t rva = 0xDA25110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowBossInfoBar_ShowBossInfoParam_Wrap"; using Fn = Fn_m_OnShowBossInfoBar_ShowBossInfoParam_Wrap; };
    ::System::Void m_OnShowBossInfoBar_ShowBossInfoParam_Wrap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONSHOWBOSSINFOBAR_SHOWBOSSINFOPARAM_WRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONSHOWBOSSINFOBAR_SHOWBOSSINFOPARAM_WRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshBattleAvatarPanel_Wrap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshBattleAvatarPanel_Wrap { static constexpr ::std::uintptr_t rva = 0xDA251F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshBattleAvatarPanel_Wrap"; using Fn = Fn_m_OnRefreshBattleAvatarPanel_Wrap; };
    ::System::Void m_OnRefreshBattleAvatarPanel_Wrap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONREFRESHBATTLEAVATARPANEL_WRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONREFRESHBATTLEAVATARPANEL_WRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleOnAbilityDying_GameEntity_Wrap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleOnAbilityDying_GameEntity_Wrap { static constexpr ::std::uintptr_t rva = 0xDA252B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOnAbilityDying_GameEntity_Wrap"; using Fn = Fn_m_OnBattleOnAbilityDying_GameEntity_Wrap; };
    ::System::Void m_OnBattleOnAbilityDying_GameEntity_Wrap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEONABILITYDYING_GAMEENTITY_WRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEONABILITYDYING_GAMEENTITY_WRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIBonusEffect_ShowBonusUIEffect_Wrap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIBonusEffect_ShowBonusUIEffect_Wrap { static constexpr ::std::uintptr_t rva = 0xDA25380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIBonusEffect_ShowBonusUIEffect_Wrap"; using Fn = Fn_m_OnUIBonusEffect_ShowBonusUIEffect_Wrap; };
    ::System::Void m_OnUIBonusEffect_ShowBonusUIEffect_Wrap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONUIBONUSEFFECT_SHOWBONUSUIEFFECT_WRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONUIBONUSEFFECT_SHOWBONUSUIEFFECT_WRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleOpenTimeLineDetailInfoPanel_ActionBarItem_Wrap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleOpenTimeLineDetailInfoPanel_ActionBarItem_Wrap { static constexpr ::std::uintptr_t rva = 0xDA25450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOpenTimeLineDetailInfoPanel_ActionBarItem_Wrap"; using Fn = Fn_m_OnBattleOpenTimeLineDetailInfoPanel_ActionBarItem_Wrap; };
    ::System::Void m_OnBattleOpenTimeLineDetailInfoPanel_ActionBarItem_Wrap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEOPENTIMELINEDETAILINFOPANEL_ACTIONBARITEM_WRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLEOPENTIMELINEDETAILINFOPANEL_ACTIONBARITEM_WRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleCloseTimeLineDetailInfoPanel_Wrap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleCloseTimeLineDetailInfoPanel_Wrap { static constexpr ::std::uintptr_t rva = 0xDA25520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCloseTimeLineDetailInfoPanel_Wrap"; using Fn = Fn_m_OnBattleCloseTimeLineDetailInfoPanel_Wrap; };
    ::System::Void m_OnBattleCloseTimeLineDetailInfoPanel_Wrap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLECLOSETIMELINEDETAILINFOPANEL_WRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONBATTLECLOSETIMELINEDETAILINFOPANEL_WRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xDA255B0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xDA25AB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::BKPEADLKFGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xDA25F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::BKPEADLKFGJ* u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CTOR_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKPEADLKFGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnLevelGameModeStateChangedEvent_b_u_20_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnLevelGameModeStateChangedEvent_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xDA25F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLevelGameModeStateChangedEvent>b__20_0"; using Fn = Fn_u_u_OnLevelGameModeStateChangedEvent_b_u_20_0; };
    ::System::Void u_u_OnLevelGameModeStateChangedEvent_b_u_20_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONLEVELGAMEMODESTATECHANGEDEVENT_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPAGECONTEXT_ONLEVELGAMEMODESTATECHANGEDEVENT_B_20_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGamePageContext) == 0x310, "BattleGamePageContext size mismatch");
static_assert(offsetof(BattleGamePageContext, m_ActionBarPanel) == 0x198, "BattleGamePageContext.m_ActionBarPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleRightInfoPanel) == 0x1A0, "BattleGamePageContext.m_BattleRightInfoPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_HudSafeZone) == 0x1A8, "BattleGamePageContext.m_HudSafeZone offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleGamePanelsActiveManager) == 0x1B0, "BattleGamePageContext.m_BattleGamePanelsActiveManager offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleFunctionBarPanel) == 0x1B8, "BattleGamePageContext.m_BattleFunctionBarPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleBPTopPanel) == 0x1C0, "BattleGamePageContext.m_BattleBPTopPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BossInfoPanel) == 0x1C8, "BattleGamePageContext.m_BossInfoPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_WhiteboxImgPaths) == 0x1D0, "BattleGamePageContext.m_WhiteboxImgPaths offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleScreenEffectPanelContainer) == 0x1D8, "BattleGamePageContext.m_BattleScreenEffectPanelContainer offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleMaskPage) == 0x1E0, "BattleGamePageContext.m_BattleMaskPage offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_ActionBarMask) == 0x1E8, "BattleGamePageContext.m_ActionBarMask offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_TeamInfoPanel) == 0x1F0, "BattleGamePageContext.m_TeamInfoPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleTeamDetailButtonPanel) == 0x1F8, "BattleGamePageContext.m_BattleTeamDetailButtonPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_UINavigationZoneManager) == 0x200, "BattleGamePageContext.m_UINavigationZoneManager offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_RightDownPointPanel) == 0x208, "BattleGamePageContext.m_RightDownPointPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleToastPanel) == 0x210, "BattleGamePageContext.m_BattleToastPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_LevelUICmpt) == 0x218, "BattleGamePageContext.m_LevelUICmpt offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_LightTeamEntities) == 0x220, "BattleGamePageContext.m_LightTeamEntities offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleEventButtonSpecialPanel) == 0x228, "BattleGamePageContext.m_BattleEventButtonSpecialPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleInstanceRef) == 0x230, "BattleGamePageContext.m_BattleInstanceRef offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleChangeAvatarPanel) == 0x238, "BattleGamePageContext.m_BattleChangeAvatarPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BtnScreenMask) == 0x240, "BattleGamePageContext.m_BtnScreenMask offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_TeamRoot) == 0x248, "BattleGamePageContext.m_TeamRoot offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_RootAnim) == 0x250, "BattleGamePageContext.m_RootAnim offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleEventSkillPanel) == 0x258, "BattleGamePageContext.m_BattleEventSkillPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_UltraTriggerWhiteList) == 0x260, "BattleGamePageContext.m_UltraTriggerWhiteList offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_WhiteboxWidget) == 0x268, "BattleGamePageContext.m_WhiteboxWidget offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_UIMeta) == 0x270, "BattleGamePageContext.m_UIMeta offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleBottomInfoPanel) == 0x278, "BattleGamePageContext.m_BattleBottomInfoPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_AvatarPanelBlackMask) == 0x280, "BattleGamePageContext.m_AvatarPanelBlackMask offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleRoleTrialPanel) == 0x288, "BattleGamePageContext.m_BattleRoleTrialPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_ActionBarSafeZone) == 0x290, "BattleGamePageContext.m_ActionBarSafeZone offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_Follow3dContext) == 0x298, "BattleGamePageContext.m_Follow3dContext offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_TurnHintPanel) == 0x2A0, "BattleGamePageContext.m_TurnHintPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_PCShortCutPanel) == 0x2A8, "BattleGamePageContext.m_PCShortCutPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_EntityManager) == 0x2B0, "BattleGamePageContext.m_EntityManager offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleTopPanel) == 0x2B8, "BattleGamePageContext.m_BattleTopPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_ReplayModeWhiteList) == 0x2C0, "BattleGamePageContext.m_ReplayModeWhiteList offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_SkillPanel) == 0x2C8, "BattleGamePageContext.m_SkillPanel offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BattleShowUIPageManager) == 0x2D0, "BattleGamePageContext.m_BattleShowUIPageManager offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_PCShortCutPanelProxy) == 0x2D8, "BattleGamePageContext.m_PCShortCutPanelProxy offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_VignetteBegin) == 0x2E0, "BattleGamePageContext.m_VignetteBegin offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_DelayInteractionTimeStamp) == 0x2E4, "BattleGamePageContext.m_DelayInteractionTimeStamp offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_InVignetteChange) == 0x2E8, "BattleGamePageContext.m_InVignetteChange offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_IsUltraTriggerPressed) == 0x2E9, "BattleGamePageContext.m_IsUltraTriggerPressed offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_VignetteFadeIn) == 0x2EA, "BattleGamePageContext.m_VignetteFadeIn offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_IsBattleTimelinePlaying) == 0x2EB, "BattleGamePageContext.m_IsBattleTimelinePlaying offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_VignetteTarget) == 0x2EC, "BattleGamePageContext.m_VignetteTarget offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_TimeLineDisableInteractionTimeStamp) == 0x2F0, "BattleGamePageContext.m_TimeLineDisableInteractionTimeStamp offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_IsPausedByTimeLineDetailInfoPanelTimeScaleIndex) == 0x2F4, "BattleGamePageContext.m_IsPausedByTimeLineDetailInfoPanelTimeScaleIndex offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_BeginBattleBlockID) == 0x2F8, "BattleGamePageContext.m_BeginBattleBlockID offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_VignetteChangeBeginTime) == 0x300, "BattleGamePageContext.m_VignetteChangeBeginTime offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_NeedResetUltraTriggerFadeAnim) == 0x308, "BattleGamePageContext.m_NeedResetUltraTriggerFadeAnim offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_ShouldResumeBeginBattleBlock) == 0x309, "BattleGamePageContext.m_ShouldResumeBeginBattleBlock offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_LightTeamEntitiesDirty) == 0x30A, "BattleGamePageContext.m_LightTeamEntitiesDirty offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_IsPausedByUltraSkillTrigger) == 0x30B, "BattleGamePageContext.m_IsPausedByUltraSkillTrigger offset mismatch");
static_assert(offsetof(BattleGamePageContext, m_IsPausedByUltraSkillTriggerTimeScaleIndex) == 0x30C, "BattleGamePageContext.m_IsPausedByUltraSkillTriggerTimeScaleIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
