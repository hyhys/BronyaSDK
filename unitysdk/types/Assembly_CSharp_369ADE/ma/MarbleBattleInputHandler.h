#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE984600)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE984700)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETPROPERALLYENTITYID_OFFSET UNITYSDK_OFFSET(0xE97C290)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_FINDNEARESTALLYENTITYID_OFFSET UNITYSDK_OFFSET(0xE97C7F0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_TICKSELECTACTION_OFFSET UNITYSDK_OFFSET(0xE97D100)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_TICKCHARGEACTION_OFFSET UNITYSDK_OFFSET(0xE97DA10)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_BLOCKGAMEPADINPUT_OFFSET UNITYSDK_OFFSET(0xE97EE00)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_UNBLOCKGAMEPADINPUT_OFFSET UNITYSDK_OFFSET(0xE97EED0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xE97EF10)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CANCELCHARGE_OFFSET UNITYSDK_OFFSET(0xE97EE50)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xE97F7B0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xE97F870)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE97F920)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xE97FE90)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_LAUNCH_OFFSET UNITYSDK_OFFSET(0xE97EAA0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETFORCELAUNCHCONFIG_OFFSET UNITYSDK_OFFSET(0xE9802B0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARFORCELAUNCHCONFIG_OFFSET UNITYSDK_OFFSET(0xE9804C0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_REGISTERMARBLELAUNCHCALLBACK_OFFSET UNITYSDK_OFFSET(0xE9807D0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARMARBLELAUNCHCALLBACK_OFFSET UNITYSDK_OFFSET(0xE980820)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETCURINPUTINSTANCE_OFFSET UNITYSDK_OFFSET(0xE980870)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETCHARGECIRCLEMINY_OFFSET UNITYSDK_OFFSET(0xE9808F0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETPREDICTIONLINEMINY_OFFSET UNITYSDK_OFFSET(0xE980960)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETSEALENTITYPANELMINY_OFFSET UNITYSDK_OFFSET(0xE9809D0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SCREENPOS2WORLDPOS_OFFSET UNITYSDK_OFFSET(0xE97FAB0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ISENTITYALLOWOPERATE_OFFSET UNITYSDK_OFFSET(0xE97F170)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ISALLOWSHOOT_OFFSET UNITYSDK_OFFSET(0xE9801C0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CHECKLAUNCHVECTOR_OFFSET UNITYSDK_OFFSET(0xE980C70)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ISCANCELAREACONTAINS_OFFSET UNITYSDK_OFFSET(0xE97FF30)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xE97C620)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_GAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE97C6B0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_GAMEROOT_OFFSET UNITYSDK_OFFSET(0xE980A40)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_SELECTEDENTITYID_OFFSET UNITYSDK_OFFSET(0xE980E10)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SET_SELECTEDENTITYID_OFFSET UNITYSDK_OFFSET(0xE980E20)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_LASTSELECTEDALLYENTITYID_OFFSET UNITYSDK_OFFSET(0xE980E30)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SET_LASTSELECTEDALLYENTITYID_OFFSET UNITYSDK_OFFSET(0xE980E40)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_CHARGEBARANIM_OFFSET UNITYSDK_OFFSET(0xE980E50)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_CHARGEBARMAXCIRCLE_OFFSET UNITYSDK_OFFSET(0xE980F70)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_PREDICTIONLINE_OFFSET UNITYSDK_OFFSET(0xE981020)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_FIRSTBOUNCECIRCLE_OFFSET UNITYSDK_OFFSET(0xE981210)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_SECONDBOUNCECIRCLE_OFFSET UNITYSDK_OFFSET(0xE981460)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xE9816B0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE9817B0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_START_OFFSET UNITYSDK_OFFSET(0xE9819E0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE982B00)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETCANLAUNCHALLYCOUNT_OFFSET UNITYSDK_OFFSET(0xE982FA0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SELECTPROPERALLYENTITY_OFFSET UNITYSDK_OFFSET(0xE9831D0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE97CF60)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SELECTENTITY_OFFSET UNITYSDK_OFFSET(0xE97D4D0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_DRAGVECTOR2CHARGEVECTOR_OFFSET UNITYSDK_OFFSET(0xE97FCB0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GAMEPADVECTOR2CHARGEVECTOR_OFFSET UNITYSDK_OFFSET(0xE97DF60)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWCHARGEUI_OFFSET UNITYSDK_OFFSET(0xE97E0E0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWENEMYOPERATION_OFFSET UNITYSDK_OFFSET(0xE983DF0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWREMOTEOPERATION_OFFSET UNITYSDK_OFFSET(0xE983FB0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARREMOTEOPERATION_OFFSET UNITYSDK_OFFSET(0xE984150)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWCHARGEBAR_OFFSET UNITYSDK_OFFSET(0xE983330)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWPREDICTIONLINE_OFFSET UNITYSDK_OFFSET(0xE9834C0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWMAXCHARGEEFFECT_OFFSET UNITYSDK_OFFSET(0xE983D60)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETFACTORVECTOR_OFFSET UNITYSDK_OFFSET(0xE983250)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARFACTORVECTOR_OFFSET UNITYSDK_OFFSET(0xE97F400)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWCANCELAREA_OFFSET UNITYSDK_OFFSET(0xE97E800)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARCHARGEUI_OFFSET UNITYSDK_OFFSET(0xE97F450)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETLINECOLOR_OFFSET UNITYSDK_OFFSET(0xE980520)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETPROPERALLYENTITYID_B_0_1_OFFSET UNITYSDK_OFFSET(0xE984720)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_AWAKE_B_80_0_OFFSET UNITYSDK_OFFSET(0xE9847A0)
#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETCANLAUNCHALLYCOUNT_B_84_0_OFFSET UNITYSDK_OFFSET(0xE984820)

