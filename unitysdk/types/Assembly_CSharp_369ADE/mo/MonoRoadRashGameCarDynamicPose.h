#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_CTOR_OFFSET UNITYSDK_OFFSET(0xF34A0A0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_TICK_OFFSET UNITYSDK_OFFSET(0xF347850)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_PRINTDEBUGSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF349420)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_SAMPLEPOSETHROTTLE_OFFSET UNITYSDK_OFFSET(0xF3494A0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_TRIGGERLANDINGIMPACT_OFFSET UNITYSDK_OFFSET(0xF349590)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_TRIGGERKNOCKUP_OFFSET UNITYSDK_OFFSET(0xF349610)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_ISINKNOCKUP_OFFSET UNITYSDK_OFFSET(0xF349710)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPDURATION_OFFSET UNITYSDK_OFFSET(0xF349720)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPANCHORENABLED_OFFSET UNITYSDK_OFFSET(0xF349730)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPANCHORBACKWARDDISTANCE_OFFSET UNITYSDK_OFFSET(0xF349740)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPANCHORTRANSITIONTIME_OFFSET UNITYSDK_OFFSET(0xF349750)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPANCHORDURATION_OFFSET UNITYSDK_OFFSET(0xF349760)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPNONELOCKEXTRA_OFFSET UNITYSDK_OFFSET(0xF349770)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPPROGRESS01_OFFSET UNITYSDK_OFFSET(0xF349780)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_TRIGGERLANDING_OFFSET UNITYSDK_OFFSET(0xF349810)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_ISINLANDING_OFFSET UNITYSDK_OFFSET(0xF349920)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_LANDINGDURATION_OFFSET UNITYSDK_OFFSET(0xF349930)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_SETAIRBORNE_OFFSET UNITYSDK_OFFSET(0xF349990)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_ISAIRBORNE_OFFSET UNITYSDK_OFFSET(0xF3499F0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_AOEJOOMGAKE_OFFSET UNITYSDK_OFFSET(0xF349A00)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GLMEMIOCLNO_OFFSET UNITYSDK_OFFSET(0xF349AF0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_HMIDNEOGPMD_OFFSET UNITYSDK_OFFSET(0xF349BE0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_IAHPLMFOMJA_OFFSET UNITYSDK_OFFSET(0xF349C30)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_FGHCBAGKMMM_OFFSET UNITYSDK_OFFSET(0xF349C80)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_ECCGJAHPFIO_OFFSET UNITYSDK_OFFSET(0xF349CD0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_LEONDLEPJIP_OFFSET UNITYSDK_OFFSET(0xF349D50)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_RESETPOSE_OFFSET UNITYSDK_OFFSET(0xF349DD0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF349EF0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_PGHNEPNFAAE_OFFSET UNITYSDK_OFFSET(0xF348EA0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_HILIJBADPJH_OFFSET UNITYSDK_OFFSET(0xF34A030)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_JLLLDIDMLAK_OFFSET UNITYSDK_OFFSET(0xF34A040)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_INFFJMHAHCP_OFFSET UNITYSDK_OFFSET(0xF3493C0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_FENEPELKDKO_OFFSET UNITYSDK_OFFSET(0xF348F80)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_NJAEGJLJOAM_OFFSET UNITYSDK_OFFSET(0xF349060)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_NAJOPNMPHPF_OFFSET UNITYSDK_OFFSET(0xF349100)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameCarDynamicPose_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79427u;
    static constexpr ::std::size_t kSize = 0x218u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BodyRoot = 0x18u;
    static constexpr ::std::size_t kField_DefaultBodyYOffset = 0x20u;
    static constexpr ::std::size_t kField_EnableRoll = 0x24u;
    static constexpr ::std::size_t kField_EnablePitch = 0x25u;
    static constexpr ::std::size_t kField_EnableLateral = 0x26u;
    static constexpr ::std::size_t kField_EnableSquat = 0x27u;
    static constexpr ::std::size_t kField_EnableHighSpeedShake = 0x28u;
    static constexpr ::std::size_t kField_MaxRollDegrees = 0x2Cu;
    static constexpr ::std::size_t kField_RollStiffness = 0x30u;
    static constexpr ::std::size_t kField_RollDamping = 0x34u;
    static constexpr ::std::size_t kField_ReleaseChargingRollReturnHalfTime = 0x38u;
    static constexpr ::std::size_t kField_MaxPitchDegrees = 0x3Cu;
    static constexpr ::std::size_t kField_PitchStiffness = 0x40u;
    static constexpr ::std::size_t kField_PitchDamping = 0x44u;
    static constexpr ::std::size_t kField_MaxLateralOffset = 0x48u;
    static constexpr ::std::size_t kField_LateralStiffness = 0x4Cu;
    static constexpr ::std::size_t kField_LateralDamping = 0x50u;
    static constexpr ::std::size_t kField_MaxVerticalShift = 0x54u;
    static constexpr ::std::size_t kField_SquatStiffness = 0x58u;
    static constexpr ::std::size_t kField_SquatDamping = 0x5Cu;
    static constexpr ::std::size_t kField_SpeedFactorMultiplier = 0x60u;
    static constexpr ::std::size_t kField_LandingImpactForce = 0x64u;
    static constexpr ::std::size_t kField_HighSpeedShakeThreshold = 0x68u;
    static constexpr ::std::size_t kField_HighSpeedShakeRollDegrees = 0x6Cu;
    static constexpr ::std::size_t kField_HighSpeedShakePitchRatio = 0x70u;
    static constexpr ::std::size_t kField_HighSpeedShakeFrequency = 0x74u;
    static constexpr ::std::size_t kField_KnockUpMaxVerticalLift = 0x78u;
    static constexpr ::std::size_t kField_KnockUpMaxBackwardOffset = 0x7Cu;
    static constexpr ::std::size_t kField_KnockUpMaxLateralOffset = 0x80u;
    static constexpr ::std::size_t kField_KnockUpDurationSec = 0x84u;
    static constexpr ::std::size_t kField_KnockUpLiftCurve = 0x88u;
    static constexpr ::std::size_t kField_KnockUpBackwardCurve = 0x90u;
    static constexpr ::std::size_t kField_KnockUpLateralCurve = 0x98u;
    static constexpr ::std::size_t kField_KnockUpRotationPitchTotalDeg = 0xA0u;
    static constexpr ::std::size_t kField_KnockUpRotationRollTotalDeg = 0xA4u;
    static constexpr ::std::size_t kField_KnockUpRotationCurve = 0xA8u;
    static constexpr ::std::size_t kField_KnockUpInitialUpwardImpulse = 0xB0u;
    static constexpr ::std::size_t kField_KnockUpInitialBackwardImpulse = 0xB4u;
    static constexpr ::std::size_t kField_KnockUpInitialLateralImpulse = 0xB8u;
    static constexpr ::std::size_t kField_KnockUpImpulseMaxLift = 0xBCu;
    static constexpr ::std::size_t kField_KnockUpImpulseMaxBackward = 0xC0u;
    static constexpr ::std::size_t kField_KnockUpImpulseMaxLateral = 0xC4u;
    static constexpr ::std::size_t kField_KnockUpImpulseStiffness = 0xC8u;
    static constexpr ::std::size_t kField_KnockUpImpulseDamping = 0xCCu;
    static constexpr ::std::size_t kField_KnockUpRecoveryHalfTime = 0xD0u;
    static constexpr ::std::size_t kField_EnableKnockUpAnchor = 0xD4u;
    static constexpr ::std::size_t kField_KnockUpAnchorBackwardDist = 0xD8u;
    static constexpr ::std::size_t kField_KnockUpAnchorTransitionTimeSec = 0xDCu;
    static constexpr ::std::size_t kField_KnockUpAnchorDurationSec = 0xE0u;
    static constexpr ::std::size_t kField_KnockUpNoneLockExtraSec = 0xE4u;
    static constexpr ::std::size_t kField_LandingMaxSquatDepth = 0xE8u;
    static constexpr ::std::size_t kField_LandingMaxPitchDegrees = 0xECu;
    static constexpr ::std::size_t kField_LandingDefaultDurationSec = 0xF0u;
    static constexpr ::std::size_t kField_LandingSquatCurve = 0xF8u;
    static constexpr ::std::size_t kField_LandingPitchCurve = 0x100u;
    static constexpr ::std::size_t kField_LandingTailDropDegrees = 0x108u;
    static constexpr ::std::size_t kField_LandingTailDropCurve = 0x110u;
    static constexpr ::std::size_t kField_LandingMainRollAmplitudeDeg = 0x118u;
    static constexpr ::std::size_t kField_LandingCoupledImpactSpeed = 0x11Cu;
    static constexpr ::std::size_t kField_LandingShakeAmplitude = 0x120u;
    static constexpr ::std::size_t kField_LandingShakePitchAmplitudeDeg = 0x124u;
    static constexpr ::std::size_t kField_LandingShakeRollAmplitudeDeg = 0x128u;
    static constexpr ::std::size_t kField_LandingShakeFrequency = 0x12Cu;
    static constexpr ::std::size_t kField_LandingShakeRollFreqRatio = 0x130u;
    static constexpr ::std::size_t kField_LandingShakeDecayHalfTime = 0x134u;
    static constexpr ::std::size_t kField_AirborneMaxPitchDeg = 0x138u;
    static constexpr ::std::size_t kField_AirbornePitchStiffness = 0x13Cu;
    static constexpr ::std::size_t kField_AirbornePitchDamping = 0x140u;
    static constexpr ::std::size_t kField_AirborneExitDecayHalfTime = 0x144u;
    static constexpr ::std::size_t kField_MaxDeltaTime = 0x148u;
    static constexpr ::std::size_t kField_InputSmoothHalfTime = 0x14Cu;
    static constexpr ::std::size_t kField_EnableDebugLog = 0x150u;
    static constexpr ::std::size_t kField_DebugLogInterval = 0x154u;
    static constexpr ::std::size_t kField_PHGCLMIHONC = 0x158u;
    static constexpr ::std::size_t kField_JLLAFHLNOGB = 0x15Cu;
    static constexpr ::std::size_t kField_BKNNNNAHGPB = 0x160u;
    static constexpr ::std::size_t kField_ILEAEKFPHMN = 0x164u;
    static constexpr ::std::size_t kField_BGMALCODJGH = 0x168u;
    static constexpr ::std::size_t kField_AGPLODOMOJH = 0x16Cu;
    static constexpr ::std::size_t kField_EGBNJPFLEAP = 0x170u;
    static constexpr ::std::size_t kField_LDLKIMKEAJJ = 0x174u;
    static constexpr ::std::size_t kField_DPOMOFKNJAE = 0x178u;
    static constexpr ::std::size_t kField_EDIEOLJNMLF = 0x17Cu;
    static constexpr ::std::size_t kField_DMHLAFIHJBG = 0x180u;
    static constexpr ::std::size_t kField_PJIEHEEMFOA = 0x184u;
    static constexpr ::std::size_t kField_EGGEEPDBNJC = 0x188u;
    static constexpr ::std::size_t kField_CFDLCMGPHGF = 0x18Cu;
    static constexpr ::std::size_t kField_CGEFCAFCLMG = 0x190u;
    static constexpr ::std::size_t kField_MOENNEKJJHJ = 0x194u;
    static constexpr ::std::size_t kField_GOCKHHBDCIN = 0x198u;
    static constexpr ::std::size_t kField_MICBAOBIOLO = 0x19Cu;
    static constexpr ::std::size_t kField_APPNCPHKJNM = 0x1A8u;
    static constexpr ::std::size_t kField_HGIJNEEKOGG = 0x1B8u;
    static constexpr ::std::size_t kField_HBNMIJOBJJC = 0x1BCu;
    static constexpr ::std::size_t kField_OCODLAGACDH = 0x1C0u;
    static constexpr ::std::size_t kField_EIJEJLHPJJE = 0x1C4u;
    static constexpr ::std::size_t kField_BIJGPDCPBHI = 0x1C8u;
    static constexpr ::std::size_t kField_LJPFKBAONIK = 0x1CCu;
    static constexpr ::std::size_t kField_BKMNPHKHMDC = 0x1D0u;
    static constexpr ::std::size_t kField_KKDDAAOOKDB = 0x1D4u;
    static constexpr ::std::size_t kField_KLLEOIFFGBA = 0x1D8u;
    static constexpr ::std::size_t kField_GBFKBPKPBLJ = 0x1DCu;
    static constexpr ::std::size_t kField_KJEDPDFOABP = 0x1E0u;
    static constexpr ::std::size_t kField_LKIAMFBILOH = 0x1E4u;
    static constexpr ::std::size_t kField_CKCLNKFCHFN = 0x1E8u;
    static constexpr ::std::size_t kField_BPNKKHAKIHO = 0x1ECu;
    static constexpr ::std::size_t kField_HGIPNFDGHFD = 0x1F0u;
    static constexpr ::std::size_t kField_IFGAJMNPKMD = 0x1F4u;
    static constexpr ::std::size_t kField_AFMAGNHICEM = 0x1F8u;
    static constexpr ::std::size_t kField_NFHJIANILCL = 0x1FCu;
    static constexpr ::std::size_t kField_CLBCAJMJJAN = 0x200u;
    static constexpr ::std::size_t kField_IJLMNMHIKBA = 0x204u;
    static constexpr ::std::size_t kField_EOMCBEBJGAE = 0x208u;
    static constexpr ::std::size_t kField_BNDCIFFIDAF = 0x20Cu;
    static constexpr ::std::size_t kField_HDFAOGOFCEJ = 0x210u;
    static constexpr ::std::size_t kField_EACEJNAOLDF = 0x214u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF34A0A0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF347850u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_PrintDebugSnapshot = 0xF349420u;
    static constexpr ::std::uintptr_t kRva_SamplePoseThrottle = 0xF3494A0u;
    static constexpr int kSlot_SamplePoseThrottle = 5;
    static constexpr ::std::uintptr_t kRva_TriggerLandingImpact = 0xF349590u;
    static constexpr int kSlot_TriggerLandingImpact = 6;
    static constexpr ::std::uintptr_t kRva_TriggerKnockUp = 0xF349610u;
    static constexpr int kSlot_TriggerKnockUp = 7;
    static constexpr ::std::uintptr_t kRva_get_IsInKnockUp = 0xF349710u;
    static constexpr int kSlot_get_IsInKnockUp = 8;
    static constexpr ::std::uintptr_t kRva_get_KnockUpDuration = 0xF349720u;
    static constexpr int kSlot_get_KnockUpDuration = 9;
    static constexpr ::std::uintptr_t kRva_get_KnockUpAnchorEnabled = 0xF349730u;
    static constexpr int kSlot_get_KnockUpAnchorEnabled = 10;
    static constexpr ::std::uintptr_t kRva_get_KnockUpAnchorBackwardDistance = 0xF349740u;
    static constexpr int kSlot_get_KnockUpAnchorBackwardDistance = 11;
    static constexpr ::std::uintptr_t kRva_get_KnockUpAnchorTransitionTime = 0xF349750u;
    static constexpr int kSlot_get_KnockUpAnchorTransitionTime = 12;
    static constexpr ::std::uintptr_t kRva_get_KnockUpAnchorDuration = 0xF349760u;
    static constexpr int kSlot_get_KnockUpAnchorDuration = 13;
    static constexpr ::std::uintptr_t kRva_get_KnockUpNoneLockExtra = 0xF349770u;
    static constexpr int kSlot_get_KnockUpNoneLockExtra = 14;
    static constexpr ::std::uintptr_t kRva_get_KnockUpProgress01 = 0xF349780u;
    static constexpr ::std::uintptr_t kRva_TriggerLanding = 0xF349810u;
    static constexpr int kSlot_TriggerLanding = 15;
    static constexpr ::std::uintptr_t kRva_get_IsInLanding = 0xF349920u;
    static constexpr int kSlot_get_IsInLanding = 16;
    static constexpr ::std::uintptr_t kRva_get_LandingDuration = 0xF349930u;
    static constexpr ::std::uintptr_t kRva_SetAirborne = 0xF349990u;
    static constexpr int kSlot_SetAirborne = 17;
    static constexpr ::std::uintptr_t kRva_get_IsAirborne = 0xF3499F0u;
    static constexpr int kSlot_get_IsAirborne = 18;
    static constexpr ::std::uintptr_t kRva_AOEJOOMGAKE = 0xF349A00u;
    static constexpr ::std::uintptr_t kRva_GLMEMIOCLNO = 0xF349AF0u;
    static constexpr ::std::uintptr_t kRva_HMIDNEOGPMD = 0xF349BE0u;
    static constexpr ::std::uintptr_t kRva_IAHPLMFOMJA = 0xF349C30u;
    static constexpr ::std::uintptr_t kRva_FGHCBAGKMMM = 0xF349C80u;
    static constexpr ::std::uintptr_t kRva_ECCGJAHPFIO = 0xF349CD0u;
    static constexpr ::std::uintptr_t kRva_LEONDLEPJIP = 0xF349D50u;
    static constexpr ::std::uintptr_t kRva_ResetPose = 0xF349DD0u;
    static constexpr int kSlot_ResetPose = 19;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF349EF0u;
    static constexpr ::std::uintptr_t kRva_PGHNEPNFAAE = 0xF348EA0u;
    static constexpr ::std::uintptr_t kRva_HILIJBADPJH = 0xF34A030u;
    static constexpr ::std::uintptr_t kRva_JLLLDIDMLAK = 0xF34A040u;
    static constexpr ::std::uintptr_t kRva_INFFJMHAHCP = 0xF3493C0u;
    static constexpr ::std::uintptr_t kRva_FENEPELKDKO = 0xF348F80u;
    static constexpr ::std::uintptr_t kRva_NJAEGJLJOAM = 0xF349060u;
    static constexpr ::std::uintptr_t kRva_NAJOPNMPHPF = 0xF349100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameCarDynamicPose_TypeDefinitionIndex = 79427u;
