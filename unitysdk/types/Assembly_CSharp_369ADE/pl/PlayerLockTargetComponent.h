#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ELDNAILNPNL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBE7380)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xFBE7680)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBDF600)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONSTAGE_OFFSET UNITYSDK_OFFSET(0xFBDF820)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFBDFAB0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_OVERRIDELOCKTARGETWEIGHTCONFIG_OFFSET UNITYSDK_OFFSET(0xFBE0F50)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xFBE1050)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKNORMALDISTANCE_OFFSET UNITYSDK_OFFSET(0xFBE1C20)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKNORMALDISTANCE_OFFSET UNITYSDK_OFFSET(0xFBE1D00)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKDISTANCE_OFFSET UNITYSDK_OFFSET(0xFBE1D60)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKDISTANCE_OFFSET UNITYSDK_OFFSET(0xFBE1EB0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKHEIGHTLIMIT_OFFSET UNITYSDK_OFFSET(0xFBE1F40)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKHEIGHTLIMIT_OFFSET UNITYSDK_OFFSET(0xFBE2020)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKNORMALFANANGLE_OFFSET UNITYSDK_OFFSET(0xFBE2080)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKNORMALFANANGLE_OFFSET UNITYSDK_OFFSET(0xFBE2160)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKATTACKFANANGLE_OFFSET UNITYSDK_OFFSET(0xFBE21C0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKATTACKFANANGLE_OFFSET UNITYSDK_OFFSET(0xFBE22A0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_FORCELOCKTARGET_OFFSET UNITYSDK_OFFSET(0xFBE2300)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_DISABLELOCKTARGET_OFFSET UNITYSDK_OFFSET(0xFBE2370)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_CURRENTLOCKTARGET_OFFSET UNITYSDK_OFFSET(0xFBE23F0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_CURRENTLOCKTARGETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFBE2400)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_CURRENTATTACKLOCKTARGET_OFFSET UNITYSDK_OFFSET(0xFBE2410)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_CURRENTMAZESKILLLOCKTARGET_OFFSET UNITYSDK_OFFSET(0xFBE2470)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYGETSELECTPOINTFROMHITBOXGROUP_OFFSET UNITYSDK_OFFSET(0xFBE24D0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CHECKLOCKTARGETRAYCAST_OFFSET UNITYSDK_OFFSET(0xFBE2580)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CHECKLOCKTARGETRAYCAST_OFFSET_2 UNITYSDK_OFFSET(0xFBE2800)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_FILLLOCKTARGETGETENTITYSCOREPARAM_OFFSET UNITYSDK_OFFSET(0xFBE3120)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_FINDHITTARGETOWNERENTITY_OFFSET UNITYSDK_OFFSET(0xFBE2FF0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_REFRESHLOCKRANGEINFO_OFFSET UNITYSDK_OFFSET(0xFBE12D0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_REFRESHLOCKTARGET_OFFSET UNITYSDK_OFFSET(0xFBE1B30)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYCHANGELOCKTARGET_OFFSET UNITYSDK_OFFSET(0xFBE4A40)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CHECKCANDIDATESCORE_OFFSET UNITYSDK_OFFSET(0xFBE4CC0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONTARGETCHANGE_OFFSET UNITYSDK_OFFSET(0xFBDF880)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CALCLOCKABLEMONSTERTARGETLIST_OFFSET UNITYSDK_OFFSET(0xFBE5A00)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETSELECTENTITY_OFFSET UNITYSDK_OFFSET(0xFBE3220)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYGETPROPSELECTSCOREBYPOS_OFFSET UNITYSDK_OFFSET(0xFBE5D70)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYGETADVLOCKATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xFBE5200)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ISMONSTERVALID_OFFSET UNITYSDK_OFFSET(0xFBE6660)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ISPROPVALID_OFFSET UNITYSDK_OFFSET(0xFBE67D0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_OVERRIDEMAXCHECKDISTANCEXZ_OFFSET UNITYSDK_OFFSET(0xFBE6880)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ISDISTANCEVALID_OFFSET UNITYSDK_OFFSET(0xFBE5BC0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TICKATTACKTARGETSTATE_OFFSET UNITYSDK_OFFSET(0xFBE1BA0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYCHANGEATTACKTARGETSTATE_OFFSET UNITYSDK_OFFSET(0xFBDFA10)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETCURRENTLOCKTARGETSTATE_OFFSET UNITYSDK_OFFSET(0xFBE54C0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_NOTIFYTARGETSELECTSTATE_OFFSET UNITYSDK_OFFSET(0xFBE56B0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETMAINORIGINTRAN_OFFSET UNITYSDK_OFFSET(0xFBE0D10)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETENTITYSCOREBYPOS_OFFSET UNITYSDK_OFFSET(0xFBE6B40)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETENTITYSCORE_OFFSET UNITYSDK_OFFSET(0xFBE5280)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONENTITYLOCKABLECHANGE_OFFSET UNITYSDK_OFFSET(0xFBE70E0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONCHARACTERMODELLOADED_OFFSET UNITYSDK_OFFSET(0xFBE71F0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONCHARACTERMODELUNLOADED_OFFSET UNITYSDK_OFFSET(0xFBE72C0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_NOTPROPADDITIVESCORE_OFFSET UNITYSDK_OFFSET(0xFBE51A0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_LOCKTARGETSTATE_OFFSET UNITYSDK_OFFSET(0xFBE7370)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_NORMALLOCKDISTANCE_OFFSET UNITYSDK_OFFSET(0xFBE0E10)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_MELEELOCKTARGETDISTANCE_OFFSET UNITYSDK_OFFSET(0xFBE6910)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_SKILLLOCKTARGETDISTANCE_OFFSET UNITYSDK_OFFSET(0xFBE0EB0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_LOCKHEIGHTLIMIT_OFFSET UNITYSDK_OFFSET(0xFBE27B0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_NORMALLOCKFANANGLE_OFFSET UNITYSDK_OFFSET(0xFBE0E60)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_ATTACKLOCKFANANGLE_OFFSET UNITYSDK_OFFSET(0xFBE0F00)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_LOCKTARGETENABLE_OFFSET UNITYSDK_OFFSET(0xFBE12C0)

