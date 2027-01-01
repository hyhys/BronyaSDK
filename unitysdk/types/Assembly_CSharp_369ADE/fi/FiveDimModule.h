#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANMMOFEEPEP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BINEKJFCLMP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimTransitionStatus.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCustomScreenTransferStyle.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FIVEDIMMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE343D20)
#define RPG_CLIENT_FIVEDIMMODULE_ENTERCHENLINGGAMEBOY_OFFSET UNITYSDK_OFFSET(0xE3398D0)
#define RPG_CLIENT_FIVEDIMMODULE_REQUIRECHENLINGGAMEBOYDATA_OFFSET UNITYSDK_OFFSET(0xE339F80)
#define RPG_CLIENT_FIVEDIMMODULE_REQUESTNETWORKFINISHCHENLINGGAMEBOY_OFFSET UNITYSDK_OFFSET(0xE33A010)
#define RPG_CLIENT_FIVEDIMMODULE_FETCHPLAYERSRANKINGINFO_OFFSET UNITYSDK_OFFSET(0xE33A430)
#define RPG_CLIENT_FIVEDIMMODULE_ENTERCHENLINGGAMEBOYINSTANCE_OFFSET UNITYSDK_OFFSET(0xE33A6B0)
#define RPG_CLIENT_FIVEDIMMODULE_GETCHENLINGGAMEBOYPUZZLEDATA_OFFSET UNITYSDK_OFFSET(0xE339DD0)
#define RPG_CLIENT_FIVEDIMMODULE_RESETCHENLINGGAMEBOYINSTANCE_OFFSET UNITYSDK_OFFSET(0xE33A9B0)
#define RPG_CLIENT_FIVEDIMMODULE_EXITCHENLINGGAMEBOYINSTANCE_OFFSET UNITYSDK_OFFSET(0xE33AB70)
#define RPG_CLIENT_FIVEDIMMODULE_LEAVECHENLINGGAMEBOYINSTANCE_OFFSET UNITYSDK_OFFSET(0xE33AC60)
#define RPG_CLIENT_FIVEDIMMODULE_ONEXITCHENLINGGAMEBOYGAMEENTRANCE_OFFSET UNITYSDK_OFFSET(0xE33B170)
#define RPG_CLIENT_FIVEDIMMODULE_SETCHENLINGGAMEBOYTIMEPAUSED_OFFSET UNITYSDK_OFFSET(0xE33B250)
#define RPG_CLIENT_FIVEDIMMODULE_INVOKEREACHMAXTIMELIMITSEQUENCE_OFFSET UNITYSDK_OFFSET(0xE33B370)
#define RPG_CLIENT_FIVEDIMMODULE_CHENLINGCAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0xE338350)
#define RPG_CLIENT_FIVEDIMMODULE_GETSCREENRECT_OFFSET UNITYSDK_OFFSET(0xE33B450)
#define RPG_CLIENT_FIVEDIMMODULE_SETCAMERARECT_OFFSET UNITYSDK_OFFSET(0xE33B5D0)
#define RPG_CLIENT_FIVEDIMMODULE_GETSETTLEMENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xE33B650)
#define RPG_CLIENT_FIVEDIMMODULE_RELEASEFRAME_OFFSET UNITYSDK_OFFSET(0xE33B690)
#define RPG_CLIENT_FIVEDIMMODULE_LEAVECHENLINGGAMEBOYINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0xE33ACB0)
#define RPG_CLIENT_FIVEDIMMODULE_REQUESTQUITCHENLINGGAMEBOY_OFFSET UNITYSDK_OFFSET(0xE33ABC0)
#define RPG_CLIENT_FIVEDIMMODULE_RESETCHENLINGGAMEBOYINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0xE33AAD0)
#define RPG_CLIENT_FIVEDIMMODULE_EXECUTEENTERGAMESEQUENCE_OFFSET UNITYSDK_OFFSET(0xE33B700)
#define RPG_CLIENT_FIVEDIMMODULE_EXECUTEEXITGAMESEQUENCE_OFFSET UNITYSDK_OFFSET(0xE33B7E0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_ISINCHENLINGGAMEBOY_OFFSET UNITYSDK_OFFSET(0xE33B8C0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_CHENLINGGAMEBOYPUZZLEDATA_OFFSET UNITYSDK_OFFSET(0xE33A380)
#define RPG_CLIENT_FIVEDIMMODULE_ISFLUTEVALID_OFFSET UNITYSDK_OFFSET(0xE33B9C0)
#define RPG_CLIENT_FIVEDIMMODULE_ISCURRENTGUIDEFLUTEID_OFFSET UNITYSDK_OFFSET(0xE33BA30)
#define RPG_CLIENT_FIVEDIMMODULE_ISFLUTEFINISHED_OFFSET UNITYSDK_OFFSET(0xE33BA80)
#define RPG_CLIENT_FIVEDIMMODULE_SET_CURRENTACTIVEFLUTEID_OFFSET UNITYSDK_OFFSET(0xE33BAE0)
#define RPG_CLIENT_FIVEDIMMODULE_SETCURRENTACTIVEFLUTEID_OFFSET UNITYSDK_OFFSET(0xE3330D0)
#define RPG_CLIENT_FIVEDIMMODULE_SET_CURRENTGUIDEFLUTEID_OFFSET UNITYSDK_OFFSET(0xE333080)
#define RPG_CLIENT_FIVEDIMMODULE_SETCURRENTGUIDEFLUTEID_OFFSET UNITYSDK_OFFSET(0xE33BB30)
#define RPG_CLIENT_FIVEDIMMODULE_ISFLUTEBUTTONENABLE_OFFSET UNITYSDK_OFFSET(0xE33BBA0)
#define RPG_CLIENT_FIVEDIMMODULE_FINISHFLUTE_OFFSET UNITYSDK_OFFSET(0xE33BC00)
#define RPG_CLIENT_FIVEDIMMODULE_APPLYFLUTE_OFFSET UNITYSDK_OFFSET(0xE33BCD0)
#define RPG_CLIENT_FIVEDIMMODULE_APPLYFLUTEWITHSWITCHLINE_OFFSET UNITYSDK_OFFSET(0xE33BFC0)
#define RPG_CLIENT_FIVEDIMMODULE_ISFLUTEAPPLIED_OFFSET UNITYSDK_OFFSET(0xE33C1B0)
#define RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMFLUTEDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE33C490)
#define RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMFLUTEDATACHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xE33C5E0)
#define RPG_CLIENT_FIVEDIMMODULE_FINISHFIVEDIMMINIGAME_OFFSET UNITYSDK_OFFSET(0xE33C730)
#define RPG_CLIENT_FIVEDIMMODULE_ADDMINIGAMEPACKEDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE33C9E0)
#define RPG_CLIENT_FIVEDIMMODULE_ONFINISHFIVEDIMMINIGAMESCRSP_OFFSET UNITYSDK_OFFSET(0xE33CB70)
#define RPG_CLIENT_FIVEDIMMODULE_SENDMINIGAMEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xE33CFB0)
#define RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMMINIGAMEDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE33D060)
#define RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEID_OFFSET UNITYSDK_OFFSET(0xE33D470)
#define RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEHIGHSCORE_OFFSET UNITYSDK_OFFSET(0xE33CF20)
#define RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMESCORETARGETS_OFFSET UNITYSDK_OFFSET(0xE33D5C0)
#define RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEONETIMEREWARDS_OFFSET UNITYSDK_OFFSET(0xE33D800)
#define RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEONETIMEREWARDS_OFFSET_2 UNITYSDK_OFFSET(0xE33D8B0)
#define RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEPREVIEWREWARDS_OFFSET UNITYSDK_OFFSET(0xE33DB10)
#define RPG_CLIENT_FIVEDIMMODULE_RECOVERMINIGAMEFCV_OFFSET UNITYSDK_OFFSET(0xE33DDC0)
#define RPG_CLIENT_FIVEDIMMODULE_ADD_ONMONEYWEEKLYLIMITREACHED_OFFSET UNITYSDK_OFFSET(0xE33DF00)
#define RPG_CLIENT_FIVEDIMMODULE_REMOVE_ONMONEYWEEKLYLIMITREACHED_OFFSET UNITYSDK_OFFSET(0xE33DF70)
#define RPG_CLIENT_FIVEDIMMODULE_REQUESTADDMONEY_OFFSET UNITYSDK_OFFSET(0xE33DFE0)
#define RPG_CLIENT_FIVEDIMMODULE_SENDMONEYINITREQUEST_OFFSET UNITYSDK_OFFSET(0xE33E0A0)
#define RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMMONEYSCRSP_OFFSET UNITYSDK_OFFSET(0xE33E150)
#define RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMMONEYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE33E3D0)
#define RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMMONEYCHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE33E5F0)
#define RPG_CLIENT_FIVEDIMMODULE_NOTIFYDISPLAYREWARDS_OFFSET UNITYSDK_OFFSET(0xE33E6E0)
#define RPG_CLIENT_FIVEDIMMODULE_SHOWDISPLAYREWARDS_OFFSET UNITYSDK_OFFSET(0xE33E1D0)
#define RPG_CLIENT_FIVEDIMMODULE_NOTIFYDISPLAYREWARDS_OFFSET_2 UNITYSDK_OFFSET(0xE33E730)
#define RPG_CLIENT_FIVEDIMMODULE_GET_MONEYNUM_OFFSET UNITYSDK_OFFSET(0xE33E9B0)
#define RPG_CLIENT_FIVEDIMMODULE_SET_MONEYNUM_OFFSET UNITYSDK_OFFSET(0xE33E460)
#define RPG_CLIENT_FIVEDIMMODULE_GET_MONEYWEEKLYNUM_OFFSET UNITYSDK_OFFSET(0xE33EA90)
#define RPG_CLIENT_FIVEDIMMODULE_SET_MONEYWEEKLYNUM_OFFSET UNITYSDK_OFFSET(0xE33EAA0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_ISMONEYWEEKLYLIMITREACHED_OFFSET UNITYSDK_OFFSET(0xE33EAB0)
#define RPG_CLIENT_FIVEDIMMODULE_SET_ISMONEYWEEKLYLIMITREACHED_OFFSET UNITYSDK_OFFSET(0xE33EAC0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_MONEYITEMID_OFFSET UNITYSDK_OFFSET(0xE33E8D0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_MONEYWEEKLYLIMIT_OFFSET UNITYSDK_OFFSET(0xE33E510)
#define RPG_CLIENT_FIVEDIMMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE33EAD0)
#define RPG_CLIENT_FIVEDIMMODULE_REQUESTENTERGAME_OFFSET UNITYSDK_OFFSET(0xE33F3F0)
#define RPG_CLIENT_FIVEDIMMODULE_REQUESTGAMEDATA_OFFSET UNITYSDK_OFFSET(0xE33FB50)
#define RPG_CLIENT_FIVEDIMMODULE_REQUESTLEAVEGAME_OFFSET UNITYSDK_OFFSET(0xE3345D0)
#define RPG_CLIENT_FIVEDIMMODULE_EXITTYPETONETWORKLEAVETYPE_OFFSET UNITYSDK_OFFSET(0xE33FC40)
#define RPG_CLIENT_FIVEDIMMODULE_REQUESTUPDATETWODIMPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xE33FCA0)
#define RPG_CLIENT_FIVEDIMMODULE_REQUESTUPDATEPLAYEREXTRAABILITY_OFFSET UNITYSDK_OFFSET(0xE323BD0)
#define RPG_CLIENT_FIVEDIMMODULE_SENDCHENLINGGAMEBOYCHANGESETTINGSCSREQ_OFFSET UNITYSDK_OFFSET(0xE33FE60)
#define RPG_CLIENT_FIVEDIMMODULE_REQUESTTRANSFER_OFFSET UNITYSDK_OFFSET(0xE33FF50)
#define RPG_CLIENT_FIVEDIMMODULE_SENDCHENLINGCHEATINPUTKEYREQ_OFFSET UNITYSDK_OFFSET(0xE340290)
#define RPG_CLIENT_FIVEDIMMODULE_SENDCHENLINGCHEATMODEREQ_OFFSET UNITYSDK_OFFSET(0xE340320)
#define RPG_CLIENT_FIVEDIMMODULE_CLEARNETWORKDATA_OFFSET UNITYSDK_OFFSET(0xE3403C0)
#define RPG_CLIENT_FIVEDIMMODULE_ONENTERFIVEDIMGAMESCRSP_OFFSET UNITYSDK_OFFSET(0xE340450)
#define RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMGAMEDATAUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE340550)
#define RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMGAMETRANSFERSCRSP_OFFSET UNITYSDK_OFFSET(0xE340A00)
#define RPG_CLIENT_FIVEDIMMODULE_ONLEAVEFIVEDIMGAMESCRSP_OFFSET UNITYSDK_OFFSET(0xE340B30)
#define RPG_CLIENT_FIVEDIMMODULE_ONUPDATEFIVEDIMGAMEDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE340DA0)
#define RPG_CLIENT_FIVEDIMMODULE_ONGETCHENLINGGAMEBOYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE340E70)
#define RPG_CLIENT_FIVEDIMMODULE_ONCHENLINGGAMEBOYGETFRIENDRANKINGINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE340F40)
#define RPG_CLIENT_FIVEDIMMODULE_ONFINISHCHENLINGGAMEBOYSCRSP_OFFSET UNITYSDK_OFFSET(0xE341000)
#define RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMGAMEDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE341190)
#define RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMJUMPENERGYCHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE341280)
#define RPG_CLIENT_FIVEDIMMODULE_TRYUPDATECLIENTPOSVERSION_OFFSET UNITYSDK_OFFSET(0xE340690)
#define RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET UNITYSDK_OFFSET(0xE341320)
#define RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET_2 UNITYSDK_OFFSET(0xE33F710)
#define RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET_3 UNITYSDK_OFFSET(0xE33F790)
#define RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET_4 UNITYSDK_OFFSET(0xE33F8A0)
#define RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET_5 UNITYSDK_OFFSET(0xE3414C0)
#define RPG_CLIENT_FIVEDIMMODULE_FROMNETWORKDATA_OFFSET UNITYSDK_OFFSET(0xE340830)
#define RPG_CLIENT_FIVEDIMMODULE_FROMPROTOPOSITION_OFFSET UNITYSDK_OFFSET(0xE341550)
#define RPG_CLIENT_FIVEDIMMODULE_FROMPROTOROTATION_OFFSET UNITYSDK_OFFSET(0xE3415F0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_CURRENTPLAYER2DINFO_OFFSET UNITYSDK_OFFSET(0xE3416B0)
#define RPG_CLIENT_FIVEDIMMODULE_SET_CURRENTPLAYER2DINFO_OFFSET UNITYSDK_OFFSET(0xE3416E0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_PENDINGPLAYER2DINFO_OFFSET UNITYSDK_OFFSET(0xE341710)
#define RPG_CLIENT_FIVEDIMMODULE_SET_PENDINGPLAYER2DINFO_OFFSET UNITYSDK_OFFSET(0xE341740)
#define RPG_CLIENT_FIVEDIMMODULE_GET_PENDINGSERVERPLAYER2DINFO_OFFSET UNITYSDK_OFFSET(0xE341770)
#define RPG_CLIENT_FIVEDIMMODULE_SET_PENDINGSERVERPLAYER2DINFO_OFFSET UNITYSDK_OFFSET(0xE3417A0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_PENDINGPLAYER3DINFO_OFFSET UNITYSDK_OFFSET(0xE3417D0)
#define RPG_CLIENT_FIVEDIMMODULE_SET_PENDINGPLAYER3DINFO_OFFSET UNITYSDK_OFFSET(0xE3417F0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_PUZZLEDATA_OFFSET UNITYSDK_OFFSET(0xE341810)
#define RPG_CLIENT_FIVEDIMMODULE_SET_PUZZLEDATA_OFFSET UNITYSDK_OFFSET(0xE341820)
#define RPG_CLIENT_FIVEDIMMODULE_FETCHTRAINMODEDISPLAYINFOS_OFFSET UNITYSDK_OFFSET(0xE341830)
#define RPG_CLIENT_FIVEDIMMODULE_OPENTRANSITIONVIEW_OFFSET UNITYSDK_OFFSET(0xE336800)
#define RPG_CLIENT_FIVEDIMMODULE_CLOSETRANSITIONVIEW_OFFSET UNITYSDK_OFFSET(0xE336AF0)
#define RPG_CLIENT_FIVEDIMMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE341890)
#define RPG_CLIENT_FIVEDIMMODULE_SETMOVEABILITYENABLED_OFFSET UNITYSDK_OFFSET(0xE341B60)
#define RPG_CLIENT_FIVEDIMMODULE_SETPLAYERSKILLUPGRADED_OFFSET UNITYSDK_OFFSET(0xE341BE0)
#define RPG_CLIENT_FIVEDIMMODULE_SETMAXJUMPENERGY_OFFSET UNITYSDK_OFFSET(0xE341230)
#define RPG_CLIENT_FIVEDIMMODULE_EXITFIVEDIMGAME_OFFSET UNITYSDK_OFFSET(0xE333ED0)
#define RPG_CLIENT_FIVEDIMMODULE_FETCHPLAYERSKILLDISPLAYINFO_OFFSET UNITYSDK_OFFSET(0xE341C50)
#define RPG_CLIENT_FIVEDIMMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xE3420A0)
#define RPG_CLIENT_FIVEDIMMODULE_FETCHPLAYERJUMPDISPLAYINFO_OFFSET UNITYSDK_OFFSET(0xE3424A0)
#define RPG_CLIENT_FIVEDIMMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE342820)
#define RPG_CLIENT_FIVEDIMMODULE_ONENTERGAME_OFFSET UNITYSDK_OFFSET(0xE32E1E0)
#define RPG_CLIENT_FIVEDIMMODULE_ONEXITGAME_OFFSET UNITYSDK_OFFSET(0xE32EE40)
#define RPG_CLIENT_FIVEDIMMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE342A70)
#define RPG_CLIENT_FIVEDIMMODULE_ONSHOWSIDEPUZZLETARGET_OFFSET UNITYSDK_OFFSET(0xE342DD0)
#define RPG_CLIENT_FIVEDIMMODULE_ONHIDESIDEPUZZLETARGET_OFFSET UNITYSDK_OFFSET(0xE342E90)
#define RPG_CLIENT_FIVEDIMMODULE_ONUPDATESIDEPUZZLETARGET_OFFSET UNITYSDK_OFFSET(0xE342EE0)
#define RPG_CLIENT_FIVEDIMMODULE_ONADVENTUREPHASEEND_OFFSET UNITYSDK_OFFSET(0xE342FE0)
#define RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMONMAINPAGERETURNTOP_OFFSET UNITYSDK_OFFSET(0xE343030)
#define RPG_CLIENT_FIVEDIMMODULE_ONMAPCREATED_OFFSET UNITYSDK_OFFSET(0xE343080)
#define RPG_CLIENT_FIVEDIMMODULE_INITGAMECONFIG_OFFSET UNITYSDK_OFFSET(0xE341B10)
#define RPG_CLIENT_FIVEDIMMODULE_LOADGAMECONFIG_OFFSET UNITYSDK_OFFSET(0xE3431B0)
#define RPG_CLIENT_FIVEDIMMODULE_CREATELITTLEWHEELSELECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE3428C0)
#define RPG_CLIENT_FIVEDIMMODULE_FINISHFIVEDIMACHIEVEMENT_OFFSET UNITYSDK_OFFSET(0xE3433A0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_CURRENTGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE343500)
#define RPG_CLIENT_FIVEDIMMODULE_SET_CURRENTGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE343510)
#define RPG_CLIENT_FIVEDIMMODULE_GET_ISINFIVEDIMGAME_OFFSET UNITYSDK_OFFSET(0xE3340C0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_PLAYERSKILLUPGRADED_OFFSET UNITYSDK_OFFSET(0xE342000)
#define RPG_CLIENT_FIVEDIMMODULE_GET_MAXJUMPENERGY_OFFSET UNITYSDK_OFFSET(0xE343520)
#define RPG_CLIENT_FIVEDIMMODULE_GET_CANUSECAMERAOBSERVE_OFFSET UNITYSDK_OFFSET(0xE343570)
#define RPG_CLIENT_FIVEDIMMODULE_GET_GAMEDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE3435D0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_GAMEDIFFICULTYDISPLAYTEXTID_OFFSET UNITYSDK_OFFSET(0xE343630)
#define RPG_CLIENT_FIVEDIMMODULE_GET_GAMELEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xE342670)
#define RPG_CLIENT_FIVEDIMMODULE_GET_SKILLPANELCONFIGID_OFFSET UNITYSDK_OFFSET(0xE341E70)
#define RPG_CLIENT_FIVEDIMMODULE_GET_MOVECONFIG_OFFSET UNITYSDK_OFFSET(0xE3436C0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_MOVEINPUTDEADZONE_OFFSET UNITYSDK_OFFSET(0xE343720)
#define RPG_CLIENT_FIVEDIMMODULE_GET_SHOULDREVERSEINPUTDEADZONE_OFFSET UNITYSDK_OFFSET(0xE3437C0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_INWALLREVERSEINPUTCD_OFFSET UNITYSDK_OFFSET(0xE343820)
#define RPG_CLIENT_FIVEDIMMODULE_GET_OUTWALLREVERSEINPUTCD_OFFSET UNITYSDK_OFFSET(0xE3438C0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_MOVEINPUTHORIZONTALANGLE_OFFSET UNITYSDK_OFFSET(0xE343960)
#define RPG_CLIENT_FIVEDIMMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE323B50)
#define RPG_CLIENT_FIVEDIMMODULE_GET_DEFAULTSKILLPANELCONFIGID_OFFSET UNITYSDK_OFFSET(0xE341F20)
#define RPG_CLIENT_FIVEDIMMODULE_GET_INPUTJOYSTICKTYPE_OFFSET UNITYSDK_OFFSET(0xE343A00)
#define RPG_CLIENT_FIVEDIMMODULE_SET_INPUTJOYSTICKTYPE_OFFSET UNITYSDK_OFFSET(0xE343A50)
#define RPG_CLIENT_FIVEDIMMODULE_GET_USEDIRECTIONBTN_OFFSET UNITYSDK_OFFSET(0xE343AB0)
#define RPG_CLIENT_FIVEDIMMODULE_GET_SIDEPUZZLETARGETDATA_OFFSET UNITYSDK_OFFSET(0xE343B30)
#define RPG_CLIENT_FIVEDIMMODULE_SET_SIDEPUZZLETARGETDATA_OFFSET UNITYSDK_OFFSET(0xE343B40)
#define RPG_CLIENT_FIVEDIMMODULE_GET_USEPOLARCOORDINATES_OFFSET UNITYSDK_OFFSET(0xE343B50)
#define RPG_CLIENT_FIVEDIMMODULE_GET_FIVEDIMJOYSTICKDEBUGSHOW_OFFSET UNITYSDK_OFFSET(0xE343BD0)
#define RPG_CLIENT_FIVEDIMMODULE_SET_FIVEDIMJOYSTICKDEBUGSHOW_OFFSET UNITYSDK_OFFSET(0xE343C20)
#define RPG_CLIENT_FIVEDIMMODULE_GET_FIVEDIMDEBUGDASHLONGPRESSRADIUS_OFFSET UNITYSDK_OFFSET(0xE343C80)
#define RPG_CLIENT_FIVEDIMMODULE_SET_FIVEDIMDEBUGDASHLONGPRESSRADIUS_OFFSET UNITYSDK_OFFSET(0xE343CD0)