#pragma pack(push, 1)
class MonoRoadRashGameCarDynamicPose : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* BodyRoot; // 0x18
    ::System::Single DefaultBodyYOffset; // 0x20
    ::System::Boolean EnableRoll; // 0x24
    ::System::Boolean EnablePitch; // 0x25
    ::System::Boolean EnableLateral; // 0x26
    ::System::Boolean EnableSquat; // 0x27
    ::System::Boolean EnableHighSpeedShake; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single MaxRollDegrees; // 0x2C
    ::System::Single RollStiffness; // 0x30
    ::System::Single RollDamping; // 0x34
    ::System::Single ReleaseChargingRollReturnHalfTime; // 0x38
    ::System::Single MaxPitchDegrees; // 0x3C
    ::System::Single PitchStiffness; // 0x40
    ::System::Single PitchDamping; // 0x44
    ::System::Single MaxLateralOffset; // 0x48
    ::System::Single LateralStiffness; // 0x4C
    ::System::Single LateralDamping; // 0x50
    ::System::Single MaxVerticalShift; // 0x54
    ::System::Single SquatStiffness; // 0x58
    ::System::Single SquatDamping; // 0x5C
    ::System::Single SpeedFactorMultiplier; // 0x60
    ::System::Single LandingImpactForce; // 0x64
    ::System::Single HighSpeedShakeThreshold; // 0x68
    ::System::Single HighSpeedShakeRollDegrees; // 0x6C
    ::System::Single HighSpeedShakePitchRatio; // 0x70
    ::System::Single HighSpeedShakeFrequency; // 0x74
    ::System::Single KnockUpMaxVerticalLift; // 0x78
    ::System::Single KnockUpMaxBackwardOffset; // 0x7C
    ::System::Single KnockUpMaxLateralOffset; // 0x80
    ::System::Single KnockUpDurationSec; // 0x84
    ::UnityEngine::AnimationCurve* KnockUpLiftCurve; // 0x88
    ::UnityEngine::AnimationCurve* KnockUpBackwardCurve; // 0x90
    ::UnityEngine::AnimationCurve* KnockUpLateralCurve; // 0x98
    ::System::Single KnockUpRotationPitchTotalDeg; // 0xA0
    ::System::Single KnockUpRotationRollTotalDeg; // 0xA4
    ::UnityEngine::AnimationCurve* KnockUpRotationCurve; // 0xA8
    ::System::Single KnockUpInitialUpwardImpulse; // 0xB0
    ::System::Single KnockUpInitialBackwardImpulse; // 0xB4
    ::System::Single KnockUpInitialLateralImpulse; // 0xB8
    ::System::Single KnockUpImpulseMaxLift; // 0xBC
    ::System::Single KnockUpImpulseMaxBackward; // 0xC0
    ::System::Single KnockUpImpulseMaxLateral; // 0xC4
    ::System::Single KnockUpImpulseStiffness; // 0xC8
    ::System::Single KnockUpImpulseDamping; // 0xCC
    ::System::Single KnockUpRecoveryHalfTime; // 0xD0
    ::System::Boolean EnableKnockUpAnchor; // 0xD4
    ::std::uint8_t _pad_0xD5[0x3];
    ::System::Single KnockUpAnchorBackwardDist; // 0xD8
    ::System::Single KnockUpAnchorTransitionTimeSec; // 0xDC
    ::System::Single KnockUpAnchorDurationSec; // 0xE0
    ::System::Single KnockUpNoneLockExtraSec; // 0xE4
    ::System::Single LandingMaxSquatDepth; // 0xE8
    ::System::Single LandingMaxPitchDegrees; // 0xEC
    ::System::Single LandingDefaultDurationSec; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::UnityEngine::AnimationCurve* LandingSquatCurve; // 0xF8
    ::UnityEngine::AnimationCurve* LandingPitchCurve; // 0x100
    ::System::Single LandingTailDropDegrees; // 0x108
    ::std::uint8_t _pad_0x10C[0x4];
    ::UnityEngine::AnimationCurve* LandingTailDropCurve; // 0x110
    ::System::Single LandingMainRollAmplitudeDeg; // 0x118
    ::System::Single LandingCoupledImpactSpeed; // 0x11C
    ::System::Single LandingShakeAmplitude; // 0x120
    ::System::Single LandingShakePitchAmplitudeDeg; // 0x124
    ::System::Single LandingShakeRollAmplitudeDeg; // 0x128
    ::System::Single LandingShakeFrequency; // 0x12C
    ::System::Single LandingShakeRollFreqRatio; // 0x130
    ::System::Single LandingShakeDecayHalfTime; // 0x134
    ::System::Single AirborneMaxPitchDeg; // 0x138
    ::System::Single AirbornePitchStiffness; // 0x13C
    ::System::Single AirbornePitchDamping; // 0x140
    ::System::Single AirborneExitDecayHalfTime; // 0x144
    ::System::Single MaxDeltaTime; // 0x148
    ::System::Single InputSmoothHalfTime; // 0x14C
    ::System::Boolean EnableDebugLog; // 0x150
    ::std::uint8_t _pad_0x151[0x3];
    ::System::Single DebugLogInterval; // 0x154
    ::System::Single PHGCLMIHONC; // 0x158
    ::System::Single JLLAFHLNOGB; // 0x15C
    ::System::Single BKNNNNAHGPB; // 0x160
    ::System::Single ILEAEKFPHMN; // 0x164
    ::System::Single BGMALCODJGH; // 0x168
    ::System::Single AGPLODOMOJH; // 0x16C
    ::System::Single EGBNJPFLEAP; // 0x170
    ::System::Single LDLKIMKEAJJ; // 0x174
    ::System::Single DPOMOFKNJAE; // 0x178
    ::System::Single EDIEOLJNMLF; // 0x17C
    ::System::Boolean DMHLAFIHJBG; // 0x180
    ::std::uint8_t _pad_0x181[0x3];
    ::System::Single PJIEHEEMFOA; // 0x184
    ::System::Single EGGEEPDBNJC; // 0x188
    ::System::Single CFDLCMGPHGF; // 0x18C
    ::System::Single CGEFCAFCLMG; // 0x190
    ::System::Single MOENNEKJJHJ; // 0x194
    ::System::Single GOCKHHBDCIN; // 0x198
    ::UnityEngine::Vector3 MICBAOBIOLO; // 0x19C
    ::UnityEngine::Quaternion APPNCPHKJNM; // 0x1A8
    ::System::Boolean HGIJNEEKOGG; // 0x1B8
    ::std::uint8_t _pad_0x1B9[0x3];
    ::System::Single HBNMIJOBJJC; // 0x1BC
    ::System::Single OCODLAGACDH; // 0x1C0
    ::System::Single EIJEJLHPJJE; // 0x1C4
    ::System::Boolean BIJGPDCPBHI; // 0x1C8
    ::std::uint8_t _pad_0x1C9[0x3];
    ::System::Single LJPFKBAONIK; // 0x1CC
    ::System::Single BKMNPHKHMDC; // 0x1D0
    ::System::Single KKDDAAOOKDB; // 0x1D4
    ::System::Single KLLEOIFFGBA; // 0x1D8
    ::System::Single GBFKBPKPBLJ; // 0x1DC
    ::System::Single KJEDPDFOABP; // 0x1E0
    ::System::Single LKIAMFBILOH; // 0x1E4
    ::System::Single CKCLNKFCHFN; // 0x1E8
    ::System::Single BPNKKHAKIHO; // 0x1EC
    ::System::Single HGIPNFDGHFD; // 0x1F0
    ::System::Single IFGAJMNPKMD; // 0x1F4
    ::System::Single AFMAGNHICEM; // 0x1F8
    ::System::Boolean NFHJIANILCL; // 0x1FC
    ::std::uint8_t _pad_0x1FD[0x3];
    ::System::Single CLBCAJMJJAN; // 0x200
    ::System::Single IJLMNMHIKBA; // 0x204
    ::System::Single EOMCBEBJGAE; // 0x208
    ::System::Boolean BNDCIFFIDAF; // 0x20C
    ::std::uint8_t _pad_0x20D[0x3];
    ::System::Single HDFAOGOFCEJ; // 0x210
    ::System::Single EACEJNAOLDF; // 0x214
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF34A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::RoadRash::EEngineState, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF347850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::RPG::Client::LittleGame::RoadRash::EEngineState a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::RoadRash::EEngineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_TICK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::RPG::Client::LittleGame::RoadRash::EEngineState a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_PrintDebugSnapshot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrintDebugSnapshot { static constexpr ::std::uintptr_t rva = 0xF349420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintDebugSnapshot"; using Fn = Fn_PrintDebugSnapshot; };
    ::System::Void PrintDebugSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_PRINTDEBUGSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_PRINTDEBUGSNAPSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SamplePoseThrottle = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SamplePoseThrottle { static constexpr ::std::uintptr_t rva = 0xF3494A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SamplePoseThrottle"; using Fn = Fn_SamplePoseThrottle; };
    ::System::Single SamplePoseThrottle(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_SAMPLEPOSETHROTTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_SAMPLEPOSETHROTTLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Single CallVirtual_SamplePoseThrottle(::System::Single a1, ::System::Single a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_TriggerLandingImpact = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TriggerLandingImpact { static constexpr ::std::uintptr_t rva = 0xF349590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TriggerLandingImpact"; using Fn = Fn_TriggerLandingImpact; };
    ::System::Void TriggerLandingImpact(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_TRIGGERLANDINGIMPACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_TRIGGERLANDINGIMPACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerLandingImpact(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_TriggerKnockUp = ::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::EKnockUpDirection, const ::MethodInfo*);
    struct Hook_TriggerKnockUp { static constexpr ::std::uintptr_t rva = 0xF349610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TriggerKnockUp"; using Fn = Fn_TriggerKnockUp; };
    ::System::Void TriggerKnockUp(::RPG::Client::LittleGame::RoadRash::EKnockUpDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_TRIGGERKNOCKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::EKnockUpDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_TRIGGERKNOCKUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerKnockUp(::RPG::Client::LittleGame::RoadRash::EKnockUpDirection a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_IsInKnockUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInKnockUp { static constexpr ::std::uintptr_t rva = 0xF349710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsInKnockUp"; using Fn = Fn_get_IsInKnockUp; };
    ::System::Boolean get_IsInKnockUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_ISINKNOCKUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_ISINKNOCKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInKnockUp() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_KnockUpDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_KnockUpDuration { static constexpr ::std::uintptr_t rva = 0xF349720u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_KnockUpDuration"; using Fn = Fn_get_KnockUpDuration; };
    ::System::Single get_KnockUpDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_KnockUpDuration() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_KnockUpAnchorEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KnockUpAnchorEnabled { static constexpr ::std::uintptr_t rva = 0xF349730u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_KnockUpAnchorEnabled"; using Fn = Fn_get_KnockUpAnchorEnabled; };
    ::System::Boolean get_KnockUpAnchorEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPANCHORENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPANCHORENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_KnockUpAnchorEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_KnockUpAnchorBackwardDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_KnockUpAnchorBackwardDistance { static constexpr ::std::uintptr_t rva = 0xF349740u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_KnockUpAnchorBackwardDistance"; using Fn = Fn_get_KnockUpAnchorBackwardDistance; };
    ::System::Single get_KnockUpAnchorBackwardDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPANCHORBACKWARDDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPANCHORBACKWARDDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_KnockUpAnchorBackwardDistance() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_KnockUpAnchorTransitionTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_KnockUpAnchorTransitionTime { static constexpr ::std::uintptr_t rva = 0xF349750u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_KnockUpAnchorTransitionTime"; using Fn = Fn_get_KnockUpAnchorTransitionTime; };
    ::System::Single get_KnockUpAnchorTransitionTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPANCHORTRANSITIONTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPANCHORTRANSITIONTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_KnockUpAnchorTransitionTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_KnockUpAnchorDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_KnockUpAnchorDuration { static constexpr ::std::uintptr_t rva = 0xF349760u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_KnockUpAnchorDuration"; using Fn = Fn_get_KnockUpAnchorDuration; };
    ::System::Single get_KnockUpAnchorDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPANCHORDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPANCHORDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_KnockUpAnchorDuration() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_KnockUpNoneLockExtra = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_KnockUpNoneLockExtra { static constexpr ::std::uintptr_t rva = 0xF349770u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_KnockUpNoneLockExtra"; using Fn = Fn_get_KnockUpNoneLockExtra; };
    ::System::Single get_KnockUpNoneLockExtra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPNONELOCKEXTRA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPNONELOCKEXTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_KnockUpNoneLockExtra() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_KnockUpProgress01 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_KnockUpProgress01 { static constexpr ::std::uintptr_t rva = 0xF349780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KnockUpProgress01"; using Fn = Fn_get_KnockUpProgress01; };
    ::System::Single get_KnockUpProgress01(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPPROGRESS01_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_KNOCKUPPROGRESS01_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerLanding = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TriggerLanding { static constexpr ::std::uintptr_t rva = 0xF349810u; static constexpr int slot = 15; static constexpr ::std::string_view name = "TriggerLanding"; using Fn = Fn_TriggerLanding; };
    ::System::Void TriggerLanding(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_TRIGGERLANDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_TRIGGERLANDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerLanding(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_IsInLanding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInLanding { static constexpr ::std::uintptr_t rva = 0xF349920u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_IsInLanding"; using Fn = Fn_get_IsInLanding; };
    ::System::Boolean get_IsInLanding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_ISINLANDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_ISINLANDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInLanding() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_LandingDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LandingDuration { static constexpr ::std::uintptr_t rva = 0xF349930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LandingDuration"; using Fn = Fn_get_LandingDuration; };
    ::System::Single get_LandingDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_LANDINGDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_LANDINGDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAirborne = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAirborne { static constexpr ::std::uintptr_t rva = 0xF349990u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SetAirborne"; using Fn = Fn_SetAirborne; };
    ::System::Void SetAirborne(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_SETAIRBORNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_SETAIRBORNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAirborne(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_IsAirborne = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAirborne { static constexpr ::std::uintptr_t rva = 0xF3499F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsAirborne"; using Fn = Fn_get_IsAirborne; };
    ::System::Boolean get_IsAirborne(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_ISAIRBORNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GET_ISAIRBORNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAirborne() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_AOEJOOMGAKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOEJOOMGAKE { static constexpr ::std::uintptr_t rva = 0xF349A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOEJOOMGAKE"; using Fn = Fn_AOEJOOMGAKE; };
    ::System::Void AOEJOOMGAKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_AOEJOOMGAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_AOEJOOMGAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLMEMIOCLNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLMEMIOCLNO { static constexpr ::std::uintptr_t rva = 0xF349AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLMEMIOCLNO"; using Fn = Fn_GLMEMIOCLNO; };
    ::System::Void GLMEMIOCLNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GLMEMIOCLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_GLMEMIOCLNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMIDNEOGPMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMIDNEOGPMD { static constexpr ::std::uintptr_t rva = 0xF349BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMIDNEOGPMD"; using Fn = Fn_HMIDNEOGPMD; };
    ::System::Void HMIDNEOGPMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_HMIDNEOGPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_HMIDNEOGPMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAHPLMFOMJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAHPLMFOMJA { static constexpr ::std::uintptr_t rva = 0xF349C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHPLMFOMJA"; using Fn = Fn_IAHPLMFOMJA; };
    ::System::Void IAHPLMFOMJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_IAHPLMFOMJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_IAHPLMFOMJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGHCBAGKMMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGHCBAGKMMM { static constexpr ::std::uintptr_t rva = 0xF349C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHCBAGKMMM"; using Fn = Fn_FGHCBAGKMMM; };
    ::System::Void FGHCBAGKMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_FGHCBAGKMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_FGHCBAGKMMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECCGJAHPFIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECCGJAHPFIO { static constexpr ::std::uintptr_t rva = 0xF349CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECCGJAHPFIO"; using Fn = Fn_ECCGJAHPFIO; };
    ::System::Void ECCGJAHPFIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_ECCGJAHPFIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_ECCGJAHPFIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEONDLEPJIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEONDLEPJIP { static constexpr ::std::uintptr_t rva = 0xF349D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEONDLEPJIP"; using Fn = Fn_LEONDLEPJIP; };
    ::System::Void LEONDLEPJIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_LEONDLEPJIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_LEONDLEPJIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPose { static constexpr ::std::uintptr_t rva = 0xF349DD0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "ResetPose"; using Fn = Fn_ResetPose; };
    ::System::Void ResetPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_RESETPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_RESETPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF349EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGHNEPNFAAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGHNEPNFAAE { static constexpr ::std::uintptr_t rva = 0xF348EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGHNEPNFAAE"; using Fn = Fn_PGHNEPNFAAE; };
    ::System::Void PGHNEPNFAAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_PGHNEPNFAAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_PGHNEPNFAAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HILIJBADPJH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HILIJBADPJH { static constexpr ::std::uintptr_t rva = 0xF34A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HILIJBADPJH"; using Fn = Fn_HILIJBADPJH; };
    ::System::Boolean HILIJBADPJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_HILIJBADPJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_HILIJBADPJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLLLDIDMLAK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLLLDIDMLAK { static constexpr ::std::uintptr_t rva = 0xF34A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLLLDIDMLAK"; using Fn = Fn_JLLLDIDMLAK; };
    ::System::Boolean JLLLDIDMLAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_JLLLDIDMLAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_JLLLDIDMLAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INFFJMHAHCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INFFJMHAHCP { static constexpr ::std::uintptr_t rva = 0xF3493C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INFFJMHAHCP"; using Fn = Fn_INFFJMHAHCP; };
    ::System::Void INFFJMHAHCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_INFFJMHAHCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_INFFJMHAHCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FENEPELKDKO = ::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FENEPELKDKO { static constexpr ::std::uintptr_t rva = 0xF348F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FENEPELKDKO"; using Fn = Fn_FENEPELKDKO; };
    static ::System::Void FENEPELKDKO(::System::Single* a1, ::System::Single* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_FENEPELKDKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_FENEPELKDKO_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_NJAEGJLJOAM = ::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single, const ::MethodInfo*);
    struct Hook_NJAEGJLJOAM { static constexpr ::std::uintptr_t rva = 0xF349060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJAEGJLJOAM"; using Fn = Fn_NJAEGJLJOAM; };
    static ::System::Void NJAEGJLJOAM(::System::Single* a1, ::System::Single* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_NJAEGJLJOAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_NJAEGJLJOAM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NAJOPNMPHPF = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NAJOPNMPHPF { static constexpr ::std::uintptr_t rva = 0xF349100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAJOPNMPHPF"; using Fn = Fn_NAJOPNMPHPF; };
    ::System::Void NAJOPNMPHPF(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_NAJOPNMPHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECARDYNAMICPOSE_NAJOPNMPHPF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameCarDynamicPose) == 0x218, "MonoRoadRashGameCarDynamicPose size mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, BodyRoot) == 0x18, "MonoRoadRashGameCarDynamicPose.BodyRoot offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, DefaultBodyYOffset) == 0x20, "MonoRoadRashGameCarDynamicPose.DefaultBodyYOffset offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EnableRoll) == 0x24, "MonoRoadRashGameCarDynamicPose.EnableRoll offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EnablePitch) == 0x25, "MonoRoadRashGameCarDynamicPose.EnablePitch offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EnableLateral) == 0x26, "MonoRoadRashGameCarDynamicPose.EnableLateral offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EnableSquat) == 0x27, "MonoRoadRashGameCarDynamicPose.EnableSquat offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EnableHighSpeedShake) == 0x28, "MonoRoadRashGameCarDynamicPose.EnableHighSpeedShake offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, MaxRollDegrees) == 0x2C, "MonoRoadRashGameCarDynamicPose.MaxRollDegrees offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, RollStiffness) == 0x30, "MonoRoadRashGameCarDynamicPose.RollStiffness offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, RollDamping) == 0x34, "MonoRoadRashGameCarDynamicPose.RollDamping offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, ReleaseChargingRollReturnHalfTime) == 0x38, "MonoRoadRashGameCarDynamicPose.ReleaseChargingRollReturnHalfTime offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, MaxPitchDegrees) == 0x3C, "MonoRoadRashGameCarDynamicPose.MaxPitchDegrees offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, PitchStiffness) == 0x40, "MonoRoadRashGameCarDynamicPose.PitchStiffness offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, PitchDamping) == 0x44, "MonoRoadRashGameCarDynamicPose.PitchDamping offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, MaxLateralOffset) == 0x48, "MonoRoadRashGameCarDynamicPose.MaxLateralOffset offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LateralStiffness) == 0x4C, "MonoRoadRashGameCarDynamicPose.LateralStiffness offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LateralDamping) == 0x50, "MonoRoadRashGameCarDynamicPose.LateralDamping offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, MaxVerticalShift) == 0x54, "MonoRoadRashGameCarDynamicPose.MaxVerticalShift offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, SquatStiffness) == 0x58, "MonoRoadRashGameCarDynamicPose.SquatStiffness offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, SquatDamping) == 0x5C, "MonoRoadRashGameCarDynamicPose.SquatDamping offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, SpeedFactorMultiplier) == 0x60, "MonoRoadRashGameCarDynamicPose.SpeedFactorMultiplier offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingImpactForce) == 0x64, "MonoRoadRashGameCarDynamicPose.LandingImpactForce offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, HighSpeedShakeThreshold) == 0x68, "MonoRoadRashGameCarDynamicPose.HighSpeedShakeThreshold offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, HighSpeedShakeRollDegrees) == 0x6C, "MonoRoadRashGameCarDynamicPose.HighSpeedShakeRollDegrees offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, HighSpeedShakePitchRatio) == 0x70, "MonoRoadRashGameCarDynamicPose.HighSpeedShakePitchRatio offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, HighSpeedShakeFrequency) == 0x74, "MonoRoadRashGameCarDynamicPose.HighSpeedShakeFrequency offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpMaxVerticalLift) == 0x78, "MonoRoadRashGameCarDynamicPose.KnockUpMaxVerticalLift offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpMaxBackwardOffset) == 0x7C, "MonoRoadRashGameCarDynamicPose.KnockUpMaxBackwardOffset offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpMaxLateralOffset) == 0x80, "MonoRoadRashGameCarDynamicPose.KnockUpMaxLateralOffset offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpDurationSec) == 0x84, "MonoRoadRashGameCarDynamicPose.KnockUpDurationSec offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpLiftCurve) == 0x88, "MonoRoadRashGameCarDynamicPose.KnockUpLiftCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpBackwardCurve) == 0x90, "MonoRoadRashGameCarDynamicPose.KnockUpBackwardCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpLateralCurve) == 0x98, "MonoRoadRashGameCarDynamicPose.KnockUpLateralCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpRotationPitchTotalDeg) == 0xA0, "MonoRoadRashGameCarDynamicPose.KnockUpRotationPitchTotalDeg offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpRotationRollTotalDeg) == 0xA4, "MonoRoadRashGameCarDynamicPose.KnockUpRotationRollTotalDeg offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpRotationCurve) == 0xA8, "MonoRoadRashGameCarDynamicPose.KnockUpRotationCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpInitialUpwardImpulse) == 0xB0, "MonoRoadRashGameCarDynamicPose.KnockUpInitialUpwardImpulse offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpInitialBackwardImpulse) == 0xB4, "MonoRoadRashGameCarDynamicPose.KnockUpInitialBackwardImpulse offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpInitialLateralImpulse) == 0xB8, "MonoRoadRashGameCarDynamicPose.KnockUpInitialLateralImpulse offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpImpulseMaxLift) == 0xBC, "MonoRoadRashGameCarDynamicPose.KnockUpImpulseMaxLift offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpImpulseMaxBackward) == 0xC0, "MonoRoadRashGameCarDynamicPose.KnockUpImpulseMaxBackward offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpImpulseMaxLateral) == 0xC4, "MonoRoadRashGameCarDynamicPose.KnockUpImpulseMaxLateral offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpImpulseStiffness) == 0xC8, "MonoRoadRashGameCarDynamicPose.KnockUpImpulseStiffness offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpImpulseDamping) == 0xCC, "MonoRoadRashGameCarDynamicPose.KnockUpImpulseDamping offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpRecoveryHalfTime) == 0xD0, "MonoRoadRashGameCarDynamicPose.KnockUpRecoveryHalfTime offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EnableKnockUpAnchor) == 0xD4, "MonoRoadRashGameCarDynamicPose.EnableKnockUpAnchor offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpAnchorBackwardDist) == 0xD8, "MonoRoadRashGameCarDynamicPose.KnockUpAnchorBackwardDist offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpAnchorTransitionTimeSec) == 0xDC, "MonoRoadRashGameCarDynamicPose.KnockUpAnchorTransitionTimeSec offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpAnchorDurationSec) == 0xE0, "MonoRoadRashGameCarDynamicPose.KnockUpAnchorDurationSec offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KnockUpNoneLockExtraSec) == 0xE4, "MonoRoadRashGameCarDynamicPose.KnockUpNoneLockExtraSec offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingMaxSquatDepth) == 0xE8, "MonoRoadRashGameCarDynamicPose.LandingMaxSquatDepth offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingMaxPitchDegrees) == 0xEC, "MonoRoadRashGameCarDynamicPose.LandingMaxPitchDegrees offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingDefaultDurationSec) == 0xF0, "MonoRoadRashGameCarDynamicPose.LandingDefaultDurationSec offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingSquatCurve) == 0xF8, "MonoRoadRashGameCarDynamicPose.LandingSquatCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingPitchCurve) == 0x100, "MonoRoadRashGameCarDynamicPose.LandingPitchCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingTailDropDegrees) == 0x108, "MonoRoadRashGameCarDynamicPose.LandingTailDropDegrees offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingTailDropCurve) == 0x110, "MonoRoadRashGameCarDynamicPose.LandingTailDropCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingMainRollAmplitudeDeg) == 0x118, "MonoRoadRashGameCarDynamicPose.LandingMainRollAmplitudeDeg offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingCoupledImpactSpeed) == 0x11C, "MonoRoadRashGameCarDynamicPose.LandingCoupledImpactSpeed offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingShakeAmplitude) == 0x120, "MonoRoadRashGameCarDynamicPose.LandingShakeAmplitude offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingShakePitchAmplitudeDeg) == 0x124, "MonoRoadRashGameCarDynamicPose.LandingShakePitchAmplitudeDeg offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingShakeRollAmplitudeDeg) == 0x128, "MonoRoadRashGameCarDynamicPose.LandingShakeRollAmplitudeDeg offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingShakeFrequency) == 0x12C, "MonoRoadRashGameCarDynamicPose.LandingShakeFrequency offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingShakeRollFreqRatio) == 0x130, "MonoRoadRashGameCarDynamicPose.LandingShakeRollFreqRatio offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LandingShakeDecayHalfTime) == 0x134, "MonoRoadRashGameCarDynamicPose.LandingShakeDecayHalfTime offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, AirborneMaxPitchDeg) == 0x138, "MonoRoadRashGameCarDynamicPose.AirborneMaxPitchDeg offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, AirbornePitchStiffness) == 0x13C, "MonoRoadRashGameCarDynamicPose.AirbornePitchStiffness offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, AirbornePitchDamping) == 0x140, "MonoRoadRashGameCarDynamicPose.AirbornePitchDamping offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, AirborneExitDecayHalfTime) == 0x144, "MonoRoadRashGameCarDynamicPose.AirborneExitDecayHalfTime offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, MaxDeltaTime) == 0x148, "MonoRoadRashGameCarDynamicPose.MaxDeltaTime offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, InputSmoothHalfTime) == 0x14C, "MonoRoadRashGameCarDynamicPose.InputSmoothHalfTime offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EnableDebugLog) == 0x150, "MonoRoadRashGameCarDynamicPose.EnableDebugLog offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, DebugLogInterval) == 0x154, "MonoRoadRashGameCarDynamicPose.DebugLogInterval offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, PHGCLMIHONC) == 0x158, "MonoRoadRashGameCarDynamicPose.PHGCLMIHONC offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, JLLAFHLNOGB) == 0x15C, "MonoRoadRashGameCarDynamicPose.JLLAFHLNOGB offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, BKNNNNAHGPB) == 0x160, "MonoRoadRashGameCarDynamicPose.BKNNNNAHGPB offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, ILEAEKFPHMN) == 0x164, "MonoRoadRashGameCarDynamicPose.ILEAEKFPHMN offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, BGMALCODJGH) == 0x168, "MonoRoadRashGameCarDynamicPose.BGMALCODJGH offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, AGPLODOMOJH) == 0x16C, "MonoRoadRashGameCarDynamicPose.AGPLODOMOJH offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EGBNJPFLEAP) == 0x170, "MonoRoadRashGameCarDynamicPose.EGBNJPFLEAP offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LDLKIMKEAJJ) == 0x174, "MonoRoadRashGameCarDynamicPose.LDLKIMKEAJJ offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, DPOMOFKNJAE) == 0x178, "MonoRoadRashGameCarDynamicPose.DPOMOFKNJAE offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EDIEOLJNMLF) == 0x17C, "MonoRoadRashGameCarDynamicPose.EDIEOLJNMLF offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, DMHLAFIHJBG) == 0x180, "MonoRoadRashGameCarDynamicPose.DMHLAFIHJBG offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, PJIEHEEMFOA) == 0x184, "MonoRoadRashGameCarDynamicPose.PJIEHEEMFOA offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EGGEEPDBNJC) == 0x188, "MonoRoadRashGameCarDynamicPose.EGGEEPDBNJC offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, CFDLCMGPHGF) == 0x18C, "MonoRoadRashGameCarDynamicPose.CFDLCMGPHGF offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, CGEFCAFCLMG) == 0x190, "MonoRoadRashGameCarDynamicPose.CGEFCAFCLMG offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, MOENNEKJJHJ) == 0x194, "MonoRoadRashGameCarDynamicPose.MOENNEKJJHJ offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, GOCKHHBDCIN) == 0x198, "MonoRoadRashGameCarDynamicPose.GOCKHHBDCIN offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, MICBAOBIOLO) == 0x19C, "MonoRoadRashGameCarDynamicPose.MICBAOBIOLO offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, APPNCPHKJNM) == 0x1A8, "MonoRoadRashGameCarDynamicPose.APPNCPHKJNM offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, HGIJNEEKOGG) == 0x1B8, "MonoRoadRashGameCarDynamicPose.HGIJNEEKOGG offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, HBNMIJOBJJC) == 0x1BC, "MonoRoadRashGameCarDynamicPose.HBNMIJOBJJC offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, OCODLAGACDH) == 0x1C0, "MonoRoadRashGameCarDynamicPose.OCODLAGACDH offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EIJEJLHPJJE) == 0x1C4, "MonoRoadRashGameCarDynamicPose.EIJEJLHPJJE offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, BIJGPDCPBHI) == 0x1C8, "MonoRoadRashGameCarDynamicPose.BIJGPDCPBHI offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LJPFKBAONIK) == 0x1CC, "MonoRoadRashGameCarDynamicPose.LJPFKBAONIK offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, BKMNPHKHMDC) == 0x1D0, "MonoRoadRashGameCarDynamicPose.BKMNPHKHMDC offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KKDDAAOOKDB) == 0x1D4, "MonoRoadRashGameCarDynamicPose.KKDDAAOOKDB offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KLLEOIFFGBA) == 0x1D8, "MonoRoadRashGameCarDynamicPose.KLLEOIFFGBA offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, GBFKBPKPBLJ) == 0x1DC, "MonoRoadRashGameCarDynamicPose.GBFKBPKPBLJ offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, KJEDPDFOABP) == 0x1E0, "MonoRoadRashGameCarDynamicPose.KJEDPDFOABP offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, LKIAMFBILOH) == 0x1E4, "MonoRoadRashGameCarDynamicPose.LKIAMFBILOH offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, CKCLNKFCHFN) == 0x1E8, "MonoRoadRashGameCarDynamicPose.CKCLNKFCHFN offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, BPNKKHAKIHO) == 0x1EC, "MonoRoadRashGameCarDynamicPose.BPNKKHAKIHO offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, HGIPNFDGHFD) == 0x1F0, "MonoRoadRashGameCarDynamicPose.HGIPNFDGHFD offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, IFGAJMNPKMD) == 0x1F4, "MonoRoadRashGameCarDynamicPose.IFGAJMNPKMD offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, AFMAGNHICEM) == 0x1F8, "MonoRoadRashGameCarDynamicPose.AFMAGNHICEM offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, NFHJIANILCL) == 0x1FC, "MonoRoadRashGameCarDynamicPose.NFHJIANILCL offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, CLBCAJMJJAN) == 0x200, "MonoRoadRashGameCarDynamicPose.CLBCAJMJJAN offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, IJLMNMHIKBA) == 0x204, "MonoRoadRashGameCarDynamicPose.IJLMNMHIKBA offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EOMCBEBJGAE) == 0x208, "MonoRoadRashGameCarDynamicPose.EOMCBEBJGAE offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, BNDCIFFIDAF) == 0x20C, "MonoRoadRashGameCarDynamicPose.BNDCIFFIDAF offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, HDFAOGOFCEJ) == 0x210, "MonoRoadRashGameCarDynamicPose.HDFAOGOFCEJ offset mismatch");
static_assert(offsetof(MonoRoadRashGameCarDynamicPose, EACEJNAOLDF) == 0x214, "MonoRoadRashGameCarDynamicPose.EACEJNAOLDF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
