#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MatchThreeBoard__GameState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MatchThreeBoard__PowerCounterSizeConfig.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MATCHTHREEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xE9A0910)
#define RPG_CLIENT_MATCHTHREEBOARD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE9916E0)
#define RPG_CLIENT_MATCHTHREEBOARD_INITBOARD_OFFSET UNITYSDK_OFFSET(0xE991AF0)
#define RPG_CLIENT_MATCHTHREEBOARD_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE993860)
#define RPG_CLIENT_MATCHTHREEBOARD_ONSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xE993F30)
#define RPG_CLIENT_MATCHTHREEBOARD_REFRESHPIECEPOSITION_OFFSET UNITYSDK_OFFSET(0xE9938B0)
#define RPG_CLIENT_MATCHTHREEBOARD_CREATEBOARD_OFFSET UNITYSDK_OFFSET(0xE994220)
#define RPG_CLIENT_MATCHTHREEBOARD_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE994260)
#define RPG_CLIENT_MATCHTHREEBOARD_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xE994B00)
#define RPG_CLIENT_MATCHTHREEBOARD_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xE995390)
#define RPG_CLIENT_MATCHTHREEBOARD_ONGRIDBASEDMOVE_OFFSET UNITYSDK_OFFSET(0xE995870)
#define RPG_CLIENT_MATCHTHREEBOARD_DOCREATEPIECEONBOARD_OFFSET UNITYSDK_OFFSET(0xE9960A0)
#define RPG_CLIENT_MATCHTHREEBOARD_DOCREATEPIECEBYDROPPATH_OFFSET UNITYSDK_OFFSET(0xE996AC0)
#define RPG_CLIENT_MATCHTHREEBOARD_DOCREATEGRIDONBOARD_OFFSET UNITYSDK_OFFSET(0xE996E30)
#define RPG_CLIENT_MATCHTHREEBOARD_DOREFRESHGRID_OFFSET UNITYSDK_OFFSET(0xE997110)
#define RPG_CLIENT_MATCHTHREEBOARD_DOREFRESHPIECE_OFFSET UNITYSDK_OFFSET(0xE997580)
#define RPG_CLIENT_MATCHTHREEBOARD_DOPLAYREFRESHEFFECT_OFFSET UNITYSDK_OFFSET(0xE997930)
#define RPG_CLIENT_MATCHTHREEBOARD_DODROPPIECEPATH_OFFSET UNITYSDK_OFFSET(0xE997CB0)
#define RPG_CLIENT_MATCHTHREEBOARD_DOMATCHPIECE_OFFSET UNITYSDK_OFFSET(0xE997DB0)
#define RPG_CLIENT_MATCHTHREEBOARD_DOSHAKEPIECE_OFFSET UNITYSDK_OFFSET(0xE9985E0)
#define RPG_CLIENT_MATCHTHREEBOARD_DOSTOPSHAKEPIECE_OFFSET UNITYSDK_OFFSET(0xE9987B0)
#define RPG_CLIENT_MATCHTHREEBOARD_DOREMOVEPIECE_OFFSET UNITYSDK_OFFSET(0xE998930)
#define RPG_CLIENT_MATCHTHREEBOARD_DOSWITCHPIECE_OFFSET UNITYSDK_OFFSET(0xE998AA0)
#define RPG_CLIENT_MATCHTHREEBOARD_PLAYENEMYSWITCHTIPEFFECT_OFFSET UNITYSDK_OFFSET(0xE998FC0)
#define RPG_CLIENT_MATCHTHREEBOARD_DOREMOVEGRID_OFFSET UNITYSDK_OFFSET(0xE999630)
#define RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECT_OFFSET UNITYSDK_OFFSET(0xE999740)
#define RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTFROMSKILL_OFFSET UNITYSDK_OFFSET(0xE999C10)
#define RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTFROMSKILLTOPROP_OFFSET UNITYSDK_OFFSET(0xE99A0D0)
#define RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTFROMPROPTOPIECE_OFFSET UNITYSDK_OFFSET(0xE99A610)
#define RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTFROMPIECETOPROP_OFFSET UNITYSDK_OFFSET(0xE99A920)
#define RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTTOSKILL_OFFSET UNITYSDK_OFFSET(0xE99AC60)
#define RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTTOSTEP_OFFSET UNITYSDK_OFFSET(0xE99B090)
#define RPG_CLIENT_MATCHTHREEBOARD_REGISTERSKILLTRAILEFFECT_OFFSET UNITYSDK_OFFSET(0xE993310)
#define RPG_CLIENT_MATCHTHREEBOARD_GETSKILLTRAILEFFECTBYSKILLID_OFFSET UNITYSDK_OFFSET(0xE999EE0)
#define RPG_CLIENT_MATCHTHREEBOARD_DOPLAYCOPYPIECEEFFECT_OFFSET UNITYSDK_OFFSET(0xE99B350)
#define RPG_CLIENT_MATCHTHREEBOARD_DOPLAYBOMBEFFECT_OFFSET UNITYSDK_OFFSET(0xE99B6F0)
#define RPG_CLIENT_MATCHTHREEBOARD_DOPLAYALLSCREENBOMBEFFECT_OFFSET UNITYSDK_OFFSET(0xE99BA60)
#define RPG_CLIENT_MATCHTHREEBOARD_DOPLAYMULTISTYLEBOMBEFFECT_OFFSET UNITYSDK_OFFSET(0xE99BD70)
#define RPG_CLIENT_MATCHTHREEBOARD_DOPLAYPROPBUBBLEEFFECT_OFFSET UNITYSDK_OFFSET(0xE99BF10)
#define RPG_CLIENT_MATCHTHREEBOARD_DOPLAYPOWERCOUNTER_OFFSET UNITYSDK_OFFSET(0xE99C080)
#define RPG_CLIENT_MATCHTHREEBOARD_DOENERGYFADEEFFECT_OFFSET UNITYSDK_OFFSET(0xE99C900)
#define RPG_CLIENT_MATCHTHREEBOARD_DOSKILLTRIGGEREFFECT_OFFSET UNITYSDK_OFFSET(0xE99CBE0)
#define RPG_CLIENT_MATCHTHREEBOARD_DOSETBOARDENVTAG_OFFSET UNITYSDK_OFFSET(0xE99CE80)
#define RPG_CLIENT_MATCHTHREEBOARD_SETSELECTIONSTATEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE99CFC0)
#define RPG_CLIENT_MATCHTHREEBOARD_ONINPUTSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE99D3D0)
#define RPG_CLIENT_MATCHTHREEBOARD_ISSELECTIONSTATESELECTED_OFFSET UNITYSDK_OFFSET(0xE99D470)
#define RPG_CLIENT_MATCHTHREEBOARD_ISPROPUSEORPROPSELECTION_OFFSET UNITYSDK_OFFSET(0xE99D530)
#define RPG_CLIENT_MATCHTHREEBOARD_SETSELECTIONSTATESELECTED_OFFSET UNITYSDK_OFFSET(0xE995CD0)
#define RPG_CLIENT_MATCHTHREEBOARD_SETMOTIONTIMESCALE_OFFSET UNITYSDK_OFFSET(0xE99D6C0)
#define RPG_CLIENT_MATCHTHREEBOARD_INDEX2POSITION_OFFSET UNITYSDK_OFFSET(0xE99D7F0)
#define RPG_CLIENT_MATCHTHREEBOARD_INDEX2POSITION_OFFSET_2 UNITYSDK_OFFSET(0xE99D8F0)
#define RPG_CLIENT_MATCHTHREEBOARD_INDEX2WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE99D990)
#define RPG_CLIENT_MATCHTHREEBOARD_INDEX2WORLDPOSITION_OFFSET_2 UNITYSDK_OFFSET(0xE99DA20)
#define RPG_CLIENT_MATCHTHREEBOARD_GETPIECESIZE_OFFSET UNITYSDK_OFFSET(0xE99DC90)
#define RPG_CLIENT_MATCHTHREEBOARD_GETEFFECTSCALE_OFFSET UNITYSDK_OFFSET(0xE99DCE0)
#define RPG_CLIENT_MATCHTHREEBOARD_GETLOCALPOINT_OFFSET UNITYSDK_OFFSET(0xE9946A0)
#define RPG_CLIENT_MATCHTHREEBOARD_GETPIECEBYLOCALPOINT_OFFSET UNITYSDK_OFFSET(0xE994EC0)
#define RPG_CLIENT_MATCHTHREEBOARD_SPAWNPIECE_OFFSET UNITYSDK_OFFSET(0xE9962C0)
#define RPG_CLIENT_MATCHTHREEBOARD_SPAWNTEMPPIECE_OFFSET UNITYSDK_OFFSET(0xE99DF50)
#define RPG_CLIENT_MATCHTHREEBOARD_SPAWNPIECELOOPEFFECT_OFFSET UNITYSDK_OFFSET(0xE9964B0)
#define RPG_CLIENT_MATCHTHREEBOARD_MOVEPIECEPATH_OFFSET UNITYSDK_OFFSET(0xE996C30)
#define RPG_CLIENT_MATCHTHREEBOARD_PLAYMATCHEDEFFECT_OFFSET UNITYSDK_OFFSET(0xE998260)
#define RPG_CLIENT_MATCHTHREEBOARD_PLAYMATCHAUDIO_OFFSET UNITYSDK_OFFSET(0xE9980E0)
#define RPG_CLIENT_MATCHTHREEBOARD_PLAYGRIDBREAKEFFECT_OFFSET UNITYSDK_OFFSET(0xE997430)
#define RPG_CLIENT_MATCHTHREEBOARD_PLAYBOMBMATCHEDEFFECT_OFFSET UNITYSDK_OFFSET(0xE99B760)
#define RPG_CLIENT_MATCHTHREEBOARD_PLAYBOARDSHAKEANIM_OFFSET UNITYSDK_OFFSET(0xE99EBB0)
#define RPG_CLIENT_MATCHTHREEBOARD_PLAYBOMBCREATEEFFECT_OFFSET UNITYSDK_OFFSET(0xE996690)
#define RPG_CLIENT_MATCHTHREEBOARD_REMOVELOOPEFFECT_OFFSET UNITYSDK_OFFSET(0xE998010)
#define RPG_CLIENT_MATCHTHREEBOARD_GETORIGINPOINT_OFFSET UNITYSDK_OFFSET(0xE99DC10)
#define RPG_CLIENT_MATCHTHREEBOARD_LOCALPOINT2INDEX_OFFSET UNITYSDK_OFFSET(0xE994F20)
#define RPG_CLIENT_MATCHTHREEBOARD_ASSERTEMPTYPIECE_OFFSET UNITYSDK_OFFSET(0xE99DD50)
#define RPG_CLIENT_MATCHTHREEBOARD_ASSETEMPTYGRID_OFFSET UNITYSDK_OFFSET(0xE996F90)
#define RPG_CLIENT_MATCHTHREEBOARD_GETPIECEBYINDEX_OFFSET UNITYSDK_OFFSET(0xE993F80)
#define RPG_CLIENT_MATCHTHREEBOARD_GETGRIDBYINDEX_OFFSET UNITYSDK_OFFSET(0xE997340)
#define RPG_CLIENT_MATCHTHREEBOARD_GETLOOPEFFECTBYINDEX_OFFSET UNITYSDK_OFFSET(0xE99ED70)
#define RPG_CLIENT_MATCHTHREEBOARD_CHANGEPIECEPOSTO_OFFSET UNITYSDK_OFFSET(0xE99E020)
#define RPG_CLIENT_MATCHTHREEBOARD_SWAPPIECEPOS_OFFSET UNITYSDK_OFFSET(0xE998C20)
#define RPG_CLIENT_MATCHTHREEBOARD_SETSTATE_OFFSET UNITYSDK_OFFSET(0xE995500)
#define RPG_CLIENT_MATCHTHREEBOARD_CREATESELECTIONSTATE_OFFSET UNITYSDK_OFFSET(0xE993580)
#define RPG_CLIENT_MATCHTHREEBOARD_SELECTPIECE_OFFSET UNITYSDK_OFFSET(0xE9952B0)
#define RPG_CLIENT_MATCHTHREEBOARD_RESETSELECTIONPIECESTATE_OFFSET UNITYSDK_OFFSET(0xE995810)
#define RPG_CLIENT_MATCHTHREEBOARD_RESETSELECTSTATE_OFFSET UNITYSDK_OFFSET(0xE994A30)
#define RPG_CLIENT_MATCHTHREEBOARD_ISNEIGHBORS_OFFSET UNITYSDK_OFFSET(0xE99EF40)
#define RPG_CLIENT_MATCHTHREEBOARD_ISPIECESELECTABLE_OFFSET UNITYSDK_OFFSET(0xE9967C0)
#define RPG_CLIENT_MATCHTHREEBOARD_CANMOVESELECTIONSTATE_OFFSET UNITYSDK_OFFSET(0xE995AD0)
#define RPG_CLIENT_MATCHTHREEBOARD_MOVESELECTIONSTATE_OFFSET UNITYSDK_OFFSET(0xE995B90)
#define RPG_CLIENT_MATCHTHREEBOARD_SETSELECTIONSTATEPIECEHOVER_OFFSET UNITYSDK_OFFSET(0xE99D310)
#define RPG_CLIENT_MATCHTHREEBOARD_ONDRAGTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE99F050)
#define RPG_CLIENT_MATCHTHREEBOARD_BEGINDRAGTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE99F110)
#define RPG_CLIENT_MATCHTHREEBOARD_ENDDRAGTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE99F4C0)
#define RPG_CLIENT_MATCHTHREEBOARD_DETERMINEDIR_OFFSET UNITYSDK_OFFSET(0xE9947F0)
#define RPG_CLIENT_MATCHTHREEBOARD_TRYSWITCH_OFFSET UNITYSDK_OFFSET(0xE994920)
#define RPG_CLIENT_MATCHTHREEBOARD_CANSWITCH_OFFSET UNITYSDK_OFFSET(0xE99F560)
#define RPG_CLIENT_MATCHTHREEBOARD_ISDRAGABLE_OFFSET UNITYSDK_OFFSET(0xE99D5C0)
#define RPG_CLIENT_MATCHTHREEBOARD_GETSTEPTRAILEFFECT_OFFSET UNITYSDK_OFFSET(0xE99B2C0)
#define RPG_CLIENT_MATCHTHREEBOARD_GETENERGYFADEEFFECT_OFFSET UNITYSDK_OFFSET(0xE99CA20)
#define RPG_CLIENT_MATCHTHREEBOARD_GETSKILLTRIGGEREFFECT_OFFSET UNITYSDK_OFFSET(0xE99CD70)
#define RPG_CLIENT_MATCHTHREEBOARD_GETGEMPOUCHFLYEFFECT_OFFSET UNITYSDK_OFFSET(0xE999930)
#define RPG_CLIENT_MATCHTHREEBOARD_GETMATCHEFFECT_OFFSET UNITYSDK_OFFSET(0xE99E830)
#define RPG_CLIENT_MATCHTHREEBOARD_GETGRIDBREAKEFFECT_OFFSET UNITYSDK_OFFSET(0xE99E9B0)
#define RPG_CLIENT_MATCHTHREEBOARD_GETBOMBCREATEEFFECT_OFFSET UNITYSDK_OFFSET(0xE99EC50)
#define RPG_CLIENT_MATCHTHREEBOARD_GETFLASHEFFECT_OFFSET UNITYSDK_OFFSET(0xE99AF20)
#define RPG_CLIENT_MATCHTHREEBOARD_GETMULTISTYLEBOMBFLASHEFFECT_OFFSET UNITYSDK_OFFSET(0xE99B000)
#define RPG_CLIENT_MATCHTHREEBOARD_GETBOMBEFFECT_OFFSET UNITYSDK_OFFSET(0xE99BBC0)
#define RPG_CLIENT_MATCHTHREEBOARD_GETPOWERCOUNTER_OFFSET UNITYSDK_OFFSET(0xE99C410)
#define RPG_CLIENT_MATCHTHREEBOARD_GETPOWERCOUNTERSIZECONFIG_OFFSET UNITYSDK_OFFSET(0xE99C320)
#define RPG_CLIENT_MATCHTHREEBOARD_GETREFRESHEFFECT_OFFSET UNITYSDK_OFFSET(0xE997A80)
#define RPG_CLIENT_MATCHTHREEBOARD_DOPLAYSTEPBONUSTEXT_OFFSET UNITYSDK_OFFSET(0xE99F990)
#define RPG_CLIENT_MATCHTHREEBOARD_DOPAUSE_OFFSET UNITYSDK_OFFSET(0xE99FD40)
#define RPG_CLIENT_MATCHTHREEBOARD_GET_SELECTIONPIECE_OFFSET UNITYSDK_OFFSET(0xE99FDB0)
#define RPG_CLIENT_MATCHTHREEBOARD_SET_SELECTIONPIECE_OFFSET UNITYSDK_OFFSET(0xE99FDC0)
#define RPG_CLIENT_MATCHTHREEBOARD_ADD_ONSWITCH_OFFSET UNITYSDK_OFFSET(0xE99FDD0)
#define RPG_CLIENT_MATCHTHREEBOARD_REMOVE_ONSWITCH_OFFSET UNITYSDK_OFFSET(0xE99FE40)
#define RPG_CLIENT_MATCHTHREEBOARD_ADD_ONBOARDDESTROY_OFFSET UNITYSDK_OFFSET(0xE99FEB0)
#define RPG_CLIENT_MATCHTHREEBOARD_REMOVE_ONBOARDDESTROY_OFFSET UNITYSDK_OFFSET(0xE99FF20)
#define RPG_CLIENT_MATCHTHREEBOARD_ADD_ONPAUSE_OFFSET UNITYSDK_OFFSET(0xE99FF90)
#define RPG_CLIENT_MATCHTHREEBOARD_REMOVE_ONPAUSE_OFFSET UNITYSDK_OFFSET(0xE9A0000)
#define RPG_CLIENT_MATCHTHREEBOARD_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xE9A0070)
#define RPG_CLIENT_MATCHTHREEBOARD_SET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xE9A0080)
#define RPG_CLIENT_MATCHTHREEBOARD_GET_EMPTYSKILLICONRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE9A0090)
#define RPG_CLIENT_MATCHTHREEBOARD_SET_EMPTYSKILLICONRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE9A00A0)
#define RPG_CLIENT_MATCHTHREEBOARD_GET_EMPTYSKILLICONRECTTRANSFORMENEMY_OFFSET UNITYSDK_OFFSET(0xE9A00B0)
#define RPG_CLIENT_MATCHTHREEBOARD_SET_EMPTYSKILLICONRECTTRANSFORMENEMY_OFFSET UNITYSDK_OFFSET(0xE9A00C0)
#define RPG_CLIENT_MATCHTHREEBOARD_INITPROPPANEL_OFFSET UNITYSDK_OFFSET(0xE993690)
#define RPG_CLIENT_MATCHTHREEBOARD_DESTROYPROPPANEL_OFFSET UNITYSDK_OFFSET(0xE991930)
#define RPG_CLIENT_MATCHTHREEBOARD_ONONEONONEDATACHANGE_OFFSET UNITYSDK_OFFSET(0xE9A00D0)
#define RPG_CLIENT_MATCHTHREEBOARD_ONPROPINPUTCONSUMED_OFFSET UNITYSDK_OFFSET(0xE9A0220)
#define RPG_CLIENT_MATCHTHREEBOARD_ONPROPINPUTDISCARDED_OFFSET UNITYSDK_OFFSET(0xE995550)
#define RPG_CLIENT_MATCHTHREEBOARD_ONCHESSBOARDINPUTSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE9A0310)
#define RPG_CLIENT_MATCHTHREEBOARD_CLEARPROPINPUT_OFFSET UNITYSDK_OFFSET(0xE9A0150)
#define RPG_CLIENT_MATCHTHREEBOARD_ONPROPBUTTONOK_OFFSET UNITYSDK_OFFSET(0xE9A0450)
#define RPG_CLIENT_MATCHTHREEBOARD_DOPROPCANCEL_OFFSET UNITYSDK_OFFSET(0xE9A0500)
#define RPG_CLIENT_MATCHTHREEBOARD_ONPROPBUTTONCANCEL_OFFSET UNITYSDK_OFFSET(0xE9A0590)
#define RPG_CLIENT_MATCHTHREEBOARD_TRYNOTIFYRIGHTBUTTONDOWNONPROPUSE_OFFSET UNITYSDK_OFFSET(0xE994620)
#define RPG_CLIENT_MATCHTHREEBOARD_DOPROPUSE_OFFSET UNITYSDK_OFFSET(0xE9A0270)
#define RPG_CLIENT_MATCHTHREEBOARD_ONPROPUSE_OFFSET UNITYSDK_OFFSET(0xE9A0600)
#define RPG_CLIENT_MATCHTHREEBOARD_CLEARACTIVEPROP_OFFSET UNITYSDK_OFFSET(0xE9A0400)
#define RPG_CLIENT_MATCHTHREEBOARD_SELECTPROPTARGET_OFFSET UNITYSDK_OFFSET(0xE995210)
#define RPG_CLIENT_MATCHTHREEBOARD_SELECTPROPTARGET_OFFSET_2 UNITYSDK_OFFSET(0xE995040)
#define RPG_CLIENT_MATCHTHREEBOARD_SELECTPROPTARGET_OFFSET_3 UNITYSDK_OFFSET(0xE99F770)
#define RPG_CLIENT_MATCHTHREEBOARD_ADD_ONPROPINPUT_OFFSET UNITYSDK_OFFSET(0xE9A07B0)
#define RPG_CLIENT_MATCHTHREEBOARD_REMOVE_ONPROPINPUT_OFFSET UNITYSDK_OFFSET(0xE9A0820)
#define RPG_CLIENT_MATCHTHREEBOARD_GET_CURRENTACTIONROLE_OFFSET UNITYSDK_OFFSET(0xE9A0890)
#define RPG_CLIENT_MATCHTHREEBOARD_SET_CURRENTACTIONROLE_OFFSET UNITYSDK_OFFSET(0xE9A08A0)
#define RPG_CLIENT_MATCHTHREEBOARD_GET_CANINPUT_OFFSET UNITYSDK_OFFSET(0xE9A0370)