namespace RPG::GameCore {
namespace offsets {
struct PlayerLockTargetComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60017u;
    static constexpr ::std::size_t kSize = 0x1B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllLockableMonsters = 0x18u;
    static constexpr ::std::size_t kField__attackLockFanAngleStack = 0x20u;
    static constexpr ::std::size_t kField__skillLoackDistanceStack = 0x28u;
    static constexpr ::std::size_t kField__forceLockTarget = 0x30u;
    static constexpr ::std::size_t kField_m_AllLockableProps = 0x38u;
    static constexpr ::std::size_t kField__characterController = 0x40u;
    static constexpr ::std::size_t kField__mainOriginTran = 0x48u;
    static constexpr ::std::size_t kField__meleeLoackDistanceStack = 0x50u;
    static constexpr ::std::size_t kField__lockHeightLimitStack = 0x58u;
    static constexpr ::std::size_t kField__cacheEntityTargetState = 0x60u;
    static constexpr ::std::size_t kField__normalLockDistanceStack = 0x68u;
    static constexpr ::std::size_t kField_m_AttackLockRangeData = 0x70u;
    static constexpr ::std::size_t kField__normalLockFanAngleStack = 0x78u;
    static constexpr ::std::size_t kField__lockTarget = 0x80u;
    static constexpr ::std::size_t kField_m_NormalLockRangeData = 0x88u;
    static constexpr ::std::size_t kField_m_LockTargetTransform = 0x90u;
    static constexpr ::std::size_t kField_m_RaycastOffset = 0x98u;
    static constexpr ::std::size_t kField__selfPos = 0xA4u;
    static constexpr ::std::size_t kField__maxFanAngle = 0xB0u;
    static constexpr ::std::size_t kField_m_SelfPosXZ = 0xB4u;
    static constexpr ::std::size_t kField__unLockTime = 0xBCu;
    static constexpr ::std::size_t kField__mainOriginPos = 0xC0u;
    static constexpr ::std::size_t kField__normal_lock_offset = 0xCCu;
    static constexpr ::std::size_t kField_m_DisableLockTargetCount = 0xD0u;
    static constexpr ::std::size_t kField__lockTime = 0xD4u;
    static constexpr ::std::size_t kField__monsterWeight = 0xD8u;
    static constexpr ::std::size_t kField__unlockScoreRatio = 0xDCu;
    static constexpr ::std::size_t kField__playerDistanceWeight = 0xE0u;
    static constexpr ::std::size_t kField__isMaze = 0xE4u;
    static constexpr ::std::size_t kField__isLockTargetStateDirty = 0xE5u;
    static constexpr ::std::size_t kField__enableInViewportCheck = 0xE6u;
    static constexpr ::std::size_t kField__distanceRatio = 0xE8u;
    static constexpr ::std::size_t kField__selfForward = 0xECu;
    static constexpr ::std::size_t kField_m_OverrideNotPropAdditiveScore = 0xF8u;
    static constexpr ::std::size_t kField_m_LockTargetCalcScoreParam = 0x100u;
    static constexpr ::std::size_t kField__mainOriginForward = 0x160u;
    static constexpr ::std::size_t kField__cameraOriginWeight = 0x16Cu;
    static constexpr ::std::size_t kField__playerOriginWeight = 0x170u;
    static constexpr ::std::size_t kField_LockUIDistanceOffset = 0x174u;
    static constexpr ::std::size_t kField__lockTargetState = 0x178u;
    static constexpr ::std::size_t kField_m_OverrideMaxCheckDistanceXZ = 0x17Cu;
    static constexpr ::std::size_t kField__cameraDistanceWeight = 0x184u;
    static constexpr ::std::size_t kField__normalRangeOriginOffset = 0x188u;
    static constexpr ::std::size_t kField__playerInputDirection = 0x194u;
    static constexpr ::std::size_t kField__playerInputWeight = 0x1A0u;
    static constexpr ::std::size_t kField_m_RefreshLeftTime = 0x1A4u;
    static constexpr ::std::size_t kField__angleRatio = 0x1A8u;
    static constexpr ::std::uint32_t kStatic_m_PlayLockTargetMarker = 0x6E590u;
    static constexpr ::std::uint32_t kStatic_m_ForceLockLimitDistance = 0x15D20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBE7380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFBE7680u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBDF600u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnStage = 0xFBDF820u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFBDFAB0u;
    static constexpr ::std::uintptr_t kRva_OverrideLockTargetWeightConfig = 0xFBE0F50u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFBE1050u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_PushLockNormalDistance = 0xFBE1C20u;
    static constexpr ::std::uintptr_t kRva_PopLockNormalDistance = 0xFBE1D00u;
    static constexpr ::std::uintptr_t kRva_PushLockDistance = 0xFBE1D60u;
    static constexpr ::std::uintptr_t kRva_PopLockDistance = 0xFBE1EB0u;
    static constexpr ::std::uintptr_t kRva_PushLockHeightLimit = 0xFBE1F40u;
    static constexpr ::std::uintptr_t kRva_PopLockHeightLimit = 0xFBE2020u;
    static constexpr ::std::uintptr_t kRva_PushLockNormalFanAngle = 0xFBE2080u;
    static constexpr ::std::uintptr_t kRva_PopLockNormalFanAngle = 0xFBE2160u;
    static constexpr ::std::uintptr_t kRva_PushLockAttackFanAngle = 0xFBE21C0u;
    static constexpr ::std::uintptr_t kRva_PopLockAttackFanAngle = 0xFBE22A0u;
    static constexpr ::std::uintptr_t kRva_ForceLockTarget = 0xFBE2300u;
    static constexpr ::std::uintptr_t kRva_DisableLockTarget = 0xFBE2370u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLockTarget = 0xFBE23F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLockTargetTransform = 0xFBE2400u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAttackLockTarget = 0xFBE2410u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMazeSkillLockTarget = 0xFBE2470u;
    static constexpr ::std::uintptr_t kRva_TryGetSelectPointFromHitBoxGroup = 0xFBE24D0u;
    static constexpr ::std::uintptr_t kRva_CheckLockTargetRayCast = 0xFBE2580u;
    static constexpr ::std::uintptr_t kRva_CheckLockTargetRayCast_2 = 0xFBE2800u;
    static constexpr ::std::uintptr_t kRva_m_FillLockTargetGetEntityScoreParam = 0xFBE3120u;
    static constexpr ::std::uintptr_t kRva_FindHitTargetOwnerEntity = 0xFBE2FF0u;
    static constexpr ::std::uintptr_t kRva_RefreshLockRangeInfo = 0xFBE12D0u;
    static constexpr ::std::uintptr_t kRva_RefreshLockTarget = 0xFBE1B30u;
    static constexpr ::std::uintptr_t kRva_TryChangeLockTarget = 0xFBE4A40u;
    static constexpr ::std::uintptr_t kRva_CheckCandidateScore = 0xFBE4CC0u;
    static constexpr ::std::uintptr_t kRva_OnTargetChange = 0xFBDF880u;
    static constexpr ::std::uintptr_t kRva_m_CalcLockableMonsterTargetList = 0xFBE5A00u;
    static constexpr ::std::uintptr_t kRva_GetSelectEntity = 0xFBE3220u;
    static constexpr ::std::uintptr_t kRva_m_TryGetPropSelectScoreByPos = 0xFBE5D70u;
    static constexpr ::std::uintptr_t kRva_TryGetAdvLockAttachPoint = 0xFBE5200u;
    static constexpr ::std::uintptr_t kRva_IsMonsterValid = 0xFBE6660u;
    static constexpr ::std::uintptr_t kRva_IsPropValid = 0xFBE67D0u;
    static constexpr ::std::uintptr_t kRva_OverrideMaxCheckDistanceXZ = 0xFBE6880u;
    static constexpr ::std::uintptr_t kRva_IsDistanceValid = 0xFBE5BC0u;
    static constexpr ::std::uintptr_t kRva_TickAttackTargetState = 0xFBE1BA0u;
    static constexpr ::std::uintptr_t kRva_TryChangeAttackTargetState = 0xFBDFA10u;
    static constexpr ::std::uintptr_t kRva_GetCurrentLockTargetState = 0xFBE54C0u;
    static constexpr ::std::uintptr_t kRva_NotifyTargetSelectState = 0xFBE56B0u;
    static constexpr ::std::uintptr_t kRva_GetMainOriginTran = 0xFBE0D10u;
    static constexpr ::std::uintptr_t kRva_GetEntityScoreByPos = 0xFBE6B40u;
    static constexpr ::std::uintptr_t kRva_GetEntityScore = 0xFBE5280u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityLockableChange = 0xFBE70E0u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterModelLoaded = 0xFBE71F0u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterModelUnloaded = 0xFBE72C0u;
    static constexpr ::std::uintptr_t kRva_get_NotPropAdditiveScore = 0xFBE51A0u;
    static constexpr ::std::uintptr_t kRva_get_LockTargetState = 0xFBE7370u;
    static constexpr ::std::uintptr_t kRva_get_normalLockDistance = 0xFBE0E10u;
    static constexpr ::std::uintptr_t kRva_get_meleeLockTargetDistance = 0xFBE6910u;
    static constexpr ::std::uintptr_t kRva_get_skillLockTargetDistance = 0xFBE0EB0u;
    static constexpr ::std::uintptr_t kRva_get_lockHeightLimit = 0xFBE27B0u;
    static constexpr ::std::uintptr_t kRva_get_normalLockFanAngle = 0xFBE0E60u;
    static constexpr ::std::uintptr_t kRva_get_attackLockFanAngle = 0xFBE0F00u;
    static constexpr ::std::uintptr_t kRva_get_u_LockTargetEnable = 0xFBE12C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLockTargetComponent_TypeDefinitionIndex = 60017u;
#pragma pack(push, 1)
class PlayerLockTargetComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using EntityLockInfo = ::RPG::GameCore::PlayerLockTargetComponent__EntityLockInfo;
    ::Il2CppObject* m_AllLockableMonsters; // 0x18
    ::Il2CppObject* _attackLockFanAngleStack; // 0x20
    ::Il2CppObject* _skillLoackDistanceStack; // 0x28
    ::RPG::GameCore::GameEntity* _forceLockTarget; // 0x30
    ::Il2CppObject* m_AllLockableProps; // 0x38
    ::RPG::GameCore::AdventureCharacterController* _characterController; // 0x40
    ::UnityEngine::Transform* _mainOriginTran; // 0x48
    ::Il2CppObject* _meleeLoackDistanceStack; // 0x50
    ::Il2CppObject* _lockHeightLimitStack; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::PlayerLockTargetComponent__EntityLockInfo>* _cacheEntityTargetState; // 0x60
    ::Il2CppObject* _normalLockDistanceStack; // 0x68
    ::CCKKOKJIIDO* m_AttackLockRangeData; // 0x70
    ::Il2CppObject* _normalLockFanAngleStack; // 0x78
    ::RPG::GameCore::GameEntity* _lockTarget; // 0x80
    ::CCKKOKJIIDO* m_NormalLockRangeData; // 0x88
    ::UnityEngine::Transform* m_LockTargetTransform; // 0x90
    ::UnityEngine::Vector3 m_RaycastOffset; // 0x98
    ::UnityEngine::Vector3 _selfPos; // 0xA4
    ::System::Single _maxFanAngle; // 0xB0
    ::UnityEngine::Vector2 m_SelfPosXZ; // 0xB4
    ::System::Single _unLockTime; // 0xBC
    ::UnityEngine::Vector3 _mainOriginPos; // 0xC0
    ::System::Single _normal_lock_offset; // 0xCC
    ::System::Int32 m_DisableLockTargetCount; // 0xD0
    ::System::Single _lockTime; // 0xD4
    ::System::Single _monsterWeight; // 0xD8
    ::System::Single _unlockScoreRatio; // 0xDC
    ::System::Single _playerDistanceWeight; // 0xE0
    ::System::Boolean _isMaze; // 0xE4
    ::System::Boolean _isLockTargetStateDirty; // 0xE5
    ::System::Boolean _enableInViewportCheck; // 0xE6
    ::std::uint8_t _pad_0xE7[0x1];
    ::System::Single _distanceRatio; // 0xE8
    ::UnityEngine::Vector3 _selfForward; // 0xEC
    ::std::uint8_t m_OverrideNotPropAdditiveScore[0x8]; // 0xF8 (opaque: System.Nullable<System.Single>)
    ::ELDNAILNPNL m_LockTargetCalcScoreParam; // 0x100
    ::UnityEngine::Vector3 _mainOriginForward; // 0x160
    ::System::Single _cameraOriginWeight; // 0x16C
    ::System::Single _playerOriginWeight; // 0x170
    ::System::Single LockUIDistanceOffset; // 0x174
    ::System::Int32 _lockTargetState; // 0x178
    ::std::uint8_t m_OverrideMaxCheckDistanceXZ[0x8]; // 0x17C (opaque: System.Nullable<System.Single>)
    ::System::Single _cameraDistanceWeight; // 0x184
    ::UnityEngine::Vector3 _normalRangeOriginOffset; // 0x188
    ::UnityEngine::Vector3 _playerInputDirection; // 0x194
    ::System::Single _playerInputWeight; // 0x1A0
    ::System::Single m_RefreshLeftTime; // 0x1A4
    ::System::Single _angleRatio; // 0x1A8
    ::std::uint8_t _tail_pad_0x1AC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_PlayLockTargetMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLockTargetComponent_TypeDefinitionIndex, 0x6E590u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_ForceLockLimitDistance() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLockTargetComponent_TypeDefinitionIndex, 0x15D20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBE7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFBE7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBDF600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStage { static constexpr ::std::uintptr_t rva = 0xFBDF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStage"; using Fn = Fn_OnStage; };
    ::System::Void OnStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterConfig*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFBDFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::AdventureCharacterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideLockTargetWeightConfig = ::System::Void (*)(void*, ::RPG::GameCore::PlayerLockTargetWeightOverrideConfig*, const ::MethodInfo*);
    struct Hook_OverrideLockTargetWeightConfig { static constexpr ::std::uintptr_t rva = 0xFBE0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideLockTargetWeightConfig"; using Fn = Fn_OverrideLockTargetWeightConfig; };
    ::System::Void OverrideLockTargetWeightConfig(::RPG::GameCore::PlayerLockTargetWeightOverrideConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_OVERRIDELOCKTARGETWEIGHTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlayerLockTargetWeightOverrideConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_OVERRIDELOCKTARGETWEIGHTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFBE1050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PushLockNormalDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PushLockNormalDistance { static constexpr ::std::uintptr_t rva = 0xFBE1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushLockNormalDistance"; using Fn = Fn_PushLockNormalDistance; };
    ::System::Void PushLockNormalDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKNORMALDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKNORMALDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopLockNormalDistance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopLockNormalDistance { static constexpr ::std::uintptr_t rva = 0xFBE1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopLockNormalDistance"; using Fn = Fn_PopLockNormalDistance; };
    ::System::Void PopLockNormalDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKNORMALDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKNORMALDISTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushLockDistance = ::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillType, ::System::Single, const ::MethodInfo*);
    struct Hook_PushLockDistance { static constexpr ::std::uintptr_t rva = 0xFBE1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushLockDistance"; using Fn = Fn_PushLockDistance; };
    ::System::Void PushLockDistance(::RPG::GameCore::AdventureSkillType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKDISTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PopLockDistance = ::System::Single (*)(void*, ::RPG::GameCore::AdventureSkillType, const ::MethodInfo*);
    struct Hook_PopLockDistance { static constexpr ::std::uintptr_t rva = 0xFBE1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopLockDistance"; using Fn = Fn_PopLockDistance; };
    ::System::Single PopLockDistance(::RPG::GameCore::AdventureSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::AdventureSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushLockHeightLimit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PushLockHeightLimit { static constexpr ::std::uintptr_t rva = 0xFBE1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushLockHeightLimit"; using Fn = Fn_PushLockHeightLimit; };
    ::System::Void PushLockHeightLimit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKHEIGHTLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKHEIGHTLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopLockHeightLimit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopLockHeightLimit { static constexpr ::std::uintptr_t rva = 0xFBE2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopLockHeightLimit"; using Fn = Fn_PopLockHeightLimit; };
    ::System::Void PopLockHeightLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKHEIGHTLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKHEIGHTLIMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushLockNormalFanAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PushLockNormalFanAngle { static constexpr ::std::uintptr_t rva = 0xFBE2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushLockNormalFanAngle"; using Fn = Fn_PushLockNormalFanAngle; };
    ::System::Void PushLockNormalFanAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKNORMALFANANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKNORMALFANANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopLockNormalFanAngle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopLockNormalFanAngle { static constexpr ::std::uintptr_t rva = 0xFBE2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopLockNormalFanAngle"; using Fn = Fn_PopLockNormalFanAngle; };
    ::System::Void PopLockNormalFanAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKNORMALFANANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKNORMALFANANGLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushLockAttackFanAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PushLockAttackFanAngle { static constexpr ::std::uintptr_t rva = 0xFBE21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushLockAttackFanAngle"; using Fn = Fn_PushLockAttackFanAngle; };
    ::System::Void PushLockAttackFanAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKATTACKFANANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_PUSHLOCKATTACKFANANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopLockAttackFanAngle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopLockAttackFanAngle { static constexpr ::std::uintptr_t rva = 0xFBE22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopLockAttackFanAngle"; using Fn = Fn_PopLockAttackFanAngle; };
    ::System::Void PopLockAttackFanAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKATTACKFANANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_POPLOCKATTACKFANANGLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceLockTarget = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ForceLockTarget { static constexpr ::std::uintptr_t rva = 0xFBE2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceLockTarget"; using Fn = Fn_ForceLockTarget; };
    ::System::Void ForceLockTarget(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_FORCELOCKTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_FORCELOCKTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableLockTarget = ::System::Void (*)(void*, ::RPG::GameCore::DisableMazeLockReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DisableLockTarget { static constexpr ::std::uintptr_t rva = 0xFBE2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableLockTarget"; using Fn = Fn_DisableLockTarget; };
    ::System::Void DisableLockTarget(::RPG::GameCore::DisableMazeLockReason a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_DISABLELOCKTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DisableMazeLockReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_DISABLELOCKTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentLockTarget = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLockTarget { static constexpr ::std::uintptr_t rva = 0xFBE23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLockTarget"; using Fn = Fn_get_CurrentLockTarget; };
    ::RPG::GameCore::GameEntity* get_CurrentLockTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_CURRENTLOCKTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_CURRENTLOCKTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLockTargetTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLockTargetTransform { static constexpr ::std::uintptr_t rva = 0xFBE2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLockTargetTransform"; using Fn = Fn_get_CurrentLockTargetTransform; };
    ::UnityEngine::Transform* get_CurrentLockTargetTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_CURRENTLOCKTARGETTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_CURRENTLOCKTARGETTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentAttackLockTarget = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAttackLockTarget { static constexpr ::std::uintptr_t rva = 0xFBE2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAttackLockTarget"; using Fn = Fn_get_CurrentAttackLockTarget; };
    ::RPG::GameCore::GameEntity* get_CurrentAttackLockTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_CURRENTATTACKLOCKTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_CURRENTATTACKLOCKTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentMazeSkillLockTarget = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMazeSkillLockTarget { static constexpr ::std::uintptr_t rva = 0xFBE2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentMazeSkillLockTarget"; using Fn = Fn_get_CurrentMazeSkillLockTarget; };
    ::RPG::GameCore::GameEntity* get_CurrentMazeSkillLockTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_CURRENTMAZESKILLLOCKTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_CURRENTMAZESKILLLOCKTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetSelectPointFromHitBoxGroup = ::UnityEngine::Transform* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TryGetSelectPointFromHitBoxGroup { static constexpr ::std::uintptr_t rva = 0xFBE24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSelectPointFromHitBoxGroup"; using Fn = Fn_TryGetSelectPointFromHitBoxGroup; };
    ::UnityEngine::Transform* TryGetSelectPointFromHitBoxGroup(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYGETSELECTPOINTFROMHITBOXGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYGETSELECTPOINTFROMHITBOXGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckLockTargetRayCast = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CheckLockTargetRayCast { static constexpr ::std::uintptr_t rva = 0xFBE2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLockTargetRayCast"; using Fn = Fn_CheckLockTargetRayCast; };
    ::System::Boolean CheckLockTargetRayCast(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CHECKLOCKTARGETRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CHECKLOCKTARGETRAYCAST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckLockTargetRayCast_2 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CheckLockTargetRayCast_2 { static constexpr ::std::uintptr_t rva = 0xFBE2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLockTargetRayCast"; using Fn = Fn_CheckLockTargetRayCast_2; };
    static ::System::Boolean CheckLockTargetRayCast_2(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::RPG::GameCore::GameEntity* a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CHECKLOCKTARGETRAYCAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CHECKLOCKTARGETRAYCAST_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_FillLockTargetGetEntityScoreParam = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_FillLockTargetGetEntityScoreParam { static constexpr ::std::uintptr_t rva = 0xFBE3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillLockTargetGetEntityScoreParam"; using Fn = Fn_m_FillLockTargetGetEntityScoreParam; };
    ::System::Void m_FillLockTargetGetEntityScoreParam(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_FILLLOCKTARGETGETENTITYSCOREPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_FILLLOCKTARGETGETENTITYSCOREPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindHitTargetOwnerEntity = ::RPG::GameCore::GameEntity* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FindHitTargetOwnerEntity { static constexpr ::std::uintptr_t rva = 0xFBE2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindHitTargetOwnerEntity"; using Fn = Fn_FindHitTargetOwnerEntity; };
    static ::RPG::GameCore::GameEntity* FindHitTargetOwnerEntity(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_FINDHITTARGETOWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_FINDHITTARGETOWNERENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshLockRangeInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshLockRangeInfo { static constexpr ::std::uintptr_t rva = 0xFBE12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLockRangeInfo"; using Fn = Fn_RefreshLockRangeInfo; };
    ::System::Void RefreshLockRangeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_REFRESHLOCKRANGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_REFRESHLOCKRANGEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshLockTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshLockTarget { static constexpr ::std::uintptr_t rva = 0xFBE1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLockTarget"; using Fn = Fn_RefreshLockTarget; };
    ::System::Void RefreshLockTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_REFRESHLOCKTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_REFRESHLOCKTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryChangeLockTarget = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_TryChangeLockTarget { static constexpr ::std::uintptr_t rva = 0xFBE4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryChangeLockTarget"; using Fn = Fn_TryChangeLockTarget; };
    ::System::Void TryChangeLockTarget(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYCHANGELOCKTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYCHANGELOCKTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckCandidateScore = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_CheckCandidateScore { static constexpr ::std::uintptr_t rva = 0xFBE4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCandidateScore"; using Fn = Fn_CheckCandidateScore; };
    ::System::Boolean CheckCandidateScore(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CHECKCANDIDATESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CHECKCANDIDATESCORE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTargetChange = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnTargetChange { static constexpr ::std::uintptr_t rva = 0xFBDF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTargetChange"; using Fn = Fn_OnTargetChange; };
    ::System::Void OnTargetChange(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONTARGETCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONTARGETCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalcLockableMonsterTargetList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalcLockableMonsterTargetList { static constexpr ::std::uintptr_t rva = 0xFBE5A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcLockableMonsterTargetList"; using Fn = Fn_m_CalcLockableMonsterTargetList; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_CalcLockableMonsterTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CALCLOCKABLEMONSTERTARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_CALCLOCKABLEMONSTERTARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetSelectEntity { static constexpr ::std::uintptr_t rva = 0xFBE3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectEntity"; using Fn = Fn_GetSelectEntity; };
    ::RPG::GameCore::GameEntity* GetSelectEntity(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETSELECTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETSELECTENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetPropSelectScoreByPos = ::System::Boolean (*)(void*, ::RPG::GameCore::PropComponent*, ::UnityEngine::Transform*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_TryGetPropSelectScoreByPos { static constexpr ::std::uintptr_t rva = 0xFBE5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetPropSelectScoreByPos"; using Fn = Fn_m_TryGetPropSelectScoreByPos; };
    ::System::Boolean m_TryGetPropSelectScoreByPos(::RPG::GameCore::PropComponent* a1, ::UnityEngine::Transform* a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYGETPROPSELECTSCOREBYPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PropComponent*, ::UnityEngine::Transform*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYGETPROPSELECTSCOREBYPOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TryGetAdvLockAttachPoint = ::UnityEngine::Transform* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TryGetAdvLockAttachPoint { static constexpr ::std::uintptr_t rva = 0xFBE5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetAdvLockAttachPoint"; using Fn = Fn_TryGetAdvLockAttachPoint; };
    ::UnityEngine::Transform* TryGetAdvLockAttachPoint(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYGETADVLOCKATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYGETADVLOCKATTACHPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMonsterValid = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsMonsterValid { static constexpr ::std::uintptr_t rva = 0xFBE6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMonsterValid"; using Fn = Fn_IsMonsterValid; };
    ::System::Boolean IsMonsterValid(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ISMONSTERVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ISMONSTERVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPropValid = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsPropValid { static constexpr ::std::uintptr_t rva = 0xFBE67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPropValid"; using Fn = Fn_IsPropValid; };
    static ::System::Boolean IsPropValid(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ISPROPVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ISPROPVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OverrideMaxCheckDistanceXZ = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_OverrideMaxCheckDistanceXZ { static constexpr ::std::uintptr_t rva = 0xFBE6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideMaxCheckDistanceXZ"; using Fn = Fn_OverrideMaxCheckDistanceXZ; };
    ::System::Void OverrideMaxCheckDistanceXZ(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_OVERRIDEMAXCHECKDISTANCEXZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_OVERRIDEMAXCHECKDISTANCEXZ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsDistanceValid = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDistanceValid { static constexpr ::std::uintptr_t rva = 0xFBE5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDistanceValid"; using Fn = Fn_IsDistanceValid; };
    ::System::Boolean IsDistanceValid(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ISDISTANCEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ISDISTANCEVALID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TickAttackTargetState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickAttackTargetState { static constexpr ::std::uintptr_t rva = 0xFBE1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickAttackTargetState"; using Fn = Fn_TickAttackTargetState; };
    ::System::Void TickAttackTargetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TICKATTACKTARGETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TICKATTACKTARGETSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryChangeAttackTargetState = ::System::Void (*)(void*, ::RPG::GameCore::EMazeLockTargetState, ::RPG::GameCore::EMazeLockTargetUIState, const ::MethodInfo*);
    struct Hook_TryChangeAttackTargetState { static constexpr ::std::uintptr_t rva = 0xFBDFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryChangeAttackTargetState"; using Fn = Fn_TryChangeAttackTargetState; };
    ::System::Void TryChangeAttackTargetState(::RPG::GameCore::EMazeLockTargetState a1, ::RPG::GameCore::EMazeLockTargetUIState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYCHANGEATTACKTARGETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EMazeLockTargetState, ::RPG::GameCore::EMazeLockTargetUIState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_TRYCHANGEATTACKTARGETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentLockTargetState = ::System::Int32 (*)(void*, ::RPG::GameCore::EMazeLockTargetState*, ::RPG::GameCore::EMazeLockTargetUIState*, const ::MethodInfo*);
    struct Hook_GetCurrentLockTargetState { static constexpr ::std::uintptr_t rva = 0xFBE54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentLockTargetState"; using Fn = Fn_GetCurrentLockTargetState; };
    ::System::Int32 GetCurrentLockTargetState(::RPG::GameCore::EMazeLockTargetState* a1, ::RPG::GameCore::EMazeLockTargetUIState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETCURRENTLOCKTARGETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::EMazeLockTargetState*, ::RPG::GameCore::EMazeLockTargetUIState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETCURRENTLOCKTARGETSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyTargetSelectState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyTargetSelectState { static constexpr ::std::uintptr_t rva = 0xFBE56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyTargetSelectState"; using Fn = Fn_NotifyTargetSelectState; };
    ::System::Void NotifyTargetSelectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_NOTIFYTARGETSELECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_NOTIFYTARGETSELECTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainOriginTran = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMainOriginTran { static constexpr ::std::uintptr_t rva = 0xFBE0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainOriginTran"; using Fn = Fn_GetMainOriginTran; };
    ::UnityEngine::Transform* GetMainOriginTran(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETMAINORIGINTRAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETMAINORIGINTRAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEntityScoreByPos = ::System::Single (*)(::UnityEngine::Vector3, ::ELDNAILNPNL, const ::MethodInfo*);
    struct Hook_GetEntityScoreByPos { static constexpr ::std::uintptr_t rva = 0xFBE6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityScoreByPos"; using Fn = Fn_GetEntityScoreByPos; };
    static ::System::Single GetEntityScoreByPos(::UnityEngine::Vector3 a1, ::ELDNAILNPNL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETENTITYSCOREBYPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::ELDNAILNPNL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETENTITYSCOREBYPOS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEntityScore = ::System::Single (*)(::RPG::GameCore::GameEntity*, ::ELDNAILNPNL, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetEntityScore { static constexpr ::std::uintptr_t rva = 0xFBE5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityScore"; using Fn = Fn_GetEntityScore; };
    static ::System::Single GetEntityScore(::RPG::GameCore::GameEntity* a1, ::ELDNAILNPNL a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETENTITYSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, ::ELDNAILNPNL, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GETENTITYSCORE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnEntityLockableChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEntityLockableChange { static constexpr ::std::uintptr_t rva = 0xFBE70E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityLockableChange"; using Fn = Fn_m_OnEntityLockableChange; };
    ::System::Void m_OnEntityLockableChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONENTITYLOCKABLECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONENTITYLOCKABLECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterModelLoaded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCharacterModelLoaded { static constexpr ::std::uintptr_t rva = 0xFBE71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterModelLoaded"; using Fn = Fn_m_OnCharacterModelLoaded; };
    ::System::Void m_OnCharacterModelLoaded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONCHARACTERMODELLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONCHARACTERMODELLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterModelUnloaded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCharacterModelUnloaded { static constexpr ::std::uintptr_t rva = 0xFBE72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterModelUnloaded"; using Fn = Fn_m_OnCharacterModelUnloaded; };
    ::System::Void m_OnCharacterModelUnloaded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONCHARACTERMODELUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ONCHARACTERMODELUNLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NotPropAdditiveScore = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotPropAdditiveScore { static constexpr ::std::uintptr_t rva = 0xFBE51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotPropAdditiveScore"; using Fn = Fn_get_NotPropAdditiveScore; };
    ::System::Single get_NotPropAdditiveScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_NOTPROPADDITIVESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_NOTPROPADDITIVESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockTargetState = ::RPG::GameCore::EMazeLockTargetState (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockTargetState { static constexpr ::std::uintptr_t rva = 0xFBE7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockTargetState"; using Fn = Fn_get_LockTargetState; };
    ::RPG::GameCore::EMazeLockTargetState get_LockTargetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_LOCKTARGETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EMazeLockTargetState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_LOCKTARGETSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalLockDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalLockDistance { static constexpr ::std::uintptr_t rva = 0xFBE0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalLockDistance"; using Fn = Fn_get_normalLockDistance; };
    ::System::Single get_normalLockDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_NORMALLOCKDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_NORMALLOCKDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_meleeLockTargetDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_meleeLockTargetDistance { static constexpr ::std::uintptr_t rva = 0xFBE6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meleeLockTargetDistance"; using Fn = Fn_get_meleeLockTargetDistance; };
    ::System::Single get_meleeLockTargetDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_MELEELOCKTARGETDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_MELEELOCKTARGETDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_skillLockTargetDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_skillLockTargetDistance { static constexpr ::std::uintptr_t rva = 0xFBE0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_skillLockTargetDistance"; using Fn = Fn_get_skillLockTargetDistance; };
    ::System::Single get_skillLockTargetDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_SKILLLOCKTARGETDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_SKILLLOCKTARGETDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lockHeightLimit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_lockHeightLimit { static constexpr ::std::uintptr_t rva = 0xFBE27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lockHeightLimit"; using Fn = Fn_get_lockHeightLimit; };
    ::System::Single get_lockHeightLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_LOCKHEIGHTLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_LOCKHEIGHTLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalLockFanAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalLockFanAngle { static constexpr ::std::uintptr_t rva = 0xFBE0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalLockFanAngle"; using Fn = Fn_get_normalLockFanAngle; };
    ::System::Single get_normalLockFanAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_NORMALLOCKFANANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_NORMALLOCKFANANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_attackLockFanAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_attackLockFanAngle { static constexpr ::std::uintptr_t rva = 0xFBE0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_attackLockFanAngle"; using Fn = Fn_get_attackLockFanAngle; };
    ::System::Single get_attackLockFanAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_ATTACKLOCKFANANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_ATTACKLOCKFANANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_LockTargetEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_LockTargetEnable { static constexpr ::std::uintptr_t rva = 0xFBE12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__LockTargetEnable"; using Fn = Fn_get_u_LockTargetEnable; };
    ::System::Boolean get_u_LockTargetEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_LOCKTARGETENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_GET_LOCKTARGETENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLockTargetComponent) == 0x1B0, "PlayerLockTargetComponent size mismatch");
static_assert(offsetof(PlayerLockTargetComponent, m_AllLockableMonsters) == 0x18, "PlayerLockTargetComponent.m_AllLockableMonsters offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _attackLockFanAngleStack) == 0x20, "PlayerLockTargetComponent._attackLockFanAngleStack offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _skillLoackDistanceStack) == 0x28, "PlayerLockTargetComponent._skillLoackDistanceStack offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _forceLockTarget) == 0x30, "PlayerLockTargetComponent._forceLockTarget offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, m_AllLockableProps) == 0x38, "PlayerLockTargetComponent.m_AllLockableProps offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _characterController) == 0x40, "PlayerLockTargetComponent._characterController offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _mainOriginTran) == 0x48, "PlayerLockTargetComponent._mainOriginTran offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _meleeLoackDistanceStack) == 0x50, "PlayerLockTargetComponent._meleeLoackDistanceStack offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _lockHeightLimitStack) == 0x58, "PlayerLockTargetComponent._lockHeightLimitStack offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _cacheEntityTargetState) == 0x60, "PlayerLockTargetComponent._cacheEntityTargetState offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _normalLockDistanceStack) == 0x68, "PlayerLockTargetComponent._normalLockDistanceStack offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, m_AttackLockRangeData) == 0x70, "PlayerLockTargetComponent.m_AttackLockRangeData offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _normalLockFanAngleStack) == 0x78, "PlayerLockTargetComponent._normalLockFanAngleStack offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _lockTarget) == 0x80, "PlayerLockTargetComponent._lockTarget offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, m_NormalLockRangeData) == 0x88, "PlayerLockTargetComponent.m_NormalLockRangeData offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, m_LockTargetTransform) == 0x90, "PlayerLockTargetComponent.m_LockTargetTransform offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, m_RaycastOffset) == 0x98, "PlayerLockTargetComponent.m_RaycastOffset offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _selfPos) == 0xA4, "PlayerLockTargetComponent._selfPos offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _maxFanAngle) == 0xB0, "PlayerLockTargetComponent._maxFanAngle offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, m_SelfPosXZ) == 0xB4, "PlayerLockTargetComponent.m_SelfPosXZ offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _unLockTime) == 0xBC, "PlayerLockTargetComponent._unLockTime offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _mainOriginPos) == 0xC0, "PlayerLockTargetComponent._mainOriginPos offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _normal_lock_offset) == 0xCC, "PlayerLockTargetComponent._normal_lock_offset offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, m_DisableLockTargetCount) == 0xD0, "PlayerLockTargetComponent.m_DisableLockTargetCount offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _lockTime) == 0xD4, "PlayerLockTargetComponent._lockTime offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _monsterWeight) == 0xD8, "PlayerLockTargetComponent._monsterWeight offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _unlockScoreRatio) == 0xDC, "PlayerLockTargetComponent._unlockScoreRatio offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _playerDistanceWeight) == 0xE0, "PlayerLockTargetComponent._playerDistanceWeight offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _isMaze) == 0xE4, "PlayerLockTargetComponent._isMaze offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _isLockTargetStateDirty) == 0xE5, "PlayerLockTargetComponent._isLockTargetStateDirty offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _enableInViewportCheck) == 0xE6, "PlayerLockTargetComponent._enableInViewportCheck offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _distanceRatio) == 0xE8, "PlayerLockTargetComponent._distanceRatio offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _selfForward) == 0xEC, "PlayerLockTargetComponent._selfForward offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, m_OverrideNotPropAdditiveScore) == 0xF8, "PlayerLockTargetComponent.m_OverrideNotPropAdditiveScore offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, m_LockTargetCalcScoreParam) == 0x100, "PlayerLockTargetComponent.m_LockTargetCalcScoreParam offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _mainOriginForward) == 0x160, "PlayerLockTargetComponent._mainOriginForward offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _cameraOriginWeight) == 0x16C, "PlayerLockTargetComponent._cameraOriginWeight offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _playerOriginWeight) == 0x170, "PlayerLockTargetComponent._playerOriginWeight offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, LockUIDistanceOffset) == 0x174, "PlayerLockTargetComponent.LockUIDistanceOffset offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _lockTargetState) == 0x178, "PlayerLockTargetComponent._lockTargetState offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, m_OverrideMaxCheckDistanceXZ) == 0x17C, "PlayerLockTargetComponent.m_OverrideMaxCheckDistanceXZ offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _cameraDistanceWeight) == 0x184, "PlayerLockTargetComponent._cameraDistanceWeight offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _normalRangeOriginOffset) == 0x188, "PlayerLockTargetComponent._normalRangeOriginOffset offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _playerInputDirection) == 0x194, "PlayerLockTargetComponent._playerInputDirection offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _playerInputWeight) == 0x1A0, "PlayerLockTargetComponent._playerInputWeight offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, m_RefreshLeftTime) == 0x1A4, "PlayerLockTargetComponent.m_RefreshLeftTime offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent, _angleRatio) == 0x1A8, "PlayerLockTargetComponent._angleRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