namespace RPG::Client {
namespace offsets {
struct MarbleBattleInputHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68926u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsGamePadBlocked = 0x18u;
    static constexpr ::std::size_t kField_ChargeDeadZone = 0x1Cu;
    static constexpr ::std::size_t kField_ChargeMaxDistance = 0x20u;
    static constexpr ::std::size_t kField_LeftCancelArea = 0x28u;
    static constexpr ::std::size_t kField_RightCancelArea = 0x30u;
    static constexpr ::std::size_t kField_LeftCancelButton = 0x38u;
    static constexpr ::std::size_t kField_RightCancelButton = 0x40u;
    static constexpr ::std::size_t kField_LineNormalColor = 0x48u;
    static constexpr ::std::size_t kField_LineHintColor = 0x58u;
    static constexpr ::std::size_t kField_m_SelectedEntityID_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_LastSelectedAllyEntityID_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_LaunchMax = 0x70u;
    static constexpr ::std::size_t kField_m_FactorVector = 0x74u;
    static constexpr ::std::size_t kField_m_ForceLaunchConfig = 0x80u;
    static constexpr ::std::size_t kField_m_OnMarbleLaunch = 0x88u;
    static constexpr ::std::size_t kField_ChargeBarUIPrefab = 0x90u;
    static constexpr ::std::size_t kField_m_AnimParamProgress = 0x98u;
    static constexpr ::std::size_t kField_m_AnimParamIsHeld = 0x9Cu;
    static constexpr ::std::size_t kField_m_ChargeBarAnim = 0xA0u;
    static constexpr ::std::size_t kField_m_ChargeBarMaxCircle = 0xA8u;
    static constexpr ::std::size_t kField_PredictionLineUIPrefab = 0xB0u;
    static constexpr ::std::size_t kField_m_PredictionLine = 0xB8u;
    static constexpr ::std::size_t kField_FirstBounceCirclePrefab = 0xC0u;
    static constexpr ::std::size_t kField_m_FirstBounceCircle = 0xC8u;
    static constexpr ::std::size_t kField_m_FirstBoundceCircleBG = 0xD0u;
    static constexpr ::std::size_t kField_SecondBounceCirclePrefab = 0xD8u;
    static constexpr ::std::size_t kField_m_SecondBounceCircle = 0xE0u;
    static constexpr ::std::size_t kField_m_SecondBoundceCircleBG = 0xE8u;
    static constexpr ::std::size_t kField_SealEntityPanelPrefab = 0xF0u;
    static constexpr ::std::size_t kField_m_SealEntityPanels = 0xF8u;
    static constexpr ::std::size_t kField_m_NextSyncTime = 0x100u;
    static constexpr ::std::size_t kField_m_ChargeCirleMinY = 0x104u;
    static constexpr ::std::size_t kField_m_PredictionLineMinY = 0x10Cu;
    static constexpr ::std::size_t kField_m_SealEntityPanelMinY = 0x114u;
    static constexpr ::std::size_t kField_m_EnemyFactorVector = 0x11Cu;
    static constexpr ::std::size_t kField_m_ShowingRemoteOperation = 0x124u;
    static constexpr ::std::size_t kField_m_UsingHintColor = 0x125u;
    static constexpr ::std::size_t kField_m_MPB = 0x128u;
    static constexpr ::std::size_t kField_m_AllowShoot = 0x130u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x51B40u;
    static constexpr ::std::uint32_t kStatic_m_Main_Color_Prop_ID = 0x12480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE984600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE984700u;
    static constexpr ::std::uintptr_t kRva_GetProperAllyEntityID = 0xE97C290u;
    static constexpr ::std::uintptr_t kRva_FindNearestAllyEntityID = 0xE97C7F0u;
    static constexpr ::std::uintptr_t kRva_TickSelectAction = 0xE97D100u;
    static constexpr ::std::uintptr_t kRva_TickChargeAction = 0xE97DA10u;
    static constexpr ::std::uintptr_t kRva_BlockGamePadInput = 0xE97EE00u;
    static constexpr ::std::uintptr_t kRva_UnblockGamePadInput = 0xE97EED0u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xE97EF10u;
    static constexpr int kSlot_OnPointerDown = 7;
    static constexpr ::std::uintptr_t kRva_CancelCharge = 0xE97EE50u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xE97F7B0u;
    static constexpr int kSlot_OnPointerClick = 8;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xE97F870u;
    static constexpr int kSlot_OnBeginDrag = 4;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE97F920u;
    static constexpr int kSlot_OnDrag = 5;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xE97FE90u;
    static constexpr int kSlot_OnEndDrag = 6;
    static constexpr ::std::uintptr_t kRva_Launch = 0xE97EAA0u;
    static constexpr ::std::uintptr_t kRva_SetForceLaunchConfig = 0xE9802B0u;
    static constexpr ::std::uintptr_t kRva_ClearForceLaunchConfig = 0xE9804C0u;
    static constexpr ::std::uintptr_t kRva_RegisterMarbleLaunchCallback = 0xE9807D0u;
    static constexpr ::std::uintptr_t kRva_ClearMarbleLaunchCallback = 0xE980820u;
    static constexpr ::std::uintptr_t kRva_GetCurInputInstance = 0xE980870u;
    static constexpr ::std::uintptr_t kRva_SetChargeCircleMinY = 0xE9808F0u;
    static constexpr ::std::uintptr_t kRva_SetPredictionLineMinY = 0xE980960u;
    static constexpr ::std::uintptr_t kRva_SetSealEntityPanelMinY = 0xE9809D0u;
    static constexpr ::std::uintptr_t kRva_m_ScreenPos2WorldPos = 0xE97FAB0u;
    static constexpr ::std::uintptr_t kRva_m_IsEntityAllowOperate = 0xE97F170u;
    static constexpr ::std::uintptr_t kRva_m_IsAllowShoot = 0xE9801C0u;
    static constexpr ::std::uintptr_t kRva_m_CheckLaunchVector = 0xE980C70u;
    static constexpr ::std::uintptr_t kRva_m_IsCancelAreaContains = 0xE97FF30u;
    static constexpr ::std::uintptr_t kRva_get_Module = 0xE97C620u;
    static constexpr ::std::uintptr_t kRva_get_GameInstance = 0xE97C6B0u;
    static constexpr ::std::uintptr_t kRva_get_GameRoot = 0xE980A40u;
    static constexpr ::std::uintptr_t kRva_get_SelectedEntityID = 0xE980E10u;
    static constexpr ::std::uintptr_t kRva_set_SelectedEntityID = 0xE980E20u;
    static constexpr ::std::uintptr_t kRva_get_LastSelectedAllyEntityID = 0xE980E30u;
    static constexpr ::std::uintptr_t kRva_set_LastSelectedAllyEntityID = 0xE980E40u;
    static constexpr ::std::uintptr_t kRva_get_ChargeBarAnim = 0xE980E50u;
    static constexpr ::std::uintptr_t kRva_get_ChargeBarMaxCircle = 0xE980F70u;
    static constexpr ::std::uintptr_t kRva_get_PredictionLine = 0xE981020u;
    static constexpr ::std::uintptr_t kRva_get_FirstBounceCircle = 0xE981210u;
    static constexpr ::std::uintptr_t kRva_get_SecondBounceCircle = 0xE981460u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE9816B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE9817B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE9819E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE982B00u;
    static constexpr ::std::uintptr_t kRva_GetCanLaunchAllyCount = 0xE982FA0u;
    static constexpr ::std::uintptr_t kRva_SelectProperAllyEntity = 0xE9831D0u;
    static constexpr ::std::uintptr_t kRva_m_GetTransform = 0xE97CF60u;
    static constexpr ::std::uintptr_t kRva_m_SelectEntity = 0xE97D4D0u;
    static constexpr ::std::uintptr_t kRva_m_DragVector2ChargeVector = 0xE97FCB0u;
    static constexpr ::std::uintptr_t kRva_m_GamePadVector2ChargeVector = 0xE97DF60u;
    static constexpr ::std::uintptr_t kRva_m_ShowChargeUI = 0xE97E0E0u;
    static constexpr ::std::uintptr_t kRva_ShowEnemyOperation = 0xE983DF0u;
    static constexpr ::std::uintptr_t kRva_ShowRemoteOperation = 0xE983FB0u;
    static constexpr ::std::uintptr_t kRva_ClearRemoteOperation = 0xE984150u;
    static constexpr ::std::uintptr_t kRva_m_ShowChargeBar = 0xE983330u;
    static constexpr ::std::uintptr_t kRva_m_ShowPredictionLine = 0xE9834C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowMaxChargeEffect = 0xE983D60u;
    static constexpr ::std::uintptr_t kRva_m_SetFactorVector = 0xE983250u;
    static constexpr ::std::uintptr_t kRva_m_ClearFactorVector = 0xE97F400u;
    static constexpr ::std::uintptr_t kRva_m_ShowCancelArea = 0xE97E800u;
    static constexpr ::std::uintptr_t kRva_m_ClearChargeUI = 0xE97F450u;
    static constexpr ::std::uintptr_t kRva_m_SetLineColor = 0xE980520u;
    static constexpr ::std::uintptr_t kRva_m_GetProperAllyEntityID_b_u_0_1 = 0xE984720u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_80_0 = 0xE9847A0u;
    static constexpr ::std::uintptr_t kRva_m_GetCanLaunchAllyCount_b_u_84_0 = 0xE984820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBattleInputHandler_TypeDefinitionIndex = 68926u;
#pragma pack(push, 1)
class MarbleBattleInputHandler : public ::UnityEngine::MonoBehaviour {
public:
    using MarbleForceLaunchConfig = ::RPG::Client::MarbleBattleInputHandler__MarbleForceLaunchConfig;
    using u_u_c = ::RPG::Client::MarbleBattleInputHandler__u_u_c;
    ::System::Boolean m_IsGamePadBlocked; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single ChargeDeadZone; // 0x1C
    ::System::Single ChargeMaxDistance; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::RectTransform* LeftCancelArea; // 0x28
    ::UnityEngine::RectTransform* RightCancelArea; // 0x30
    ::UnityEngine::UI::Button* LeftCancelButton; // 0x38
    ::UnityEngine::UI::Button* RightCancelButton; // 0x40
    ::UnityEngine::Color LineNormalColor; // 0x48
    ::UnityEngine::Color LineHintColor; // 0x58
    ::System::UInt32 m_SelectedEntityID_k_u_BackingField; // 0x68
    ::System::UInt32 m_LastSelectedAllyEntityID_k_u_BackingField; // 0x6C
    ::System::Boolean m_LaunchMax; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::RPG::MVector2 m_FactorVector; // 0x74
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::Client::MarbleBattleInputHandler__MarbleForceLaunchConfig* m_ForceLaunchConfig; // 0x80
    ::System::Action* m_OnMarbleLaunch; // 0x88
    ::UnityEngine::GameObject* ChargeBarUIPrefab; // 0x90
    ::System::Int32 m_AnimParamProgress; // 0x98
    ::System::Int32 m_AnimParamIsHeld; // 0x9C
    ::UnityEngine::Animator* m_ChargeBarAnim; // 0xA0
    ::UnityEngine::Transform* m_ChargeBarMaxCircle; // 0xA8
    ::UnityEngine::GameObject* PredictionLineUIPrefab; // 0xB0
    ::UnityEngine::LineRenderer* m_PredictionLine; // 0xB8
    ::UnityEngine::GameObject* FirstBounceCirclePrefab; // 0xC0
    ::UnityEngine::GameObject* m_FirstBounceCircle; // 0xC8
    ::UnityEngine::UI::Image* m_FirstBoundceCircleBG; // 0xD0
    ::UnityEngine::GameObject* SecondBounceCirclePrefab; // 0xD8
    ::UnityEngine::GameObject* m_SecondBounceCircle; // 0xE0
    ::UnityEngine::UI::Image* m_SecondBoundceCircleBG; // 0xE8
    ::UnityEngine::GameObject* SealEntityPanelPrefab; // 0xF0
    ::Il2CppDictionary<::System::UInt32, ::UnityEngine::GameObject*>* m_SealEntityPanels; // 0xF8
    ::System::Single m_NextSyncTime; // 0x100
    ::std::uint8_t m_ChargeCirleMinY[0x8]; // 0x104 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t m_PredictionLineMinY[0x8]; // 0x10C (opaque: System.Nullable<System.Single>)
    ::std::uint8_t m_SealEntityPanelMinY[0x8]; // 0x114 (opaque: System.Nullable<System.Single>)
    ::RPG::MVector2 m_EnemyFactorVector; // 0x11C
    ::System::Boolean m_ShowingRemoteOperation; // 0x124
    ::System::Boolean m_UsingHintColor; // 0x125
    ::std::uint8_t _pad_0x126[0x2];
    ::UnityEngine::MaterialPropertyBlock* m_MPB; // 0x128
    ::System::Boolean m_AllowShoot; // 0x130
    ::std::uint8_t _tail_pad_0x131[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MarbleBattleInputHandler** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::MarbleBattleInputHandler**>(::Il2CppClass::GetStaticFieldFromIndex(MarbleBattleInputHandler_TypeDefinitionIndex, 0x51B40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Main_Color_Prop_ID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MarbleBattleInputHandler_TypeDefinitionIndex, 0x12480u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE984600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE984700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetProperAllyEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetProperAllyEntityID { static constexpr ::std::uintptr_t rva = 0xE97C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProperAllyEntityID"; using Fn = Fn_GetProperAllyEntityID; };
    ::System::UInt32 GetProperAllyEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETPROPERALLYENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETPROPERALLYENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindNearestAllyEntityID = ::System::UInt32 (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FindNearestAllyEntityID { static constexpr ::std::uintptr_t rva = 0xE97C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNearestAllyEntityID"; using Fn = Fn_FindNearestAllyEntityID; };
    ::System::UInt32 FindNearestAllyEntityID(::System::UInt32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_FINDNEARESTALLYENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_FINDNEARESTALLYENTITYID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TickSelectAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickSelectAction { static constexpr ::std::uintptr_t rva = 0xE97D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickSelectAction"; using Fn = Fn_TickSelectAction; };
    ::System::Void TickSelectAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_TICKSELECTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_TICKSELECTACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickChargeAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickChargeAction { static constexpr ::std::uintptr_t rva = 0xE97DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickChargeAction"; using Fn = Fn_TickChargeAction; };
    ::System::Void TickChargeAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_TICKCHARGEACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_TICKCHARGEACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BlockGamePadInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BlockGamePadInput { static constexpr ::std::uintptr_t rva = 0xE97EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockGamePadInput"; using Fn = Fn_BlockGamePadInput; };
    ::System::Void BlockGamePadInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_BLOCKGAMEPADINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_BLOCKGAMEPADINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnblockGamePadInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnblockGamePadInput { static constexpr ::std::uintptr_t rva = 0xE97EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnblockGamePadInput"; using Fn = Fn_UnblockGamePadInput; };
    ::System::Void UnblockGamePadInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_UNBLOCKGAMEPADINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_UNBLOCKGAMEPADINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xE97EF10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CancelCharge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelCharge { static constexpr ::std::uintptr_t rva = 0xE97EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelCharge"; using Fn = Fn_CancelCharge; };
    ::System::Void CancelCharge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CANCELCHARGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CANCELCHARGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xE97F7B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xE97F870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE97F920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xE97FE90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Launch = ::System::Void (*)(void*, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_Launch { static constexpr ::std::uintptr_t rva = 0xE97EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Launch"; using Fn = Fn_Launch; };
    ::System::Void Launch(::System::UInt32 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_LAUNCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_LAUNCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetForceLaunchConfig = ::System::Void (*)(void*, ::RPG::MVector2, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetForceLaunchConfig { static constexpr ::std::uintptr_t rva = 0xE9802B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForceLaunchConfig"; using Fn = Fn_SetForceLaunchConfig; };
    ::System::Void SetForceLaunchConfig(::RPG::MVector2 a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETFORCELAUNCHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETFORCELAUNCHCONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearForceLaunchConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearForceLaunchConfig { static constexpr ::std::uintptr_t rva = 0xE9804C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearForceLaunchConfig"; using Fn = Fn_ClearForceLaunchConfig; };
    ::System::Void ClearForceLaunchConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARFORCELAUNCHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARFORCELAUNCHCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterMarbleLaunchCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterMarbleLaunchCallback { static constexpr ::std::uintptr_t rva = 0xE9807D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMarbleLaunchCallback"; using Fn = Fn_RegisterMarbleLaunchCallback; };
    ::System::Void RegisterMarbleLaunchCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_REGISTERMARBLELAUNCHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_REGISTERMARBLELAUNCHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearMarbleLaunchCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMarbleLaunchCallback { static constexpr ::std::uintptr_t rva = 0xE980820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMarbleLaunchCallback"; using Fn = Fn_ClearMarbleLaunchCallback; };
    ::System::Void ClearMarbleLaunchCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARMARBLELAUNCHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARMARBLELAUNCHCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurInputInstance = ::RPG::Client::MarbleBattleInputHandler* (*)(const ::MethodInfo*);
    struct Hook_GetCurInputInstance { static constexpr ::std::uintptr_t rva = 0xE980870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurInputInstance"; using Fn = Fn_GetCurInputInstance; };
    static ::RPG::Client::MarbleBattleInputHandler* GetCurInputInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETCURINPUTINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBattleInputHandler* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETCURINPUTINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetChargeCircleMinY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetChargeCircleMinY { static constexpr ::std::uintptr_t rva = 0xE9808F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChargeCircleMinY"; using Fn = Fn_SetChargeCircleMinY; };
    ::System::Void SetChargeCircleMinY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETCHARGECIRCLEMINY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETCHARGECIRCLEMINY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPredictionLineMinY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPredictionLineMinY { static constexpr ::std::uintptr_t rva = 0xE980960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPredictionLineMinY"; using Fn = Fn_SetPredictionLineMinY; };
    ::System::Void SetPredictionLineMinY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETPREDICTIONLINEMINY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETPREDICTIONLINEMINY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSealEntityPanelMinY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSealEntityPanelMinY { static constexpr ::std::uintptr_t rva = 0xE9809D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSealEntityPanelMinY"; using Fn = Fn_SetSealEntityPanelMinY; };
    ::System::Void SetSealEntityPanelMinY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETSEALENTITYPANELMINY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETSEALENTITYPANELMINY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ScreenPos2WorldPos = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_ScreenPos2WorldPos { static constexpr ::std::uintptr_t rva = 0xE97FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ScreenPos2WorldPos"; using Fn = Fn_m_ScreenPos2WorldPos; };
    ::UnityEngine::Vector2 m_ScreenPos2WorldPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SCREENPOS2WORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SCREENPOS2WORLDPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsEntityAllowOperate = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsEntityAllowOperate { static constexpr ::std::uintptr_t rva = 0xE97F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEntityAllowOperate"; using Fn = Fn_m_IsEntityAllowOperate; };
    ::System::Boolean m_IsEntityAllowOperate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ISENTITYALLOWOPERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ISENTITYALLOWOPERATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAllowShoot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllowShoot { static constexpr ::std::uintptr_t rva = 0xE9801C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllowShoot"; using Fn = Fn_m_IsAllowShoot; };
    ::System::Boolean m_IsAllowShoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ISALLOWSHOOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ISALLOWSHOOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckLaunchVector = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CheckLaunchVector { static constexpr ::std::uintptr_t rva = 0xE980C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckLaunchVector"; using Fn = Fn_m_CheckLaunchVector; };
    ::System::Boolean m_CheckLaunchVector(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CHECKLAUNCHVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CHECKLAUNCHVECTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsCancelAreaContains = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_IsCancelAreaContains { static constexpr ::std::uintptr_t rva = 0xE97FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCancelAreaContains"; using Fn = Fn_m_IsCancelAreaContains; };
    ::System::Boolean m_IsCancelAreaContains(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ISCANCELAREACONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ISCANCELAREACONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Module = ::RPG::Client::MarbleModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Module { static constexpr ::std::uintptr_t rva = 0xE97C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Module"; using Fn = Fn_get_Module; };
    ::RPG::Client::MarbleModule* get_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameInstance = ::NDHMIJHMGIL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameInstance { static constexpr ::std::uintptr_t rva = 0xE97C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameInstance"; using Fn = Fn_get_GameInstance; };
    ::NDHMIJHMGIL* get_GameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_GAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDHMIJHMGIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_GAMEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameRoot { static constexpr ::std::uintptr_t rva = 0xE980A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameRoot"; using Fn = Fn_get_GameRoot; };
    ::UnityEngine::Transform* get_GameRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_GAMEROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_GAMEROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedEntityID { static constexpr ::std::uintptr_t rva = 0xE980E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedEntityID"; using Fn = Fn_get_SelectedEntityID; };
    ::System::UInt32 get_SelectedEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_SELECTEDENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_SELECTEDENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectedEntityID { static constexpr ::std::uintptr_t rva = 0xE980E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedEntityID"; using Fn = Fn_set_SelectedEntityID; };
    ::System::Void set_SelectedEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SET_SELECTEDENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SET_SELECTEDENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastSelectedAllyEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSelectedAllyEntityID { static constexpr ::std::uintptr_t rva = 0xE980E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastSelectedAllyEntityID"; using Fn = Fn_get_LastSelectedAllyEntityID; };
    ::System::UInt32 get_LastSelectedAllyEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_LASTSELECTEDALLYENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_LASTSELECTEDALLYENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastSelectedAllyEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastSelectedAllyEntityID { static constexpr ::std::uintptr_t rva = 0xE980E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastSelectedAllyEntityID"; using Fn = Fn_set_LastSelectedAllyEntityID; };
    ::System::Void set_LastSelectedAllyEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SET_LASTSELECTEDALLYENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SET_LASTSELECTEDALLYENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChargeBarAnim = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChargeBarAnim { static constexpr ::std::uintptr_t rva = 0xE980E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChargeBarAnim"; using Fn = Fn_get_ChargeBarAnim; };
    ::UnityEngine::Animator* get_ChargeBarAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_CHARGEBARANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_CHARGEBARANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChargeBarMaxCircle = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChargeBarMaxCircle { static constexpr ::std::uintptr_t rva = 0xE980F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChargeBarMaxCircle"; using Fn = Fn_get_ChargeBarMaxCircle; };
    ::UnityEngine::Transform* get_ChargeBarMaxCircle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_CHARGEBARMAXCIRCLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_CHARGEBARMAXCIRCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PredictionLine = ::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PredictionLine { static constexpr ::std::uintptr_t rva = 0xE981020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PredictionLine"; using Fn = Fn_get_PredictionLine; };
    ::UnityEngine::LineRenderer* get_PredictionLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_PREDICTIONLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_PREDICTIONLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstBounceCircle = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstBounceCircle { static constexpr ::std::uintptr_t rva = 0xE981210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstBounceCircle"; using Fn = Fn_get_FirstBounceCircle; };
    ::UnityEngine::GameObject* get_FirstBounceCircle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_FIRSTBOUNCECIRCLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_FIRSTBOUNCECIRCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SecondBounceCircle = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondBounceCircle { static constexpr ::std::uintptr_t rva = 0xE981460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondBounceCircle"; using Fn = Fn_get_SecondBounceCircle; };
    ::UnityEngine::GameObject* get_SecondBounceCircle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_SECONDBOUNCECIRCLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GET_SECONDBOUNCECIRCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE9816B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE9817B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE9819E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE982B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanLaunchAllyCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanLaunchAllyCount { static constexpr ::std::uintptr_t rva = 0xE982FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanLaunchAllyCount"; using Fn = Fn_GetCanLaunchAllyCount; };
    ::System::Int32 GetCanLaunchAllyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETCANLAUNCHALLYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETCANLAUNCHALLYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectProperAllyEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectProperAllyEntity { static constexpr ::std::uintptr_t rva = 0xE9831D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectProperAllyEntity"; using Fn = Fn_SelectProperAllyEntity; };
    ::System::Void SelectProperAllyEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SELECTPROPERALLYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SELECTPROPERALLYENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTransform = ::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTransform { static constexpr ::std::uintptr_t rva = 0xE97CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTransform"; using Fn = Fn_m_GetTransform; };
    ::UnityEngine::Transform* m_GetTransform(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETTRANSFORM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectEntity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SelectEntity { static constexpr ::std::uintptr_t rva = 0xE97D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectEntity"; using Fn = Fn_m_SelectEntity; };
    ::System::Void m_SelectEntity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SELECTENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SELECTENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DragVector2ChargeVector = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_DragVector2ChargeVector { static constexpr ::std::uintptr_t rva = 0xE97FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DragVector2ChargeVector"; using Fn = Fn_m_DragVector2ChargeVector; };
    ::UnityEngine::Vector2 m_DragVector2ChargeVector(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_DRAGVECTOR2CHARGEVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_DRAGVECTOR2CHARGEVECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GamePadVector2ChargeVector = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_GamePadVector2ChargeVector { static constexpr ::std::uintptr_t rva = 0xE97DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GamePadVector2ChargeVector"; using Fn = Fn_m_GamePadVector2ChargeVector; };
    ::UnityEngine::Vector2 m_GamePadVector2ChargeVector(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GAMEPADVECTOR2CHARGEVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GAMEPADVECTOR2CHARGEVECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowChargeUI = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_ShowChargeUI { static constexpr ::std::uintptr_t rva = 0xE97E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowChargeUI"; using Fn = Fn_m_ShowChargeUI; };
    ::System::Void m_ShowChargeUI(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWCHARGEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWCHARGEUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowEnemyOperation = ::System::Void (*)(void*, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_ShowEnemyOperation { static constexpr ::std::uintptr_t rva = 0xE983DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEnemyOperation"; using Fn = Fn_ShowEnemyOperation; };
    ::System::Void ShowEnemyOperation(::System::UInt32 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWENEMYOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWENEMYOPERATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowRemoteOperation = ::System::Void (*)(void*, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_ShowRemoteOperation { static constexpr ::std::uintptr_t rva = 0xE983FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRemoteOperation"; using Fn = Fn_ShowRemoteOperation; };
    ::System::Void ShowRemoteOperation(::System::UInt32 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWREMOTEOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWREMOTEOPERATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearRemoteOperation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRemoteOperation { static constexpr ::std::uintptr_t rva = 0xE984150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRemoteOperation"; using Fn = Fn_ClearRemoteOperation; };
    ::System::Void ClearRemoteOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARREMOTEOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARREMOTEOPERATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowChargeBar = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ShowChargeBar { static constexpr ::std::uintptr_t rva = 0xE983330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowChargeBar"; using Fn = Fn_m_ShowChargeBar; };
    ::System::Void m_ShowChargeBar(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWCHARGEBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWCHARGEBAR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowPredictionLine = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_ShowPredictionLine { static constexpr ::std::uintptr_t rva = 0xE9834C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowPredictionLine"; using Fn = Fn_m_ShowPredictionLine; };
    ::System::Void m_ShowPredictionLine(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWPREDICTIONLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWPREDICTIONLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowMaxChargeEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ShowMaxChargeEffect { static constexpr ::std::uintptr_t rva = 0xE983D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowMaxChargeEffect"; using Fn = Fn_m_ShowMaxChargeEffect; };
    ::System::Void m_ShowMaxChargeEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWMAXCHARGEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWMAXCHARGEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetFactorVector = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_SetFactorVector { static constexpr ::std::uintptr_t rva = 0xE983250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFactorVector"; using Fn = Fn_m_SetFactorVector; };
    ::System::Void m_SetFactorVector(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETFACTORVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETFACTORVECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearFactorVector = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearFactorVector { static constexpr ::std::uintptr_t rva = 0xE97F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearFactorVector"; using Fn = Fn_m_ClearFactorVector; };
    ::System::Void m_ClearFactorVector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARFACTORVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARFACTORVECTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowCancelArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowCancelArea { static constexpr ::std::uintptr_t rva = 0xE97E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowCancelArea"; using Fn = Fn_m_ShowCancelArea; };
    ::System::Void m_ShowCancelArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWCANCELAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SHOWCANCELAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearChargeUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearChargeUI { static constexpr ::std::uintptr_t rva = 0xE97F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearChargeUI"; using Fn = Fn_m_ClearChargeUI; };
    ::System::Void m_ClearChargeUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARCHARGEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_CLEARCHARGEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetLineColor = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::UI::Image*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_m_SetLineColor { static constexpr ::std::uintptr_t rva = 0xE980520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLineColor"; using Fn = Fn_m_SetLineColor; };
    ::System::Void m_SetLineColor(::System::Boolean a1, ::UnityEngine::UI::Image* a2, ::UnityEngine::UI::Image* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETLINECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::UI::Image*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_SETLINECOLOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetProperAllyEntityID_b_u_0_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetProperAllyEntityID_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xE984720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetProperAllyEntityID>b__0_1"; using Fn = Fn_m_GetProperAllyEntityID_b_u_0_1; };
    ::System::Boolean m_GetProperAllyEntityID_b_u_0_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETPROPERALLYENTITYID_B_0_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETPROPERALLYENTITYID_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Awake_b_u_80_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_80_0 { static constexpr ::std::uintptr_t rva = 0xE9847A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__80_0"; using Fn = Fn_m_Awake_b_u_80_0; };
    ::System::Void m_Awake_b_u_80_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_AWAKE_B_80_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_AWAKE_B_80_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCanLaunchAllyCount_b_u_84_0 = ::System::Int32 (*)(void*, ::RPG::Client::MarbleBattleSealData*, const ::MethodInfo*);
    struct Hook_m_GetCanLaunchAllyCount_b_u_84_0 { static constexpr ::std::uintptr_t rva = 0xE984820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCanLaunchAllyCount>b__84_0"; using Fn = Fn_m_GetCanLaunchAllyCount_b_u_84_0; };
    ::System::Int32 m_GetCanLaunchAllyCount_b_u_84_0(::RPG::Client::MarbleBattleSealData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETCANLAUNCHALLYCOUNT_B_84_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MarbleBattleSealData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_GETCANLAUNCHALLYCOUNT_B_84_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBattleInputHandler) == 0x138, "MarbleBattleInputHandler size mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_IsGamePadBlocked) == 0x18, "MarbleBattleInputHandler.m_IsGamePadBlocked offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, ChargeDeadZone) == 0x1C, "MarbleBattleInputHandler.ChargeDeadZone offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, ChargeMaxDistance) == 0x20, "MarbleBattleInputHandler.ChargeMaxDistance offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, LeftCancelArea) == 0x28, "MarbleBattleInputHandler.LeftCancelArea offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, RightCancelArea) == 0x30, "MarbleBattleInputHandler.RightCancelArea offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, LeftCancelButton) == 0x38, "MarbleBattleInputHandler.LeftCancelButton offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, RightCancelButton) == 0x40, "MarbleBattleInputHandler.RightCancelButton offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, LineNormalColor) == 0x48, "MarbleBattleInputHandler.LineNormalColor offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, LineHintColor) == 0x58, "MarbleBattleInputHandler.LineHintColor offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_SelectedEntityID_k_u_BackingField) == 0x68, "MarbleBattleInputHandler.m_SelectedEntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_LastSelectedAllyEntityID_k_u_BackingField) == 0x6C, "MarbleBattleInputHandler.m_LastSelectedAllyEntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_LaunchMax) == 0x70, "MarbleBattleInputHandler.m_LaunchMax offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_FactorVector) == 0x74, "MarbleBattleInputHandler.m_FactorVector offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_ForceLaunchConfig) == 0x80, "MarbleBattleInputHandler.m_ForceLaunchConfig offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_OnMarbleLaunch) == 0x88, "MarbleBattleInputHandler.m_OnMarbleLaunch offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, ChargeBarUIPrefab) == 0x90, "MarbleBattleInputHandler.ChargeBarUIPrefab offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_AnimParamProgress) == 0x98, "MarbleBattleInputHandler.m_AnimParamProgress offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_AnimParamIsHeld) == 0x9C, "MarbleBattleInputHandler.m_AnimParamIsHeld offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_ChargeBarAnim) == 0xA0, "MarbleBattleInputHandler.m_ChargeBarAnim offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_ChargeBarMaxCircle) == 0xA8, "MarbleBattleInputHandler.m_ChargeBarMaxCircle offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, PredictionLineUIPrefab) == 0xB0, "MarbleBattleInputHandler.PredictionLineUIPrefab offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_PredictionLine) == 0xB8, "MarbleBattleInputHandler.m_PredictionLine offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, FirstBounceCirclePrefab) == 0xC0, "MarbleBattleInputHandler.FirstBounceCirclePrefab offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_FirstBounceCircle) == 0xC8, "MarbleBattleInputHandler.m_FirstBounceCircle offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_FirstBoundceCircleBG) == 0xD0, "MarbleBattleInputHandler.m_FirstBoundceCircleBG offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, SecondBounceCirclePrefab) == 0xD8, "MarbleBattleInputHandler.SecondBounceCirclePrefab offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_SecondBounceCircle) == 0xE0, "MarbleBattleInputHandler.m_SecondBounceCircle offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_SecondBoundceCircleBG) == 0xE8, "MarbleBattleInputHandler.m_SecondBoundceCircleBG offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, SealEntityPanelPrefab) == 0xF0, "MarbleBattleInputHandler.SealEntityPanelPrefab offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_SealEntityPanels) == 0xF8, "MarbleBattleInputHandler.m_SealEntityPanels offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_NextSyncTime) == 0x100, "MarbleBattleInputHandler.m_NextSyncTime offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_ChargeCirleMinY) == 0x104, "MarbleBattleInputHandler.m_ChargeCirleMinY offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_PredictionLineMinY) == 0x10C, "MarbleBattleInputHandler.m_PredictionLineMinY offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_SealEntityPanelMinY) == 0x114, "MarbleBattleInputHandler.m_SealEntityPanelMinY offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_EnemyFactorVector) == 0x11C, "MarbleBattleInputHandler.m_EnemyFactorVector offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_ShowingRemoteOperation) == 0x124, "MarbleBattleInputHandler.m_ShowingRemoteOperation offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_UsingHintColor) == 0x125, "MarbleBattleInputHandler.m_UsingHintColor offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_MPB) == 0x128, "MarbleBattleInputHandler.m_MPB offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler, m_AllowShoot) == 0x130, "MarbleBattleInputHandler.m_AllowShoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