namespace RPG::Client {
namespace offsets {
struct FiveDimModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66841u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExitChenLingGameSequence = 0x10u;
    static constexpr ::std::size_t kField_m_FrameCapture = 0x18u;
    static constexpr ::std::size_t kField_m_ExitSequence = 0x20u;
    static constexpr ::std::size_t kField_GameSerialNumber = 0x28u;
    static constexpr ::std::size_t kField_m_ChenLingGameBoyPuzzleDataDir = 0x30u;
    static constexpr ::std::size_t kField_m_EnterChenLingGameSequence = 0x38u;
    static constexpr ::std::size_t kField_OnFiveDimGameTransferScRsp = 0x40u;
    static constexpr ::std::size_t kField_m_SidePuzzleTargetData_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ReachMaxTimeLimitSequence = 0x50u;
    static constexpr ::std::size_t kField_m_PuzzleData_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_FinishedFluteIDs = 0x60u;
    static constexpr ::std::size_t kField_m_ValidTeleportFluteIDs = 0x68u;
    static constexpr ::std::size_t kField_m_MiniGameHighScores = 0x70u;
    static constexpr ::std::size_t kField_m_SettlementTexture = 0x78u;
    static constexpr ::std::size_t kField_m_GameConfig = 0x80u;
    static constexpr ::std::size_t kField_OnEnterFiveDimGameScRsp = 0x88u;
    static constexpr ::std::size_t kField_FluteDataManager = 0x90u;
    static constexpr ::std::size_t kField_m_CurrentGameInstance_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_OnMoneyWeeklyLimitReached = 0xA0u;
    static constexpr ::std::size_t kField_m_FetchFriendRankingInfoPromise = 0xA8u;
    static constexpr ::std::size_t kField_OnLeaveFiveDimGameScRsp = 0xB0u;
    static constexpr ::std::size_t kField_m_CurrentPlayer2DInfo_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_InputJoyStickType = 0xE4u;
    static constexpr ::std::size_t kField_m_CaptureFrameRadio = 0xE8u;
    static constexpr ::std::size_t kField_m_PendingServerPlayer2DInfo_k_u_BackingField = 0xECu;
    static constexpr ::std::size_t kField_m_PendingPlayer3DInfo_k_u_BackingField = 0x11Cu;
    static constexpr ::std::size_t kField_m_MaxJumpEnergy = 0x13Cu;
    static constexpr ::std::size_t kField_m_TimerIndex = 0x140u;
    static constexpr ::std::size_t kField_m_MoneyWeeklyNum_k_u_BackingField = 0x144u;
    static constexpr ::std::size_t kField_m_FiveDimInputID = 0x148u;
    static constexpr ::std::size_t kField_m_CurrentGuideFluteID = 0x14Cu;
    static constexpr ::std::size_t kField_m_PendingPlayer2DInfo_k_u_BackingField = 0x150u;
    static constexpr ::std::size_t kField_m_MoveAbility = 0x17Cu;
    static constexpr ::std::size_t kField_m_IsMoneyWeeklyLimitReached_k_u_BackingField = 0x188u;
    static constexpr ::std::size_t kField_m_DebugDashLongPressRadius = 0x189u;
    static constexpr ::std::size_t kField_TransitionStatus = 0x18Cu;
    static constexpr ::std::size_t kField_m_CurrentActiveFluteID = 0x190u;
    static constexpr ::std::size_t kField_m_CurrentCustomScreenTransferStyle = 0x194u;
    static constexpr ::std::size_t kField_m_IsTransitionViewOpen = 0x198u;
    static constexpr ::std::size_t kField_IncontrolUseDeadZoneValue = 0x199u;
    static constexpr ::std::size_t kField_m_FiveDimJoyStickDebugShow = 0x19Au;
    static constexpr ::std::size_t kField_m_RewardShowCount = 0x19Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE343D20u;
    static constexpr ::std::uintptr_t kRva_EnterChenLingGameBoy = 0xE3398D0u;
    static constexpr ::std::uintptr_t kRva_RequireChenLingGameBoyData = 0xE339F80u;
    static constexpr ::std::uintptr_t kRva_RequestNetworkFinishChenLingGameBoy = 0xE33A010u;
    static constexpr ::std::uintptr_t kRva_FetchPlayersRankingInfo = 0xE33A430u;
    static constexpr ::std::uintptr_t kRva_EnterChenLingGameBoyInstance = 0xE33A6B0u;
    static constexpr ::std::uintptr_t kRva_GetChenLingGameBoyPuzzleData = 0xE339DD0u;
    static constexpr ::std::uintptr_t kRva_ResetChenLingGameBoyInstance = 0xE33A9B0u;
    static constexpr ::std::uintptr_t kRva_ExitChenLingGameBoyInstance = 0xE33AB70u;
    static constexpr ::std::uintptr_t kRva_LeaveChenLingGameBoyInstance = 0xE33AC60u;
    static constexpr ::std::uintptr_t kRva_OnExitChenLingGameBoyGameEntrance = 0xE33B170u;
    static constexpr ::std::uintptr_t kRva_SetChenLingGameBoyTimePaused = 0xE33B250u;
    static constexpr ::std::uintptr_t kRva_InvokeReachMaxTimeLimitSequence = 0xE33B370u;
    static constexpr ::std::uintptr_t kRva_ChenLingCaptureFrame = 0xE338350u;
    static constexpr ::std::uintptr_t kRva_m_GetScreenRect = 0xE33B450u;
    static constexpr ::std::uintptr_t kRva_m_SetCameraRect = 0xE33B5D0u;
    static constexpr ::std::uintptr_t kRva_GetSettlementTexture = 0xE33B650u;
    static constexpr ::std::uintptr_t kRva_ReleaseFrame = 0xE33B690u;
    static constexpr ::std::uintptr_t kRva_m_LeaveChenLingGameBoyInstance = 0xE33ACB0u;
    static constexpr ::std::uintptr_t kRva_m_RequestQuitChenLingGameBoy = 0xE33ABC0u;
    static constexpr ::std::uintptr_t kRva_m_ResetChenLingGameBoyInstance = 0xE33AAD0u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteEnterGameSequence = 0xE33B700u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteExitGameSequence = 0xE33B7E0u;
    static constexpr ::std::uintptr_t kRva_get_IsInChenLingGameBoy = 0xE33B8C0u;
    static constexpr ::std::uintptr_t kRva_get_ChenLingGameBoyPuzzleData = 0xE33A380u;
    static constexpr ::std::uintptr_t kRva_IsFluteValid = 0xE33B9C0u;
    static constexpr ::std::uintptr_t kRva_IsCurrentGuideFluteID = 0xE33BA30u;
    static constexpr ::std::uintptr_t kRva_IsFluteFinished = 0xE33BA80u;
    static constexpr ::std::uintptr_t kRva_Set_CurrentActiveFluteID = 0xE33BAE0u;
    static constexpr ::std::uintptr_t kRva_SetCurrentActiveFluteID = 0xE3330D0u;
    static constexpr ::std::uintptr_t kRva_Set_CurrentGuideFluteID = 0xE333080u;
    static constexpr ::std::uintptr_t kRva_SetCurrentGuideFluteID = 0xE33BB30u;
    static constexpr ::std::uintptr_t kRva_IsFluteButtonEnable = 0xE33BBA0u;
    static constexpr ::std::uintptr_t kRva_FinishFlute = 0xE33BC00u;
    static constexpr ::std::uintptr_t kRva_ApplyFlute = 0xE33BCD0u;
    static constexpr ::std::uintptr_t kRva_ApplyFluteWithSwitchLine = 0xE33BFC0u;
    static constexpr ::std::uintptr_t kRva_IsFluteApplied = 0xE33C1B0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFiveDimFluteDataScRsp = 0xE33C490u;
    static constexpr ::std::uintptr_t kRva_m_OnFiveDimFluteDataChangeNotify = 0xE33C5E0u;
    static constexpr ::std::uintptr_t kRva_FinishFiveDimMiniGame = 0xE33C730u;
    static constexpr ::std::uintptr_t kRva_m_AddMiniGamePackedHandlers = 0xE33C9E0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishFiveDimMiniGameScRsp = 0xE33CB70u;
    static constexpr ::std::uintptr_t kRva_m_SendMiniGameInitRequest = 0xE33CFB0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFiveDimMiniGameDataScRsp = 0xE33D060u;
    static constexpr ::std::uintptr_t kRva_GetMiniGameID = 0xE33D470u;
    static constexpr ::std::uintptr_t kRva_GetMiniGameHighScore = 0xE33CF20u;
    static constexpr ::std::uintptr_t kRva_GetMiniGameScoreTargets = 0xE33D5C0u;
    static constexpr ::std::uintptr_t kRva_GetMiniGameOneTimeRewards = 0xE33D800u;
    static constexpr ::std::uintptr_t kRva_GetMiniGameOneTimeRewards_2 = 0xE33D8B0u;
    static constexpr ::std::uintptr_t kRva_GetMiniGamePreviewRewards = 0xE33DB10u;
    static constexpr ::std::uintptr_t kRva_RecoverMiniGameFCV = 0xE33DDC0u;
    static constexpr ::std::uintptr_t kRva_add_OnMoneyWeeklyLimitReached = 0xE33DF00u;
    static constexpr ::std::uintptr_t kRva_remove_OnMoneyWeeklyLimitReached = 0xE33DF70u;
    static constexpr ::std::uintptr_t kRva_RequestAddMoney = 0xE33DFE0u;
    static constexpr ::std::uintptr_t kRva_m_SendMoneyInitRequest = 0xE33E0A0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFiveDimMoneyScRsp = 0xE33E150u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFiveDimMoneyDataScRsp = 0xE33E3D0u;
    static constexpr ::std::uintptr_t kRva_m_OnFiveDimMoneyChangeScNotify = 0xE33E5F0u;
    static constexpr ::std::uintptr_t kRva_NotifyDisplayRewards = 0xE33E6E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowDisplayRewards = 0xE33E1D0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyDisplayRewards = 0xE33E730u;
    static constexpr ::std::uintptr_t kRva_get_MoneyNum = 0xE33E9B0u;
    static constexpr ::std::uintptr_t kRva_set_MoneyNum = 0xE33E460u;
    static constexpr ::std::uintptr_t kRva_get_MoneyWeeklyNum = 0xE33EA90u;
    static constexpr ::std::uintptr_t kRva_set_MoneyWeeklyNum = 0xE33EAA0u;
    static constexpr ::std::uintptr_t kRva_get_IsMoneyWeeklyLimitReached = 0xE33EAB0u;
    static constexpr ::std::uintptr_t kRva_set_IsMoneyWeeklyLimitReached = 0xE33EAC0u;
    static constexpr ::std::uintptr_t kRva_get_MoneyItemID = 0xE33E8D0u;
    static constexpr ::std::uintptr_t kRva_get_MoneyWeeklyLimit = 0xE33E510u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE33EAD0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_RequestEnterGame = 0xE33F3F0u;
    static constexpr ::std::uintptr_t kRva_RequestGameData = 0xE33FB50u;
    static constexpr ::std::uintptr_t kRva_RequestLeaveGame = 0xE3345D0u;
    static constexpr ::std::uintptr_t kRva_ExitTypeToNetworkLeaveType = 0xE33FC40u;
    static constexpr ::std::uintptr_t kRva_RequestUpdateTwoDimPlayerInfo = 0xE33FCA0u;
    static constexpr ::std::uintptr_t kRva_RequestUpdatePlayerExtraAbility = 0xE323BD0u;
    static constexpr ::std::uintptr_t kRva_SendChenLingGameBoyChangeSettingsCsReq = 0xE33FE60u;
    static constexpr ::std::uintptr_t kRva_RequestTransfer = 0xE33FF50u;
    static constexpr ::std::uintptr_t kRva_SendChenLingCheatInputKeyReq = 0xE340290u;
    static constexpr ::std::uintptr_t kRva_SendChenLingCheatModeReq = 0xE340320u;
    static constexpr ::std::uintptr_t kRva_ClearNetworkData = 0xE3403C0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterFiveDimGameScRsp = 0xE340450u;
    static constexpr ::std::uintptr_t kRva_m_OnFiveDimGameDataUpdateScNotify = 0xE340550u;
    static constexpr ::std::uintptr_t kRva_m_OnFiveDimGameTransferScRsp = 0xE340A00u;
    static constexpr ::std::uintptr_t kRva_m_OnLeaveFiveDimGameScRsp = 0xE340B30u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateFiveDimGameDataScRsp = 0xE340DA0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetChenLingGameBoyDataScRsp = 0xE340E70u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingGameBoyGetFriendRankingInfoScRsp = 0xE340F40u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishChenLingGameBoyScRsp = 0xE341000u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFiveDimGameDataScRsp = 0xE341190u;
    static constexpr ::std::uintptr_t kRva_m_OnFiveDimJumpEnergyChangeScNotify = 0xE341280u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateClientPosVersion = 0xE340690u;
    static constexpr ::std::uintptr_t kRva_m_ToNetworkData = 0xE341320u;
    static constexpr ::std::uintptr_t kRva_m_ToNetworkData_2 = 0xE33F710u;
    static constexpr ::std::uintptr_t kRva_m_ToNetworkData_3 = 0xE33F790u;
    static constexpr ::std::uintptr_t kRva_m_ToNetworkData_4 = 0xE33F8A0u;
    static constexpr ::std::uintptr_t kRva_m_ToNetworkData_5 = 0xE3414C0u;
    static constexpr ::std::uintptr_t kRva_m_FromNetworkData = 0xE340830u;
    static constexpr ::std::uintptr_t kRva_m_FromProtoPosition = 0xE341550u;
    static constexpr ::std::uintptr_t kRva_m_FromProtoRotation = 0xE3415F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlayer2DInfo = 0xE3416B0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPlayer2DInfo = 0xE3416E0u;
    static constexpr ::std::uintptr_t kRva_get_PendingPlayer2DInfo = 0xE341710u;
    static constexpr ::std::uintptr_t kRva_set_PendingPlayer2DInfo = 0xE341740u;
    static constexpr ::std::uintptr_t kRva_get_PendingServerPlayer2DInfo = 0xE341770u;
    static constexpr ::std::uintptr_t kRva_set_PendingServerPlayer2DInfo = 0xE3417A0u;
    static constexpr ::std::uintptr_t kRva_get_PendingPlayer3DInfo = 0xE3417D0u;
    static constexpr ::std::uintptr_t kRva_set_PendingPlayer3DInfo = 0xE3417F0u;
    static constexpr ::std::uintptr_t kRva_get_PuzzleData = 0xE341810u;
    static constexpr ::std::uintptr_t kRva_set_PuzzleData = 0xE341820u;
    static constexpr ::std::uintptr_t kRva_FetchTrainModeDisplayInfos = 0xE341830u;
    static constexpr ::std::uintptr_t kRva_OpenTransitionView = 0xE336800u;
    static constexpr ::std::uintptr_t kRva_CloseTransitionView = 0xE336AF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE341890u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_SetMoveAbilityEnabled = 0xE341B60u;
    static constexpr ::std::uintptr_t kRva_SetPlayerSkillUpgraded = 0xE341BE0u;
    static constexpr ::std::uintptr_t kRva_SetMaxJumpEnergy = 0xE341230u;
    static constexpr ::std::uintptr_t kRva_ExitFiveDimGame = 0xE333ED0u;
    static constexpr ::std::uintptr_t kRva_FetchPlayerSkillDisplayInfo = 0xE341C50u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xE3420A0u;
    static constexpr ::std::uintptr_t kRva_FetchPlayerJumpDisplayInfo = 0xE3424A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE342820u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnEnterGame = 0xE32E1E0u;
    static constexpr ::std::uintptr_t kRva_OnExitGame = 0xE32EE40u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE342A70u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnShowSidePuzzleTarget = 0xE342DD0u;
    static constexpr ::std::uintptr_t kRva_m_OnHideSidePuzzleTarget = 0xE342E90u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateSidePuzzleTarget = 0xE342EE0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEnd = 0xE342FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnFiveDimOnMainPageReturnTop = 0xE343030u;
    static constexpr ::std::uintptr_t kRva_m_OnMapCreated = 0xE343080u;
    static constexpr ::std::uintptr_t kRva_m_InitGameConfig = 0xE341B10u;
    static constexpr ::std::uintptr_t kRva_m_LoadGameConfig = 0xE3431B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateLittleWheelSelectConfig = 0xE3428C0u;
    static constexpr ::std::uintptr_t kRva_FinishFiveDimAchievement = 0xE3433A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGameInstance = 0xE343500u;
    static constexpr ::std::uintptr_t kRva_set_CurrentGameInstance = 0xE343510u;
    static constexpr ::std::uintptr_t kRva_get_IsInFiveDimGame = 0xE3340C0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerSkillUpgraded = 0xE342000u;
    static constexpr ::std::uintptr_t kRva_get_MaxJumpEnergy = 0xE343520u;
    static constexpr ::std::uintptr_t kRva_get_CanUseCameraObserve = 0xE343570u;
    static constexpr ::std::uintptr_t kRva_get_GameDifficulty = 0xE3435D0u;
    static constexpr ::std::uintptr_t kRva_get_GameDifficultyDisplayTextID = 0xE343630u;
    static constexpr ::std::uintptr_t kRva_get_GameLevelConfig = 0xE342670u;
    static constexpr ::std::uintptr_t kRva_get_SkillPanelConfigID = 0xE341E70u;
    static constexpr ::std::uintptr_t kRva_get_MoveConfig = 0xE3436C0u;
    static constexpr ::std::uintptr_t kRva_get_MoveInputDeadZone = 0xE343720u;
    static constexpr ::std::uintptr_t kRva_get_ShouldReverseInputDeadZone = 0xE3437C0u;
    static constexpr ::std::uintptr_t kRva_get_InWallReverseInputCD = 0xE343820u;
    static constexpr ::std::uintptr_t kRva_get_OutWallReverseInputCD = 0xE3438C0u;
    static constexpr ::std::uintptr_t kRva_get_MoveInputHorizontalAngle = 0xE343960u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE323B50u;
    static constexpr ::std::uintptr_t kRva_get_u_DefaultSkillPanelConfigID = 0xE341F20u;
    static constexpr ::std::uintptr_t kRva_get_InputJoyStickType = 0xE343A00u;
    static constexpr ::std::uintptr_t kRva_set_InputJoyStickType = 0xE343A50u;
    static constexpr ::std::uintptr_t kRva_get_UseDirectionBtn = 0xE343AB0u;
    static constexpr ::std::uintptr_t kRva_get_SidePuzzleTargetData = 0xE343B30u;
    static constexpr ::std::uintptr_t kRva_set_SidePuzzleTargetData = 0xE343B40u;
    static constexpr ::std::uintptr_t kRva_get_UsePolarCoordinates = 0xE343B50u;
    static constexpr ::std::uintptr_t kRva_get_FiveDimJoyStickDebugShow = 0xE343BD0u;
    static constexpr ::std::uintptr_t kRva_set_FiveDimJoyStickDebugShow = 0xE343C20u;
    static constexpr ::std::uintptr_t kRva_get_FiveDimDebugDashLongPressRadius = 0xE343C80u;
    static constexpr ::std::uintptr_t kRva_set_FiveDimDebugDashLongPressRadius = 0xE343CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimModule_TypeDefinitionIndex = 66841u;
#pragma pack(push, 1)
class FiveDimModule : public ::RPG::Client::BaseModule {
public:
    using OverridableVariable_1 = ::RPG::Client::FiveDimModule__OverridableVariable_1;
    using FiveDimInputMode = ::RPG::Client::FiveDimModule__FiveDimInputMode;
    using u_u_c = ::RPG::Client::FiveDimModule__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::FiveDimModule__u_u_c_u_DisplayClass3_0;
    ::KFELGAIGHAP* m_ExitChenLingGameSequence; // 0x10
    ::RPG::Client::UIFrameCapture* m_FrameCapture; // 0x18
    ::KFELGAIGHAP* m_ExitSequence; // 0x20
    ::System::String* GameSerialNumber; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData*>* m_ChenLingGameBoyPuzzleDataDir; // 0x30
    ::KFELGAIGHAP* m_EnterChenLingGameSequence; // 0x38
    ::Il2CppObject* OnFiveDimGameTransferScRsp; // 0x40
    ::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData* m_SidePuzzleTargetData_k_u_BackingField; // 0x48
    ::KFELGAIGHAP* m_ReachMaxTimeLimitSequence; // 0x50
    ::EJKAHJBMLAE* m_PuzzleData_k_u_BackingField; // 0x58
    ::Il2CppObject* m_FinishedFluteIDs; // 0x60
    ::Il2CppObject* m_ValidTeleportFluteIDs; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_MiniGameHighScores; // 0x70
    ::UnityEngine::Texture* m_SettlementTexture; // 0x78
    ::RPG::GameCore::FiveDimGameConfig* m_GameConfig; // 0x80
    ::Il2CppObject* OnEnterFiveDimGameScRsp; // 0x88
    ::RPG::Client::LittleGame::FiveDim::FiveDimFluteDataManager* FluteDataManager; // 0x90
    ::RPG::Client::FiveDimGameInstance* m_CurrentGameInstance_k_u_BackingField; // 0x98
    ::Il2CppObject* OnMoneyWeeklyLimitReached; // 0xA0
    ::Il2CppObject* m_FetchFriendRankingInfoPromise; // 0xA8
    ::Il2CppObject* OnLeaveFiveDimGameScRsp; // 0xB0
    ::ANMMOFEEPEP m_CurrentPlayer2DInfo_k_u_BackingField; // 0xB8
    ::System::UInt32 m_InputJoyStickType; // 0xE4
    ::System::Single m_CaptureFrameRadio; // 0xE8
    ::std::uint8_t m_PendingServerPlayer2DInfo_k_u_BackingField[0x30]; // 0xEC (opaque: System.Nullable<ANMMOFEEPEP>)
    ::std::uint8_t m_PendingPlayer3DInfo_k_u_BackingField[0x20]; // 0x11C (opaque: System.Nullable<BINEKJFCLMP>)
    ::System::UInt32 m_MaxJumpEnergy; // 0x13C
    ::System::Int32 m_TimerIndex; // 0x140
    ::System::UInt32 m_MoneyWeeklyNum_k_u_BackingField; // 0x144
    ::System::UInt32 m_FiveDimInputID; // 0x148
    ::System::UInt32 m_CurrentGuideFluteID; // 0x14C
    ::ANMMOFEEPEP m_PendingPlayer2DInfo_k_u_BackingField; // 0x150
    ::std::uint8_t m_MoveAbility[0xC]; // 0x17C (opaque: RPG.Client.FiveDimModule+OverridableVariable<RPG.GameCore.FiveDimAvatarMoveAbility>)
    ::System::Boolean m_IsMoneyWeeklyLimitReached_k_u_BackingField; // 0x188
    ::System::Boolean m_DebugDashLongPressRadius; // 0x189
    ::std::uint8_t _pad_0x18A[0x2];
    ::RPG::Client::FiveDimTransitionStatus TransitionStatus; // 0x18C
    ::System::UInt32 m_CurrentActiveFluteID; // 0x190
    ::RPG::GameCore::FiveDimCustomScreenTransferStyle m_CurrentCustomScreenTransferStyle; // 0x194
    ::System::Boolean m_IsTransitionViewOpen; // 0x198
    ::System::Boolean IncontrolUseDeadZoneValue; // 0x199
    ::System::Boolean m_FiveDimJoyStickDebugShow; // 0x19A
    ::std::uint8_t _pad_0x19B[0x1];
    ::System::UInt32 m_RewardShowCount; // 0x19C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE343D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterChenLingGameBoy = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::KFELGAIGHAP*, ::KFELGAIGHAP*, ::KFELGAIGHAP*, ::KFELGAIGHAP*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EnterChenLingGameBoy { static constexpr ::std::uintptr_t rva = 0xE3398D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterChenLingGameBoy"; using Fn = Fn_EnterChenLingGameBoy; };
    ::RPG::Client::Promises::IPromise* EnterChenLingGameBoy(::System::UInt32 a1, ::KFELGAIGHAP* a2, ::KFELGAIGHAP* a3, ::KFELGAIGHAP* a4, ::KFELGAIGHAP* a5, ::RPG::GameCore::GameEntity* a6, ::UnityEngine::Transform* a7, ::UnityEngine::Transform* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ENTERCHENLINGGAMEBOY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::KFELGAIGHAP*, ::KFELGAIGHAP*, ::KFELGAIGHAP*, ::KFELGAIGHAP*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ENTERCHENLINGGAMEBOY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_RequireChenLingGameBoyData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequireChenLingGameBoyData { static constexpr ::std::uintptr_t rva = 0xE339F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequireChenLingGameBoyData"; using Fn = Fn_RequireChenLingGameBoyData; };
    ::System::Void RequireChenLingGameBoyData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_REQUIRECHENLINGGAMEBOYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_REQUIRECHENLINGGAMEBOYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestNetworkFinishChenLingGameBoy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestNetworkFinishChenLingGameBoy { static constexpr ::std::uintptr_t rva = 0xE33A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestNetworkFinishChenLingGameBoy"; using Fn = Fn_RequestNetworkFinishChenLingGameBoy; };
    ::System::Void RequestNetworkFinishChenLingGameBoy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_REQUESTNETWORKFINISHCHENLINGGAMEBOY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_REQUESTNETWORKFINISHCHENLINGGAMEBOY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchPlayersRankingInfo = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FetchPlayersRankingInfo { static constexpr ::std::uintptr_t rva = 0xE33A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchPlayersRankingInfo"; using Fn = Fn_FetchPlayersRankingInfo; };
    ::Il2CppObject* FetchPlayersRankingInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_FETCHPLAYERSRANKINGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_FETCHPLAYERSRANKINGINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterChenLingGameBoyInstance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnterChenLingGameBoyInstance { static constexpr ::std::uintptr_t rva = 0xE33A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterChenLingGameBoyInstance"; using Fn = Fn_EnterChenLingGameBoyInstance; };
    ::System::Void EnterChenLingGameBoyInstance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ENTERCHENLINGGAMEBOYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ENTERCHENLINGGAMEBOYINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChenLingGameBoyPuzzleData = ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChenLingGameBoyPuzzleData { static constexpr ::std::uintptr_t rva = 0xE339DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChenLingGameBoyPuzzleData"; using Fn = Fn_GetChenLingGameBoyPuzzleData; };
    ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData* GetChenLingGameBoyPuzzleData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GETCHENLINGGAMEBOYPUZZLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GETCHENLINGGAMEBOYPUZZLEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetChenLingGameBoyInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetChenLingGameBoyInstance { static constexpr ::std::uintptr_t rva = 0xE33A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetChenLingGameBoyInstance"; using Fn = Fn_ResetChenLingGameBoyInstance; };
    ::System::Void ResetChenLingGameBoyInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_RESETCHENLINGGAMEBOYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_RESETCHENLINGGAMEBOYINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitChenLingGameBoyInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitChenLingGameBoyInstance { static constexpr ::std::uintptr_t rva = 0xE33AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitChenLingGameBoyInstance"; using Fn = Fn_ExitChenLingGameBoyInstance; };
    ::System::Void ExitChenLingGameBoyInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_EXITCHENLINGGAMEBOYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_EXITCHENLINGGAMEBOYINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LeaveChenLingGameBoyInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveChenLingGameBoyInstance { static constexpr ::std::uintptr_t rva = 0xE33AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveChenLingGameBoyInstance"; using Fn = Fn_LeaveChenLingGameBoyInstance; };
    ::System::Void LeaveChenLingGameBoyInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_LEAVECHENLINGGAMEBOYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_LEAVECHENLINGGAMEBOYINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitChenLingGameBoyGameEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitChenLingGameBoyGameEntrance { static constexpr ::std::uintptr_t rva = 0xE33B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitChenLingGameBoyGameEntrance"; using Fn = Fn_OnExitChenLingGameBoyGameEntrance; };
    ::System::Void OnExitChenLingGameBoyGameEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONEXITCHENLINGGAMEBOYGAMEENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONEXITCHENLINGGAMEBOYGAMEENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetChenLingGameBoyTimePaused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChenLingGameBoyTimePaused { static constexpr ::std::uintptr_t rva = 0xE33B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChenLingGameBoyTimePaused"; using Fn = Fn_SetChenLingGameBoyTimePaused; };
    ::System::Void SetChenLingGameBoyTimePaused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SETCHENLINGGAMEBOYTIMEPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SETCHENLINGGAMEBOYTIMEPAUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokeReachMaxTimeLimitSequence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvokeReachMaxTimeLimitSequence { static constexpr ::std::uintptr_t rva = 0xE33B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeReachMaxTimeLimitSequence"; using Fn = Fn_InvokeReachMaxTimeLimitSequence; };
    ::System::Void InvokeReachMaxTimeLimitSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_INVOKEREACHMAXTIMELIMITSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_INVOKEREACHMAXTIMELIMITSEQUENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChenLingCaptureFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ChenLingCaptureFrame { static constexpr ::std::uintptr_t rva = 0xE338350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChenLingCaptureFrame"; using Fn = Fn_ChenLingCaptureFrame; };
    ::System::Void ChenLingCaptureFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_CHENLINGCAPTUREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_CHENLINGCAPTUREFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetScreenRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetScreenRect { static constexpr ::std::uintptr_t rva = 0xE33B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetScreenRect"; using Fn = Fn_m_GetScreenRect; };
    ::UnityEngine::Rect m_GetScreenRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GETSCREENRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GETSCREENRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCameraRect = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_m_SetCameraRect { static constexpr ::std::uintptr_t rva = 0xE33B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCameraRect"; using Fn = Fn_m_SetCameraRect; };
    ::System::Void m_SetCameraRect(::UnityEngine::Camera* a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SETCAMERARECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SETCAMERARECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSettlementTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSettlementTexture { static constexpr ::std::uintptr_t rva = 0xE33B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSettlementTexture"; using Fn = Fn_GetSettlementTexture; };
    ::UnityEngine::Texture* GetSettlementTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GETSETTLEMENTTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GETSETTLEMENTTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseFrame { static constexpr ::std::uintptr_t rva = 0xE33B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseFrame"; using Fn = Fn_ReleaseFrame; };
    ::System::Void ReleaseFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_RELEASEFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_RELEASEFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LeaveChenLingGameBoyInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LeaveChenLingGameBoyInstance { static constexpr ::std::uintptr_t rva = 0xE33ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LeaveChenLingGameBoyInstance"; using Fn = Fn_m_LeaveChenLingGameBoyInstance; };
    ::System::Void m_LeaveChenLingGameBoyInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_LEAVECHENLINGGAMEBOYINSTANCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_LEAVECHENLINGGAMEBOYINSTANCE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestQuitChenLingGameBoy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestQuitChenLingGameBoy { static constexpr ::std::uintptr_t rva = 0xE33ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestQuitChenLingGameBoy"; using Fn = Fn_m_RequestQuitChenLingGameBoy; };
    ::System::Void m_RequestQuitChenLingGameBoy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_REQUESTQUITCHENLINGGAMEBOY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_REQUESTQUITCHENLINGGAMEBOY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetChenLingGameBoyInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetChenLingGameBoyInstance { static constexpr ::std::uintptr_t rva = 0xE33AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetChenLingGameBoyInstance"; using Fn = Fn_m_ResetChenLingGameBoyInstance; };
    ::System::Void m_ResetChenLingGameBoyInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_RESETCHENLINGGAMEBOYINSTANCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_RESETCHENLINGGAMEBOYINSTANCE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteEnterGameSequence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteEnterGameSequence { static constexpr ::std::uintptr_t rva = 0xE33B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExecuteEnterGameSequence"; using Fn = Fn_m_ExecuteEnterGameSequence; };
    ::System::Void m_ExecuteEnterGameSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_EXECUTEENTERGAMESEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_EXECUTEENTERGAMESEQUENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteExitGameSequence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteExitGameSequence { static constexpr ::std::uintptr_t rva = 0xE33B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExecuteExitGameSequence"; using Fn = Fn_m_ExecuteExitGameSequence; };
    ::System::Void m_ExecuteExitGameSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_EXECUTEEXITGAMESEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_EXECUTEEXITGAMESEQUENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInChenLingGameBoy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInChenLingGameBoy { static constexpr ::std::uintptr_t rva = 0xE33B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInChenLingGameBoy"; using Fn = Fn_get_IsInChenLingGameBoy; };
    ::System::Boolean get_IsInChenLingGameBoy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_ISINCHENLINGGAMEBOY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_ISINCHENLINGGAMEBOY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChenLingGameBoyPuzzleData = ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChenLingGameBoyPuzzleData { static constexpr ::std::uintptr_t rva = 0xE33A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChenLingGameBoyPuzzleData"; using Fn = Fn_get_ChenLingGameBoyPuzzleData; };
    ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData* get_ChenLingGameBoyPuzzleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_CHENLINGGAMEBOYPUZZLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_CHENLINGGAMEBOYPUZZLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFluteValid = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFluteValid { static constexpr ::std::uintptr_t rva = 0xE33B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFluteValid"; using Fn = Fn_IsFluteValid; };
    ::System::Boolean IsFluteValid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ISFLUTEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ISFLUTEVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurrentGuideFluteID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCurrentGuideFluteID { static constexpr ::std::uintptr_t rva = 0xE33BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentGuideFluteID"; using Fn = Fn_IsCurrentGuideFluteID; };
    ::System::Boolean IsCurrentGuideFluteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ISCURRENTGUIDEFLUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ISCURRENTGUIDEFLUTEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFluteFinished = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFluteFinished { static constexpr ::std::uintptr_t rva = 0xE33BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFluteFinished"; using Fn = Fn_IsFluteFinished; };
    ::System::Boolean IsFluteFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ISFLUTEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ISFLUTEFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set_CurrentActiveFluteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Set_CurrentActiveFluteID { static constexpr ::std::uintptr_t rva = 0xE33BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set_CurrentActiveFluteID"; using Fn = Fn_Set_CurrentActiveFluteID; };
    ::System::Void Set_CurrentActiveFluteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_CURRENTACTIVEFLUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_CURRENTACTIVEFLUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrentActiveFluteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCurrentActiveFluteID { static constexpr ::std::uintptr_t rva = 0xE3330D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentActiveFluteID"; using Fn = Fn_SetCurrentActiveFluteID; };
    ::System::Void SetCurrentActiveFluteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SETCURRENTACTIVEFLUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SETCURRENTACTIVEFLUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set_CurrentGuideFluteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Set_CurrentGuideFluteID { static constexpr ::std::uintptr_t rva = 0xE333080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set_CurrentGuideFluteID"; using Fn = Fn_Set_CurrentGuideFluteID; };
    ::System::Void Set_CurrentGuideFluteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_CURRENTGUIDEFLUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_CURRENTGUIDEFLUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrentGuideFluteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCurrentGuideFluteID { static constexpr ::std::uintptr_t rva = 0xE33BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentGuideFluteID"; using Fn = Fn_SetCurrentGuideFluteID; };
    ::System::Void SetCurrentGuideFluteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SETCURRENTGUIDEFLUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SETCURRENTGUIDEFLUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFluteButtonEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFluteButtonEnable { static constexpr ::std::uintptr_t rva = 0xE33BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFluteButtonEnable"; using Fn = Fn_IsFluteButtonEnable; };
    ::System::Boolean IsFluteButtonEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ISFLUTEBUTTONENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ISFLUTEBUTTONENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishFlute = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FinishFlute { static constexpr ::std::uintptr_t rva = 0xE33BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishFlute"; using Fn = Fn_FinishFlute; };
    ::System::Void FinishFlute(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_FINISHFLUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_FINISHFLUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyFlute = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ApplyFlute { static constexpr ::std::uintptr_t rva = 0xE33BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyFlute"; using Fn = Fn_ApplyFlute; };
    ::System::Void ApplyFlute(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_APPLYFLUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_APPLYFLUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyFluteWithSwitchLine = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ApplyFluteWithSwitchLine { static constexpr ::std::uintptr_t rva = 0xE33BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyFluteWithSwitchLine"; using Fn = Fn_ApplyFluteWithSwitchLine; };
    ::System::Void ApplyFluteWithSwitchLine(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_APPLYFLUTEWITHSWITCHLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_APPLYFLUTEWITHSWITCHLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFluteApplied = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFluteApplied { static constexpr ::std::uintptr_t rva = 0xE33C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFluteApplied"; using Fn = Fn_IsFluteApplied; };
    ::System::Boolean IsFluteApplied(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ISFLUTEAPPLIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ISFLUTEAPPLIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetFiveDimFluteDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFiveDimFluteDataScRsp { static constexpr ::std::uintptr_t rva = 0xE33C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFiveDimFluteDataScRsp"; using Fn = Fn_m_OnGetFiveDimFluteDataScRsp; };
    ::System::Void m_OnGetFiveDimFluteDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMFLUTEDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMFLUTEDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFiveDimFluteDataChangeNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFiveDimFluteDataChangeNotify { static constexpr ::std::uintptr_t rva = 0xE33C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFiveDimFluteDataChangeNotify"; using Fn = Fn_m_OnFiveDimFluteDataChangeNotify; };
    ::System::Void m_OnFiveDimFluteDataChangeNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMFLUTEDATACHANGENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMFLUTEDATACHANGENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FinishFiveDimMiniGame = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::IJHOJHBEJGL*, const ::MethodInfo*);
    struct Hook_FinishFiveDimMiniGame { static constexpr ::std::uintptr_t rva = 0xE33C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishFiveDimMiniGame"; using Fn = Fn_FinishFiveDimMiniGame; };
    ::System::Void FinishFiveDimMiniGame(::System::UInt32 a1, ::System::String* a2, ::IJHOJHBEJGL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_FINISHFIVEDIMMINIGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::IJHOJHBEJGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_FINISHFIVEDIMMINIGAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddMiniGamePackedHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddMiniGamePackedHandlers { static constexpr ::std::uintptr_t rva = 0xE33C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddMiniGamePackedHandlers"; using Fn = Fn_m_AddMiniGamePackedHandlers; };
    ::System::Void m_AddMiniGamePackedHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ADDMINIGAMEPACKEDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ADDMINIGAMEPACKEDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinishFiveDimMiniGameScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishFiveDimMiniGameScRsp { static constexpr ::std::uintptr_t rva = 0xE33CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishFiveDimMiniGameScRsp"; using Fn = Fn_m_OnFinishFiveDimMiniGameScRsp; };
    ::System::Void m_OnFinishFiveDimMiniGameScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONFINISHFIVEDIMMINIGAMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONFINISHFIVEDIMMINIGAMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendMiniGameInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendMiniGameInitRequest { static constexpr ::std::uintptr_t rva = 0xE33CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendMiniGameInitRequest"; using Fn = Fn_m_SendMiniGameInitRequest; };
    ::System::Void m_SendMiniGameInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SENDMINIGAMEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SENDMINIGAMEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetFiveDimMiniGameDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFiveDimMiniGameDataScRsp { static constexpr ::std::uintptr_t rva = 0xE33D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFiveDimMiniGameDataScRsp"; using Fn = Fn_m_OnGetFiveDimMiniGameDataScRsp; };
    ::System::Void m_OnGetFiveDimMiniGameDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMMINIGAMEDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMMINIGAMEDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMiniGameID = ::System::UInt32 (*)(void*, ::RPG::GameCore::FiveDimGameplayMode, const ::MethodInfo*);
    struct Hook_GetMiniGameID { static constexpr ::std::uintptr_t rva = 0xE33D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiniGameID"; using Fn = Fn_GetMiniGameID; };
    ::System::UInt32 GetMiniGameID(::RPG::GameCore::FiveDimGameplayMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::FiveDimGameplayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMiniGameHighScore = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMiniGameHighScore { static constexpr ::std::uintptr_t rva = 0xE33CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiniGameHighScore"; using Fn = Fn_GetMiniGameHighScore; };
    ::System::UInt32 GetMiniGameHighScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEHIGHSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEHIGHSCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMiniGameScoreTargets = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMiniGameScoreTargets { static constexpr ::std::uintptr_t rva = 0xE33D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiniGameScoreTargets"; using Fn = Fn_GetMiniGameScoreTargets; };
    ::Il2CppList<::System::UInt32>* GetMiniGameScoreTargets(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMESCORETARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMESCORETARGETS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMiniGameOneTimeRewards = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMiniGameOneTimeRewards { static constexpr ::std::uintptr_t rva = 0xE33D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiniGameOneTimeRewards"; using Fn = Fn_GetMiniGameOneTimeRewards; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetMiniGameOneTimeRewards(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEONETIMEREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEONETIMEREWARDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMiniGameOneTimeRewards_2 = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMiniGameOneTimeRewards_2 { static constexpr ::std::uintptr_t rva = 0xE33D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiniGameOneTimeRewards"; using Fn = Fn_GetMiniGameOneTimeRewards_2; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetMiniGameOneTimeRewards_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEONETIMEREWARDS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEONETIMEREWARDS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMiniGamePreviewRewards = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMiniGamePreviewRewards { static constexpr ::std::uintptr_t rva = 0xE33DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiniGamePreviewRewards"; using Fn = Fn_GetMiniGamePreviewRewards; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetMiniGamePreviewRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEPREVIEWREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GETMINIGAMEPREVIEWREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecoverMiniGameFCV = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverMiniGameFCV { static constexpr ::std::uintptr_t rva = 0xE33DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverMiniGameFCV"; using Fn = Fn_RecoverMiniGameFCV; };
    ::System::Void RecoverMiniGameFCV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_RECOVERMINIGAMEFCV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_RECOVERMINIGAMEFCV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnMoneyWeeklyLimitReached = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnMoneyWeeklyLimitReached { static constexpr ::std::uintptr_t rva = 0xE33DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMoneyWeeklyLimitReached"; using Fn = Fn_add_OnMoneyWeeklyLimitReached; };
    ::System::Void add_OnMoneyWeeklyLimitReached(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ADD_ONMONEYWEEKLYLIMITREACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ADD_ONMONEYWEEKLYLIMITREACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMoneyWeeklyLimitReached = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnMoneyWeeklyLimitReached { static constexpr ::std::uintptr_t rva = 0xE33DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMoneyWeeklyLimitReached"; using Fn = Fn_remove_OnMoneyWeeklyLimitReached; };
    ::System::Void remove_OnMoneyWeeklyLimitReached(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_REMOVE_ONMONEYWEEKLYLIMITREACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_REMOVE_ONMONEYWEEKLYLIMITREACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestAddMoney = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestAddMoney { static constexpr ::std::uintptr_t rva = 0xE33DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAddMoney"; using Fn = Fn_RequestAddMoney; };
    ::System::Void RequestAddMoney(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_REQUESTADDMONEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_REQUESTADDMONEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendMoneyInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendMoneyInitRequest { static constexpr ::std::uintptr_t rva = 0xE33E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendMoneyInitRequest"; using Fn = Fn_m_SendMoneyInitRequest; };
    ::System::Void m_SendMoneyInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SENDMONEYINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SENDMONEYINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetFiveDimMoneyScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFiveDimMoneyScRsp { static constexpr ::std::uintptr_t rva = 0xE33E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFiveDimMoneyScRsp"; using Fn = Fn_m_OnGetFiveDimMoneyScRsp; };
    ::System::Void m_OnGetFiveDimMoneyScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMMONEYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMMONEYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetFiveDimMoneyDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFiveDimMoneyDataScRsp { static constexpr ::std::uintptr_t rva = 0xE33E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFiveDimMoneyDataScRsp"; using Fn = Fn_m_OnGetFiveDimMoneyDataScRsp; };
    ::System::Void m_OnGetFiveDimMoneyDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMMONEYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMMONEYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFiveDimMoneyChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFiveDimMoneyChangeScNotify { static constexpr ::std::uintptr_t rva = 0xE33E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFiveDimMoneyChangeScNotify"; using Fn = Fn_m_OnFiveDimMoneyChangeScNotify; };
    ::System::Void m_OnFiveDimMoneyChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMMONEYCHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMMONEYCHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyDisplayRewards = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NotifyDisplayRewards { static constexpr ::std::uintptr_t rva = 0xE33E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyDisplayRewards"; using Fn = Fn_NotifyDisplayRewards; };
    ::System::Void NotifyDisplayRewards(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_NOTIFYDISPLAYREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_NOTIFYDISPLAYREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowDisplayRewards = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ShowDisplayRewards { static constexpr ::std::uintptr_t rva = 0xE33E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowDisplayRewards"; using Fn = Fn_m_ShowDisplayRewards; };
    ::System::Void m_ShowDisplayRewards(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SHOWDISPLAYREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SHOWDISPLAYREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyDisplayRewards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyDisplayRewards { static constexpr ::std::uintptr_t rva = 0xE33E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyDisplayRewards"; using Fn = Fn_m_NotifyDisplayRewards; };
    ::System::Void m_NotifyDisplayRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_NOTIFYDISPLAYREWARDS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_NOTIFYDISPLAYREWARDS_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoneyNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoneyNum { static constexpr ::std::uintptr_t rva = 0xE33E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoneyNum"; using Fn = Fn_get_MoneyNum; };
    ::System::UInt32 get_MoneyNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_MONEYNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_MONEYNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoneyNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MoneyNum { static constexpr ::std::uintptr_t rva = 0xE33E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoneyNum"; using Fn = Fn_set_MoneyNum; };
    ::System::Void set_MoneyNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_MONEYNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_MONEYNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoneyWeeklyNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoneyWeeklyNum { static constexpr ::std::uintptr_t rva = 0xE33EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoneyWeeklyNum"; using Fn = Fn_get_MoneyWeeklyNum; };
    ::System::UInt32 get_MoneyWeeklyNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_MONEYWEEKLYNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_MONEYWEEKLYNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoneyWeeklyNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MoneyWeeklyNum { static constexpr ::std::uintptr_t rva = 0xE33EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoneyWeeklyNum"; using Fn = Fn_set_MoneyWeeklyNum; };
    ::System::Void set_MoneyWeeklyNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_MONEYWEEKLYNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_MONEYWEEKLYNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMoneyWeeklyLimitReached = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMoneyWeeklyLimitReached { static constexpr ::std::uintptr_t rva = 0xE33EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMoneyWeeklyLimitReached"; using Fn = Fn_get_IsMoneyWeeklyLimitReached; };
    ::System::Boolean get_IsMoneyWeeklyLimitReached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_ISMONEYWEEKLYLIMITREACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_ISMONEYWEEKLYLIMITREACHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMoneyWeeklyLimitReached = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMoneyWeeklyLimitReached { static constexpr ::std::uintptr_t rva = 0xE33EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMoneyWeeklyLimitReached"; using Fn = Fn_set_IsMoneyWeeklyLimitReached; };
    ::System::Void set_IsMoneyWeeklyLimitReached(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_ISMONEYWEEKLYLIMITREACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_ISMONEYWEEKLYLIMITREACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoneyItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoneyItemID { static constexpr ::std::uintptr_t rva = 0xE33E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoneyItemID"; using Fn = Fn_get_MoneyItemID; };
    ::System::UInt32 get_MoneyItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_MONEYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_MONEYITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoneyWeeklyLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoneyWeeklyLimit { static constexpr ::std::uintptr_t rva = 0xE33E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoneyWeeklyLimit"; using Fn = Fn_get_MoneyWeeklyLimit; };
    ::System::UInt32 get_MoneyWeeklyLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_MONEYWEEKLYLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_MONEYWEEKLYLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE33EAD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_RequestEnterGame = ::System::Void (*)(void*, ::ANMMOFEEPEP, ::BINEKJFCLMP, const ::MethodInfo*);
    struct Hook_RequestEnterGame { static constexpr ::std::uintptr_t rva = 0xE33F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestEnterGame"; using Fn = Fn_RequestEnterGame; };
    ::System::Void RequestEnterGame(::ANMMOFEEPEP a1, ::BINEKJFCLMP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_REQUESTENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANMMOFEEPEP, ::BINEKJFCLMP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_REQUESTENTERGAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestGameData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestGameData { static constexpr ::std::uintptr_t rva = 0xE33FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGameData"; using Fn = Fn_RequestGameData; };
    ::System::Void RequestGameData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_REQUESTGAMEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_REQUESTGAMEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestLeaveGame = ::System::Void (*)(void*, ::BINEKJFCLMP, ::RPG::Client::LittleGame::FiveDim::FiveDimExitType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestLeaveGame { static constexpr ::std::uintptr_t rva = 0xE3345D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLeaveGame"; using Fn = Fn_RequestLeaveGame; };
    ::System::Void RequestLeaveGame(::BINEKJFCLMP a1, ::RPG::Client::LittleGame::FiveDim::FiveDimExitType a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_REQUESTLEAVEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BINEKJFCLMP, ::RPG::Client::LittleGame::FiveDim::FiveDimExitType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_REQUESTLEAVEGAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ExitTypeToNetworkLeaveType = ::KFDEPBCLENF (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimExitType, const ::MethodInfo*);
    struct Hook_ExitTypeToNetworkLeaveType { static constexpr ::std::uintptr_t rva = 0xE33FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitTypeToNetworkLeaveType"; using Fn = Fn_ExitTypeToNetworkLeaveType; };
    ::KFDEPBCLENF ExitTypeToNetworkLeaveType(::RPG::Client::LittleGame::FiveDim::FiveDimExitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_EXITTYPETONETWORKLEAVETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KFDEPBCLENF (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimExitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_EXITTYPETONETWORKLEAVETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestUpdateTwoDimPlayerInfo = ::System::Void (*)(void*, ::ANMMOFEEPEP, const ::MethodInfo*);
    struct Hook_RequestUpdateTwoDimPlayerInfo { static constexpr ::std::uintptr_t rva = 0xE33FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUpdateTwoDimPlayerInfo"; using Fn = Fn_RequestUpdateTwoDimPlayerInfo; };
    ::System::Void RequestUpdateTwoDimPlayerInfo(::ANMMOFEEPEP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_REQUESTUPDATETWODIMPLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANMMOFEEPEP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_REQUESTUPDATETWODIMPLAYERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestUpdatePlayerExtraAbility = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RequestUpdatePlayerExtraAbility { static constexpr ::std::uintptr_t rva = 0xE323BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUpdatePlayerExtraAbility"; using Fn = Fn_RequestUpdatePlayerExtraAbility; };
    ::System::Void RequestUpdatePlayerExtraAbility(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_REQUESTUPDATEPLAYEREXTRAABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_REQUESTUPDATEPLAYEREXTRAABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendChenLingGameBoyChangeSettingsCsReq = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendChenLingGameBoyChangeSettingsCsReq { static constexpr ::std::uintptr_t rva = 0xE33FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendChenLingGameBoyChangeSettingsCsReq"; using Fn = Fn_SendChenLingGameBoyChangeSettingsCsReq; };
    ::System::Void SendChenLingGameBoyChangeSettingsCsReq(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SENDCHENLINGGAMEBOYCHANGESETTINGSCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SENDCHENLINGGAMEBOYCHANGESETTINGSCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestTransfer = ::System::Void (*)(void*, ::ANMMOFEEPEP, ::RPG::Client::LittleGame::FiveDim::FiveDimExitType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestTransfer { static constexpr ::std::uintptr_t rva = 0xE33FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestTransfer"; using Fn = Fn_RequestTransfer; };
    ::System::Void RequestTransfer(::ANMMOFEEPEP a1, ::RPG::Client::LittleGame::FiveDim::FiveDimExitType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_REQUESTTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANMMOFEEPEP, ::RPG::Client::LittleGame::FiveDim::FiveDimExitType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_REQUESTTRANSFER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendChenLingCheatInputKeyReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendChenLingCheatInputKeyReq { static constexpr ::std::uintptr_t rva = 0xE340290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendChenLingCheatInputKeyReq"; using Fn = Fn_SendChenLingCheatInputKeyReq; };
    ::System::Void SendChenLingCheatInputKeyReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SENDCHENLINGCHEATINPUTKEYREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SENDCHENLINGCHEATINPUTKEYREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendChenLingCheatModeReq = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendChenLingCheatModeReq { static constexpr ::std::uintptr_t rva = 0xE340320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendChenLingCheatModeReq"; using Fn = Fn_SendChenLingCheatModeReq; };
    ::System::Void SendChenLingCheatModeReq(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SENDCHENLINGCHEATMODEREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SENDCHENLINGCHEATMODEREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearNetworkData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNetworkData { static constexpr ::std::uintptr_t rva = 0xE3403C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNetworkData"; using Fn = Fn_ClearNetworkData; };
    ::System::Void ClearNetworkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_CLEARNETWORKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_CLEARNETWORKDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnterFiveDimGameScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterFiveDimGameScRsp { static constexpr ::std::uintptr_t rva = 0xE340450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterFiveDimGameScRsp"; using Fn = Fn_m_OnEnterFiveDimGameScRsp; };
    ::System::Void m_OnEnterFiveDimGameScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONENTERFIVEDIMGAMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONENTERFIVEDIMGAMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFiveDimGameDataUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFiveDimGameDataUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xE340550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFiveDimGameDataUpdateScNotify"; using Fn = Fn_m_OnFiveDimGameDataUpdateScNotify; };
    ::System::Void m_OnFiveDimGameDataUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMGAMEDATAUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMGAMEDATAUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFiveDimGameTransferScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFiveDimGameTransferScRsp { static constexpr ::std::uintptr_t rva = 0xE340A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFiveDimGameTransferScRsp"; using Fn = Fn_m_OnFiveDimGameTransferScRsp; };
    ::System::Void m_OnFiveDimGameTransferScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMGAMETRANSFERSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMGAMETRANSFERSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnLeaveFiveDimGameScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLeaveFiveDimGameScRsp { static constexpr ::std::uintptr_t rva = 0xE340B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLeaveFiveDimGameScRsp"; using Fn = Fn_m_OnLeaveFiveDimGameScRsp; };
    ::System::Void m_OnLeaveFiveDimGameScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONLEAVEFIVEDIMGAMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONLEAVEFIVEDIMGAMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnUpdateFiveDimGameDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateFiveDimGameDataScRsp { static constexpr ::std::uintptr_t rva = 0xE340DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateFiveDimGameDataScRsp"; using Fn = Fn_m_OnUpdateFiveDimGameDataScRsp; };
    ::System::Void m_OnUpdateFiveDimGameDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONUPDATEFIVEDIMGAMEDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONUPDATEFIVEDIMGAMEDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetChenLingGameBoyDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetChenLingGameBoyDataScRsp { static constexpr ::std::uintptr_t rva = 0xE340E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetChenLingGameBoyDataScRsp"; using Fn = Fn_m_OnGetChenLingGameBoyDataScRsp; };
    ::System::Void m_OnGetChenLingGameBoyDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONGETCHENLINGGAMEBOYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONGETCHENLINGGAMEBOYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChenLingGameBoyGetFriendRankingInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChenLingGameBoyGetFriendRankingInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE340F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingGameBoyGetFriendRankingInfoScRsp"; using Fn = Fn_m_OnChenLingGameBoyGetFriendRankingInfoScRsp; };
    ::System::Void m_OnChenLingGameBoyGetFriendRankingInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONCHENLINGGAMEBOYGETFRIENDRANKINGINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONCHENLINGGAMEBOYGETFRIENDRANKINGINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFinishChenLingGameBoyScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishChenLingGameBoyScRsp { static constexpr ::std::uintptr_t rva = 0xE341000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishChenLingGameBoyScRsp"; using Fn = Fn_m_OnFinishChenLingGameBoyScRsp; };
    ::System::Void m_OnFinishChenLingGameBoyScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONFINISHCHENLINGGAMEBOYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONFINISHCHENLINGGAMEBOYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetFiveDimGameDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFiveDimGameDataScRsp { static constexpr ::std::uintptr_t rva = 0xE341190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFiveDimGameDataScRsp"; using Fn = Fn_m_OnGetFiveDimGameDataScRsp; };
    ::System::Void m_OnGetFiveDimGameDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMGAMEDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONGETFIVEDIMGAMEDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFiveDimJumpEnergyChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFiveDimJumpEnergyChangeScNotify { static constexpr ::std::uintptr_t rva = 0xE341280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFiveDimJumpEnergyChangeScNotify"; using Fn = Fn_m_OnFiveDimJumpEnergyChangeScNotify; };
    ::System::Void m_OnFiveDimJumpEnergyChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMJUMPENERGYCHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMJUMPENERGYCHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryUpdateClientPosVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryUpdateClientPosVersion { static constexpr ::std::uintptr_t rva = 0xE340690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateClientPosVersion"; using Fn = Fn_m_TryUpdateClientPosVersion; };
    ::System::Void m_TryUpdateClientPosVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_TRYUPDATECLIENTPOSVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_TRYUPDATECLIENTPOSVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ToNetworkData = ::System::Void (*)(::DGHPIDMDOJM*, ::ANMMOFEEPEP, const ::MethodInfo*);
    struct Hook_m_ToNetworkData { static constexpr ::std::uintptr_t rva = 0xE341320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToNetworkData"; using Fn = Fn_m_ToNetworkData; };
    static ::System::Void m_ToNetworkData(::DGHPIDMDOJM* a1, ::ANMMOFEEPEP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DGHPIDMDOJM*, ::ANMMOFEEPEP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ToNetworkData_2 = ::System::Void (*)(::BLPHONLBNBO*, ::ANMMOFEEPEP, const ::MethodInfo*);
    struct Hook_m_ToNetworkData_2 { static constexpr ::std::uintptr_t rva = 0xE33F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToNetworkData"; using Fn = Fn_m_ToNetworkData_2; };
    static ::System::Void m_ToNetworkData_2(::BLPHONLBNBO* a1, ::ANMMOFEEPEP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BLPHONLBNBO*, ::ANMMOFEEPEP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ToNetworkData_3 = ::System::Void (*)(::AHCLMAGAHPN*, ::ANMMOFEEPEP, const ::MethodInfo*);
    struct Hook_m_ToNetworkData_3 { static constexpr ::std::uintptr_t rva = 0xE33F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToNetworkData"; using Fn = Fn_m_ToNetworkData_3; };
    static ::System::Void m_ToNetworkData_3(::AHCLMAGAHPN* a1, ::ANMMOFEEPEP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AHCLMAGAHPN*, ::ANMMOFEEPEP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ToNetworkData_4 = ::System::Void (*)(::NPEHFAHLDNM*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_ToNetworkData_4 { static constexpr ::std::uintptr_t rva = 0xE33F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToNetworkData"; using Fn = Fn_m_ToNetworkData_4; };
    static ::System::Void m_ToNetworkData_4(::NPEHFAHLDNM* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NPEHFAHLDNM*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ToNetworkData_5 = ::System::Void (*)(::KDMEFGANLKI*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_ToNetworkData_5 { static constexpr ::std::uintptr_t rva = 0xE3414C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToNetworkData"; using Fn = Fn_m_ToNetworkData_5; };
    static ::System::Void m_ToNetworkData_5(::KDMEFGANLKI* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KDMEFGANLKI*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_TONETWORKDATA_OFFSET_5);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_FromNetworkData = ::ANMMOFEEPEP (*)(::DGHPIDMDOJM*, const ::MethodInfo*);
    struct Hook_m_FromNetworkData { static constexpr ::std::uintptr_t rva = 0xE340830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FromNetworkData"; using Fn = Fn_m_FromNetworkData; };
    static ::ANMMOFEEPEP m_FromNetworkData(::DGHPIDMDOJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_FROMNETWORKDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ANMMOFEEPEP (*)(::DGHPIDMDOJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_FROMNETWORKDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FromProtoPosition = ::UnityEngine::Vector3 (*)(::KDMEFGANLKI*, const ::MethodInfo*);
    struct Hook_m_FromProtoPosition { static constexpr ::std::uintptr_t rva = 0xE341550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FromProtoPosition"; using Fn = Fn_m_FromProtoPosition; };
    static ::UnityEngine::Vector3 m_FromProtoPosition(::KDMEFGANLKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_FROMPROTOPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::KDMEFGANLKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_FROMPROTOPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FromProtoRotation = ::UnityEngine::Quaternion (*)(::KDMEFGANLKI*, const ::MethodInfo*);
    struct Hook_m_FromProtoRotation { static constexpr ::std::uintptr_t rva = 0xE3415F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FromProtoRotation"; using Fn = Fn_m_FromProtoRotation; };
    static ::UnityEngine::Quaternion m_FromProtoRotation(::KDMEFGANLKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_FROMPROTOROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::KDMEFGANLKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_FROMPROTOROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentPlayer2DInfo = ::ANMMOFEEPEP (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlayer2DInfo { static constexpr ::std::uintptr_t rva = 0xE3416B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlayer2DInfo"; using Fn = Fn_get_CurrentPlayer2DInfo; };
    ::ANMMOFEEPEP get_CurrentPlayer2DInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_CURRENTPLAYER2DINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ANMMOFEEPEP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_CURRENTPLAYER2DINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPlayer2DInfo = ::System::Void (*)(void*, ::ANMMOFEEPEP, const ::MethodInfo*);
    struct Hook_set_CurrentPlayer2DInfo { static constexpr ::std::uintptr_t rva = 0xE3416E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPlayer2DInfo"; using Fn = Fn_set_CurrentPlayer2DInfo; };
    ::System::Void set_CurrentPlayer2DInfo(::ANMMOFEEPEP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_CURRENTPLAYER2DINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANMMOFEEPEP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_CURRENTPLAYER2DINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PendingPlayer2DInfo = ::ANMMOFEEPEP (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingPlayer2DInfo { static constexpr ::std::uintptr_t rva = 0xE341710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingPlayer2DInfo"; using Fn = Fn_get_PendingPlayer2DInfo; };
    ::ANMMOFEEPEP get_PendingPlayer2DInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_PENDINGPLAYER2DINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ANMMOFEEPEP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_PENDINGPLAYER2DINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PendingPlayer2DInfo = ::System::Void (*)(void*, ::ANMMOFEEPEP, const ::MethodInfo*);
    struct Hook_set_PendingPlayer2DInfo { static constexpr ::std::uintptr_t rva = 0xE341740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PendingPlayer2DInfo"; using Fn = Fn_set_PendingPlayer2DInfo; };
    ::System::Void set_PendingPlayer2DInfo(::ANMMOFEEPEP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_PENDINGPLAYER2DINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANMMOFEEPEP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_PENDINGPLAYER2DINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PendingServerPlayer2DInfo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingServerPlayer2DInfo { static constexpr ::std::uintptr_t rva = 0xE341770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingServerPlayer2DInfo"; using Fn = Fn_get_PendingServerPlayer2DInfo; };
    ::Il2CppObject* get_PendingServerPlayer2DInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_PENDINGSERVERPLAYER2DINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_PENDINGSERVERPLAYER2DINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PendingServerPlayer2DInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PendingServerPlayer2DInfo { static constexpr ::std::uintptr_t rva = 0xE3417A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PendingServerPlayer2DInfo"; using Fn = Fn_set_PendingServerPlayer2DInfo; };
    ::System::Void set_PendingServerPlayer2DInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_PENDINGSERVERPLAYER2DINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_PENDINGSERVERPLAYER2DINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PendingPlayer3DInfo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingPlayer3DInfo { static constexpr ::std::uintptr_t rva = 0xE3417D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingPlayer3DInfo"; using Fn = Fn_get_PendingPlayer3DInfo; };
    ::Il2CppObject* get_PendingPlayer3DInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_PENDINGPLAYER3DINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_PENDINGPLAYER3DINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PendingPlayer3DInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PendingPlayer3DInfo { static constexpr ::std::uintptr_t rva = 0xE3417F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PendingPlayer3DInfo"; using Fn = Fn_set_PendingPlayer3DInfo; };
    ::System::Void set_PendingPlayer3DInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_PENDINGPLAYER3DINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_PENDINGPLAYER3DINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PuzzleData = ::EJKAHJBMLAE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PuzzleData { static constexpr ::std::uintptr_t rva = 0xE341810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PuzzleData"; using Fn = Fn_get_PuzzleData; };
    ::EJKAHJBMLAE* get_PuzzleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_PUZZLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJKAHJBMLAE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_PUZZLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PuzzleData = ::System::Void (*)(void*, ::EJKAHJBMLAE*, const ::MethodInfo*);
    struct Hook_set_PuzzleData { static constexpr ::std::uintptr_t rva = 0xE341820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PuzzleData"; using Fn = Fn_set_PuzzleData; };
    ::System::Void set_PuzzleData(::EJKAHJBMLAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_PUZZLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJKAHJBMLAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_PUZZLEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FetchTrainModeDisplayInfos = ::System::Void (*)(void*, ::RPG::Client::FiveDimTrainModeDisplayInfos*, const ::MethodInfo*);
    struct Hook_FetchTrainModeDisplayInfos { static constexpr ::std::uintptr_t rva = 0xE341830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchTrainModeDisplayInfos"; using Fn = Fn_FetchTrainModeDisplayInfos; };
    ::System::Void FetchTrainModeDisplayInfos(::RPG::Client::FiveDimTrainModeDisplayInfos* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_FETCHTRAINMODEDISPLAYINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimTrainModeDisplayInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_FETCHTRAINMODEDISPLAYINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenTransitionView = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimCustomScreenTransferStyle, const ::MethodInfo*);
    struct Hook_OpenTransitionView { static constexpr ::std::uintptr_t rva = 0xE336800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenTransitionView"; using Fn = Fn_OpenTransitionView; };
    ::System::Void OpenTransitionView(::RPG::GameCore::FiveDimCustomScreenTransferStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_OPENTRANSITIONVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimCustomScreenTransferStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_OPENTRANSITIONVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseTransitionView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseTransitionView { static constexpr ::std::uintptr_t rva = 0xE336AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseTransitionView"; using Fn = Fn_CloseTransitionView; };
    ::System::Void CloseTransitionView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_CLOSETRANSITIONVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_CLOSETRANSITIONVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE341890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetMoveAbilityEnabled = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimAvatarMoveAbility, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMoveAbilityEnabled { static constexpr ::std::uintptr_t rva = 0xE341B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMoveAbilityEnabled"; using Fn = Fn_SetMoveAbilityEnabled; };
    ::System::Void SetMoveAbilityEnabled(::RPG::GameCore::FiveDimAvatarMoveAbility a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SETMOVEABILITYENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimAvatarMoveAbility, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SETMOVEABILITYENABLED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPlayerSkillUpgraded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPlayerSkillUpgraded { static constexpr ::std::uintptr_t rva = 0xE341BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayerSkillUpgraded"; using Fn = Fn_SetPlayerSkillUpgraded; };
    ::System::Void SetPlayerSkillUpgraded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SETPLAYERSKILLUPGRADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SETPLAYERSKILLUPGRADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaxJumpEnergy = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMaxJumpEnergy { static constexpr ::std::uintptr_t rva = 0xE341230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxJumpEnergy"; using Fn = Fn_SetMaxJumpEnergy; };
    ::System::Void SetMaxJumpEnergy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SETMAXJUMPENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SETMAXJUMPENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitFiveDimGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitFiveDimGame { static constexpr ::std::uintptr_t rva = 0xE333ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitFiveDimGame"; using Fn = Fn_ExitFiveDimGame; };
    ::System::Void ExitFiveDimGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_EXITFIVEDIMGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_EXITFIVEDIMGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchPlayerSkillDisplayInfo = ::System::Void (*)(void*, ::RPG::Client::FiveDimSkillDisplayInfo*, const ::MethodInfo*);
    struct Hook_FetchPlayerSkillDisplayInfo { static constexpr ::std::uintptr_t rva = 0xE341C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchPlayerSkillDisplayInfo"; using Fn = Fn_FetchPlayerSkillDisplayInfo; };
    ::System::Void FetchPlayerSkillDisplayInfo(::RPG::Client::FiveDimSkillDisplayInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_FETCHPLAYERSKILLDISPLAYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimSkillDisplayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_FETCHPLAYERSKILLDISPLAYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xE3420A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchPlayerJumpDisplayInfo = ::System::Void (*)(void*, ::RPG::Client::FiveDimJumpDisplayInfo*, const ::MethodInfo*);
    struct Hook_FetchPlayerJumpDisplayInfo { static constexpr ::std::uintptr_t rva = 0xE3424A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchPlayerJumpDisplayInfo"; using Fn = Fn_FetchPlayerJumpDisplayInfo; };
    ::System::Void FetchPlayerJumpDisplayInfo(::RPG::Client::FiveDimJumpDisplayInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_FETCHPLAYERJUMPDISPLAYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimJumpDisplayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_FETCHPLAYERJUMPDISPLAYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE342820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnterGame = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_OnEnterGame { static constexpr ::std::uintptr_t rva = 0xE32E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterGame"; using Fn = Fn_OnEnterGame; };
    ::System::Void OnEnterGame(::RPG::Client::FiveDimGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONENTERGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnExitGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitGame { static constexpr ::std::uintptr_t rva = 0xE32EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitGame"; using Fn = Fn_OnExitGame; };
    ::System::Void OnExitGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONEXITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONEXITGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE342A70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnShowSidePuzzleTarget = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnShowSidePuzzleTarget { static constexpr ::std::uintptr_t rva = 0xE342DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowSidePuzzleTarget"; using Fn = Fn_m_OnShowSidePuzzleTarget; };
    ::System::Void m_OnShowSidePuzzleTarget(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONSHOWSIDEPUZZLETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONSHOWSIDEPUZZLETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHideSidePuzzleTarget = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideSidePuzzleTarget { static constexpr ::std::uintptr_t rva = 0xE342E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideSidePuzzleTarget"; using Fn = Fn_m_OnHideSidePuzzleTarget; };
    ::System::Void m_OnHideSidePuzzleTarget(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONHIDESIDEPUZZLETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONHIDESIDEPUZZLETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateSidePuzzleTarget = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateSidePuzzleTarget { static constexpr ::std::uintptr_t rva = 0xE342EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateSidePuzzleTarget"; using Fn = Fn_m_OnUpdateSidePuzzleTarget; };
    ::System::Void m_OnUpdateSidePuzzleTarget(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONUPDATESIDEPUZZLETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONUPDATESIDEPUZZLETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEnd { static constexpr ::std::uintptr_t rva = 0xE342FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEnd"; using Fn = Fn_m_OnAdventurePhaseEnd; };
    ::System::Void m_OnAdventurePhaseEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONADVENTUREPHASEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONADVENTUREPHASEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFiveDimOnMainPageReturnTop = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFiveDimOnMainPageReturnTop { static constexpr ::std::uintptr_t rva = 0xE343030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFiveDimOnMainPageReturnTop"; using Fn = Fn_m_OnFiveDimOnMainPageReturnTop; };
    ::System::Void m_OnFiveDimOnMainPageReturnTop(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMONMAINPAGERETURNTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONFIVEDIMONMAINPAGERETURNTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMapCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMapCreated { static constexpr ::std::uintptr_t rva = 0xE343080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMapCreated"; using Fn = Fn_m_OnMapCreated; };
    ::System::Void m_OnMapCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_ONMAPCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_ONMAPCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitGameConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGameConfig { static constexpr ::std::uintptr_t rva = 0xE341B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGameConfig"; using Fn = Fn_m_InitGameConfig; };
    ::System::Void m_InitGameConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_INITGAMECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_INITGAMECONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadGameConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadGameConfig { static constexpr ::std::uintptr_t rva = 0xE3431B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadGameConfig"; using Fn = Fn_m_LoadGameConfig; };
    ::System::Void m_LoadGameConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_LOADGAMECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_LOADGAMECONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateLittleWheelSelectConfig = ::RPG::Client::LittleWheelSelectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateLittleWheelSelectConfig { static constexpr ::std::uintptr_t rva = 0xE3428C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLittleWheelSelectConfig"; using Fn = Fn_m_CreateLittleWheelSelectConfig; };
    ::RPG::Client::LittleWheelSelectConfig* m_CreateLittleWheelSelectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_CREATELITTLEWHEELSELECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleWheelSelectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_CREATELITTLEWHEELSELECTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishFiveDimAchievement = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FinishFiveDimAchievement { static constexpr ::std::uintptr_t rva = 0xE3433A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishFiveDimAchievement"; using Fn = Fn_FinishFiveDimAchievement; };
    ::System::Void FinishFiveDimAchievement(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_FINISHFIVEDIMACHIEVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_FINISHFIVEDIMACHIEVEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentGameInstance = ::RPG::Client::FiveDimGameInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGameInstance { static constexpr ::std::uintptr_t rva = 0xE343500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGameInstance"; using Fn = Fn_get_CurrentGameInstance; };
    ::RPG::Client::FiveDimGameInstance* get_CurrentGameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_CURRENTGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FiveDimGameInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_CURRENTGAMEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentGameInstance = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_set_CurrentGameInstance { static constexpr ::std::uintptr_t rva = 0xE343510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentGameInstance"; using Fn = Fn_set_CurrentGameInstance; };
    ::System::Void set_CurrentGameInstance(::RPG::Client::FiveDimGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_CURRENTGAMEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_CURRENTGAMEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInFiveDimGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInFiveDimGame { static constexpr ::std::uintptr_t rva = 0xE3340C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInFiveDimGame"; using Fn = Fn_get_IsInFiveDimGame; };
    ::System::Boolean get_IsInFiveDimGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_ISINFIVEDIMGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_ISINFIVEDIMGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerSkillUpgraded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerSkillUpgraded { static constexpr ::std::uintptr_t rva = 0xE342000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerSkillUpgraded"; using Fn = Fn_get_PlayerSkillUpgraded; };
    ::System::Boolean get_PlayerSkillUpgraded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_PLAYERSKILLUPGRADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_PLAYERSKILLUPGRADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxJumpEnergy = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxJumpEnergy { static constexpr ::std::uintptr_t rva = 0xE343520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxJumpEnergy"; using Fn = Fn_get_MaxJumpEnergy; };
    ::System::UInt32 get_MaxJumpEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_MAXJUMPENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_MAXJUMPENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanUseCameraObserve = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanUseCameraObserve { static constexpr ::std::uintptr_t rva = 0xE343570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanUseCameraObserve"; using Fn = Fn_get_CanUseCameraObserve; };
    ::System::Boolean get_CanUseCameraObserve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_CANUSECAMERAOBSERVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_CANUSECAMERAOBSERVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameDifficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameDifficulty { static constexpr ::std::uintptr_t rva = 0xE3435D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameDifficulty"; using Fn = Fn_get_GameDifficulty; };
    ::System::UInt32 get_GameDifficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_GAMEDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_GAMEDIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameDifficultyDisplayTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameDifficultyDisplayTextID { static constexpr ::std::uintptr_t rva = 0xE343630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameDifficultyDisplayTextID"; using Fn = Fn_get_GameDifficultyDisplayTextID; };
    ::RPG::Client::TextID get_GameDifficultyDisplayTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_GAMEDIFFICULTYDISPLAYTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_GAMEDIFFICULTYDISPLAYTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameLevelConfig = ::RPG::GameCore::FiveDimLevelSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameLevelConfig { static constexpr ::std::uintptr_t rva = 0xE342670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameLevelConfig"; using Fn = Fn_get_GameLevelConfig; };
    ::RPG::GameCore::FiveDimLevelSettings* get_GameLevelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_GAMELEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimLevelSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_GAMELEVELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillPanelConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillPanelConfigID { static constexpr ::std::uintptr_t rva = 0xE341E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillPanelConfigID"; using Fn = Fn_get_SkillPanelConfigID; };
    ::System::UInt32 get_SkillPanelConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_SKILLPANELCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_SKILLPANELCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoveConfig = ::RPG::GameCore::FiveDimMoveConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveConfig { static constexpr ::std::uintptr_t rva = 0xE3436C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveConfig"; using Fn = Fn_get_MoveConfig; };
    ::RPG::GameCore::FiveDimMoveConfig* get_MoveConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_MOVECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimMoveConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_MOVECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoveInputDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveInputDeadZone { static constexpr ::std::uintptr_t rva = 0xE343720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveInputDeadZone"; using Fn = Fn_get_MoveInputDeadZone; };
    ::System::Single get_MoveInputDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_MOVEINPUTDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_MOVEINPUTDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldReverseInputDeadZone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldReverseInputDeadZone { static constexpr ::std::uintptr_t rva = 0xE3437C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldReverseInputDeadZone"; using Fn = Fn_get_ShouldReverseInputDeadZone; };
    ::System::Boolean get_ShouldReverseInputDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_SHOULDREVERSEINPUTDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_SHOULDREVERSEINPUTDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InWallReverseInputCD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_InWallReverseInputCD { static constexpr ::std::uintptr_t rva = 0xE343820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InWallReverseInputCD"; using Fn = Fn_get_InWallReverseInputCD; };
    ::System::Single get_InWallReverseInputCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_INWALLREVERSEINPUTCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_INWALLREVERSEINPUTCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OutWallReverseInputCD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutWallReverseInputCD { static constexpr ::std::uintptr_t rva = 0xE3438C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutWallReverseInputCD"; using Fn = Fn_get_OutWallReverseInputCD; };
    ::System::Single get_OutWallReverseInputCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_OUTWALLREVERSEINPUTCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_OUTWALLREVERSEINPUTCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoveInputHorizontalAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveInputHorizontalAngle { static constexpr ::std::uintptr_t rva = 0xE343960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveInputHorizontalAngle"; using Fn = Fn_get_MoveInputHorizontalAngle; };
    ::System::Single get_MoveInputHorizontalAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_MOVEINPUTHORIZONTALANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_MOVEINPUTHORIZONTALANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::FiveDimModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE323B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::FiveDimModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FiveDimModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_DefaultSkillPanelConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DefaultSkillPanelConfigID { static constexpr ::std::uintptr_t rva = 0xE341F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DefaultSkillPanelConfigID"; using Fn = Fn_get_u_DefaultSkillPanelConfigID; };
    ::System::UInt32 get_u_DefaultSkillPanelConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_DEFAULTSKILLPANELCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_DEFAULTSKILLPANELCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InputJoyStickType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputJoyStickType { static constexpr ::std::uintptr_t rva = 0xE343A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputJoyStickType"; using Fn = Fn_get_InputJoyStickType; };
    ::System::UInt32 get_InputJoyStickType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_INPUTJOYSTICKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_INPUTJOYSTICKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InputJoyStickType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InputJoyStickType { static constexpr ::std::uintptr_t rva = 0xE343A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputJoyStickType"; using Fn = Fn_set_InputJoyStickType; };
    ::System::Void set_InputJoyStickType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_INPUTJOYSTICKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_INPUTJOYSTICKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseDirectionBtn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseDirectionBtn { static constexpr ::std::uintptr_t rva = 0xE343AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseDirectionBtn"; using Fn = Fn_get_UseDirectionBtn; };
    ::System::Boolean get_UseDirectionBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_USEDIRECTIONBTN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_USEDIRECTIONBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SidePuzzleTargetData = ::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SidePuzzleTargetData { static constexpr ::std::uintptr_t rva = 0xE343B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SidePuzzleTargetData"; using Fn = Fn_get_SidePuzzleTargetData; };
    ::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData* get_SidePuzzleTargetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_SIDEPUZZLETARGETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_SIDEPUZZLETARGETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SidePuzzleTargetData = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData*, const ::MethodInfo*);
    struct Hook_set_SidePuzzleTargetData { static constexpr ::std::uintptr_t rva = 0xE343B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SidePuzzleTargetData"; using Fn = Fn_set_SidePuzzleTargetData; };
    ::System::Void set_SidePuzzleTargetData(::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_SIDEPUZZLETARGETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_SIDEPUZZLETARGETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UsePolarCoordinates = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsePolarCoordinates { static constexpr ::std::uintptr_t rva = 0xE343B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsePolarCoordinates"; using Fn = Fn_get_UsePolarCoordinates; };
    ::System::Boolean get_UsePolarCoordinates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_USEPOLARCOORDINATES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_USEPOLARCOORDINATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FiveDimJoyStickDebugShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FiveDimJoyStickDebugShow { static constexpr ::std::uintptr_t rva = 0xE343BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FiveDimJoyStickDebugShow"; using Fn = Fn_get_FiveDimJoyStickDebugShow; };
    ::System::Boolean get_FiveDimJoyStickDebugShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_FIVEDIMJOYSTICKDEBUGSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_FIVEDIMJOYSTICKDEBUGSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FiveDimJoyStickDebugShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FiveDimJoyStickDebugShow { static constexpr ::std::uintptr_t rva = 0xE343C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FiveDimJoyStickDebugShow"; using Fn = Fn_set_FiveDimJoyStickDebugShow; };
    ::System::Void set_FiveDimJoyStickDebugShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_FIVEDIMJOYSTICKDEBUGSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_FIVEDIMJOYSTICKDEBUGSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FiveDimDebugDashLongPressRadius = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FiveDimDebugDashLongPressRadius { static constexpr ::std::uintptr_t rva = 0xE343C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FiveDimDebugDashLongPressRadius"; using Fn = Fn_get_FiveDimDebugDashLongPressRadius; };
    ::System::Boolean get_FiveDimDebugDashLongPressRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_GET_FIVEDIMDEBUGDASHLONGPRESSRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_GET_FIVEDIMDEBUGDASHLONGPRESSRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FiveDimDebugDashLongPressRadius = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FiveDimDebugDashLongPressRadius { static constexpr ::std::uintptr_t rva = 0xE343CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FiveDimDebugDashLongPressRadius"; using Fn = Fn_set_FiveDimDebugDashLongPressRadius; };
    ::System::Void set_FiveDimDebugDashLongPressRadius(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_SET_FIVEDIMDEBUGDASHLONGPRESSRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_SET_FIVEDIMDEBUGDASHLONGPRESSRADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimModule) == 0x1A0, "FiveDimModule size mismatch");
static_assert(offsetof(FiveDimModule, m_ExitChenLingGameSequence) == 0x10, "FiveDimModule.m_ExitChenLingGameSequence offset mismatch");
static_assert(offsetof(FiveDimModule, m_FrameCapture) == 0x18, "FiveDimModule.m_FrameCapture offset mismatch");
static_assert(offsetof(FiveDimModule, m_ExitSequence) == 0x20, "FiveDimModule.m_ExitSequence offset mismatch");
static_assert(offsetof(FiveDimModule, GameSerialNumber) == 0x28, "FiveDimModule.GameSerialNumber offset mismatch");
static_assert(offsetof(FiveDimModule, m_ChenLingGameBoyPuzzleDataDir) == 0x30, "FiveDimModule.m_ChenLingGameBoyPuzzleDataDir offset mismatch");
static_assert(offsetof(FiveDimModule, m_EnterChenLingGameSequence) == 0x38, "FiveDimModule.m_EnterChenLingGameSequence offset mismatch");
static_assert(offsetof(FiveDimModule, OnFiveDimGameTransferScRsp) == 0x40, "FiveDimModule.OnFiveDimGameTransferScRsp offset mismatch");
static_assert(offsetof(FiveDimModule, m_SidePuzzleTargetData_k_u_BackingField) == 0x48, "FiveDimModule.m_SidePuzzleTargetData_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimModule, m_ReachMaxTimeLimitSequence) == 0x50, "FiveDimModule.m_ReachMaxTimeLimitSequence offset mismatch");
static_assert(offsetof(FiveDimModule, m_PuzzleData_k_u_BackingField) == 0x58, "FiveDimModule.m_PuzzleData_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimModule, m_FinishedFluteIDs) == 0x60, "FiveDimModule.m_FinishedFluteIDs offset mismatch");
static_assert(offsetof(FiveDimModule, m_ValidTeleportFluteIDs) == 0x68, "FiveDimModule.m_ValidTeleportFluteIDs offset mismatch");
static_assert(offsetof(FiveDimModule, m_MiniGameHighScores) == 0x70, "FiveDimModule.m_MiniGameHighScores offset mismatch");
static_assert(offsetof(FiveDimModule, m_SettlementTexture) == 0x78, "FiveDimModule.m_SettlementTexture offset mismatch");
static_assert(offsetof(FiveDimModule, m_GameConfig) == 0x80, "FiveDimModule.m_GameConfig offset mismatch");
static_assert(offsetof(FiveDimModule, OnEnterFiveDimGameScRsp) == 0x88, "FiveDimModule.OnEnterFiveDimGameScRsp offset mismatch");
static_assert(offsetof(FiveDimModule, FluteDataManager) == 0x90, "FiveDimModule.FluteDataManager offset mismatch");
static_assert(offsetof(FiveDimModule, m_CurrentGameInstance_k_u_BackingField) == 0x98, "FiveDimModule.m_CurrentGameInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimModule, OnMoneyWeeklyLimitReached) == 0xA0, "FiveDimModule.OnMoneyWeeklyLimitReached offset mismatch");
static_assert(offsetof(FiveDimModule, m_FetchFriendRankingInfoPromise) == 0xA8, "FiveDimModule.m_FetchFriendRankingInfoPromise offset mismatch");
static_assert(offsetof(FiveDimModule, OnLeaveFiveDimGameScRsp) == 0xB0, "FiveDimModule.OnLeaveFiveDimGameScRsp offset mismatch");
static_assert(offsetof(FiveDimModule, m_CurrentPlayer2DInfo_k_u_BackingField) == 0xB8, "FiveDimModule.m_CurrentPlayer2DInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimModule, m_InputJoyStickType) == 0xE4, "FiveDimModule.m_InputJoyStickType offset mismatch");
static_assert(offsetof(FiveDimModule, m_CaptureFrameRadio) == 0xE8, "FiveDimModule.m_CaptureFrameRadio offset mismatch");
static_assert(offsetof(FiveDimModule, m_PendingServerPlayer2DInfo_k_u_BackingField) == 0xEC, "FiveDimModule.m_PendingServerPlayer2DInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimModule, m_PendingPlayer3DInfo_k_u_BackingField) == 0x11C, "FiveDimModule.m_PendingPlayer3DInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimModule, m_MaxJumpEnergy) == 0x13C, "FiveDimModule.m_MaxJumpEnergy offset mismatch");
static_assert(offsetof(FiveDimModule, m_TimerIndex) == 0x140, "FiveDimModule.m_TimerIndex offset mismatch");
static_assert(offsetof(FiveDimModule, m_MoneyWeeklyNum_k_u_BackingField) == 0x144, "FiveDimModule.m_MoneyWeeklyNum_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimModule, m_FiveDimInputID) == 0x148, "FiveDimModule.m_FiveDimInputID offset mismatch");
static_assert(offsetof(FiveDimModule, m_CurrentGuideFluteID) == 0x14C, "FiveDimModule.m_CurrentGuideFluteID offset mismatch");
static_assert(offsetof(FiveDimModule, m_PendingPlayer2DInfo_k_u_BackingField) == 0x150, "FiveDimModule.m_PendingPlayer2DInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimModule, m_MoveAbility) == 0x17C, "FiveDimModule.m_MoveAbility offset mismatch");
static_assert(offsetof(FiveDimModule, m_IsMoneyWeeklyLimitReached_k_u_BackingField) == 0x188, "FiveDimModule.m_IsMoneyWeeklyLimitReached_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimModule, m_DebugDashLongPressRadius) == 0x189, "FiveDimModule.m_DebugDashLongPressRadius offset mismatch");
static_assert(offsetof(FiveDimModule, TransitionStatus) == 0x18C, "FiveDimModule.TransitionStatus offset mismatch");
static_assert(offsetof(FiveDimModule, m_CurrentActiveFluteID) == 0x190, "FiveDimModule.m_CurrentActiveFluteID offset mismatch");
static_assert(offsetof(FiveDimModule, m_CurrentCustomScreenTransferStyle) == 0x194, "FiveDimModule.m_CurrentCustomScreenTransferStyle offset mismatch");
static_assert(offsetof(FiveDimModule, m_IsTransitionViewOpen) == 0x198, "FiveDimModule.m_IsTransitionViewOpen offset mismatch");
static_assert(offsetof(FiveDimModule, IncontrolUseDeadZoneValue) == 0x199, "FiveDimModule.IncontrolUseDeadZoneValue offset mismatch");
static_assert(offsetof(FiveDimModule, m_FiveDimJoyStickDebugShow) == 0x19A, "FiveDimModule.m_FiveDimJoyStickDebugShow offset mismatch");
static_assert(offsetof(FiveDimModule, m_RewardShowCount) == 0x19C, "FiveDimModule.m_RewardShowCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
