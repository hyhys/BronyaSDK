#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/MatchThreeGameMode.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mh/MHCOBFJNNJB.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreeV2FirstRoleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MATCHTHREEGAME_CTOR_OFFSET UNITYSDK_OFFSET(0xE9A61E0)
#define RPG_CLIENT_MATCHTHREEGAME_CREATEONEONONEGAME_OFFSET UNITYSDK_OFFSET(0xE9A6030)
#define RPG_CLIENT_MATCHTHREEGAME_INITPLAYERS_OFFSET UNITYSDK_OFFSET(0xE9A62B0)
#define RPG_CLIENT_MATCHTHREEGAME_INITPVEPLAYERS_OFFSET UNITYSDK_OFFSET(0xE9A66A0)
#define RPG_CLIENT_MATCHTHREEGAME_INITROYALEPLAYER_OFFSET UNITYSDK_OFFSET(0xE9A6E10)
#define RPG_CLIENT_MATCHTHREEGAME_INITPLAYERS_OFFSET_2 UNITYSDK_OFFSET(0xE9A6F00)
#define RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERS_OFFSET UNITYSDK_OFFSET(0xE9A7790)
#define RPG_CLIENT_MATCHTHREEGAME_UPDATEPLAYER_OFFSET UNITYSDK_OFFSET(0xE9A7BA0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_V2LEVELDATA_OFFSET UNITYSDK_OFFSET(0xE9A81D0)
#define RPG_CLIENT_MATCHTHREEGAME_SET_V2LEVELDATA_OFFSET UNITYSDK_OFFSET(0xE9A81E0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_CURRENTSECTION_OFFSET UNITYSDK_OFFSET(0xE9A81F0)
#define RPG_CLIENT_MATCHTHREEGAME_SET_CURRENTSECTION_OFFSET UNITYSDK_OFFSET(0xE9A8200)
#define RPG_CLIENT_MATCHTHREEGAME_GET_STEPPERSECTION_OFFSET UNITYSDK_OFFSET(0xE9A8210)
#define RPG_CLIENT_MATCHTHREEGAME_SET_STEPPERSECTION_OFFSET UNITYSDK_OFFSET(0xE9A8220)
#define RPG_CLIENT_MATCHTHREEGAME_GET_MAXSECTION_OFFSET UNITYSDK_OFFSET(0xE9A8230)
#define RPG_CLIENT_MATCHTHREEGAME_SET_MAXSECTION_OFFSET UNITYSDK_OFFSET(0xE9A8240)
#define RPG_CLIENT_MATCHTHREEGAME_GET_CURRENTACTIONROLE_OFFSET UNITYSDK_OFFSET(0xE9A8250)
#define RPG_CLIENT_MATCHTHREEGAME_SET_CURRENTACTIONROLE_OFFSET UNITYSDK_OFFSET(0xE9A8260)
#define RPG_CLIENT_MATCHTHREEGAME_GET_INPUTTIMEPERSECTION_OFFSET UNITYSDK_OFFSET(0xE9A8270)
#define RPG_CLIENT_MATCHTHREEGAME_SET_INPUTTIMEPERSECTION_OFFSET UNITYSDK_OFFSET(0xE9A8280)
#define RPG_CLIENT_MATCHTHREEGAME_CREATEROYALEGAME_OFFSET UNITYSDK_OFFSET(0xE9A8290)
#define RPG_CLIENT_MATCHTHREEGAME_INITPLAYERS_OFFSET_3 UNITYSDK_OFFSET(0xE9A8320)
#define RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERS_OFFSET_2 UNITYSDK_OFFSET(0xE9A8980)
#define RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERS_OFFSET_3 UNITYSDK_OFFSET(0xE9A8C10)
#define RPG_CLIENT_MATCHTHREEGAME_REFRESHPREVLIVESTATE_OFFSET UNITYSDK_OFFSET(0xE9A89F0)
#define RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERREALTIMEDATA_OFFSET UNITYSDK_OFFSET(0xE9A9140)
#define RPG_CLIENT_MATCHTHREEGAME_UPDATEROYALEPLAYERREALTIMEDATA_OFFSET UNITYSDK_OFFSET(0xE9A9540)
#define RPG_CLIENT_MATCHTHREEGAME_GETPROCESSEDOPPONENTSFORROYALE_OFFSET UNITYSDK_OFFSET(0xE9A9690)
#define RPG_CLIENT_MATCHTHREEGAME_UPDATEROYALEPLAYER_OFFSET UNITYSDK_OFFSET(0xE9A9010)
#define RPG_CLIENT_MATCHTHREEGAME_REFRESHLOCALRANKDATA_OFFSET UNITYSDK_OFFSET(0xE9A97D0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_CURRENTROUND_OFFSET UNITYSDK_OFFSET(0xE9A9CC0)
#define RPG_CLIENT_MATCHTHREEGAME_SET_CURRENTROUND_OFFSET UNITYSDK_OFFSET(0xE9A9CD0)
#define RPG_CLIENT_MATCHTHREEGAME_CREATEPVEGAME_OFFSET UNITYSDK_OFFSET(0xE9A9CE0)
#define RPG_CLIENT_MATCHTHREEGAME_CREATEPVPGAME_OFFSET UNITYSDK_OFFSET(0xE9AA8B0)
#define RPG_CLIENT_MATCHTHREEGAME_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE9AABC0)
#define RPG_CLIENT_MATCHTHREEGAME_CREATEENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xE9AAE10)
#define RPG_CLIENT_MATCHTHREEGAME_INITALLENVIRONMENTS_OFFSET UNITYSDK_OFFSET(0xE9AA370)
#define RPG_CLIENT_MATCHTHREEGAME_GETNEXTTIPTEXTID_OFFSET UNITYSDK_OFFSET(0xE9AB350)
#define RPG_CLIENT_MATCHTHREEGAME_SAVEGAMERESULT_OFFSET UNITYSDK_OFFSET(0xE9AB3D0)
#define RPG_CLIENT_MATCHTHREEGAME_INITGAMEESCINSTANCE_OFFSET UNITYSDK_OFFSET(0xE9AB410)
#define RPG_CLIENT_MATCHTHREEGAME_CHANGEENEMY_OFFSET UNITYSDK_OFFSET(0xE9AB5F0)
#define RPG_CLIENT_MATCHTHREEGAME_GETBASICDAMAGE_OFFSET UNITYSDK_OFFSET(0xE9AB710)
#define RPG_CLIENT_MATCHTHREEGAME_GETMAXDAMAGE_OFFSET UNITYSDK_OFFSET(0xE9AB7A0)
#define RPG_CLIENT_MATCHTHREEGAME_GETEMOJIIDS_OFFSET UNITYSDK_OFFSET(0xE9AB830)
#define RPG_CLIENT_MATCHTHREEGAME_GETEMOJIPATH_OFFSET UNITYSDK_OFFSET(0xE9ABA50)
#define RPG_CLIENT_MATCHTHREEGAME_HASINPUTTIMELIMIT_OFFSET UNITYSDK_OFFSET(0xE9ABAE0)
#define RPG_CLIENT_MATCHTHREEGAME_GETINPUTTIMEOUTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE9ABB70)
#define RPG_CLIENT_MATCHTHREEGAME_ADDGAMESTATECHANGEHANDLER_OFFSET UNITYSDK_OFFSET(0xE9ABBE0)
#define RPG_CLIENT_MATCHTHREEGAME_REMOVEGAMESTATECHANGEHANDLER_OFFSET UNITYSDK_OFFSET(0xE9AADC0)
#define RPG_CLIENT_MATCHTHREEGAME_ADDINPUTSTATECHANGEHANDLER_OFFSET UNITYSDK_OFFSET(0xE9ABC30)
#define RPG_CLIENT_MATCHTHREEGAME_REMOVEINPUTSTATECHANGEHANDLER_OFFSET UNITYSDK_OFFSET(0xE9ABC80)
#define RPG_CLIENT_MATCHTHREEGAME_GETALLOPPONENTS_OFFSET UNITYSDK_OFFSET(0xE9ABCD0)
#define RPG_CLIENT_MATCHTHREEGAME_INITPLAYERS_OFFSET_4 UNITYSDK_OFFSET(0xE9ABEB0)
#define RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERS_OFFSET_4 UNITYSDK_OFFSET(0xE9AC620)
#define RPG_CLIENT_MATCHTHREEGAME_REFRESHPREVIOUSRANKS_OFFSET UNITYSDK_OFFSET(0xE9A8B00)
#define RPG_CLIENT_MATCHTHREEGAME_UPDATEPLAYER_OFFSET_2 UNITYSDK_OFFSET(0xE9ACAF0)
#define RPG_CLIENT_MATCHTHREEGAME_UPDATESELFPLAYER_OFFSET UNITYSDK_OFFSET(0xE9AD0E0)
#define RPG_CLIENT_MATCHTHREEGAME_GETRESULTSCORES_OFFSET UNITYSDK_OFFSET(0xE9AD3C0)
#define RPG_CLIENT_MATCHTHREEGAME_GETRANKRESULTSCORE_OFFSET UNITYSDK_OFFSET(0xE9AF8E0)
#define RPG_CLIENT_MATCHTHREEGAME_GETPVPSCOREDATA_OFFSET UNITYSDK_OFFSET(0xE9AD8D0)
#define RPG_CLIENT_MATCHTHREEGAME_GETPVP1V1SCOREDATA_OFFSET UNITYSDK_OFFSET(0xE9AE500)
#define RPG_CLIENT_MATCHTHREEGAME_GETPVPROYALESCOREDATA_OFFSET UNITYSDK_OFFSET(0xE9AEF00)
#define RPG_CLIENT_MATCHTHREEGAME_CREATESCORELIST_OFFSET UNITYSDK_OFFSET(0xE9AD650)
#define RPG_CLIENT_MATCHTHREEGAME_FINDENEMYDATA_OFFSET UNITYSDK_OFFSET(0xE9AD160)
#define RPG_CLIENT_MATCHTHREEGAME_GET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0xE9AFEA0)
#define RPG_CLIENT_MATCHTHREEGAME_SET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0xE9AFEB0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_GAMESTATE_OFFSET UNITYSDK_OFFSET(0xE9AFEC0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_SELF_OFFSET UNITYSDK_OFFSET(0xE9AFF10)
#define RPG_CLIENT_MATCHTHREEGAME_SET_SELF_OFFSET UNITYSDK_OFFSET(0xE9AFF20)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ENEMY_OFFSET UNITYSDK_OFFSET(0xE9AFF30)
#define RPG_CLIENT_MATCHTHREEGAME_SET_ENEMY_OFFSET UNITYSDK_OFFSET(0xE9AFF40)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ENVIRONMENTS_OFFSET UNITYSDK_OFFSET(0xE9AFF50)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ALLENVIRONMENTS_OFFSET UNITYSDK_OFFSET(0xE9AFF60)
#define RPG_CLIENT_MATCHTHREEGAME_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xE9AFF70)
#define RPG_CLIENT_MATCHTHREEGAME_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xE9AFF80)
#define RPG_CLIENT_MATCHTHREEGAME_GET_MAXSTEP_OFFSET UNITYSDK_OFFSET(0xE9AFF90)
#define RPG_CLIENT_MATCHTHREEGAME_SET_MAXSTEP_OFFSET UNITYSDK_OFFSET(0xE9AFFA0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISVICTORY_OFFSET UNITYSDK_OFFSET(0xE9AFFB0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISLOSE_OFFSET UNITYSDK_OFFSET(0xE9B00D0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISTIE_OFFSET UNITYSDK_OFFSET(0xE9B01F0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPNETWORKDATAREADY_OFFSET UNITYSDK_OFFSET(0xE9B02B0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISPVP1V1NETWORKDATAREADY_OFFSET UNITYSDK_OFFSET(0xE9B0310)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPROYALENETWORKDATAREADY_OFFSET UNITYSDK_OFFSET(0xE9B0370)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISBOARDIDLE_OFFSET UNITYSDK_OFFSET(0xE9A08B0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISOUTOFSTEP_OFFSET UNITYSDK_OFFSET(0xE9B03D0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_IS1V1GAMEMODE_OFFSET UNITYSDK_OFFSET(0xE9B0420)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPGAMEMODE_OFFSET UNITYSDK_OFFSET(0xE9B0470)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISROYALEGAMEMODE_OFFSET UNITYSDK_OFFSET(0xE9A9780)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPGIVEUP_OFFSET UNITYSDK_OFFSET(0xE9B04C0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISPVP1V1GIVEUP_OFFSET UNITYSDK_OFFSET(0xE9B0520)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISPVP1V1ENEMYGIVEUP_OFFSET UNITYSDK_OFFSET(0xE9B0580)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPROYALEGIVEUP_OFFSET UNITYSDK_OFFSET(0xE9B05E0)
#define RPG_CLIENT_MATCHTHREEGAME_GET_FINALRANK_OFFSET UNITYSDK_OFFSET(0xE9B0640)
#define RPG_CLIENT_MATCHTHREEGAME_GET_RESULTSTATICDATA_OFFSET UNITYSDK_OFFSET(0xE9B0700)
#define RPG_CLIENT_MATCHTHREEGAME_GET_ISBIRDSKILLDISABLED_OFFSET UNITYSDK_OFFSET(0xE9B0890)
#define RPG_CLIENT_MATCHTHREEGAME_GET_LEVELDATA_OFFSET UNITYSDK_OFFSET(0xE9B0920)
#define RPG_CLIENT_MATCHTHREEGAME_SET_LEVELDATA_OFFSET UNITYSDK_OFFSET(0xE9B0930)
#define RPG_CLIENT_MATCHTHREEGAME_GET_GAMEECSINSTANCE_OFFSET UNITYSDK_OFFSET(0xE9B0940)
#define RPG_CLIENT_MATCHTHREEGAME_SET_GAMEECSINSTANCE_OFFSET UNITYSDK_OFFSET(0xE9B0950)
#define RPG_CLIENT_MATCHTHREEGAME_ONGAMESTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE9B0960)
#define RPG_CLIENT_MATCHTHREEGAME_ONINPUTSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE9B0A10)
#define RPG_CLIENT_MATCHTHREEGAME_ONBIRDSKILLDISABLECHANGE_OFFSET UNITYSDK_OFFSET(0xE9B0A70)