namespace RPG::Client {
namespace offsets {
struct MatchThreeBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69024u;
    static constexpr ::std::size_t kSize = 0x200u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillIcon = 0x18u;
    static constexpr ::std::size_t kField_SkillIconEnemy = 0x20u;
    static constexpr ::std::size_t kField_StepIcon = 0x28u;
    static constexpr ::std::size_t kField_StepIconEnemy = 0x30u;
    static constexpr ::std::size_t kField_PropIcons = 0x38u;
    static constexpr ::std::size_t kField_PropIconsEnemy = 0x40u;
    static constexpr ::std::size_t kField_InverseMask = 0x48u;
    static constexpr ::std::size_t kField_BoardShakeAnim = 0x50u;
    static constexpr ::std::size_t kField_SwitchDragDistance = 0x58u;
    static constexpr ::std::size_t kField_FlySpeed = 0x5Cu;
    static constexpr ::std::size_t kField_SwitchSpeed = 0x60u;
    static constexpr ::std::size_t kField_Accelaration = 0x64u;
    static constexpr ::std::size_t kField_InitalSpeed = 0x68u;
    static constexpr ::std::size_t kField_MatchTime = 0x6Cu;
    static constexpr ::std::size_t kField_MergedBombMatchTime = 0x70u;
    static constexpr ::std::size_t kField_AllScreenBombMatchTime = 0x74u;
    static constexpr ::std::size_t kField_FireEggMatchTime = 0x78u;
    static constexpr ::std::size_t kField_MultiStyleTrailFlyTime = 0x7Cu;
    static constexpr ::std::size_t kField_GemPackTrailFlyTime = 0x80u;
    static constexpr ::std::size_t kField_BirdSkillTrailFlyTime = 0x84u;
    static constexpr ::std::size_t kField_PowerCounterTime = 0x88u;
    static constexpr ::std::size_t kField_EnemySwitchTipDelay = 0x8Cu;
    static constexpr ::std::size_t kField_ExtraStepChangeDelay = 0x90u;
    static constexpr ::std::size_t kField_ExtraStepChangeTime = 0x94u;
    static constexpr ::std::size_t kField_CopyPieceEffectLength = 0x98u;
    static constexpr ::std::size_t kField_m_SelectionPiece_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_OnSwitch = 0xA8u;
    static constexpr ::std::size_t kField_OnBoardDestroy = 0xB0u;
    static constexpr ::std::size_t kField_OnPause = 0xB8u;
    static constexpr ::std::size_t kField_m_IsPaused_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_EmptySkillIconRectTransform_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_EmptySkillIconRectTransformEnemy_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_PieceDesignSize = 0xD8u;
    static constexpr ::std::size_t kField_DefaultSelectionPos = 0xE0u;
    static constexpr ::std::size_t kField_m_PieceID2MatchEffectPath = 0xE8u;
    static constexpr ::std::size_t kField_m_PieceTag2MatchEffectPath = 0xF0u;
    static constexpr ::std::size_t kField_m_PieceTag2LoopEffectPath = 0xF8u;
    static constexpr ::std::size_t kField_m_BombType2MatchEffectPath = 0x100u;
    static constexpr ::std::size_t kField_m_PieceID2FlashEffectPath = 0x108u;
    static constexpr ::std::size_t kField_m_BombType2BombEffectPath = 0x110u;
    static constexpr ::std::size_t kField_m_BombType2CreateEffectPath = 0x118u;
    static constexpr ::std::size_t kField_m_PieceID2GemPouchTrailEffectPath = 0x120u;
    static constexpr ::std::size_t kField_m_SkillID2SkillTrailEffectPath = 0x128u;
    static constexpr ::std::size_t kField_m_StyleID2PowerCounterColor = 0x130u;
    static constexpr ::std::size_t kField_m_BombType2PowerCounterColor = 0x138u;
    static constexpr ::std::size_t kField_m_Combo2MatchAudioEvent = 0x140u;
    static constexpr ::std::size_t kField_m_BoardEnv = 0x148u;
    static constexpr ::std::size_t kField_m_Pieces = 0x150u;
    static constexpr ::std::size_t kField_m_Grids = 0x158u;
    static constexpr ::std::size_t kField_m_LoopEffects = 0x160u;
    static constexpr ::std::size_t kField_m_TutorialEffect = 0x168u;
    static constexpr ::std::size_t kField_m_TutorialDragStart = 0x170u;
    static constexpr ::std::size_t kField_m_SelectionState = 0x178u;
    static constexpr ::std::size_t kField_m_State = 0x180u;
    static constexpr ::std::size_t kField_m_PoolMgr = 0x188u;
    static constexpr ::std::size_t kField_m_PointerDownLocalPoint = 0x190u;
    static constexpr ::std::size_t kField_m_PieceSize = 0x198u;
    static constexpr ::std::size_t kField_m_EffectScale = 0x1A0u;
    static constexpr ::std::size_t kField_m_OriginPoint = 0x1ACu;
    static constexpr ::std::size_t kField_m_DragablePieces = 0x1B8u;
    static constexpr ::std::size_t kField_m_RectTransform = 0x1C0u;
    static constexpr ::std::size_t kField_m_SkillTriggerRectTransform = 0x1C8u;
    static constexpr ::std::size_t kField_m_SkillTriggerRectTransformEnemy = 0x1D0u;
    static constexpr ::std::size_t kField_m_GridBasedMovement = 0x1D8u;
    static constexpr ::std::size_t kField_OnPropInput = 0x1E0u;
    static constexpr ::std::size_t kField_m_LastPropUseFrameCount = 0x1E8u;
    static constexpr ::std::size_t kField_m_CurrentActivatePropInfo = 0x1F0u;
    static constexpr ::std::size_t kField_m_CurrentActionRole_k_u_BackingField = 0x1F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9A0910u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE9916E0u;
    static constexpr ::std::uintptr_t kRva_InitBoard = 0xE991AF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE993860u;
    static constexpr ::std::uintptr_t kRva_m_OnScreenSizeChanged = 0xE993F30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPiecePosition = 0xE9938B0u;
    static constexpr ::std::uintptr_t kRva_CreateBoard = 0xE994220u;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE994260u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xE994B00u;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xE995390u;
    static constexpr ::std::uintptr_t kRva_m_OnGridBasedMove = 0xE995870u;
    static constexpr ::std::uintptr_t kRva_DoCreatePieceOnBoard = 0xE9960A0u;
    static constexpr ::std::uintptr_t kRva_DoCreatePieceByDropPath = 0xE996AC0u;
    static constexpr ::std::uintptr_t kRva_DoCreateGridOnBoard = 0xE996E30u;
    static constexpr ::std::uintptr_t kRva_DoRefreshGrid = 0xE997110u;
    static constexpr ::std::uintptr_t kRva_DoRefreshPiece = 0xE997580u;
    static constexpr ::std::uintptr_t kRva_DoPlayRefreshEffect = 0xE997930u;
    static constexpr ::std::uintptr_t kRva_DoDropPiecePath = 0xE997CB0u;
    static constexpr ::std::uintptr_t kRva_DoMatchPiece = 0xE997DB0u;
    static constexpr ::std::uintptr_t kRva_DoShakePiece = 0xE9985E0u;
    static constexpr ::std::uintptr_t kRva_DoStopShakePiece = 0xE9987B0u;
    static constexpr ::std::uintptr_t kRva_DoRemovePiece = 0xE998930u;
    static constexpr ::std::uintptr_t kRva_DoSwitchPiece = 0xE998AA0u;
    static constexpr ::std::uintptr_t kRva_PlayEnemySwitchTipEffect = 0xE998FC0u;
    static constexpr ::std::uintptr_t kRva_DoRemoveGrid = 0xE999630u;
    static constexpr ::std::uintptr_t kRva_DoFlyEffect = 0xE999740u;
    static constexpr ::std::uintptr_t kRva_DoFlyEffectFromSkill = 0xE999C10u;
    static constexpr ::std::uintptr_t kRva_DoFlyEffectFromSkillToProp = 0xE99A0D0u;
    static constexpr ::std::uintptr_t kRva_DoFlyEffectFromPropToPiece = 0xE99A610u;
    static constexpr ::std::uintptr_t kRva_DoFlyEffectFromPieceToProp = 0xE99A920u;
    static constexpr ::std::uintptr_t kRva_DoFlyEffectToSkill = 0xE99AC60u;
    static constexpr ::std::uintptr_t kRva_DoFlyEffectToStep = 0xE99B090u;
    static constexpr ::std::uintptr_t kRva_m_RegisterSkillTrailEffect = 0xE993310u;
    static constexpr ::std::uintptr_t kRva_m_GetSkillTrailEffectBySkillID = 0xE999EE0u;
    static constexpr ::std::uintptr_t kRva_DoPlayCopyPieceEffect = 0xE99B350u;
    static constexpr ::std::uintptr_t kRva_DoPlayBombEffect = 0xE99B6F0u;
    static constexpr ::std::uintptr_t kRva_DoPlayAllScreenBombEffect = 0xE99BA60u;
    static constexpr ::std::uintptr_t kRva_DoPlayMultiStyleBombEffect = 0xE99BD70u;
    static constexpr ::std::uintptr_t kRva_DoPlayPropBubbleEffect = 0xE99BF10u;
    static constexpr ::std::uintptr_t kRva_DoPlayPowerCounter = 0xE99C080u;
    static constexpr ::std::uintptr_t kRva_DoEnergyFadeEffect = 0xE99C900u;
    static constexpr ::std::uintptr_t kRva_DoSkillTriggerEffect = 0xE99CBE0u;
    static constexpr ::std::uintptr_t kRva_DoSetBoardEnvTag = 0xE99CE80u;
    static constexpr ::std::uintptr_t kRva_SetSelectionStateVisible = 0xE99CFC0u;
    static constexpr ::std::uintptr_t kRva_OnInputStateChange = 0xE99D3D0u;
    static constexpr ::std::uintptr_t kRva_IsSelectionStateSelected = 0xE99D470u;
    static constexpr ::std::uintptr_t kRva_IsPropUseOrPropSelection = 0xE99D530u;
    static constexpr ::std::uintptr_t kRva_SetSelectionStateSelected = 0xE995CD0u;
    static constexpr ::std::uintptr_t kRva_SetMotionTimeScale = 0xE99D6C0u;
    static constexpr ::std::uintptr_t kRva_Index2Position = 0xE99D7F0u;
    static constexpr ::std::uintptr_t kRva_Index2Position_2 = 0xE99D8F0u;
    static constexpr ::std::uintptr_t kRva_Index2WorldPosition = 0xE99D990u;
    static constexpr ::std::uintptr_t kRva_Index2WorldPosition_2 = 0xE99DA20u;
    static constexpr ::std::uintptr_t kRva_GetPieceSize = 0xE99DC90u;
    static constexpr ::std::uintptr_t kRva_GetEffectScale = 0xE99DCE0u;
    static constexpr ::std::uintptr_t kRva_m_GetLocalPoint = 0xE9946A0u;
    static constexpr ::std::uintptr_t kRva_m_GetPieceByLocalPoint = 0xE994EC0u;
    static constexpr ::std::uintptr_t kRva_m_SpawnPiece = 0xE9962C0u;
    static constexpr ::std::uintptr_t kRva_m_SpawnTempPiece = 0xE99DF50u;
    static constexpr ::std::uintptr_t kRva_m_SpawnPieceLoopEffect = 0xE9964B0u;
    static constexpr ::std::uintptr_t kRva_m_MovePiecePath = 0xE996C30u;
    static constexpr ::std::uintptr_t kRva_m_PlayMatchedEffect = 0xE998260u;
    static constexpr ::std::uintptr_t kRva_m_PlayMatchAudio = 0xE9980E0u;
    static constexpr ::std::uintptr_t kRva_m_PlayGridBreakEffect = 0xE997430u;
    static constexpr ::std::uintptr_t kRva_m_PlayBombMatchedEffect = 0xE99B760u;
    static constexpr ::std::uintptr_t kRva_m_PlayBoardShakeAnim = 0xE99EBB0u;
    static constexpr ::std::uintptr_t kRva_m_PlayBombCreateEffect = 0xE996690u;
    static constexpr ::std::uintptr_t kRva_m_RemoveLoopEffect = 0xE998010u;
    static constexpr ::std::uintptr_t kRva_m_GetOriginPoint = 0xE99DC10u;
    static constexpr ::std::uintptr_t kRva_m_LocalPoint2Index = 0xE994F20u;
    static constexpr ::std::uintptr_t kRva_m_AssertEmptyPiece = 0xE99DD50u;
    static constexpr ::std::uintptr_t kRva_m_AssetEmptyGrid = 0xE996F90u;
    static constexpr ::std::uintptr_t kRva_m_GetPieceByIndex = 0xE993F80u;
    static constexpr ::std::uintptr_t kRva_m_GetGridByIndex = 0xE997340u;
    static constexpr ::std::uintptr_t kRva_m_GetLoopEffectByIndex = 0xE99ED70u;
    static constexpr ::std::uintptr_t kRva_m_ChangePiecePosTo = 0xE99E020u;
    static constexpr ::std::uintptr_t kRva_m_SwapPiecePos = 0xE998C20u;
    static constexpr ::std::uintptr_t kRva_m_SetState = 0xE995500u;
    static constexpr ::std::uintptr_t kRva_m_CreateSelectionState = 0xE993580u;
    static constexpr ::std::uintptr_t kRva_m_SelectPiece = 0xE9952B0u;
    static constexpr ::std::uintptr_t kRva_m_ResetSelectionPieceState = 0xE995810u;
    static constexpr ::std::uintptr_t kRva_m_ResetSelectState = 0xE994A30u;
    static constexpr ::std::uintptr_t kRva_m_IsNeighbors = 0xE99EF40u;
    static constexpr ::std::uintptr_t kRva_m_IsPieceSelectable = 0xE9967C0u;
    static constexpr ::std::uintptr_t kRva_m_CanMoveSelectionState = 0xE995AD0u;
    static constexpr ::std::uintptr_t kRva_m_MoveSelectionState = 0xE995B90u;
    static constexpr ::std::uintptr_t kRva_m_SetSelectionStatePieceHover = 0xE99D310u;
    static constexpr ::std::uintptr_t kRva_m_OnDragTutorial = 0xE99F050u;
    static constexpr ::std::uintptr_t kRva_m_BeginDragTutorial = 0xE99F110u;
    static constexpr ::std::uintptr_t kRva_m_EndDragTutorial = 0xE99F4C0u;
    static constexpr ::std::uintptr_t kRva_m_DetermineDir = 0xE9947F0u;
    static constexpr ::std::uintptr_t kRva_m_TrySwitch = 0xE994920u;
    static constexpr ::std::uintptr_t kRva_m_CanSwitch = 0xE99F560u;
    static constexpr ::std::uintptr_t kRva_m_IsDragable = 0xE99D5C0u;
    static constexpr ::std::uintptr_t kRva_m_GetStepTrailEffect = 0xE99B2C0u;
    static constexpr ::std::uintptr_t kRva_m_GetEnergyFadeEffect = 0xE99CA20u;
    static constexpr ::std::uintptr_t kRva_m_GetSkillTriggerEffect = 0xE99CD70u;
    static constexpr ::std::uintptr_t kRva_m_GetGemPouchFlyEffect = 0xE999930u;
    static constexpr ::std::uintptr_t kRva_m_GetMatchEffect = 0xE99E830u;
    static constexpr ::std::uintptr_t kRva_m_GetGridBreakEffect = 0xE99E9B0u;
    static constexpr ::std::uintptr_t kRva_m_GetBombCreateEffect = 0xE99EC50u;
    static constexpr ::std::uintptr_t kRva_m_GetFlashEffect = 0xE99AF20u;
    static constexpr ::std::uintptr_t kRva_m_GetMultiStyleBombFlashEffect = 0xE99B000u;
    static constexpr ::std::uintptr_t kRva_m_GetBombEffect = 0xE99BBC0u;
    static constexpr ::std::uintptr_t kRva_m_GetPowerCounter = 0xE99C410u;
    static constexpr ::std::uintptr_t kRva_m_GetPowerCounterSizeConfig = 0xE99C320u;
    static constexpr ::std::uintptr_t kRva_m_GetRefreshEffect = 0xE997A80u;
    static constexpr ::std::uintptr_t kRva_DoPlayStepBonusText = 0xE99F990u;
    static constexpr ::std::uintptr_t kRva_DoPause = 0xE99FD40u;
    static constexpr ::std::uintptr_t kRva_get_SelectionPiece = 0xE99FDB0u;
    static constexpr ::std::uintptr_t kRva_set_SelectionPiece = 0xE99FDC0u;
    static constexpr ::std::uintptr_t kRva_add_OnSwitch = 0xE99FDD0u;
    static constexpr ::std::uintptr_t kRva_remove_OnSwitch = 0xE99FE40u;
    static constexpr ::std::uintptr_t kRva_add_OnBoardDestroy = 0xE99FEB0u;
    static constexpr ::std::uintptr_t kRva_remove_OnBoardDestroy = 0xE99FF20u;
    static constexpr ::std::uintptr_t kRva_add_OnPause = 0xE99FF90u;
    static constexpr ::std::uintptr_t kRva_remove_OnPause = 0xE9A0000u;
    static constexpr ::std::uintptr_t kRva_get_IsPaused = 0xE9A0070u;
    static constexpr ::std::uintptr_t kRva_set_IsPaused = 0xE9A0080u;
    static constexpr ::std::uintptr_t kRva_get_EmptySkillIconRectTransform = 0xE9A0090u;
    static constexpr ::std::uintptr_t kRva_set_EmptySkillIconRectTransform = 0xE9A00A0u;
    static constexpr ::std::uintptr_t kRva_get_EmptySkillIconRectTransformEnemy = 0xE9A00B0u;
    static constexpr ::std::uintptr_t kRva_set_EmptySkillIconRectTransformEnemy = 0xE9A00C0u;
    static constexpr ::std::uintptr_t kRva_m_InitPropPanel = 0xE993690u;
    static constexpr ::std::uintptr_t kRva_m_DestroyPropPanel = 0xE991930u;
    static constexpr ::std::uintptr_t kRva_m_OnOneOnOneDataChange = 0xE9A00D0u;
    static constexpr ::std::uintptr_t kRva_m_OnPropInputConsumed = 0xE9A0220u;
    static constexpr ::std::uintptr_t kRva_m_OnPropInputDiscarded = 0xE995550u;
    static constexpr ::std::uintptr_t kRva_m_OnChessBoardInputStateChange = 0xE9A0310u;
    static constexpr ::std::uintptr_t kRva_m_ClearPropInput = 0xE9A0150u;
    static constexpr ::std::uintptr_t kRva_m_OnPropButtonOK = 0xE9A0450u;
    static constexpr ::std::uintptr_t kRva_DoPropCancel = 0xE9A0500u;
    static constexpr ::std::uintptr_t kRva_m_OnPropButtonCancel = 0xE9A0590u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyRightButtonDownOnPropUse = 0xE994620u;
    static constexpr ::std::uintptr_t kRva_DoPropUse = 0xE9A0270u;
    static constexpr ::std::uintptr_t kRva_m_OnPropUse = 0xE9A0600u;
    static constexpr ::std::uintptr_t kRva_m_ClearActiveProp = 0xE9A0400u;
    static constexpr ::std::uintptr_t kRva_m_SelectPropTarget = 0xE995210u;
    static constexpr ::std::uintptr_t kRva_m_SelectPropTarget_2 = 0xE995040u;
    static constexpr ::std::uintptr_t kRva_m_SelectPropTarget_3 = 0xE99F770u;
    static constexpr ::std::uintptr_t kRva_add_OnPropInput = 0xE9A07B0u;
    static constexpr ::std::uintptr_t kRva_remove_OnPropInput = 0xE9A0820u;
    static constexpr ::std::uintptr_t kRva_get_CurrentActionRole = 0xE9A0890u;
    static constexpr ::std::uintptr_t kRva_set_CurrentActionRole = 0xE9A08A0u;
    static constexpr ::std::uintptr_t kRva_get_u_CanInput = 0xE9A0370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeBoard_TypeDefinitionIndex = 69024u;
#pragma pack(push, 1)
class MatchThreeBoard : public ::UnityEngine::MonoBehaviour {
public:
    using GameState = ::RPG::Client::MatchThreeBoard__GameState;
    using PowerCounterSizeConfig = ::RPG::Client::MatchThreeBoard__PowerCounterSizeConfig;
    using u_u_c_u_DisplayClass108_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass108_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass29_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass29_0;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass31_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass32_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass32_0;
    using u_u_c_u_DisplayClass35_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass35_0;
    using u_u_c_u_DisplayClass37_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass37_0;
    using u_u_c_u_DisplayClass38_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass38_0;
    using u_u_c_u_DisplayClass39_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass39_0;
    using u_u_c_u_DisplayClass40_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass40_0;
    using u_u_c_u_DisplayClass41_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass42_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass42_0;
    using u_u_c_u_DisplayClass61_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass61_0;
    using u_u_c_u_DisplayClass62_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass62_0;
    using u_u_c_u_DisplayClass64_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass64_0;
    using u_u_c_u_DisplayClass65_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass65_0;
    using u_u_c_u_DisplayClass67_0 = ::RPG::Client::MatchThreeBoard__u_u_c_u_DisplayClass67_0;
    ::UnityEngine::Transform* SkillIcon; // 0x18
    ::UnityEngine::Transform* SkillIconEnemy; // 0x20
    ::UnityEngine::Transform* StepIcon; // 0x28
    ::UnityEngine::Transform* StepIconEnemy; // 0x30
    ::Il2CppArray<::UnityEngine::Transform*>* PropIcons; // 0x38
    ::Il2CppArray<::UnityEngine::Transform*>* PropIconsEnemy; // 0x40
    ::RPG::Client::InverseMask* InverseMask; // 0x48
    ::UnityEngine::Animation* BoardShakeAnim; // 0x50
    ::System::Single SwitchDragDistance; // 0x58
    ::System::Single FlySpeed; // 0x5C
    ::System::Single SwitchSpeed; // 0x60
    ::System::Single Accelaration; // 0x64
    ::System::Single InitalSpeed; // 0x68
    ::System::Single MatchTime; // 0x6C
    ::System::Single MergedBombMatchTime; // 0x70
    ::System::Single AllScreenBombMatchTime; // 0x74
    ::System::Single FireEggMatchTime; // 0x78
    ::System::Single MultiStyleTrailFlyTime; // 0x7C
    ::System::Single GemPackTrailFlyTime; // 0x80
    ::System::Single BirdSkillTrailFlyTime; // 0x84
    ::System::Single PowerCounterTime; // 0x88
    ::System::Single EnemySwitchTipDelay; // 0x8C
    ::System::Single ExtraStepChangeDelay; // 0x90
    ::System::Single ExtraStepChangeTime; // 0x94
    ::System::Single CopyPieceEffectLength; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::RPG::Client::MatchThreePiece* m_SelectionPiece_k_u_BackingField; // 0xA0
    ::Il2CppObject* OnSwitch; // 0xA8
    ::System::Action* OnBoardDestroy; // 0xB0
    ::Il2CppObject* OnPause; // 0xB8
    ::System::Boolean m_IsPaused_k_u_BackingField; // 0xC0
    ::std::uint8_t _pad_0xC1[0x7];
    ::UnityEngine::RectTransform* m_EmptySkillIconRectTransform_k_u_BackingField; // 0xC8
    ::UnityEngine::RectTransform* m_EmptySkillIconRectTransformEnemy_k_u_BackingField; // 0xD0
    ::UnityEngine::Vector2 m_PieceDesignSize; // 0xD8
    ::UnityEngine::Vector2Int DefaultSelectionPos; // 0xE0
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_PieceID2MatchEffectPath; // 0xE8
    ::Il2CppDictionary<::System::Int32, ::System::String*>* m_PieceTag2MatchEffectPath; // 0xF0
    ::Il2CppDictionary<::System::Int32, ::System::String*>* m_PieceTag2LoopEffectPath; // 0xF8
    ::Il2CppDictionary<::System::Int32, ::System::String*>* m_BombType2MatchEffectPath; // 0x100
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_PieceID2FlashEffectPath; // 0x108
    ::Il2CppDictionary<::System::Int32, ::System::String*>* m_BombType2BombEffectPath; // 0x110
    ::Il2CppDictionary<::RPG::GameCore::Match3::BombType, ::System::String*>* m_BombType2CreateEffectPath; // 0x118
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_PieceID2GemPouchTrailEffectPath; // 0x120
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_SkillID2SkillTrailEffectPath; // 0x128
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_StyleID2PowerCounterColor; // 0x130
    ::Il2CppDictionary<::RPG::GameCore::Match3::BombType, ::Il2CppObject*>* m_BombType2PowerCounterColor; // 0x138
    ::Il2CppDictionary<::System::Int32, ::System::String*>* m_Combo2MatchAudioEvent; // 0x140
    ::RPG::Client::MatchThreeBoardEnv* m_BoardEnv; // 0x148
    ::Il2CppObject* m_Pieces; // 0x150
    ::Il2CppObject* m_Grids; // 0x158
    ::Il2CppObject* m_LoopEffects; // 0x160
    ::RPG::Client::MatchThreeTutorialEffect* m_TutorialEffect; // 0x168
    ::UnityEngine::Vector2Int m_TutorialDragStart; // 0x170
    ::RPG::Client::MatchThreeSelectionState* m_SelectionState; // 0x178
    ::RPG::Client::MatchThreeBoard__GameState m_State; // 0x180
    ::std::uint8_t _pad_0x184[0x4];
    ::IGIHJMJPCAJ* m_PoolMgr; // 0x188
    ::UnityEngine::Vector2 m_PointerDownLocalPoint; // 0x190
    ::UnityEngine::Vector2 m_PieceSize; // 0x198
    ::UnityEngine::Vector3 m_EffectScale; // 0x1A0
    ::UnityEngine::Vector2 m_OriginPoint; // 0x1AC
    ::std::uint8_t _pad_0x1B4[0x4];
    ::Il2CppList<::UnityEngine::Vector2Int>* m_DragablePieces; // 0x1B8
    ::UnityEngine::RectTransform* m_RectTransform; // 0x1C0
    ::UnityEngine::RectTransform* m_SkillTriggerRectTransform; // 0x1C8
    ::UnityEngine::RectTransform* m_SkillTriggerRectTransformEnemy; // 0x1D0
    ::RPG::Client::GridBasedMovement* m_GridBasedMovement; // 0x1D8
    ::Il2CppObject* OnPropInput; // 0x1E0
    ::System::Int32 m_LastPropUseFrameCount; // 0x1E8
    ::std::uint8_t _pad_0x1EC[0x4];
    ::RPG::Client::MatchThreeGameProp* m_CurrentActivatePropInfo; // 0x1F0
    ::RPG::Client::LittleGame::Match3::OpponentRole m_CurrentActionRole_k_u_BackingField; // 0x1F8
    ::std::uint8_t _tail_pad_0x1FC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9A0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE9916E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitBoard = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_InitBoard { static constexpr ::std::uintptr_t rva = 0xE991AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBoard"; using Fn = Fn_InitBoard; };
    ::System::Void InitBoard(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_INITBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_INITBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE993860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScreenSizeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xE993F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScreenSizeChanged"; using Fn = Fn_m_OnScreenSizeChanged; };
    ::System::Void m_OnScreenSizeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONSCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONSCREENSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshPiecePosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshPiecePosition { static constexpr ::std::uintptr_t rva = 0xE9938B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPiecePosition"; using Fn = Fn_m_RefreshPiecePosition; };
    ::System::Void m_RefreshPiecePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_REFRESHPIECEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_REFRESHPIECEPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateBoard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateBoard { static constexpr ::std::uintptr_t rva = 0xE994220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBoard"; using Fn = Fn_CreateBoard; };
    ::System::Void CreateBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_CREATEBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_CREATEBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE994260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xE994B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xE995390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGridBasedMove = ::System::Void (*)(void*, ::RPG::Client::GridBasedEventData*, const ::MethodInfo*);
    struct Hook_m_OnGridBasedMove { static constexpr ::std::uintptr_t rva = 0xE995870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGridBasedMove"; using Fn = Fn_m_OnGridBasedMove; };
    ::System::Void m_OnGridBasedMove(::RPG::Client::GridBasedEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONGRIDBASEDMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridBasedEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONGRIDBASEDMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoCreatePieceOnBoard = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::JEANAIHDCAA*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoCreatePieceOnBoard { static constexpr ::std::uintptr_t rva = 0xE9960A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCreatePieceOnBoard"; using Fn = Fn_DoCreatePieceOnBoard; };
    ::System::Void DoCreatePieceOnBoard(::UnityEngine::Vector2Int a1, ::JEANAIHDCAA* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOCREATEPIECEONBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::JEANAIHDCAA*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOCREATEPIECEONBOARD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoCreatePieceByDropPath = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::JEANAIHDCAA*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoCreatePieceByDropPath { static constexpr ::std::uintptr_t rva = 0xE996AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCreatePieceByDropPath"; using Fn = Fn_DoCreatePieceByDropPath; };
    ::System::Void DoCreatePieceByDropPath(::Il2CppList<::UnityEngine::Vector2Int>* a1, ::JEANAIHDCAA* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOCREATEPIECEBYDROPPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::JEANAIHDCAA*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOCREATEPIECEBYDROPPATH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoCreateGridOnBoard = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::JDIDJHLDOMN*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoCreateGridOnBoard { static constexpr ::std::uintptr_t rva = 0xE996E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCreateGridOnBoard"; using Fn = Fn_DoCreateGridOnBoard; };
    ::System::Void DoCreateGridOnBoard(::UnityEngine::Vector2Int a1, ::JDIDJHLDOMN* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOCREATEGRIDONBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::JDIDJHLDOMN*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOCREATEGRIDONBOARD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoRefreshGrid = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::JDIDJHLDOMN*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoRefreshGrid { static constexpr ::std::uintptr_t rva = 0xE997110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoRefreshGrid"; using Fn = Fn_DoRefreshGrid; };
    ::System::Void DoRefreshGrid(::UnityEngine::Vector2Int a1, ::JDIDJHLDOMN* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOREFRESHGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::JDIDJHLDOMN*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOREFRESHGRID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoRefreshPiece = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::JEANAIHDCAA*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoRefreshPiece { static constexpr ::std::uintptr_t rva = 0xE997580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoRefreshPiece"; using Fn = Fn_DoRefreshPiece; };
    ::System::Void DoRefreshPiece(::UnityEngine::Vector2Int a1, ::JEANAIHDCAA* a2, ::System::Boolean a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOREFRESHPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::JEANAIHDCAA*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOREFRESHPIECE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoPlayRefreshEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoPlayRefreshEffect { static constexpr ::std::uintptr_t rva = 0xE997930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPlayRefreshEffect"; using Fn = Fn_DoPlayRefreshEffect; };
    ::System::Void DoPlayRefreshEffect(::UnityEngine::Vector2Int a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOPLAYREFRESHEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOPLAYREFRESHEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoDropPiecePath = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoDropPiecePath { static constexpr ::std::uintptr_t rva = 0xE997CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoDropPiecePath"; using Fn = Fn_DoDropPiecePath; };
    ::System::Void DoDropPiecePath(::Il2CppList<::UnityEngine::Vector2Int>* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DODROPPIECEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DODROPPIECEPATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoMatchPiece = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoMatchPiece { static constexpr ::std::uintptr_t rva = 0xE997DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoMatchPiece"; using Fn = Fn_DoMatchPiece; };
    ::System::Void DoMatchPiece(::UnityEngine::Vector2Int a1, ::System::Int32 a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOMATCHPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOMATCHPIECE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoShakePiece = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoShakePiece { static constexpr ::std::uintptr_t rva = 0xE9985E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoShakePiece"; using Fn = Fn_DoShakePiece; };
    ::System::Void DoShakePiece(::UnityEngine::Vector2Int a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOSHAKEPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOSHAKEPIECE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoStopShakePiece = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoStopShakePiece { static constexpr ::std::uintptr_t rva = 0xE9987B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoStopShakePiece"; using Fn = Fn_DoStopShakePiece; };
    ::System::Void DoStopShakePiece(::UnityEngine::Vector2Int a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOSTOPSHAKEPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOSTOPSHAKEPIECE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoRemovePiece = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoRemovePiece { static constexpr ::std::uintptr_t rva = 0xE998930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoRemovePiece"; using Fn = Fn_DoRemovePiece; };
    ::System::Void DoRemovePiece(::UnityEngine::Vector2Int a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOREMOVEPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOREMOVEPIECE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoSwitchPiece = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoSwitchPiece { static constexpr ::std::uintptr_t rva = 0xE998AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSwitchPiece"; using Fn = Fn_DoSwitchPiece; };
    ::System::Void DoSwitchPiece(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOSWITCHPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOSWITCHPIECE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayEnemySwitchTipEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayEnemySwitchTipEffect { static constexpr ::std::uintptr_t rva = 0xE998FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEnemySwitchTipEffect"; using Fn = Fn_PlayEnemySwitchTipEffect; };
    ::System::Void PlayEnemySwitchTipEffect(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_PLAYENEMYSWITCHTIPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_PLAYENEMYSWITCHTIPEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoRemoveGrid = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoRemoveGrid { static constexpr ::std::uintptr_t rva = 0xE999630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoRemoveGrid"; using Fn = Fn_DoRemoveGrid; };
    ::System::Void DoRemoveGrid(::UnityEngine::Vector2Int a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOREMOVEGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOREMOVEGRID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoFlyEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoFlyEffect { static constexpr ::std::uintptr_t rva = 0xE999740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFlyEffect"; using Fn = Fn_DoFlyEffect; };
    ::System::Void DoFlyEffect(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, ::System::UInt32 a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoFlyEffectFromSkill = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt32, ::System::Action*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*);
    struct Hook_DoFlyEffectFromSkill { static constexpr ::std::uintptr_t rva = 0xE999C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFlyEffectFromSkill"; using Fn = Fn_DoFlyEffectFromSkill; };
    ::System::Void DoFlyEffectFromSkill(::UnityEngine::Vector2 a1, ::System::UInt32 a2, ::System::Action* a3, ::RPG::Client::LittleGame::Match3::OpponentRole a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTFROMSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt32, ::System::Action*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTFROMSKILL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoFlyEffectFromSkillToProp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Action*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*);
    struct Hook_DoFlyEffectFromSkillToProp { static constexpr ::std::uintptr_t rva = 0xE99A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFlyEffectFromSkillToProp"; using Fn = Fn_DoFlyEffectFromSkillToProp; };
    ::System::Void DoFlyEffectFromSkillToProp(::System::UInt32 a1, ::System::UInt32 a2, ::System::Action* a3, ::RPG::Client::LittleGame::Match3::OpponentRole a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTFROMSKILLTOPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Action*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTFROMSKILLTOPROP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoFlyEffectFromPropToPiece = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, ::System::Action*, ::RPG::Client::LittleGame::Match3::OpponentRole, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoFlyEffectFromPropToPiece { static constexpr ::std::uintptr_t rva = 0xE99A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFlyEffectFromPropToPiece"; using Fn = Fn_DoFlyEffectFromPropToPiece; };
    ::System::Void DoFlyEffectFromPropToPiece(::System::UInt32 a1, ::UnityEngine::Vector2 a2, ::System::Action* a3, ::RPG::Client::LittleGame::Match3::OpponentRole a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTFROMPROPTOPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, ::System::Action*, ::RPG::Client::LittleGame::Match3::OpponentRole, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTFROMPROPTOPIECE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DoFlyEffectFromPieceToProp = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoFlyEffectFromPieceToProp { static constexpr ::std::uintptr_t rva = 0xE99A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFlyEffectFromPieceToProp"; using Fn = Fn_DoFlyEffectFromPieceToProp; };
    ::System::Void DoFlyEffectFromPieceToProp(::UnityEngine::Vector2 a1, ::System::UInt32 a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTFROMPIECETOPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTFROMPIECETOPROP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoFlyEffectToSkill = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt32, ::System::Boolean, ::System::Action*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*);
    struct Hook_DoFlyEffectToSkill { static constexpr ::std::uintptr_t rva = 0xE99AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFlyEffectToSkill"; using Fn = Fn_DoFlyEffectToSkill; };
    ::System::Void DoFlyEffectToSkill(::UnityEngine::Vector2 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Action* a4, ::RPG::Client::LittleGame::Match3::OpponentRole a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTTOSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt32, ::System::Boolean, ::System::Action*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTTOSKILL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DoFlyEffectToStep = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Action*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*);
    struct Hook_DoFlyEffectToStep { static constexpr ::std::uintptr_t rva = 0xE99B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFlyEffectToStep"; using Fn = Fn_DoFlyEffectToStep; };
    ::System::Void DoFlyEffectToStep(::UnityEngine::Vector2 a1, ::System::Action* a2, ::RPG::Client::LittleGame::Match3::OpponentRole a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTTOSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Action*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOFLYEFFECTTOSTEP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RegisterSkillTrailEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_RegisterSkillTrailEffect { static constexpr ::std::uintptr_t rva = 0xE993310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterSkillTrailEffect"; using Fn = Fn_m_RegisterSkillTrailEffect; };
    ::System::Void m_RegisterSkillTrailEffect(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_REGISTERSKILLTRAILEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_REGISTERSKILLTRAILEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSkillTrailEffectBySkillID = ::RPG::Client::MatchThreeFlashEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetSkillTrailEffectBySkillID { static constexpr ::std::uintptr_t rva = 0xE999EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSkillTrailEffectBySkillID"; using Fn = Fn_m_GetSkillTrailEffectBySkillID; };
    ::RPG::Client::MatchThreeFlashEffect* m_GetSkillTrailEffectBySkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETSKILLTRAILEFFECTBYSKILLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeFlashEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETSKILLTRAILEFFECTBYSKILLID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoPlayCopyPieceEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::JEANAIHDCAA*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoPlayCopyPieceEffect { static constexpr ::std::uintptr_t rva = 0xE99B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPlayCopyPieceEffect"; using Fn = Fn_DoPlayCopyPieceEffect; };
    ::System::Void DoPlayCopyPieceEffect(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, ::JEANAIHDCAA* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOPLAYCOPYPIECEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::JEANAIHDCAA*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOPLAYCOPYPIECEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoPlayBombEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::GameCore::Match3::BombType, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoPlayBombEffect { static constexpr ::std::uintptr_t rva = 0xE99B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPlayBombEffect"; using Fn = Fn_DoPlayBombEffect; };
    ::System::Void DoPlayBombEffect(::UnityEngine::Vector2Int a1, ::RPG::GameCore::Match3::BombType a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOPLAYBOMBEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::GameCore::Match3::BombType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOPLAYBOMBEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoPlayAllScreenBombEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoPlayAllScreenBombEffect { static constexpr ::std::uintptr_t rva = 0xE99BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPlayAllScreenBombEffect"; using Fn = Fn_DoPlayAllScreenBombEffect; };
    ::System::Void DoPlayAllScreenBombEffect(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOPLAYALLSCREENBOMBEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOPLAYALLSCREENBOMBEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoPlayMultiStyleBombEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::JEANAIHDCAA*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoPlayMultiStyleBombEffect { static constexpr ::std::uintptr_t rva = 0xE99BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPlayMultiStyleBombEffect"; using Fn = Fn_DoPlayMultiStyleBombEffect; };
    ::System::Void DoPlayMultiStyleBombEffect(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, ::JEANAIHDCAA* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOPLAYMULTISTYLEBOMBEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::JEANAIHDCAA*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOPLAYMULTISTYLEBOMBEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoPlayPropBubbleEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoPlayPropBubbleEffect { static constexpr ::std::uintptr_t rva = 0xE99BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPlayPropBubbleEffect"; using Fn = Fn_DoPlayPropBubbleEffect; };
    ::System::Void DoPlayPropBubbleEffect(::UnityEngine::Vector2Int a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOPLAYPROPBUBBLEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOPLAYPROPBUBBLEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoPlayPowerCounter = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt32, ::RPG::GameCore::Match3::BombType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DoPlayPowerCounter { static constexpr ::std::uintptr_t rva = 0xE99C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPlayPowerCounter"; using Fn = Fn_DoPlayPowerCounter; };
    ::System::Void DoPlayPowerCounter(::UnityEngine::Vector2 a1, ::System::UInt32 a2, ::RPG::GameCore::Match3::BombType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOPLAYPOWERCOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt32, ::RPG::GameCore::Match3::BombType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOPLAYPOWERCOUNTER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoEnergyFadeEffect = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoEnergyFadeEffect { static constexpr ::std::uintptr_t rva = 0xE99C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoEnergyFadeEffect"; using Fn = Fn_DoEnergyFadeEffect; };
    ::System::Void DoEnergyFadeEffect(::UnityEngine::RectTransform* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOENERGYFADEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOENERGYFADEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoSkillTriggerEffect = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DoSkillTriggerEffect { static constexpr ::std::uintptr_t rva = 0xE99CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSkillTriggerEffect"; using Fn = Fn_DoSkillTriggerEffect; };
    ::System::Void DoSkillTriggerEffect(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOSKILLTRIGGEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOSKILLTRIGGEREFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoSetBoardEnvTag = ::System::Void (*)(void*, ::RPG::Client::MatchThreeBoardEnvTag, const ::MethodInfo*);
    struct Hook_DoSetBoardEnvTag { static constexpr ::std::uintptr_t rva = 0xE99CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSetBoardEnvTag"; using Fn = Fn_DoSetBoardEnvTag; };
    ::System::Void DoSetBoardEnvTag(::RPG::Client::MatchThreeBoardEnvTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOSETBOARDENVTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeBoardEnvTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOSETBOARDENVTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelectionStateVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelectionStateVisible { static constexpr ::std::uintptr_t rva = 0xE99CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectionStateVisible"; using Fn = Fn_SetSelectionStateVisible; };
    ::System::Void SetSelectionStateVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SETSELECTIONSTATEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SETSELECTIONSTATEVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInputStateChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnInputStateChange { static constexpr ::std::uintptr_t rva = 0xE99D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInputStateChange"; using Fn = Fn_OnInputStateChange; };
    ::System::Void OnInputStateChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONINPUTSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONINPUTSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSelectionStateSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSelectionStateSelected { static constexpr ::std::uintptr_t rva = 0xE99D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelectionStateSelected"; using Fn = Fn_IsSelectionStateSelected; };
    ::System::Boolean IsSelectionStateSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ISSELECTIONSTATESELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ISSELECTIONSTATESELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPropUseOrPropSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPropUseOrPropSelection { static constexpr ::std::uintptr_t rva = 0xE99D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPropUseOrPropSelection"; using Fn = Fn_IsPropUseOrPropSelection; };
    ::System::Boolean IsPropUseOrPropSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ISPROPUSEORPROPSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ISPROPUSEORPROPSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelectionStateSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelectionStateSelected { static constexpr ::std::uintptr_t rva = 0xE995CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectionStateSelected"; using Fn = Fn_SetSelectionStateSelected; };
    ::System::Void SetSelectionStateSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SETSELECTIONSTATESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SETSELECTIONSTATESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMotionTimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMotionTimeScale { static constexpr ::std::uintptr_t rva = 0xE99D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMotionTimeScale"; using Fn = Fn_SetMotionTimeScale; };
    ::System::Void SetMotionTimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SETMOTIONTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SETMOTIONTIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Index2Position = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_Index2Position { static constexpr ::std::uintptr_t rva = 0xE99D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Index2Position"; using Fn = Fn_Index2Position; };
    ::UnityEngine::Vector2 Index2Position(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_INDEX2POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_INDEX2POSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Index2Position_2 = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Index2Position_2 { static constexpr ::std::uintptr_t rva = 0xE99D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Index2Position"; using Fn = Fn_Index2Position_2; };
    ::UnityEngine::Vector2 Index2Position_2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_INDEX2POSITION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_INDEX2POSITION_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Index2WorldPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_Index2WorldPosition { static constexpr ::std::uintptr_t rva = 0xE99D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Index2WorldPosition"; using Fn = Fn_Index2WorldPosition; };
    ::UnityEngine::Vector3 Index2WorldPosition(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_INDEX2WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_INDEX2WORLDPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Index2WorldPosition_2 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Index2WorldPosition_2 { static constexpr ::std::uintptr_t rva = 0xE99DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Index2WorldPosition"; using Fn = Fn_Index2WorldPosition_2; };
    ::UnityEngine::Vector3 Index2WorldPosition_2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_INDEX2WORLDPOSITION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_INDEX2WORLDPOSITION_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPieceSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPieceSize { static constexpr ::std::uintptr_t rva = 0xE99DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPieceSize"; using Fn = Fn_GetPieceSize; };
    ::UnityEngine::Vector2 GetPieceSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETPIECESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETPIECESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectScale { static constexpr ::std::uintptr_t rva = 0xE99DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectScale"; using Fn = Fn_GetEffectScale; };
    ::UnityEngine::Vector3 GetEffectScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETEFFECTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETEFFECTSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLocalPoint = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_GetLocalPoint { static constexpr ::std::uintptr_t rva = 0xE9946A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLocalPoint"; using Fn = Fn_m_GetLocalPoint; };
    ::UnityEngine::Vector2 m_GetLocalPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETLOCALPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETLOCALPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPieceByLocalPoint = ::RPG::Client::MatchThreePiece* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_GetPieceByLocalPoint { static constexpr ::std::uintptr_t rva = 0xE994EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPieceByLocalPoint"; using Fn = Fn_m_GetPieceByLocalPoint; };
    ::RPG::Client::MatchThreePiece* m_GetPieceByLocalPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETPIECEBYLOCALPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreePiece* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETPIECEBYLOCALPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SpawnPiece = ::RPG::Client::MatchThreePiece* (*)(void*, ::UnityEngine::Vector2Int, ::JEANAIHDCAA*, const ::MethodInfo*);
    struct Hook_m_SpawnPiece { static constexpr ::std::uintptr_t rva = 0xE9962C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SpawnPiece"; using Fn = Fn_m_SpawnPiece; };
    ::RPG::Client::MatchThreePiece* m_SpawnPiece(::UnityEngine::Vector2Int a1, ::JEANAIHDCAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SPAWNPIECE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreePiece* (*)(void*, ::UnityEngine::Vector2Int, ::JEANAIHDCAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SPAWNPIECE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SpawnTempPiece = ::RPG::Client::MatchThreePiece* (*)(void*, ::UnityEngine::Vector2Int, ::JEANAIHDCAA*, const ::MethodInfo*);
    struct Hook_m_SpawnTempPiece { static constexpr ::std::uintptr_t rva = 0xE99DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SpawnTempPiece"; using Fn = Fn_m_SpawnTempPiece; };
    ::RPG::Client::MatchThreePiece* m_SpawnTempPiece(::UnityEngine::Vector2Int a1, ::JEANAIHDCAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SPAWNTEMPPIECE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreePiece* (*)(void*, ::UnityEngine::Vector2Int, ::JEANAIHDCAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SPAWNTEMPPIECE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SpawnPieceLoopEffect = ::RPG::Client::MatchThreeLoopEffect* (*)(void*, ::UnityEngine::Vector2Int, ::RPG::GameCore::Match3::PieceTag, const ::MethodInfo*);
    struct Hook_m_SpawnPieceLoopEffect { static constexpr ::std::uintptr_t rva = 0xE9964B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SpawnPieceLoopEffect"; using Fn = Fn_m_SpawnPieceLoopEffect; };
    ::RPG::Client::MatchThreeLoopEffect* m_SpawnPieceLoopEffect(::UnityEngine::Vector2Int a1, ::RPG::GameCore::Match3::PieceTag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SPAWNPIECELOOPEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeLoopEffect* (*)(void*, ::UnityEngine::Vector2Int, ::RPG::GameCore::Match3::PieceTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SPAWNPIECELOOPEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_MovePiecePath = ::System::Void (*)(void*, ::RPG::Client::MatchThreePiece*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_MovePiecePath { static constexpr ::std::uintptr_t rva = 0xE996C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MovePiecePath"; using Fn = Fn_m_MovePiecePath; };
    ::System::Void m_MovePiecePath(::RPG::Client::MatchThreePiece* a1, ::Il2CppList<::UnityEngine::Vector2Int>* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_MOVEPIECEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreePiece*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_MOVEPIECEPATH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayMatchedEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::UInt32, ::RPG::GameCore::Match3::BombType, ::RPG::GameCore::Match3::PieceTag, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_PlayMatchedEffect { static constexpr ::std::uintptr_t rva = 0xE998260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayMatchedEffect"; using Fn = Fn_m_PlayMatchedEffect; };
    ::System::Void m_PlayMatchedEffect(::UnityEngine::Vector2Int a1, ::System::UInt32 a2, ::RPG::GameCore::Match3::BombType a3, ::RPG::GameCore::Match3::PieceTag a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_PLAYMATCHEDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::UInt32, ::RPG::GameCore::Match3::BombType, ::RPG::GameCore::Match3::PieceTag, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_PLAYMATCHEDEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_PlayMatchAudio = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_PlayMatchAudio { static constexpr ::std::uintptr_t rva = 0xE9980E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayMatchAudio"; using Fn = Fn_m_PlayMatchAudio; };
    ::System::Void m_PlayMatchAudio(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_PLAYMATCHAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_PLAYMATCHAUDIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayGridBreakEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::GameCore::Match3::GridTag, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_PlayGridBreakEffect { static constexpr ::std::uintptr_t rva = 0xE997430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayGridBreakEffect"; using Fn = Fn_m_PlayGridBreakEffect; };
    ::System::Void m_PlayGridBreakEffect(::UnityEngine::Vector2Int a1, ::RPG::GameCore::Match3::GridTag a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_PLAYGRIDBREAKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::GameCore::Match3::GridTag, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_PLAYGRIDBREAKEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayBombMatchedEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::GameCore::Match3::BombType, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_PlayBombMatchedEffect { static constexpr ::std::uintptr_t rva = 0xE99B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayBombMatchedEffect"; using Fn = Fn_m_PlayBombMatchedEffect; };
    ::System::Void m_PlayBombMatchedEffect(::UnityEngine::Vector2Int a1, ::RPG::GameCore::Match3::BombType a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_PLAYBOMBMATCHEDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::GameCore::Match3::BombType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_PLAYBOMBMATCHEDEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayBoardShakeAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayBoardShakeAnim { static constexpr ::std::uintptr_t rva = 0xE99EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayBoardShakeAnim"; using Fn = Fn_m_PlayBoardShakeAnim; };
    ::System::Void m_PlayBoardShakeAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_PLAYBOARDSHAKEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_PLAYBOARDSHAKEANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayBombCreateEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*);
    struct Hook_m_PlayBombCreateEffect { static constexpr ::std::uintptr_t rva = 0xE996690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayBombCreateEffect"; using Fn = Fn_m_PlayBombCreateEffect; };
    ::System::Void m_PlayBombCreateEffect(::UnityEngine::Vector2Int a1, ::RPG::GameCore::Match3::BombType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_PLAYBOMBCREATEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_PLAYBOMBCREATEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveLoopEffect = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_RemoveLoopEffect { static constexpr ::std::uintptr_t rva = 0xE998010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveLoopEffect"; using Fn = Fn_m_RemoveLoopEffect; };
    ::System::Void m_RemoveLoopEffect(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_REMOVELOOPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_REMOVELOOPEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOriginPoint = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOriginPoint { static constexpr ::std::uintptr_t rva = 0xE99DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOriginPoint"; using Fn = Fn_m_GetOriginPoint; };
    ::UnityEngine::Vector2 m_GetOriginPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETORIGINPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETORIGINPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LocalPoint2Index = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_LocalPoint2Index { static constexpr ::std::uintptr_t rva = 0xE994F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LocalPoint2Index"; using Fn = Fn_m_LocalPoint2Index; };
    ::UnityEngine::Vector2Int m_LocalPoint2Index(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_LOCALPOINT2INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_LOCALPOINT2INDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AssertEmptyPiece = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_AssertEmptyPiece { static constexpr ::std::uintptr_t rva = 0xE99DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AssertEmptyPiece"; using Fn = Fn_m_AssertEmptyPiece; };
    ::System::Void m_AssertEmptyPiece(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ASSERTEMPTYPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ASSERTEMPTYPIECE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AssetEmptyGrid = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_AssetEmptyGrid { static constexpr ::std::uintptr_t rva = 0xE996F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AssetEmptyGrid"; using Fn = Fn_m_AssetEmptyGrid; };
    ::System::Void m_AssetEmptyGrid(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ASSETEMPTYGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ASSETEMPTYGRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPieceByIndex = ::RPG::Client::MatchThreePiece* (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_GetPieceByIndex { static constexpr ::std::uintptr_t rva = 0xE993F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPieceByIndex"; using Fn = Fn_m_GetPieceByIndex; };
    ::RPG::Client::MatchThreePiece* m_GetPieceByIndex(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETPIECEBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreePiece* (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETPIECEBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGridByIndex = ::RPG::Client::MatchThreeGrid* (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_GetGridByIndex { static constexpr ::std::uintptr_t rva = 0xE997340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGridByIndex"; using Fn = Fn_m_GetGridByIndex; };
    ::RPG::Client::MatchThreeGrid* m_GetGridByIndex(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETGRIDBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGrid* (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETGRIDBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLoopEffectByIndex = ::RPG::Client::MatchThreeLoopEffect* (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_GetLoopEffectByIndex { static constexpr ::std::uintptr_t rva = 0xE99ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLoopEffectByIndex"; using Fn = Fn_m_GetLoopEffectByIndex; };
    ::RPG::Client::MatchThreeLoopEffect* m_GetLoopEffectByIndex(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETLOOPEFFECTBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeLoopEffect* (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETLOOPEFFECTBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ChangePiecePosTo = ::System::Void (*)(void*, ::RPG::Client::MatchThreePiece*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_ChangePiecePosTo { static constexpr ::std::uintptr_t rva = 0xE99E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangePiecePosTo"; using Fn = Fn_m_ChangePiecePosTo; };
    ::System::Void m_ChangePiecePosTo(::RPG::Client::MatchThreePiece* a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_CHANGEPIECEPOSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreePiece*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_CHANGEPIECEPOSTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SwapPiecePos = ::System::Void (*)(void*, ::RPG::Client::MatchThreePiece*, ::RPG::Client::MatchThreePiece*, const ::MethodInfo*);
    struct Hook_m_SwapPiecePos { static constexpr ::std::uintptr_t rva = 0xE998C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwapPiecePos"; using Fn = Fn_m_SwapPiecePos; };
    ::System::Void m_SwapPiecePos(::RPG::Client::MatchThreePiece* a1, ::RPG::Client::MatchThreePiece* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SWAPPIECEPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreePiece*, ::RPG::Client::MatchThreePiece*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SWAPPIECEPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetState = ::System::Void (*)(void*, ::RPG::Client::MatchThreeBoard__GameState, const ::MethodInfo*);
    struct Hook_m_SetState { static constexpr ::std::uintptr_t rva = 0xE995500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetState"; using Fn = Fn_m_SetState; };
    ::System::Void m_SetState(::RPG::Client::MatchThreeBoard__GameState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeBoard__GameState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateSelectionState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateSelectionState { static constexpr ::std::uintptr_t rva = 0xE993580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSelectionState"; using Fn = Fn_m_CreateSelectionState; };
    ::System::Void m_CreateSelectionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_CREATESELECTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_CREATESELECTIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectPiece = ::System::Void (*)(void*, ::RPG::Client::MatchThreePiece*, const ::MethodInfo*);
    struct Hook_m_SelectPiece { static constexpr ::std::uintptr_t rva = 0xE9952B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectPiece"; using Fn = Fn_m_SelectPiece; };
    ::System::Void m_SelectPiece(::RPG::Client::MatchThreePiece* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SELECTPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreePiece*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SELECTPIECE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetSelectionPieceState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetSelectionPieceState { static constexpr ::std::uintptr_t rva = 0xE995810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetSelectionPieceState"; using Fn = Fn_m_ResetSelectionPieceState; };
    ::System::Void m_ResetSelectionPieceState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_RESETSELECTIONPIECESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_RESETSELECTIONPIECESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetSelectState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetSelectState { static constexpr ::std::uintptr_t rva = 0xE994A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetSelectState"; using Fn = Fn_m_ResetSelectState; };
    ::System::Void m_ResetSelectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_RESETSELECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_RESETSELECTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsNeighbors = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_IsNeighbors { static constexpr ::std::uintptr_t rva = 0xE99EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsNeighbors"; using Fn = Fn_m_IsNeighbors; };
    ::System::Boolean m_IsNeighbors(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ISNEIGHBORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ISNEIGHBORS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsPieceSelectable = ::System::Boolean (*)(void*, ::RPG::Client::MatchThreePiece*, const ::MethodInfo*);
    struct Hook_m_IsPieceSelectable { static constexpr ::std::uintptr_t rva = 0xE9967C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPieceSelectable"; using Fn = Fn_m_IsPieceSelectable; };
    ::System::Boolean m_IsPieceSelectable(::RPG::Client::MatchThreePiece* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ISPIECESELECTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MatchThreePiece*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ISPIECESELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanMoveSelectionState = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_CanMoveSelectionState { static constexpr ::std::uintptr_t rva = 0xE995AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanMoveSelectionState"; using Fn = Fn_m_CanMoveSelectionState; };
    ::System::Boolean m_CanMoveSelectionState(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_CANMOVESELECTIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_CANMOVESELECTIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MoveSelectionState = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_MoveSelectionState { static constexpr ::std::uintptr_t rva = 0xE995B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveSelectionState"; using Fn = Fn_m_MoveSelectionState; };
    ::System::Void m_MoveSelectionState(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_MOVESELECTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_MOVESELECTIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetSelectionStatePieceHover = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetSelectionStatePieceHover { static constexpr ::std::uintptr_t rva = 0xE99D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSelectionStatePieceHover"; using Fn = Fn_m_SetSelectionStatePieceHover; };
    ::System::Void m_SetSelectionStatePieceHover(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SETSELECTIONSTATEPIECEHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SETSELECTIONSTATEPIECEHOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDragTutorial = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDragTutorial { static constexpr ::std::uintptr_t rva = 0xE99F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDragTutorial"; using Fn = Fn_m_OnDragTutorial; };
    ::System::Void m_OnDragTutorial(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONDRAGTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONDRAGTUTORIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeginDragTutorial = ::System::Void (*)(void*, ::GHPBAINEAHB*, const ::MethodInfo*);
    struct Hook_m_BeginDragTutorial { static constexpr ::std::uintptr_t rva = 0xE99F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginDragTutorial"; using Fn = Fn_m_BeginDragTutorial; };
    ::System::Void m_BeginDragTutorial(::GHPBAINEAHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_BEGINDRAGTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHPBAINEAHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_BEGINDRAGTUTORIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EndDragTutorial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndDragTutorial { static constexpr ::std::uintptr_t rva = 0xE99F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndDragTutorial"; using Fn = Fn_m_EndDragTutorial; };
    ::System::Void m_EndDragTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ENDDRAGTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ENDDRAGTUTORIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DetermineDir = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_DetermineDir { static constexpr ::std::uintptr_t rva = 0xE9947F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetermineDir"; using Fn = Fn_m_DetermineDir; };
    ::UnityEngine::Vector2Int m_DetermineDir(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DETERMINEDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DETERMINEDIR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TrySwitch = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_TrySwitch { static constexpr ::std::uintptr_t rva = 0xE994920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySwitch"; using Fn = Fn_m_TrySwitch; };
    ::System::Boolean m_TrySwitch(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_TRYSWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_TRYSWITCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CanSwitch = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_CanSwitch { static constexpr ::std::uintptr_t rva = 0xE99F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanSwitch"; using Fn = Fn_m_CanSwitch; };
    ::System::Boolean m_CanSwitch(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_CANSWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_CANSWITCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsDragable = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_IsDragable { static constexpr ::std::uintptr_t rva = 0xE99D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDragable"; using Fn = Fn_m_IsDragable; };
    ::System::Boolean m_IsDragable(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ISDRAGABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ISDRAGABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetStepTrailEffect = ::RPG::Client::MatchThreeFlashEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetStepTrailEffect { static constexpr ::std::uintptr_t rva = 0xE99B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStepTrailEffect"; using Fn = Fn_m_GetStepTrailEffect; };
    ::RPG::Client::MatchThreeFlashEffect* m_GetStepTrailEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETSTEPTRAILEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeFlashEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETSTEPTRAILEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEnergyFadeEffect = ::RPG::Client::MatchThreeEnergyFadeEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEnergyFadeEffect { static constexpr ::std::uintptr_t rva = 0xE99CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEnergyFadeEffect"; using Fn = Fn_m_GetEnergyFadeEffect; };
    ::RPG::Client::MatchThreeEnergyFadeEffect* m_GetEnergyFadeEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETENERGYFADEEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeEnergyFadeEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETENERGYFADEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSkillTriggerEffect = ::RPG::Client::MatchThreeSkillTriggerEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSkillTriggerEffect { static constexpr ::std::uintptr_t rva = 0xE99CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSkillTriggerEffect"; using Fn = Fn_m_GetSkillTriggerEffect; };
    ::RPG::Client::MatchThreeSkillTriggerEffect* m_GetSkillTriggerEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETSKILLTRIGGEREFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeSkillTriggerEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETSKILLTRIGGEREFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGemPouchFlyEffect = ::RPG::Client::MatchThreeFlashEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetGemPouchFlyEffect { static constexpr ::std::uintptr_t rva = 0xE999930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGemPouchFlyEffect"; using Fn = Fn_m_GetGemPouchFlyEffect; };
    ::RPG::Client::MatchThreeFlashEffect* m_GetGemPouchFlyEffect(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETGEMPOUCHFLYEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeFlashEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETGEMPOUCHFLYEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMatchEffect = ::RPG::Client::MatchThreeTimedEffect* (*)(void*, ::System::UInt32, ::RPG::GameCore::Match3::BombType, ::RPG::GameCore::Match3::PieceTag, const ::MethodInfo*);
    struct Hook_m_GetMatchEffect { static constexpr ::std::uintptr_t rva = 0xE99E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMatchEffect"; using Fn = Fn_m_GetMatchEffect; };
    ::RPG::Client::MatchThreeTimedEffect* m_GetMatchEffect(::System::UInt32 a1, ::RPG::GameCore::Match3::BombType a2, ::RPG::GameCore::Match3::PieceTag a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETMATCHEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeTimedEffect* (*)(void*, ::System::UInt32, ::RPG::GameCore::Match3::BombType, ::RPG::GameCore::Match3::PieceTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETMATCHEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetGridBreakEffect = ::RPG::Client::MatchThreeTimedEffect* (*)(void*, ::RPG::GameCore::Match3::GridTag, const ::MethodInfo*);
    struct Hook_m_GetGridBreakEffect { static constexpr ::std::uintptr_t rva = 0xE99E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGridBreakEffect"; using Fn = Fn_m_GetGridBreakEffect; };
    ::RPG::Client::MatchThreeTimedEffect* m_GetGridBreakEffect(::RPG::GameCore::Match3::GridTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETGRIDBREAKEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeTimedEffect* (*)(void*, ::RPG::GameCore::Match3::GridTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETGRIDBREAKEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBombCreateEffect = ::RPG::Client::MatchThreeTimedEffect* (*)(void*, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*);
    struct Hook_m_GetBombCreateEffect { static constexpr ::std::uintptr_t rva = 0xE99EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBombCreateEffect"; using Fn = Fn_m_GetBombCreateEffect; };
    ::RPG::Client::MatchThreeTimedEffect* m_GetBombCreateEffect(::RPG::GameCore::Match3::BombType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETBOMBCREATEEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeTimedEffect* (*)(void*, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETBOMBCREATEEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFlashEffect = ::RPG::Client::MatchThreeFlashEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFlashEffect { static constexpr ::std::uintptr_t rva = 0xE99AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFlashEffect"; using Fn = Fn_m_GetFlashEffect; };
    ::RPG::Client::MatchThreeFlashEffect* m_GetFlashEffect(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETFLASHEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeFlashEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETFLASHEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMultiStyleBombFlashEffect = ::RPG::Client::MatchThreeFlashEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMultiStyleBombFlashEffect { static constexpr ::std::uintptr_t rva = 0xE99B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMultiStyleBombFlashEffect"; using Fn = Fn_m_GetMultiStyleBombFlashEffect; };
    ::RPG::Client::MatchThreeFlashEffect* m_GetMultiStyleBombFlashEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETMULTISTYLEBOMBFLASHEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeFlashEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETMULTISTYLEBOMBFLASHEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBombEffect = ::RPG::Client::MatchThreeTimedEffect* (*)(void*, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*);
    struct Hook_m_GetBombEffect { static constexpr ::std::uintptr_t rva = 0xE99BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBombEffect"; using Fn = Fn_m_GetBombEffect; };
    ::RPG::Client::MatchThreeTimedEffect* m_GetBombEffect(::RPG::GameCore::Match3::BombType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETBOMBEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeTimedEffect* (*)(void*, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETBOMBEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPowerCounter = ::RPG::Client::MatchThreePowerCounter* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPowerCounter { static constexpr ::std::uintptr_t rva = 0xE99C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPowerCounter"; using Fn = Fn_m_GetPowerCounter; };
    ::RPG::Client::MatchThreePowerCounter* m_GetPowerCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETPOWERCOUNTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreePowerCounter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETPOWERCOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPowerCounterSizeConfig = ::RPG::Client::MatchThreeBoard__PowerCounterSizeConfig (*)(void*, ::RPG::GameCore::Match3::BombType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPowerCounterSizeConfig { static constexpr ::std::uintptr_t rva = 0xE99C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPowerCounterSizeConfig"; using Fn = Fn_m_GetPowerCounterSizeConfig; };
    ::RPG::Client::MatchThreeBoard__PowerCounterSizeConfig m_GetPowerCounterSizeConfig(::RPG::GameCore::Match3::BombType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETPOWERCOUNTERSIZECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeBoard__PowerCounterSizeConfig (*)(void*, ::RPG::GameCore::Match3::BombType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETPOWERCOUNTERSIZECONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetRefreshEffect = ::RPG::Client::MatchThreeTimedEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRefreshEffect { static constexpr ::std::uintptr_t rva = 0xE997A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRefreshEffect"; using Fn = Fn_m_GetRefreshEffect; };
    ::RPG::Client::MatchThreeTimedEffect* m_GetRefreshEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GETREFRESHEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeTimedEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GETREFRESHEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoPlayStepBonusText = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_DoPlayStepBonusText { static constexpr ::std::uintptr_t rva = 0xE99F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPlayStepBonusText"; using Fn = Fn_DoPlayStepBonusText; };
    ::System::Void DoPlayStepBonusText(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOPLAYSTEPBONUSTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOPLAYSTEPBONUSTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoPause { static constexpr ::std::uintptr_t rva = 0xE99FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPause"; using Fn = Fn_DoPause; };
    ::System::Void DoPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectionPiece = ::RPG::Client::MatchThreePiece* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectionPiece { static constexpr ::std::uintptr_t rva = 0xE99FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectionPiece"; using Fn = Fn_get_SelectionPiece; };
    ::RPG::Client::MatchThreePiece* get_SelectionPiece(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GET_SELECTIONPIECE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreePiece* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GET_SELECTIONPIECE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectionPiece = ::System::Void (*)(void*, ::RPG::Client::MatchThreePiece*, const ::MethodInfo*);
    struct Hook_set_SelectionPiece { static constexpr ::std::uintptr_t rva = 0xE99FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectionPiece"; using Fn = Fn_set_SelectionPiece; };
    ::System::Void set_SelectionPiece(::RPG::Client::MatchThreePiece* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SET_SELECTIONPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreePiece*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SET_SELECTIONPIECE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnSwitch = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnSwitch { static constexpr ::std::uintptr_t rva = 0xE99FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSwitch"; using Fn = Fn_add_OnSwitch; };
    ::System::Void add_OnSwitch(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ADD_ONSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ADD_ONSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSwitch = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnSwitch { static constexpr ::std::uintptr_t rva = 0xE99FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSwitch"; using Fn = Fn_remove_OnSwitch; };
    ::System::Void remove_OnSwitch(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_REMOVE_ONSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_REMOVE_ONSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnBoardDestroy = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnBoardDestroy { static constexpr ::std::uintptr_t rva = 0xE99FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnBoardDestroy"; using Fn = Fn_add_OnBoardDestroy; };
    ::System::Void add_OnBoardDestroy(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ADD_ONBOARDDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ADD_ONBOARDDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnBoardDestroy = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnBoardDestroy { static constexpr ::std::uintptr_t rva = 0xE99FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnBoardDestroy"; using Fn = Fn_remove_OnBoardDestroy; };
    ::System::Void remove_OnBoardDestroy(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_REMOVE_ONBOARDDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_REMOVE_ONBOARDDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPause = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnPause { static constexpr ::std::uintptr_t rva = 0xE99FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPause"; using Fn = Fn_add_OnPause; };
    ::System::Void add_OnPause(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ADD_ONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ADD_ONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPause = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnPause { static constexpr ::std::uintptr_t rva = 0xE9A0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPause"; using Fn = Fn_remove_OnPause; };
    ::System::Void remove_OnPause(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_REMOVE_ONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_REMOVE_ONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPaused { static constexpr ::std::uintptr_t rva = 0xE9A0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPaused"; using Fn = Fn_get_IsPaused; };
    ::System::Boolean get_IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GET_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GET_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPaused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPaused { static constexpr ::std::uintptr_t rva = 0xE9A0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPaused"; using Fn = Fn_set_IsPaused; };
    ::System::Void set_IsPaused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SET_ISPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SET_ISPAUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmptySkillIconRectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmptySkillIconRectTransform { static constexpr ::std::uintptr_t rva = 0xE9A0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmptySkillIconRectTransform"; using Fn = Fn_get_EmptySkillIconRectTransform; };
    ::UnityEngine::RectTransform* get_EmptySkillIconRectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GET_EMPTYSKILLICONRECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GET_EMPTYSKILLICONRECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmptySkillIconRectTransform = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_EmptySkillIconRectTransform { static constexpr ::std::uintptr_t rva = 0xE9A00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmptySkillIconRectTransform"; using Fn = Fn_set_EmptySkillIconRectTransform; };
    ::System::Void set_EmptySkillIconRectTransform(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SET_EMPTYSKILLICONRECTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SET_EMPTYSKILLICONRECTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmptySkillIconRectTransformEnemy = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmptySkillIconRectTransformEnemy { static constexpr ::std::uintptr_t rva = 0xE9A00B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmptySkillIconRectTransformEnemy"; using Fn = Fn_get_EmptySkillIconRectTransformEnemy; };
    ::UnityEngine::RectTransform* get_EmptySkillIconRectTransformEnemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GET_EMPTYSKILLICONRECTTRANSFORMENEMY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GET_EMPTYSKILLICONRECTTRANSFORMENEMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmptySkillIconRectTransformEnemy = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_EmptySkillIconRectTransformEnemy { static constexpr ::std::uintptr_t rva = 0xE9A00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmptySkillIconRectTransformEnemy"; using Fn = Fn_set_EmptySkillIconRectTransformEnemy; };
    ::System::Void set_EmptySkillIconRectTransformEnemy(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SET_EMPTYSKILLICONRECTTRANSFORMENEMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SET_EMPTYSKILLICONRECTTRANSFORMENEMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitPropPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPropPanel { static constexpr ::std::uintptr_t rva = 0xE993690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPropPanel"; using Fn = Fn_m_InitPropPanel; };
    ::System::Void m_InitPropPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_INITPROPPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_INITPROPPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroyPropPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyPropPanel { static constexpr ::std::uintptr_t rva = 0xE991930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyPropPanel"; using Fn = Fn_m_DestroyPropPanel; };
    ::System::Void m_DestroyPropPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DESTROYPROPPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DESTROYPROPPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnOneOnOneDataChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOneOnOneDataChange { static constexpr ::std::uintptr_t rva = 0xE9A00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOneOnOneDataChange"; using Fn = Fn_m_OnOneOnOneDataChange; };
    ::System::Void m_OnOneOnOneDataChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONONEONONEDATACHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONONEONONEDATACHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPropInputConsumed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPropInputConsumed { static constexpr ::std::uintptr_t rva = 0xE9A0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPropInputConsumed"; using Fn = Fn_m_OnPropInputConsumed; };
    ::System::Void m_OnPropInputConsumed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONPROPINPUTCONSUMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONPROPINPUTCONSUMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPropInputDiscarded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPropInputDiscarded { static constexpr ::std::uintptr_t rva = 0xE995550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPropInputDiscarded"; using Fn = Fn_m_OnPropInputDiscarded; };
    ::System::Void m_OnPropInputDiscarded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONPROPINPUTDISCARDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONPROPINPUTDISCARDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChessBoardInputStateChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnChessBoardInputStateChange { static constexpr ::std::uintptr_t rva = 0xE9A0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChessBoardInputStateChange"; using Fn = Fn_m_OnChessBoardInputStateChange; };
    ::System::Void m_OnChessBoardInputStateChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONCHESSBOARDINPUTSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONCHESSBOARDINPUTSTATECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearPropInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearPropInput { static constexpr ::std::uintptr_t rva = 0xE9A0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearPropInput"; using Fn = Fn_m_ClearPropInput; };
    ::System::Void m_ClearPropInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_CLEARPROPINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_CLEARPROPINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPropButtonOK = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*);
    struct Hook_m_OnPropButtonOK { static constexpr ::std::uintptr_t rva = 0xE9A0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPropButtonOK"; using Fn = Fn_m_OnPropButtonOK; };
    ::System::Boolean m_OnPropButtonOK(::RPG::Client::LittleGame::Match3::OpponentRole a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONPROPBUTTONOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONPROPBUTTONOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoPropCancel = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*);
    struct Hook_DoPropCancel { static constexpr ::std::uintptr_t rva = 0xE9A0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPropCancel"; using Fn = Fn_DoPropCancel; };
    ::System::Boolean DoPropCancel(::RPG::Client::LittleGame::Match3::OpponentRole a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOPROPCANCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOPROPCANCEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPropButtonCancel = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*);
    struct Hook_m_OnPropButtonCancel { static constexpr ::std::uintptr_t rva = 0xE9A0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPropButtonCancel"; using Fn = Fn_m_OnPropButtonCancel; };
    ::System::Boolean m_OnPropButtonCancel(::RPG::Client::LittleGame::Match3::OpponentRole a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONPROPBUTTONCANCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONPROPBUTTONCANCEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryNotifyRightButtonDownOnPropUse = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_TryNotifyRightButtonDownOnPropUse { static constexpr ::std::uintptr_t rva = 0xE994620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyRightButtonDownOnPropUse"; using Fn = Fn_m_TryNotifyRightButtonDownOnPropUse; };
    ::System::Boolean m_TryNotifyRightButtonDownOnPropUse(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_TRYNOTIFYRIGHTBUTTONDOWNONPROPUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_TRYNOTIFYRIGHTBUTTONDOWNONPROPUSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoPropUse = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, ::RPG::Client::MatchThreeGameProp*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DoPropUse { static constexpr ::std::uintptr_t rva = 0xE9A0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPropUse"; using Fn = Fn_DoPropUse; };
    ::System::Boolean DoPropUse(::RPG::Client::LittleGame::Match3::OpponentRole a1, ::RPG::Client::MatchThreeGameProp* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_DOPROPUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, ::RPG::Client::MatchThreeGameProp*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_DOPROPUSE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnPropUse = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, ::RPG::Client::MatchThreeGameProp*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnPropUse { static constexpr ::std::uintptr_t rva = 0xE9A0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPropUse"; using Fn = Fn_m_OnPropUse; };
    ::System::Boolean m_OnPropUse(::RPG::Client::LittleGame::Match3::OpponentRole a1, ::RPG::Client::MatchThreeGameProp* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ONPROPUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, ::RPG::Client::MatchThreeGameProp*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ONPROPUSE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ClearActiveProp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearActiveProp { static constexpr ::std::uintptr_t rva = 0xE9A0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearActiveProp"; using Fn = Fn_m_ClearActiveProp; };
    ::System::Void m_ClearActiveProp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_CLEARACTIVEPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_CLEARACTIVEPROP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectPropTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SelectPropTarget { static constexpr ::std::uintptr_t rva = 0xE995210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectPropTarget"; using Fn = Fn_m_SelectPropTarget; };
    ::System::Void m_SelectPropTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SELECTPROPTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SELECTPROPTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectPropTarget_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_SelectPropTarget_2 { static constexpr ::std::uintptr_t rva = 0xE995040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectPropTarget"; using Fn = Fn_m_SelectPropTarget_2; };
    ::System::Void m_SelectPropTarget_2(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SELECTPROPTARGET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SELECTPROPTARGET_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectPropTarget_3 = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_SelectPropTarget_3 { static constexpr ::std::uintptr_t rva = 0xE99F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectPropTarget"; using Fn = Fn_m_SelectPropTarget_3; };
    ::System::Void m_SelectPropTarget_3(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SELECTPROPTARGET_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SELECTPROPTARGET_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_OnPropInput = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnPropInput { static constexpr ::std::uintptr_t rva = 0xE9A07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPropInput"; using Fn = Fn_add_OnPropInput; };
    ::System::Void add_OnPropInput(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_ADD_ONPROPINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_ADD_ONPROPINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPropInput = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnPropInput { static constexpr ::std::uintptr_t rva = 0xE9A0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPropInput"; using Fn = Fn_remove_OnPropInput; };
    ::System::Void remove_OnPropInput(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_REMOVE_ONPROPINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_REMOVE_ONPROPINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentActionRole = ::RPG::Client::LittleGame::Match3::OpponentRole (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentActionRole { static constexpr ::std::uintptr_t rva = 0xE9A0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentActionRole"; using Fn = Fn_get_CurrentActionRole; };
    ::RPG::Client::LittleGame::Match3::OpponentRole get_CurrentActionRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GET_CURRENTACTIONROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Match3::OpponentRole (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GET_CURRENTACTIONROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentActionRole = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*);
    struct Hook_set_CurrentActionRole { static constexpr ::std::uintptr_t rva = 0xE9A08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentActionRole"; using Fn = Fn_set_CurrentActionRole; };
    ::System::Void set_CurrentActionRole(::RPG::Client::LittleGame::Match3::OpponentRole a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_SET_CURRENTACTIONROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_SET_CURRENTACTIONROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CanInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CanInput { static constexpr ::std::uintptr_t rva = 0xE9A0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CanInput"; using Fn = Fn_get_u_CanInput; };
    ::System::Boolean get_u_CanInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_GET_CANINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_GET_CANINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeBoard) == 0x200, "MatchThreeBoard size mismatch");
static_assert(offsetof(MatchThreeBoard, SkillIcon) == 0x18, "MatchThreeBoard.SkillIcon offset mismatch");
static_assert(offsetof(MatchThreeBoard, SkillIconEnemy) == 0x20, "MatchThreeBoard.SkillIconEnemy offset mismatch");
static_assert(offsetof(MatchThreeBoard, StepIcon) == 0x28, "MatchThreeBoard.StepIcon offset mismatch");
static_assert(offsetof(MatchThreeBoard, StepIconEnemy) == 0x30, "MatchThreeBoard.StepIconEnemy offset mismatch");
static_assert(offsetof(MatchThreeBoard, PropIcons) == 0x38, "MatchThreeBoard.PropIcons offset mismatch");
static_assert(offsetof(MatchThreeBoard, PropIconsEnemy) == 0x40, "MatchThreeBoard.PropIconsEnemy offset mismatch");
static_assert(offsetof(MatchThreeBoard, InverseMask) == 0x48, "MatchThreeBoard.InverseMask offset mismatch");
static_assert(offsetof(MatchThreeBoard, BoardShakeAnim) == 0x50, "MatchThreeBoard.BoardShakeAnim offset mismatch");
static_assert(offsetof(MatchThreeBoard, SwitchDragDistance) == 0x58, "MatchThreeBoard.SwitchDragDistance offset mismatch");
static_assert(offsetof(MatchThreeBoard, FlySpeed) == 0x5C, "MatchThreeBoard.FlySpeed offset mismatch");
static_assert(offsetof(MatchThreeBoard, SwitchSpeed) == 0x60, "MatchThreeBoard.SwitchSpeed offset mismatch");
static_assert(offsetof(MatchThreeBoard, Accelaration) == 0x64, "MatchThreeBoard.Accelaration offset mismatch");
static_assert(offsetof(MatchThreeBoard, InitalSpeed) == 0x68, "MatchThreeBoard.InitalSpeed offset mismatch");
static_assert(offsetof(MatchThreeBoard, MatchTime) == 0x6C, "MatchThreeBoard.MatchTime offset mismatch");
static_assert(offsetof(MatchThreeBoard, MergedBombMatchTime) == 0x70, "MatchThreeBoard.MergedBombMatchTime offset mismatch");
static_assert(offsetof(MatchThreeBoard, AllScreenBombMatchTime) == 0x74, "MatchThreeBoard.AllScreenBombMatchTime offset mismatch");
static_assert(offsetof(MatchThreeBoard, FireEggMatchTime) == 0x78, "MatchThreeBoard.FireEggMatchTime offset mismatch");
static_assert(offsetof(MatchThreeBoard, MultiStyleTrailFlyTime) == 0x7C, "MatchThreeBoard.MultiStyleTrailFlyTime offset mismatch");
static_assert(offsetof(MatchThreeBoard, GemPackTrailFlyTime) == 0x80, "MatchThreeBoard.GemPackTrailFlyTime offset mismatch");
static_assert(offsetof(MatchThreeBoard, BirdSkillTrailFlyTime) == 0x84, "MatchThreeBoard.BirdSkillTrailFlyTime offset mismatch");
static_assert(offsetof(MatchThreeBoard, PowerCounterTime) == 0x88, "MatchThreeBoard.PowerCounterTime offset mismatch");
static_assert(offsetof(MatchThreeBoard, EnemySwitchTipDelay) == 0x8C, "MatchThreeBoard.EnemySwitchTipDelay offset mismatch");
static_assert(offsetof(MatchThreeBoard, ExtraStepChangeDelay) == 0x90, "MatchThreeBoard.ExtraStepChangeDelay offset mismatch");
static_assert(offsetof(MatchThreeBoard, ExtraStepChangeTime) == 0x94, "MatchThreeBoard.ExtraStepChangeTime offset mismatch");
static_assert(offsetof(MatchThreeBoard, CopyPieceEffectLength) == 0x98, "MatchThreeBoard.CopyPieceEffectLength offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_SelectionPiece_k_u_BackingField) == 0xA0, "MatchThreeBoard.m_SelectionPiece_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeBoard, OnSwitch) == 0xA8, "MatchThreeBoard.OnSwitch offset mismatch");
static_assert(offsetof(MatchThreeBoard, OnBoardDestroy) == 0xB0, "MatchThreeBoard.OnBoardDestroy offset mismatch");
static_assert(offsetof(MatchThreeBoard, OnPause) == 0xB8, "MatchThreeBoard.OnPause offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_IsPaused_k_u_BackingField) == 0xC0, "MatchThreeBoard.m_IsPaused_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_EmptySkillIconRectTransform_k_u_BackingField) == 0xC8, "MatchThreeBoard.m_EmptySkillIconRectTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_EmptySkillIconRectTransformEnemy_k_u_BackingField) == 0xD0, "MatchThreeBoard.m_EmptySkillIconRectTransformEnemy_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_PieceDesignSize) == 0xD8, "MatchThreeBoard.m_PieceDesignSize offset mismatch");
static_assert(offsetof(MatchThreeBoard, DefaultSelectionPos) == 0xE0, "MatchThreeBoard.DefaultSelectionPos offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_PieceID2MatchEffectPath) == 0xE8, "MatchThreeBoard.m_PieceID2MatchEffectPath offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_PieceTag2MatchEffectPath) == 0xF0, "MatchThreeBoard.m_PieceTag2MatchEffectPath offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_PieceTag2LoopEffectPath) == 0xF8, "MatchThreeBoard.m_PieceTag2LoopEffectPath offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_BombType2MatchEffectPath) == 0x100, "MatchThreeBoard.m_BombType2MatchEffectPath offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_PieceID2FlashEffectPath) == 0x108, "MatchThreeBoard.m_PieceID2FlashEffectPath offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_BombType2BombEffectPath) == 0x110, "MatchThreeBoard.m_BombType2BombEffectPath offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_BombType2CreateEffectPath) == 0x118, "MatchThreeBoard.m_BombType2CreateEffectPath offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_PieceID2GemPouchTrailEffectPath) == 0x120, "MatchThreeBoard.m_PieceID2GemPouchTrailEffectPath offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_SkillID2SkillTrailEffectPath) == 0x128, "MatchThreeBoard.m_SkillID2SkillTrailEffectPath offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_StyleID2PowerCounterColor) == 0x130, "MatchThreeBoard.m_StyleID2PowerCounterColor offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_BombType2PowerCounterColor) == 0x138, "MatchThreeBoard.m_BombType2PowerCounterColor offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_Combo2MatchAudioEvent) == 0x140, "MatchThreeBoard.m_Combo2MatchAudioEvent offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_BoardEnv) == 0x148, "MatchThreeBoard.m_BoardEnv offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_Pieces) == 0x150, "MatchThreeBoard.m_Pieces offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_Grids) == 0x158, "MatchThreeBoard.m_Grids offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_LoopEffects) == 0x160, "MatchThreeBoard.m_LoopEffects offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_TutorialEffect) == 0x168, "MatchThreeBoard.m_TutorialEffect offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_TutorialDragStart) == 0x170, "MatchThreeBoard.m_TutorialDragStart offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_SelectionState) == 0x178, "MatchThreeBoard.m_SelectionState offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_State) == 0x180, "MatchThreeBoard.m_State offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_PoolMgr) == 0x188, "MatchThreeBoard.m_PoolMgr offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_PointerDownLocalPoint) == 0x190, "MatchThreeBoard.m_PointerDownLocalPoint offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_PieceSize) == 0x198, "MatchThreeBoard.m_PieceSize offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_EffectScale) == 0x1A0, "MatchThreeBoard.m_EffectScale offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_OriginPoint) == 0x1AC, "MatchThreeBoard.m_OriginPoint offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_DragablePieces) == 0x1B8, "MatchThreeBoard.m_DragablePieces offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_RectTransform) == 0x1C0, "MatchThreeBoard.m_RectTransform offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_SkillTriggerRectTransform) == 0x1C8, "MatchThreeBoard.m_SkillTriggerRectTransform offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_SkillTriggerRectTransformEnemy) == 0x1D0, "MatchThreeBoard.m_SkillTriggerRectTransformEnemy offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_GridBasedMovement) == 0x1D8, "MatchThreeBoard.m_GridBasedMovement offset mismatch");
static_assert(offsetof(MatchThreeBoard, OnPropInput) == 0x1E0, "MatchThreeBoard.OnPropInput offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_LastPropUseFrameCount) == 0x1E8, "MatchThreeBoard.m_LastPropUseFrameCount offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_CurrentActivatePropInfo) == 0x1F0, "MatchThreeBoard.m_CurrentActivatePropInfo offset mismatch");
static_assert(offsetof(MatchThreeBoard, m_CurrentActionRole_k_u_BackingField) == 0x1F8, "MatchThreeBoard.m_CurrentActionRole_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