namespace RPG::Client {
namespace offsets {
struct MatchThreeGame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69060u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Enemy_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_EnvConfigPathV2 = 0x18u;
    static constexpr ::std::size_t kField_m_Opponents = 0x20u;
    static constexpr ::std::size_t kField_m_MatchThreeTipManager = 0x28u;
    static constexpr ::std::size_t kField_m_Self_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_GameEcsInstance_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_OnGameStateChangeHandler = 0x40u;
    static constexpr ::std::size_t kField_m_V2LevelData_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AllEnvironments_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Environments_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_OnInputStateChangeHandler = 0x60u;
    static constexpr ::std::size_t kField_m_LevelData_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_CurrentSection_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_EnemyAILevel = 0x74u;
    static constexpr ::std::size_t kField_FirstRoleType = 0x78u;
    static constexpr ::std::size_t kField_m_MaxStep_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_CurrentActionRole_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_CurrentRound_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_InputTimePerSection_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_StepPerSection_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_MaxHp_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_RandomSeed = 0x94u;
    static constexpr ::std::size_t kField_m_MaxSection_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_GameMode_k_u_BackingField = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9A61E0u;
    static constexpr ::std::uintptr_t kRva_CreateOneOnOneGame = 0xE9A6030u;
    static constexpr ::std::uintptr_t kRva_InitPlayers = 0xE9A62B0u;
    static constexpr ::std::uintptr_t kRva_InitPvePlayers = 0xE9A66A0u;
    static constexpr ::std::uintptr_t kRva_InitRoyalePlayer = 0xE9A6E10u;
    static constexpr ::std::uintptr_t kRva_InitPlayers_2 = 0xE9A6F00u;
    static constexpr ::std::uintptr_t kRva_UpdateAllPlayers = 0xE9A7790u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePlayer = 0xE9A7BA0u;
    static constexpr ::std::uintptr_t kRva_get_V2LevelData = 0xE9A81D0u;
    static constexpr ::std::uintptr_t kRva_set_V2LevelData = 0xE9A81E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSection = 0xE9A81F0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSection = 0xE9A8200u;
    static constexpr ::std::uintptr_t kRva_get_StepPerSection = 0xE9A8210u;
    static constexpr ::std::uintptr_t kRva_set_StepPerSection = 0xE9A8220u;
    static constexpr ::std::uintptr_t kRva_get_MaxSection = 0xE9A8230u;
    static constexpr ::std::uintptr_t kRva_set_MaxSection = 0xE9A8240u;
    static constexpr ::std::uintptr_t kRva_get_CurrentActionRole = 0xE9A8250u;
    static constexpr ::std::uintptr_t kRva_set_CurrentActionRole = 0xE9A8260u;
    static constexpr ::std::uintptr_t kRva_get_InputTimePerSection = 0xE9A8270u;
    static constexpr ::std::uintptr_t kRva_set_InputTimePerSection = 0xE9A8280u;
    static constexpr ::std::uintptr_t kRva_CreateRoyaleGame = 0xE9A8290u;
    static constexpr ::std::uintptr_t kRva_InitPlayers_3 = 0xE9A8320u;
    static constexpr ::std::uintptr_t kRva_UpdateAllPlayers_2 = 0xE9A8980u;
    static constexpr ::std::uintptr_t kRva_UpdateAllPlayers_3 = 0xE9A8C10u;
    static constexpr ::std::uintptr_t kRva_RefreshPrevLiveState = 0xE9A89F0u;
    static constexpr ::std::uintptr_t kRva_UpdateAllPlayerRealTimeData = 0xE9A9140u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRoyalePlayerRealTimeData = 0xE9A9540u;
    static constexpr ::std::uintptr_t kRva_GetProcessedOpponentsForRoyale = 0xE9A9690u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRoyalePlayer = 0xE9A9010u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLocalRankData = 0xE9A97D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRound = 0xE9A9CC0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentRound = 0xE9A9CD0u;
    static constexpr ::std::uintptr_t kRva_CreatePVEGame = 0xE9A9CE0u;
    static constexpr ::std::uintptr_t kRva_CreatePVPGame = 0xE9AA8B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE9AABC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CreateEnvironment = 0xE9AAE10u;
    static constexpr ::std::uintptr_t kRva_InitAllEnvironments = 0xE9AA370u;
    static constexpr ::std::uintptr_t kRva_GetNextTipTextID = 0xE9AB350u;
    static constexpr ::std::uintptr_t kRva_SaveGameResult = 0xE9AB3D0u;
    static constexpr ::std::uintptr_t kRva_InitGameEscInstance = 0xE9AB410u;
    static constexpr ::std::uintptr_t kRva_ChangeEnemy = 0xE9AB5F0u;
    static constexpr ::std::uintptr_t kRva_GetBasicDamage = 0xE9AB710u;
    static constexpr ::std::uintptr_t kRva_GetMaxDamage = 0xE9AB7A0u;
    static constexpr ::std::uintptr_t kRva_GetEmojiIDs = 0xE9AB830u;
    static constexpr ::std::uintptr_t kRva_GetEmojiPath = 0xE9ABA50u;
    static constexpr ::std::uintptr_t kRva_HasInputTimeLimit = 0xE9ABAE0u;
    static constexpr ::std::uintptr_t kRva_GetInputTimeoutTimeStamp = 0xE9ABB70u;
    static constexpr ::std::uintptr_t kRva_AddGameStateChangeHandler = 0xE9ABBE0u;
    static constexpr ::std::uintptr_t kRva_RemoveGameStateChangeHandler = 0xE9AADC0u;
    static constexpr ::std::uintptr_t kRva_AddInputStateChangeHandler = 0xE9ABC30u;
    static constexpr ::std::uintptr_t kRva_RemoveInputStateChangeHandler = 0xE9ABC80u;
    static constexpr ::std::uintptr_t kRva_GetAllOpponents = 0xE9ABCD0u;
    static constexpr ::std::uintptr_t kRva_InitPlayers_4 = 0xE9ABEB0u;
    static constexpr ::std::uintptr_t kRva_UpdateAllPlayers_4 = 0xE9AC620u;
    static constexpr ::std::uintptr_t kRva_RefreshPreviousRanks = 0xE9A8B00u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePlayer_2 = 0xE9ACAF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSelfPlayer = 0xE9AD0E0u;
    static constexpr ::std::uintptr_t kRva_GetResultScores = 0xE9AD3C0u;
    static constexpr ::std::uintptr_t kRva_GetRankResultScore = 0xE9AF8E0u;
    static constexpr ::std::uintptr_t kRva_m_GetPVPScoreData = 0xE9AD8D0u;
    static constexpr ::std::uintptr_t kRva_m_GetPVP1V1ScoreData = 0xE9AE500u;
    static constexpr ::std::uintptr_t kRva_m_GetPVPRoyaleScoreData = 0xE9AEF00u;
    static constexpr ::std::uintptr_t kRva_m_CreateScoreList = 0xE9AD650u;
    static constexpr ::std::uintptr_t kRva_m_FindEnemyData = 0xE9AD160u;
    static constexpr ::std::uintptr_t kRva_get_GameMode = 0xE9AFEA0u;
    static constexpr ::std::uintptr_t kRva_set_GameMode = 0xE9AFEB0u;
    static constexpr ::std::uintptr_t kRva_get_GameState = 0xE9AFEC0u;
    static constexpr ::std::uintptr_t kRva_get_Self = 0xE9AFF10u;
    static constexpr ::std::uintptr_t kRva_set_Self = 0xE9AFF20u;
    static constexpr ::std::uintptr_t kRva_get_Enemy = 0xE9AFF30u;
    static constexpr ::std::uintptr_t kRva_set_Enemy = 0xE9AFF40u;
    static constexpr ::std::uintptr_t kRva_get_Environments = 0xE9AFF50u;
    static constexpr ::std::uintptr_t kRva_get_AllEnvironments = 0xE9AFF60u;
    static constexpr ::std::uintptr_t kRva_get_MaxHp = 0xE9AFF70u;
    static constexpr ::std::uintptr_t kRva_set_MaxHp = 0xE9AFF80u;
    static constexpr ::std::uintptr_t kRva_get_MaxStep = 0xE9AFF90u;
    static constexpr ::std::uintptr_t kRva_set_MaxStep = 0xE9AFFA0u;
    static constexpr ::std::uintptr_t kRva_get_IsVictory = 0xE9AFFB0u;
    static constexpr ::std::uintptr_t kRva_get_IsLose = 0xE9B00D0u;
    static constexpr ::std::uintptr_t kRva_get_IsTie = 0xE9B01F0u;
    static constexpr ::std::uintptr_t kRva_get_IsPvpNetworkDataReady = 0xE9B02B0u;
    static constexpr ::std::uintptr_t kRva_get_IsPvp1v1NetworkDataReady = 0xE9B0310u;
    static constexpr ::std::uintptr_t kRva_get_IsPvpRoyaleNetworkDataReady = 0xE9B0370u;
    static constexpr ::std::uintptr_t kRva_get_IsBoardIdle = 0xE9A08B0u;
    static constexpr ::std::uintptr_t kRva_get_IsOutOfStep = 0xE9B03D0u;
    static constexpr ::std::uintptr_t kRva_get_Is1v1GameMode = 0xE9B0420u;
    static constexpr ::std::uintptr_t kRva_get_IsPvPGameMode = 0xE9B0470u;
    static constexpr ::std::uintptr_t kRva_get_IsRoyaleGameMode = 0xE9A9780u;
    static constexpr ::std::uintptr_t kRva_get_IsPvPGiveUp = 0xE9B04C0u;
    static constexpr ::std::uintptr_t kRva_get_IsPvP1v1GiveUp = 0xE9B0520u;
    static constexpr ::std::uintptr_t kRva_get_IsPvP1v1EnemyGiveUp = 0xE9B0580u;
    static constexpr ::std::uintptr_t kRva_get_IsPvpRoyaleGiveUp = 0xE9B05E0u;
    static constexpr ::std::uintptr_t kRva_get_FinalRank = 0xE9B0640u;
    static constexpr ::std::uintptr_t kRva_get_ResultStaticData = 0xE9B0700u;
    static constexpr ::std::uintptr_t kRva_get_IsBirdSkillDisabled = 0xE9B0890u;
    static constexpr ::std::uintptr_t kRva_get_LevelData = 0xE9B0920u;
    static constexpr ::std::uintptr_t kRva_set_LevelData = 0xE9B0930u;
    static constexpr ::std::uintptr_t kRva_get_GameEcsInstance = 0xE9B0940u;
    static constexpr ::std::uintptr_t kRva_set_GameEcsInstance = 0xE9B0950u;
    static constexpr ::std::uintptr_t kRva_m_OnGameStateChange = 0xE9B0960u;
    static constexpr ::std::uintptr_t kRva_m_OnInputStateChange = 0xE9B0A10u;
    static constexpr ::std::uintptr_t kRva_m_OnBirdSkillDisableChange = 0xE9B0A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeGame_TypeDefinitionIndex = 69060u;
#pragma pack(push, 1)
class MatchThreeGame : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MatchThreeGame__u_u_c;
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::MatchThreeGame__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass41_0 = ::RPG::Client::MatchThreeGame__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass43_0 = ::RPG::Client::MatchThreeGame__u_u_c_u_DisplayClass43_0;
    using u_u_c_u_DisplayClass44_0 = ::RPG::Client::MatchThreeGame__u_u_c_u_DisplayClass44_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::MatchThreeGame__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass4_1 = ::RPG::Client::MatchThreeGame__u_u_c_u_DisplayClass4_1;
    using u_u_c_u_DisplayClass58_0 = ::RPG::Client::MatchThreeGame__u_u_c_u_DisplayClass58_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::MatchThreeGame__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass6_1 = ::RPG::Client::MatchThreeGame__u_u_c_u_DisplayClass6_1;
    using u_u_c_u_DisplayClass70_0 = ::RPG::Client::MatchThreeGame__u_u_c_u_DisplayClass70_0;
    using u_u_c_u_DisplayClass73_0 = ::RPG::Client::MatchThreeGame__u_u_c_u_DisplayClass73_0;
    using u_u_c_u_DisplayClass73_1 = ::RPG::Client::MatchThreeGame__u_u_c_u_DisplayClass73_1;
    ::RPG::Client::MatchThreeGameOpponent* m_Enemy_k_u_BackingField; // 0x10
    ::System::String* EnvConfigPathV2; // 0x18
    ::Il2CppList<::RPG::Client::MatchThreeGameOpponent*>* m_Opponents; // 0x20
    ::ILLIGDNCEPB* m_MatchThreeTipManager; // 0x28
    ::RPG::Client::MatchThreeGameOpponent* m_Self_k_u_BackingField; // 0x30
    ::HJDNCNIPOKM* m_GameEcsInstance_k_u_BackingField; // 0x38
    ::Il2CppObject* m_OnGameStateChangeHandler; // 0x40
    ::RPG::Client::MatchThreeV2LevelData* m_V2LevelData_k_u_BackingField; // 0x48
    ::Il2CppList<::RPG::Client::MatchThreeEnvironmentData*>* m_AllEnvironments_k_u_BackingField; // 0x50
    ::Il2CppList<::RPG::Client::MatchThreeEnvironmentData*>* m_Environments_k_u_BackingField; // 0x58
    ::System::Action* m_OnInputStateChangeHandler; // 0x60
    ::RPG::Client::MatchThreeLevelData* m_LevelData_k_u_BackingField; // 0x68
    ::System::UInt32 m_CurrentSection_k_u_BackingField; // 0x70
    ::System::UInt32 EnemyAILevel; // 0x74
    ::RPG::GameCore::MatchThreeV2FirstRoleType FirstRoleType; // 0x78
    ::System::UInt32 m_MaxStep_k_u_BackingField; // 0x7C
    ::RPG::Client::LittleGame::Match3::OpponentRole m_CurrentActionRole_k_u_BackingField; // 0x80
    ::System::UInt32 m_CurrentRound_k_u_BackingField; // 0x84
    ::System::Single m_InputTimePerSection_k_u_BackingField; // 0x88
    ::System::UInt32 m_StepPerSection_k_u_BackingField; // 0x8C
    ::System::UInt32 m_MaxHp_k_u_BackingField; // 0x90
    ::System::UInt32 RandomSeed; // 0x94
    ::System::UInt32 m_MaxSection_k_u_BackingField; // 0x98
    ::RPG::Client::LittleGame::Match3::MatchThreeGameMode m_GameMode_k_u_BackingField; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9A61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateOneOnOneGame = ::RPG::Client::MatchThreeGame* (*)(::RPG::Client::LittleGame::Match3::MatchThreeGameMode, const ::MethodInfo*);
    struct Hook_CreateOneOnOneGame { static constexpr ::std::uintptr_t rva = 0xE9A6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOneOnOneGame"; using Fn = Fn_CreateOneOnOneGame; };
    static ::RPG::Client::MatchThreeGame* CreateOneOnOneGame(::RPG::Client::LittleGame::Match3::MatchThreeGameMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_CREATEONEONONEGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGame* (*)(::RPG::Client::LittleGame::Match3::MatchThreeGameMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_CREATEONEONONEGAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitPlayers = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::Il2CppObject*>*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_InitPlayers { static constexpr ::std::uintptr_t rva = 0xE9A62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPlayers"; using Fn = Fn_InitPlayers; };
    ::System::Void InitPlayers(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::Il2CppObject*>* a3, ::Il2CppList<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_INITPLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::Il2CppObject*>*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_INITPLAYERS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InitPvePlayers = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::IMatchThreePropData*>*, const ::MethodInfo*);
    struct Hook_InitPvePlayers { static constexpr ::std::uintptr_t rva = 0xE9A66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPvePlayers"; using Fn = Fn_InitPvePlayers; };
    ::System::Void InitPvePlayers(::System::UInt32 a1, ::Il2CppList<::RPG::Client::IMatchThreePropData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_INITPVEPLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::IMatchThreePropData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_INITPVEPLAYERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitRoyalePlayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitRoyalePlayer { static constexpr ::std::uintptr_t rva = 0xE9A6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRoyalePlayer"; using Fn = Fn_InitRoyalePlayer; };
    ::System::Void InitRoyalePlayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_INITROYALEPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_INITROYALEPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitPlayers_2 = ::System::Void (*)(void*, ::LLFIKHHPJEB*, const ::MethodInfo*);
    struct Hook_InitPlayers_2 { static constexpr ::std::uintptr_t rva = 0xE9A6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPlayers"; using Fn = Fn_InitPlayers_2; };
    ::System::Void InitPlayers_2(::LLFIKHHPJEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_INITPLAYERS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLFIKHHPJEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_INITPLAYERS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAllPlayers = ::System::Void (*)(void*, ::BHMEPBAGOFF*, const ::MethodInfo*);
    struct Hook_UpdateAllPlayers { static constexpr ::std::uintptr_t rva = 0xE9A7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllPlayers"; using Fn = Fn_UpdateAllPlayers; };
    ::System::Void UpdateAllPlayers(::BHMEPBAGOFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHMEPBAGOFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePlayer = ::System::Void (*)(void*, ::KLGJDILNNDH*, const ::MethodInfo*);
    struct Hook_m_UpdatePlayer { static constexpr ::std::uintptr_t rva = 0xE9A7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePlayer"; using Fn = Fn_m_UpdatePlayer; };
    ::System::Void m_UpdatePlayer(::KLGJDILNNDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_UPDATEPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLGJDILNNDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_UPDATEPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_V2LevelData = ::RPG::Client::MatchThreeV2LevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_V2LevelData { static constexpr ::std::uintptr_t rva = 0xE9A81D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_V2LevelData"; using Fn = Fn_get_V2LevelData; };
    ::RPG::Client::MatchThreeV2LevelData* get_V2LevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_V2LEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2LevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_V2LEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_V2LevelData = ::System::Void (*)(void*, ::RPG::Client::MatchThreeV2LevelData*, const ::MethodInfo*);
    struct Hook_set_V2LevelData { static constexpr ::std::uintptr_t rva = 0xE9A81E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_V2LevelData"; using Fn = Fn_set_V2LevelData; };
    ::System::Void set_V2LevelData(::RPG::Client::MatchThreeV2LevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_V2LEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeV2LevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_V2LEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSection = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSection { static constexpr ::std::uintptr_t rva = 0xE9A81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSection"; using Fn = Fn_get_CurrentSection; };
    ::System::UInt32 get_CurrentSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_CURRENTSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_CURRENTSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSection = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentSection { static constexpr ::std::uintptr_t rva = 0xE9A8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSection"; using Fn = Fn_set_CurrentSection; };
    ::System::Void set_CurrentSection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_CURRENTSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_CURRENTSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StepPerSection = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StepPerSection { static constexpr ::std::uintptr_t rva = 0xE9A8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StepPerSection"; using Fn = Fn_get_StepPerSection; };
    ::System::UInt32 get_StepPerSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_STEPPERSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_STEPPERSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StepPerSection = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StepPerSection { static constexpr ::std::uintptr_t rva = 0xE9A8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StepPerSection"; using Fn = Fn_set_StepPerSection; };
    ::System::Void set_StepPerSection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_STEPPERSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_STEPPERSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSection = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSection { static constexpr ::std::uintptr_t rva = 0xE9A8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSection"; using Fn = Fn_get_MaxSection; };
    ::System::UInt32 get_MaxSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_MAXSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_MAXSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxSection = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxSection { static constexpr ::std::uintptr_t rva = 0xE9A8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxSection"; using Fn = Fn_set_MaxSection; };
    ::System::Void set_MaxSection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_MAXSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_MAXSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentActionRole = ::RPG::Client::LittleGame::Match3::OpponentRole (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentActionRole { static constexpr ::std::uintptr_t rva = 0xE9A8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentActionRole"; using Fn = Fn_get_CurrentActionRole; };
    ::RPG::Client::LittleGame::Match3::OpponentRole get_CurrentActionRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_CURRENTACTIONROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Match3::OpponentRole (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_CURRENTACTIONROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentActionRole = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*);
    struct Hook_set_CurrentActionRole { static constexpr ::std::uintptr_t rva = 0xE9A8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentActionRole"; using Fn = Fn_set_CurrentActionRole; };
    ::System::Void set_CurrentActionRole(::RPG::Client::LittleGame::Match3::OpponentRole a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_CURRENTACTIONROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_CURRENTACTIONROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputTimePerSection = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputTimePerSection { static constexpr ::std::uintptr_t rva = 0xE9A8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputTimePerSection"; using Fn = Fn_get_InputTimePerSection; };
    ::System::Single get_InputTimePerSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_INPUTTIMEPERSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_INPUTTIMEPERSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InputTimePerSection = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_InputTimePerSection { static constexpr ::std::uintptr_t rva = 0xE9A8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputTimePerSection"; using Fn = Fn_set_InputTimePerSection; };
    ::System::Void set_InputTimePerSection(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_INPUTTIMEPERSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_INPUTTIMEPERSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateRoyaleGame = ::RPG::Client::MatchThreeGame* (*)(const ::MethodInfo*);
    struct Hook_CreateRoyaleGame { static constexpr ::std::uintptr_t rva = 0xE9A8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRoyaleGame"; using Fn = Fn_CreateRoyaleGame; };
    static ::RPG::Client::MatchThreeGame* CreateRoyaleGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_CREATEROYALEGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGame* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_CREATEROYALEGAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InitPlayers_3 = ::System::Void (*)(void*, ::PKBJOGHCFOA*, const ::MethodInfo*);
    struct Hook_InitPlayers_3 { static constexpr ::std::uintptr_t rva = 0xE9A8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPlayers"; using Fn = Fn_InitPlayers_3; };
    ::System::Void InitPlayers_3(::PKBJOGHCFOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_INITPLAYERS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKBJOGHCFOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_INITPLAYERS_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAllPlayers_2 = ::System::Void (*)(void*, ::FOJDKLCHCKG*, const ::MethodInfo*);
    struct Hook_UpdateAllPlayers_2 { static constexpr ::std::uintptr_t rva = 0xE9A8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllPlayers"; using Fn = Fn_UpdateAllPlayers_2; };
    ::System::Void UpdateAllPlayers_2(::FOJDKLCHCKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOJDKLCHCKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAllPlayers_3 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateAllPlayers_3 { static constexpr ::std::uintptr_t rva = 0xE9A8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllPlayers"; using Fn = Fn_UpdateAllPlayers_3; };
    ::System::Void UpdateAllPlayers_3(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERS_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshPrevLiveState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPrevLiveState { static constexpr ::std::uintptr_t rva = 0xE9A89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPrevLiveState"; using Fn = Fn_RefreshPrevLiveState; };
    ::System::Void RefreshPrevLiveState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_REFRESHPREVLIVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_REFRESHPREVLIVESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAllPlayerRealTimeData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateAllPlayerRealTimeData { static constexpr ::std::uintptr_t rva = 0xE9A9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllPlayerRealTimeData"; using Fn = Fn_UpdateAllPlayerRealTimeData; };
    ::System::Void UpdateAllPlayerRealTimeData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERREALTIMEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERREALTIMEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRoyalePlayerRealTimeData = ::System::Void (*)(void*, ::LPHCHEJEMPD*, const ::MethodInfo*);
    struct Hook_m_UpdateRoyalePlayerRealTimeData { static constexpr ::std::uintptr_t rva = 0xE9A9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRoyalePlayerRealTimeData"; using Fn = Fn_m_UpdateRoyalePlayerRealTimeData; };
    ::System::Void m_UpdateRoyalePlayerRealTimeData(::LPHCHEJEMPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_UPDATEROYALEPLAYERREALTIMEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHCHEJEMPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_UPDATEROYALEPLAYERREALTIMEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProcessedOpponentsForRoyale = ::Il2CppList<::RPG::Client::MatchThreeGameOpponent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProcessedOpponentsForRoyale { static constexpr ::std::uintptr_t rva = 0xE9A9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessedOpponentsForRoyale"; using Fn = Fn_GetProcessedOpponentsForRoyale; };
    ::Il2CppList<::RPG::Client::MatchThreeGameOpponent*>* GetProcessedOpponentsForRoyale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETPROCESSEDOPPONENTSFORROYALE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeGameOpponent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETPROCESSEDOPPONENTSFORROYALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRoyalePlayer = ::System::Void (*)(void*, ::LPHCHEJEMPD*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateRoyalePlayer { static constexpr ::std::uintptr_t rva = 0xE9A9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRoyalePlayer"; using Fn = Fn_m_UpdateRoyalePlayer; };
    ::System::Void m_UpdateRoyalePlayer(::LPHCHEJEMPD* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_UPDATEROYALEPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHCHEJEMPD*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_UPDATEROYALEPLAYER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshLocalRankData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MatchThreeGameOpponent*>**, const ::MethodInfo*);
    struct Hook_m_RefreshLocalRankData { static constexpr ::std::uintptr_t rva = 0xE9A97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLocalRankData"; using Fn = Fn_m_RefreshLocalRankData; };
    ::System::Void m_RefreshLocalRankData(::Il2CppList<::RPG::Client::MatchThreeGameOpponent*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_REFRESHLOCALRANKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MatchThreeGameOpponent*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_REFRESHLOCALRANKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRound { static constexpr ::std::uintptr_t rva = 0xE9A9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRound"; using Fn = Fn_get_CurrentRound; };
    ::System::UInt32 get_CurrentRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_CURRENTROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_CURRENTROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentRound = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentRound { static constexpr ::std::uintptr_t rva = 0xE9A9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentRound"; using Fn = Fn_set_CurrentRound; };
    ::System::Void set_CurrentRound(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_CURRENTROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_CURRENTROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePVEGame = ::RPG::Client::MatchThreeGame* (*)(::RPG::Client::MatchThreeLevelData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePVEGame { static constexpr ::std::uintptr_t rva = 0xE9A9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVEGame"; using Fn = Fn_CreatePVEGame; };
    static ::RPG::Client::MatchThreeGame* CreatePVEGame(::RPG::Client::MatchThreeLevelData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_CREATEPVEGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGame* (*)(::RPG::Client::MatchThreeLevelData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_CREATEPVEGAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreatePVPGame = ::RPG::Client::MatchThreeGame* (*)(const ::MethodInfo*);
    struct Hook_CreatePVPGame { static constexpr ::std::uintptr_t rva = 0xE9AA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVPGame"; using Fn = Fn_CreatePVPGame; };
    static ::RPG::Client::MatchThreeGame* CreatePVPGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_CREATEPVPGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGame* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_CREATEPVPGAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE9AABC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CreateEnvironment = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateEnvironment { static constexpr ::std::uintptr_t rva = 0xE9AAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEnvironment"; using Fn = Fn_CreateEnvironment; };
    ::System::Void CreateEnvironment(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_CREATEENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_CREATEENVIRONMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitAllEnvironments = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitAllEnvironments { static constexpr ::std::uintptr_t rva = 0xE9AA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAllEnvironments"; using Fn = Fn_InitAllEnvironments; };
    ::System::Void InitAllEnvironments(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_INITALLENVIRONMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_INITALLENVIRONMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextTipTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextTipTextID { static constexpr ::std::uintptr_t rva = 0xE9AB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextTipTextID"; using Fn = Fn_GetNextTipTextID; };
    ::RPG::Client::TextID GetNextTipTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETNEXTTIPTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETNEXTTIPTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveGameResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveGameResult { static constexpr ::std::uintptr_t rva = 0xE9AB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveGameResult"; using Fn = Fn_SaveGameResult; };
    ::System::Void SaveGameResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SAVEGAMERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SAVEGAMERESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitGameEscInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitGameEscInstance { static constexpr ::std::uintptr_t rva = 0xE9AB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitGameEscInstance"; using Fn = Fn_InitGameEscInstance; };
    ::System::Void InitGameEscInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_INITGAMEESCINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_INITGAMEESCINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeEnemy = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ChangeEnemy { static constexpr ::std::uintptr_t rva = 0xE9AB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeEnemy"; using Fn = Fn_ChangeEnemy; };
    ::System::Void ChangeEnemy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_CHANGEENEMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_CHANGEENEMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBasicDamage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBasicDamage { static constexpr ::std::uintptr_t rva = 0xE9AB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBasicDamage"; using Fn = Fn_GetBasicDamage; };
    ::System::UInt32 GetBasicDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETBASICDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETBASICDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxDamage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDamage { static constexpr ::std::uintptr_t rva = 0xE9AB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxDamage"; using Fn = Fn_GetMaxDamage; };
    ::System::UInt32 GetMaxDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETMAXDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETMAXDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEmojiIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEmojiIDs { static constexpr ::std::uintptr_t rva = 0xE9AB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmojiIDs"; using Fn = Fn_GetEmojiIDs; };
    ::Il2CppList<::System::UInt32>* GetEmojiIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETEMOJIIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETEMOJIIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEmojiPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEmojiPath { static constexpr ::std::uintptr_t rva = 0xE9ABA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmojiPath"; using Fn = Fn_GetEmojiPath; };
    ::System::String* GetEmojiPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETEMOJIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETEMOJIPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasInputTimeLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasInputTimeLimit { static constexpr ::std::uintptr_t rva = 0xE9ABAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasInputTimeLimit"; using Fn = Fn_HasInputTimeLimit; };
    ::System::Boolean HasInputTimeLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_HASINPUTTIMELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_HASINPUTTIMELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInputTimeoutTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInputTimeoutTimeStamp { static constexpr ::std::uintptr_t rva = 0xE9ABB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputTimeoutTimeStamp"; using Fn = Fn_GetInputTimeoutTimeStamp; };
    ::System::UInt64 GetInputTimeoutTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETINPUTTIMEOUTTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETINPUTTIMEOUTTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddGameStateChangeHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddGameStateChangeHandler { static constexpr ::std::uintptr_t rva = 0xE9ABBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGameStateChangeHandler"; using Fn = Fn_AddGameStateChangeHandler; };
    ::System::Void AddGameStateChangeHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_ADDGAMESTATECHANGEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_ADDGAMESTATECHANGEHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveGameStateChangeHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveGameStateChangeHandler { static constexpr ::std::uintptr_t rva = 0xE9AADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveGameStateChangeHandler"; using Fn = Fn_RemoveGameStateChangeHandler; };
    ::System::Void RemoveGameStateChangeHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_REMOVEGAMESTATECHANGEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_REMOVEGAMESTATECHANGEHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddInputStateChangeHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddInputStateChangeHandler { static constexpr ::std::uintptr_t rva = 0xE9ABC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInputStateChangeHandler"; using Fn = Fn_AddInputStateChangeHandler; };
    ::System::Void AddInputStateChangeHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_ADDINPUTSTATECHANGEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_ADDINPUTSTATECHANGEHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveInputStateChangeHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveInputStateChangeHandler { static constexpr ::std::uintptr_t rva = 0xE9ABC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInputStateChangeHandler"; using Fn = Fn_RemoveInputStateChangeHandler; };
    ::System::Void RemoveInputStateChangeHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_REMOVEINPUTSTATECHANGEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_REMOVEINPUTSTATECHANGEHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllOpponents = ::Il2CppList<::RPG::Client::MatchThreeGameOpponent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllOpponents { static constexpr ::std::uintptr_t rva = 0xE9ABCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllOpponents"; using Fn = Fn_GetAllOpponents; };
    ::Il2CppList<::RPG::Client::MatchThreeGameOpponent*>* GetAllOpponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETALLOPPONENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeGameOpponent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETALLOPPONENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPlayers_4 = ::System::Void (*)(void*, ::BMBCNFKFABK*, const ::MethodInfo*);
    struct Hook_InitPlayers_4 { static constexpr ::std::uintptr_t rva = 0xE9ABEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPlayers"; using Fn = Fn_InitPlayers_4; };
    ::System::Void InitPlayers_4(::BMBCNFKFABK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_INITPLAYERS_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMBCNFKFABK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_INITPLAYERS_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAllPlayers_4 = ::System::Void (*)(void*, ::JECNOELJLKO*, const ::MethodInfo*);
    struct Hook_UpdateAllPlayers_4 { static constexpr ::std::uintptr_t rva = 0xE9AC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllPlayers"; using Fn = Fn_UpdateAllPlayers_4; };
    ::System::Void UpdateAllPlayers_4(::JECNOELJLKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERS_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JECNOELJLKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_UPDATEALLPLAYERS_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPreviousRanks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPreviousRanks { static constexpr ::std::uintptr_t rva = 0xE9A8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPreviousRanks"; using Fn = Fn_RefreshPreviousRanks; };
    ::System::Void RefreshPreviousRanks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_REFRESHPREVIOUSRANKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_REFRESHPREVIOUSRANKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePlayer_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::JBILGCPCJOD*, const ::MethodInfo*);
    struct Hook_m_UpdatePlayer_2 { static constexpr ::std::uintptr_t rva = 0xE9ACAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePlayer"; using Fn = Fn_m_UpdatePlayer_2; };
    ::System::Void m_UpdatePlayer_2(::System::UInt32 a1, ::System::UInt32 a2, ::JBILGCPCJOD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_UPDATEPLAYER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::JBILGCPCJOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_UPDATEPLAYER_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_UpdateSelfPlayer = ::System::Void (*)(void*, ::IPGIJFNAFLC*, const ::MethodInfo*);
    struct Hook_m_UpdateSelfPlayer { static constexpr ::std::uintptr_t rva = 0xE9AD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSelfPlayer"; using Fn = Fn_m_UpdateSelfPlayer; };
    ::System::Void m_UpdateSelfPlayer(::IPGIJFNAFLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_UPDATESELFPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPGIJFNAFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_UPDATESELFPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetResultScores = ::Il2CppList<::RPG::Client::IMatchThreeScore*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResultScores { static constexpr ::std::uintptr_t rva = 0xE9AD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResultScores"; using Fn = Fn_GetResultScores; };
    ::Il2CppList<::RPG::Client::IMatchThreeScore*>* GetResultScores(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETRESULTSCORES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMatchThreeScore*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETRESULTSCORES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRankResultScore = ::RPG::Client::IMatchThreeScore* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankResultScore { static constexpr ::std::uintptr_t rva = 0xE9AF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankResultScore"; using Fn = Fn_GetRankResultScore; };
    ::RPG::Client::IMatchThreeScore* GetRankResultScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETRANKRESULTSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMatchThreeScore* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETRANKRESULTSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPVPScoreData = ::Il2CppList<::RPG::Client::IMatchThreeScore*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPVPScoreData { static constexpr ::std::uintptr_t rva = 0xE9AD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPVPScoreData"; using Fn = Fn_m_GetPVPScoreData; };
    ::Il2CppList<::RPG::Client::IMatchThreeScore*>* m_GetPVPScoreData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETPVPSCOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMatchThreeScore*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETPVPSCOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPVP1V1ScoreData = ::Il2CppList<::RPG::Client::IMatchThreeScore*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPVP1V1ScoreData { static constexpr ::std::uintptr_t rva = 0xE9AE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPVP1V1ScoreData"; using Fn = Fn_m_GetPVP1V1ScoreData; };
    ::Il2CppList<::RPG::Client::IMatchThreeScore*>* m_GetPVP1V1ScoreData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETPVP1V1SCOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMatchThreeScore*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETPVP1V1SCOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPVPRoyaleScoreData = ::Il2CppList<::RPG::Client::IMatchThreeScore*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPVPRoyaleScoreData { static constexpr ::std::uintptr_t rva = 0xE9AEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPVPRoyaleScoreData"; using Fn = Fn_m_GetPVPRoyaleScoreData; };
    ::Il2CppList<::RPG::Client::IMatchThreeScore*>* m_GetPVPRoyaleScoreData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GETPVPROYALESCOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMatchThreeScore*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GETPVPROYALESCOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateScoreList = ::Il2CppList<::RPG::Client::IMatchThreeScore*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateScoreList { static constexpr ::std::uintptr_t rva = 0xE9AD650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateScoreList"; using Fn = Fn_m_CreateScoreList; };
    ::Il2CppList<::RPG::Client::IMatchThreeScore*>* m_CreateScoreList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_CREATESCORELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMatchThreeScore*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_CREATESCORELIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindEnemyData = ::JBILGCPCJOD* (*)(void*, ::JECNOELJLKO*, const ::MethodInfo*);
    struct Hook_m_FindEnemyData { static constexpr ::std::uintptr_t rva = 0xE9AD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindEnemyData"; using Fn = Fn_m_FindEnemyData; };
    ::JBILGCPCJOD* m_FindEnemyData(::JECNOELJLKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_FINDENEMYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBILGCPCJOD* (*)(void*, ::JECNOELJLKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_FINDENEMYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameMode = ::RPG::Client::LittleGame::Match3::MatchThreeGameMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMode { static constexpr ::std::uintptr_t rva = 0xE9AFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameMode"; using Fn = Fn_get_GameMode; };
    ::RPG::Client::LittleGame::Match3::MatchThreeGameMode get_GameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_GAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Match3::MatchThreeGameMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_GAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameMode = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Match3::MatchThreeGameMode, const ::MethodInfo*);
    struct Hook_set_GameMode { static constexpr ::std::uintptr_t rva = 0xE9AFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameMode"; using Fn = Fn_set_GameMode; };
    ::System::Void set_GameMode(::RPG::Client::LittleGame::Match3::MatchThreeGameMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_GAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Match3::MatchThreeGameMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_GAMEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameState = ::RPG::Client::LittleGame::Match3::Match3GameState (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameState { static constexpr ::std::uintptr_t rva = 0xE9AFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameState"; using Fn = Fn_get_GameState; };
    ::RPG::Client::LittleGame::Match3::Match3GameState get_GameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_GAMESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Match3::Match3GameState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_GAMESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Self = ::RPG::Client::MatchThreeGameOpponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Self { static constexpr ::std::uintptr_t rva = 0xE9AFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Self"; using Fn = Fn_get_Self; };
    ::RPG::Client::MatchThreeGameOpponent* get_Self(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_SELF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGameOpponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_SELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Self = ::System::Void (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*);
    struct Hook_set_Self { static constexpr ::std::uintptr_t rva = 0xE9AFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Self"; using Fn = Fn_set_Self; };
    ::System::Void set_Self(::RPG::Client::MatchThreeGameOpponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_SELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_SELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Enemy = ::RPG::Client::MatchThreeGameOpponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enemy { static constexpr ::std::uintptr_t rva = 0xE9AFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enemy"; using Fn = Fn_get_Enemy; };
    ::RPG::Client::MatchThreeGameOpponent* get_Enemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ENEMY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGameOpponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ENEMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Enemy = ::System::Void (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*);
    struct Hook_set_Enemy { static constexpr ::std::uintptr_t rva = 0xE9AFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enemy"; using Fn = Fn_set_Enemy; };
    ::System::Void set_Enemy(::RPG::Client::MatchThreeGameOpponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_ENEMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_ENEMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Environments = ::Il2CppList<::RPG::Client::MatchThreeEnvironmentData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Environments { static constexpr ::std::uintptr_t rva = 0xE9AFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Environments"; using Fn = Fn_get_Environments; };
    ::Il2CppList<::RPG::Client::MatchThreeEnvironmentData*>* get_Environments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ENVIRONMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeEnvironmentData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ENVIRONMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllEnvironments = ::Il2CppList<::RPG::Client::MatchThreeEnvironmentData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllEnvironments { static constexpr ::std::uintptr_t rva = 0xE9AFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllEnvironments"; using Fn = Fn_get_AllEnvironments; };
    ::Il2CppList<::RPG::Client::MatchThreeEnvironmentData*>* get_AllEnvironments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ALLENVIRONMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeEnvironmentData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ALLENVIRONMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHp { static constexpr ::std::uintptr_t rva = 0xE9AFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHp"; using Fn = Fn_get_MaxHp; };
    ::System::UInt32 get_MaxHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxHp { static constexpr ::std::uintptr_t rva = 0xE9AFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHp"; using Fn = Fn_set_MaxHp; };
    ::System::Void set_MaxHp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxStep = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStep { static constexpr ::std::uintptr_t rva = 0xE9AFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxStep"; using Fn = Fn_get_MaxStep; };
    ::System::UInt32 get_MaxStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_MAXSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_MAXSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxStep = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxStep { static constexpr ::std::uintptr_t rva = 0xE9AFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxStep"; using Fn = Fn_set_MaxStep; };
    ::System::Void set_MaxStep(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_MAXSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_MAXSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVictory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVictory { static constexpr ::std::uintptr_t rva = 0xE9AFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVictory"; using Fn = Fn_get_IsVictory; };
    ::System::Boolean get_IsVictory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISVICTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISVICTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLose { static constexpr ::std::uintptr_t rva = 0xE9B00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLose"; using Fn = Fn_get_IsLose; };
    ::System::Boolean get_IsLose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTie = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTie { static constexpr ::std::uintptr_t rva = 0xE9B01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTie"; using Fn = Fn_get_IsTie; };
    ::System::Boolean get_IsTie(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISTIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISTIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPvpNetworkDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPvpNetworkDataReady { static constexpr ::std::uintptr_t rva = 0xE9B02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPvpNetworkDataReady"; using Fn = Fn_get_IsPvpNetworkDataReady; };
    ::System::Boolean get_IsPvpNetworkDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPNETWORKDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPNETWORKDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPvp1v1NetworkDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPvp1v1NetworkDataReady { static constexpr ::std::uintptr_t rva = 0xE9B0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPvp1v1NetworkDataReady"; using Fn = Fn_get_IsPvp1v1NetworkDataReady; };
    ::System::Boolean get_IsPvp1v1NetworkDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISPVP1V1NETWORKDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISPVP1V1NETWORKDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPvpRoyaleNetworkDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPvpRoyaleNetworkDataReady { static constexpr ::std::uintptr_t rva = 0xE9B0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPvpRoyaleNetworkDataReady"; using Fn = Fn_get_IsPvpRoyaleNetworkDataReady; };
    ::System::Boolean get_IsPvpRoyaleNetworkDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPROYALENETWORKDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPROYALENETWORKDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBoardIdle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBoardIdle { static constexpr ::std::uintptr_t rva = 0xE9A08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBoardIdle"; using Fn = Fn_get_IsBoardIdle; };
    ::System::Boolean get_IsBoardIdle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISBOARDIDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISBOARDIDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOutOfStep = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOutOfStep { static constexpr ::std::uintptr_t rva = 0xE9B03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOutOfStep"; using Fn = Fn_get_IsOutOfStep; };
    ::System::Boolean get_IsOutOfStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISOUTOFSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISOUTOFSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Is1v1GameMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Is1v1GameMode { static constexpr ::std::uintptr_t rva = 0xE9B0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Is1v1GameMode"; using Fn = Fn_get_Is1v1GameMode; };
    ::System::Boolean get_Is1v1GameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_IS1V1GAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_IS1V1GAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPvPGameMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPvPGameMode { static constexpr ::std::uintptr_t rva = 0xE9B0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPvPGameMode"; using Fn = Fn_get_IsPvPGameMode; };
    ::System::Boolean get_IsPvPGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPGAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPGAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRoyaleGameMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRoyaleGameMode { static constexpr ::std::uintptr_t rva = 0xE9A9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRoyaleGameMode"; using Fn = Fn_get_IsRoyaleGameMode; };
    ::System::Boolean get_IsRoyaleGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISROYALEGAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISROYALEGAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPvPGiveUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPvPGiveUp { static constexpr ::std::uintptr_t rva = 0xE9B04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPvPGiveUp"; using Fn = Fn_get_IsPvPGiveUp; };
    ::System::Boolean get_IsPvPGiveUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPGIVEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPGIVEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPvP1v1GiveUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPvP1v1GiveUp { static constexpr ::std::uintptr_t rva = 0xE9B0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPvP1v1GiveUp"; using Fn = Fn_get_IsPvP1v1GiveUp; };
    ::System::Boolean get_IsPvP1v1GiveUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISPVP1V1GIVEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISPVP1V1GIVEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPvP1v1EnemyGiveUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPvP1v1EnemyGiveUp { static constexpr ::std::uintptr_t rva = 0xE9B0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPvP1v1EnemyGiveUp"; using Fn = Fn_get_IsPvP1v1EnemyGiveUp; };
    ::System::Boolean get_IsPvP1v1EnemyGiveUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISPVP1V1ENEMYGIVEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISPVP1V1ENEMYGIVEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPvpRoyaleGiveUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPvpRoyaleGiveUp { static constexpr ::std::uintptr_t rva = 0xE9B05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPvpRoyaleGiveUp"; using Fn = Fn_get_IsPvpRoyaleGiveUp; };
    ::System::Boolean get_IsPvpRoyaleGiveUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPROYALEGIVEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISPVPROYALEGIVEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalRank { static constexpr ::std::uintptr_t rva = 0xE9B0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalRank"; using Fn = Fn_get_FinalRank; };
    ::System::UInt32 get_FinalRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_FINALRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_FINALRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultStaticData = ::MHCOBFJNNJB (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultStaticData { static constexpr ::std::uintptr_t rva = 0xE9B0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultStaticData"; using Fn = Fn_get_ResultStaticData; };
    ::MHCOBFJNNJB get_ResultStaticData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_RESULTSTATICDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MHCOBFJNNJB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_RESULTSTATICDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBirdSkillDisabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBirdSkillDisabled { static constexpr ::std::uintptr_t rva = 0xE9B0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBirdSkillDisabled"; using Fn = Fn_get_IsBirdSkillDisabled; };
    ::System::Boolean get_IsBirdSkillDisabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_ISBIRDSKILLDISABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_ISBIRDSKILLDISABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelData = ::RPG::Client::MatchThreeLevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelData { static constexpr ::std::uintptr_t rva = 0xE9B0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelData"; using Fn = Fn_get_LevelData; };
    ::RPG::Client::MatchThreeLevelData* get_LevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_LEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeLevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_LEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelData = ::System::Void (*)(void*, ::RPG::Client::MatchThreeLevelData*, const ::MethodInfo*);
    struct Hook_set_LevelData { static constexpr ::std::uintptr_t rva = 0xE9B0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelData"; using Fn = Fn_set_LevelData; };
    ::System::Void set_LevelData(::RPG::Client::MatchThreeLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_LEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_LEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameEcsInstance = ::HJDNCNIPOKM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameEcsInstance { static constexpr ::std::uintptr_t rva = 0xE9B0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameEcsInstance"; using Fn = Fn_get_GameEcsInstance; };
    ::HJDNCNIPOKM* get_GameEcsInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_GET_GAMEECSINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJDNCNIPOKM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_GET_GAMEECSINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameEcsInstance = ::System::Void (*)(void*, ::HJDNCNIPOKM*, const ::MethodInfo*);
    struct Hook_set_GameEcsInstance { static constexpr ::std::uintptr_t rva = 0xE9B0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameEcsInstance"; using Fn = Fn_set_GameEcsInstance; };
    ::System::Void set_GameEcsInstance(::HJDNCNIPOKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_SET_GAMEECSINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJDNCNIPOKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_SET_GAMEECSINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGameStateChange = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Match3::Match3GameState, const ::MethodInfo*);
    struct Hook_m_OnGameStateChange { static constexpr ::std::uintptr_t rva = 0xE9B0960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameStateChange"; using Fn = Fn_m_OnGameStateChange; };
    ::System::Void m_OnGameStateChange(::RPG::Client::LittleGame::Match3::Match3GameState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_ONGAMESTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Match3::Match3GameState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_ONGAMESTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInputStateChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInputStateChange { static constexpr ::std::uintptr_t rva = 0xE9B0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputStateChange"; using Fn = Fn_m_OnInputStateChange; };
    ::System::Void m_OnInputStateChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_ONINPUTSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_ONINPUTSTATECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBirdSkillDisableChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBirdSkillDisableChange { static constexpr ::std::uintptr_t rva = 0xE9B0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBirdSkillDisableChange"; using Fn = Fn_m_OnBirdSkillDisableChange; };
    ::System::Void m_OnBirdSkillDisableChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_ONBIRDSKILLDISABLECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_ONBIRDSKILLDISABLECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeGame) == 0xA0, "MatchThreeGame size mismatch");
static_assert(offsetof(MatchThreeGame, m_Enemy_k_u_BackingField) == 0x10, "MatchThreeGame.m_Enemy_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, EnvConfigPathV2) == 0x18, "MatchThreeGame.EnvConfigPathV2 offset mismatch");
static_assert(offsetof(MatchThreeGame, m_Opponents) == 0x20, "MatchThreeGame.m_Opponents offset mismatch");
static_assert(offsetof(MatchThreeGame, m_MatchThreeTipManager) == 0x28, "MatchThreeGame.m_MatchThreeTipManager offset mismatch");
static_assert(offsetof(MatchThreeGame, m_Self_k_u_BackingField) == 0x30, "MatchThreeGame.m_Self_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, m_GameEcsInstance_k_u_BackingField) == 0x38, "MatchThreeGame.m_GameEcsInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, m_OnGameStateChangeHandler) == 0x40, "MatchThreeGame.m_OnGameStateChangeHandler offset mismatch");
static_assert(offsetof(MatchThreeGame, m_V2LevelData_k_u_BackingField) == 0x48, "MatchThreeGame.m_V2LevelData_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, m_AllEnvironments_k_u_BackingField) == 0x50, "MatchThreeGame.m_AllEnvironments_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, m_Environments_k_u_BackingField) == 0x58, "MatchThreeGame.m_Environments_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, m_OnInputStateChangeHandler) == 0x60, "MatchThreeGame.m_OnInputStateChangeHandler offset mismatch");
static_assert(offsetof(MatchThreeGame, m_LevelData_k_u_BackingField) == 0x68, "MatchThreeGame.m_LevelData_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, m_CurrentSection_k_u_BackingField) == 0x70, "MatchThreeGame.m_CurrentSection_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, EnemyAILevel) == 0x74, "MatchThreeGame.EnemyAILevel offset mismatch");
static_assert(offsetof(MatchThreeGame, FirstRoleType) == 0x78, "MatchThreeGame.FirstRoleType offset mismatch");
static_assert(offsetof(MatchThreeGame, m_MaxStep_k_u_BackingField) == 0x7C, "MatchThreeGame.m_MaxStep_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, m_CurrentActionRole_k_u_BackingField) == 0x80, "MatchThreeGame.m_CurrentActionRole_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, m_CurrentRound_k_u_BackingField) == 0x84, "MatchThreeGame.m_CurrentRound_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, m_InputTimePerSection_k_u_BackingField) == 0x88, "MatchThreeGame.m_InputTimePerSection_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, m_StepPerSection_k_u_BackingField) == 0x8C, "MatchThreeGame.m_StepPerSection_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, m_MaxHp_k_u_BackingField) == 0x90, "MatchThreeGame.m_MaxHp_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, RandomSeed) == 0x94, "MatchThreeGame.RandomSeed offset mismatch");
static_assert(offsetof(MatchThreeGame, m_MaxSection_k_u_BackingField) == 0x98, "MatchThreeGame.m_MaxSection_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGame, m_GameMode_k_u_BackingField) == 0x9C, "MatchThreeGame.m_GameMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
