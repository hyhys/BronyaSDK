#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FollowRoadMovement__EndBehavior.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition__Style.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD555E0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ADD_STOPENDREACHED_OFFSET UNITYSDK_OFFSET(0xFD4CE70)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_REMOVE_STOPENDREACHED_OFFSET UNITYSDK_OFFSET(0xFD4CEE0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ADD_EVENTPOINTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFD4CF50)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_REMOVE_EVENTPOINTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFD4CFD0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xFD4D050)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xFD4D060)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ORIENTTOCURVE_OFFSET UNITYSDK_OFFSET(0xFD4D0E0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SET_ORIENTTOCURVE_OFFSET UNITYSDK_OFFSET(0xFD4D0F0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_CURRENTDISTANCE_OFFSET UNITYSDK_OFFSET(0xFD4D100)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_CURRENTRATIO_OFFSET UNITYSDK_OFFSET(0xFD4D110)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_TOTALDISTANCE_OFFSET UNITYSDK_OFFSET(0xFD4D180)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ISROADVALID_OFFSET UNITYSDK_OFFSET(0xFD4D190)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ISUSINGTRACKEXTENSION_OFFSET UNITYSDK_OFFSET(0xFD4D1F0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_VERTICALACCELERATION_OFFSET UNITYSDK_OFFSET(0xFD4D250)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_VERTICALVELOCITY_OFFSET UNITYSDK_OFFSET(0xFD4D260)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0xFD4D2B0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ACTUALSPEED_OFFSET UNITYSDK_OFFSET(0xFD4D2D0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xFD4D350)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_TILTANGLE_OFFSET UNITYSDK_OFFSET(0xFD4D360)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ENABLETURNTILT_OFFSET UNITYSDK_OFFSET(0xFD4D370)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SET_ENABLETURNTILT_OFFSET UNITYSDK_OFFSET(0xFD4D380)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_TANGENTIALACCELERATION_OFFSET UNITYSDK_OFFSET(0xFD4D390)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_PITCHANGLE_OFFSET UNITYSDK_OFFSET(0xFD4D3A0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ENABLEPITCHTILT_OFFSET UNITYSDK_OFFSET(0xFD4D3B0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SET_ENABLEPITCHTILT_OFFSET UNITYSDK_OFFSET(0xFD4D3C0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETENDBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xFD4D3D0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_STARTMOVEMENT_OFFSET UNITYSDK_OFFSET(0xFD4D420)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_STOPMOVEMENT_OFFSET UNITYSDK_OFFSET(0xFD4F1B0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xFD4F990)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFD4FA80)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_JADDDINDBJN_OFFSET UNITYSDK_OFFSET(0xFD4FAD0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ENLJKGKNNIK_OFFSET UNITYSDK_OFFSET(0xFD4FCA0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IJPJKGDFLMO_OFFSET UNITYSDK_OFFSET(0xFD4E9E0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_LNANHBKCNDH_OFFSET UNITYSDK_OFFSET(0xFD4EC80)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IOFFHIAOLDH_OFFSET UNITYSDK_OFFSET(0xFD4FD20)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SWITCHCAMERA_OFFSET UNITYSDK_OFFSET(0xFD4FDF0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ODKAIENEJEM_OFFSET UNITYSDK_OFFSET(0xFD50030)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_JCMKMFICHEC_OFFSET UNITYSDK_OFFSET(0xFD50460)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_MKDNLILCJOJ_OFFSET UNITYSDK_OFFSET(0xFD4EFA0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IJAMPIHGOLC_OFFSET UNITYSDK_OFFSET(0xFD4F2C0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_MHPJGDFJDDK_OFFSET UNITYSDK_OFFSET(0xFD50110)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_AFABPOFAECP_OFFSET UNITYSDK_OFFSET(0xFD50600)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_BOBNJFKAJDC_OFFSET UNITYSDK_OFFSET(0xFD504F0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_CAMERAINSTANCE_OFFSET UNITYSDK_OFFSET(0xFD50740)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ACTIVECAMERAALIAS_OFFSET UNITYSDK_OFFSET(0xFD50750)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xFD50760)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ADJGCCLBFLH_OFFSET UNITYSDK_OFFSET(0xFD51330)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_MOMJMHMGFKI_OFFSET UNITYSDK_OFFSET(0xFD51610)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ACJJHFFIMOF_OFFSET UNITYSDK_OFFSET(0xFD51AF0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IGPCPNHMCHN_OFFSET UNITYSDK_OFFSET(0xFD4DE30)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ELPOMBFHJIC_OFFSET UNITYSDK_OFFSET(0xFD52530)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_NDJBEHEJDIP_OFFSET UNITYSDK_OFFSET(0xFD52690)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_FKPJBIBNFAL_OFFSET UNITYSDK_OFFSET(0xFD527E0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_BJJHOFCDKFI_OFFSET UNITYSDK_OFFSET(0xFD52C30)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_DILHAFPKGEK_OFFSET UNITYSDK_OFFSET(0xFD50F50)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_HDCCIPCDPOG_OFFSET UNITYSDK_OFFSET(0xFD522A0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_HDPEBDGODGA_OFFSET UNITYSDK_OFFSET(0xFD4D770)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETROAD_OFFSET UNITYSDK_OFFSET(0xFD52D50)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETROAD_OFFSET_2 UNITYSDK_OFFSET(0xFD52DA0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETPOSITIONBYRATIO_OFFSET UNITYSDK_OFFSET(0xFD52EB0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETPOSITIONBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xFD52F90)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETREVERSE_OFFSET UNITYSDK_OFFSET(0xFD53060)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_LLCODMBIAMM_OFFSET UNITYSDK_OFFSET(0xFD530B0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CLAHMIJGMCO_OFFSET UNITYSDK_OFFSET(0xFD4F070)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_HNBAGANJGFM_OFFSET UNITYSDK_OFFSET(0xFD513B0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_EHKJJOJDLEK_OFFSET UNITYSDK_OFFSET(0xFD539C0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_NDNDAFFBJMC_OFFSET UNITYSDK_OFFSET(0xFD53DA0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_BENKDDCHCNP_OFFSET UNITYSDK_OFFSET(0xFD533A0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_JHGCHAILNKJ_OFFSET UNITYSDK_OFFSET(0xFD536B0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_NGEAAJPJHJM_OFFSET UNITYSDK_OFFSET(0xFD544E0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_APAHEGJAEPH_OFFSET UNITYSDK_OFFSET(0xFD511E0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IMMPDALFDKJ_OFFSET UNITYSDK_OFFSET(0xFD54850)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CFLOBLJHJHN_OFFSET UNITYSDK_OFFSET(0xFD54B50)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_DDEKLDPPJFL_OFFSET UNITYSDK_OFFSET(0xFD54E50)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_KBAJCCOGKCH_OFFSET UNITYSDK_OFFSET(0xFD55220)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_JBMFPECBMIG_OFFSET UNITYSDK_OFFSET(0xFD54630)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_DLBOPJBAEGE_OFFSET UNITYSDK_OFFSET(0xFD51860)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_PLOEBDELPDN_OFFSET UNITYSDK_OFFSET(0xFD4F310)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_AFGOKALHLAA_OFFSET UNITYSDK_OFFSET(0xFD51A70)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_BCMHOAGKBIA_OFFSET UNITYSDK_OFFSET(0xFD4F3F0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ENDEGDCMACK_OFFSET UNITYSDK_OFFSET(0xFD4DA70)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_EOKKJABIGGC_OFFSET UNITYSDK_OFFSET(0xFD510A0)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_MKHKLKGPMGI_OFFSET UNITYSDK_OFFSET(0xFD50D30)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_KCGJLAGKBOG_OFFSET UNITYSDK_OFFSET(0xFD55550)

namespace RPGTools::RoadGenerator {
namespace offsets {
struct FollowRoadMovement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50778u;
    static constexpr ::std::size_t kSize = 0x208u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__displayCurveSpeed = 0x18u;
    static constexpr ::std::size_t kField__displayDistance = 0x1Cu;
    static constexpr ::std::size_t kField__displayTiltAngle = 0x20u;
    static constexpr ::std::size_t kField__displayTangentialAcceleration = 0x24u;
    static constexpr ::std::size_t kField__displayPitchAngle = 0x28u;
    static constexpr ::std::size_t kField__roadCurve = 0x30u;
    static constexpr ::std::size_t kField__orientToCurve = 0x38u;
    static constexpr ::std::size_t kField__endBehavior = 0x3Cu;
    static constexpr ::std::size_t kField__minSpeed = 0x40u;
    static constexpr ::std::size_t kField__maxSpeed = 0x44u;
    static constexpr ::std::size_t kField__initialSpeed = 0x48u;
    static constexpr ::std::size_t kField__uphillAcceleration = 0x4Cu;
    static constexpr ::std::size_t kField__downhillAcceleration = 0x50u;
    static constexpr ::std::size_t kField__maxAccelerationAngle = 0x54u;
    static constexpr ::std::size_t kField__sideOffset = 0x58u;
    static constexpr ::std::size_t kField__normOffset = 0x5Cu;
    static constexpr ::std::size_t kField__startRatio = 0x60u;
    static constexpr ::std::size_t kField__reverseDirection = 0x64u;
    static constexpr ::std::size_t kField__enableTurnTilt = 0x65u;
    static constexpr ::std::size_t kField__tiltTarget = 0x68u;
    static constexpr ::std::size_t kField__tiltAngleRatio = 0x70u;
    static constexpr ::std::size_t kField__maxTiltAngle = 0x74u;
    static constexpr ::std::size_t kField__tiltLerpHalfTime = 0x78u;
    static constexpr ::std::size_t kField__tiltPredictTime = 0x7Cu;
    static constexpr ::std::size_t kField__tiltPredictMaxDistance = 0x80u;
    static constexpr ::std::size_t kField__invertTilt = 0x84u;
    static constexpr ::std::size_t kField__enablePitchTilt = 0x85u;
    static constexpr ::std::size_t kField__pitchFullAcceleration = 0x88u;
    static constexpr ::std::size_t kField__maxPitchAngle = 0x8Cu;
    static constexpr ::std::size_t kField__pitchLerpHalfTime = 0x90u;
    static constexpr ::std::size_t kField__invertPitch = 0x94u;
    static constexpr ::std::size_t kField__verticalAccelerationSmoothTime = 0x98u;
    static constexpr ::std::size_t kField__cameraPrefab = 0xA0u;
    static constexpr ::std::size_t kField__aimTarget = 0xA8u;
    static constexpr ::std::size_t kField__activeCameraPriority = 0xB0u;
    static constexpr ::std::size_t kField__inactiveCameraPriority = 0xB4u;
    static constexpr ::std::size_t kField__mainCameraBlendType = 0xB8u;
    static constexpr ::std::size_t kField__mainCameraBlendTime = 0xBCu;
    static constexpr ::std::size_t kField__extraCameras = 0xC0u;
    static constexpr ::std::size_t kField__enableCameraSwitchPoints = 0xC8u;
    static constexpr ::std::size_t kField__openFollowOffset = 0xCCu;
    static constexpr ::std::size_t kField__closedFollowOffset = 0xD8u;
    static constexpr ::std::size_t kField__switchBlendDuration = 0xE4u;
    static constexpr ::std::size_t kField__openToCloseEarlyPercentage = 0xE8u;
    static constexpr ::std::size_t kField__closeToOpenDelayTime = 0xECu;
    static constexpr ::std::size_t kField__enableSpeedPoints = 0xF0u;
    static constexpr ::std::size_t kField__speedPointArriveEpsilon = 0xF4u;
    static constexpr ::std::size_t kField__enableEventPoints = 0xF8u;
    static constexpr ::std::size_t kField__logEventPointTrigger = 0xF9u;
    static constexpr ::std::size_t kField__displayVelocity = 0xFCu;
    static constexpr ::std::size_t kField__displayActualSpeed = 0x108u;
    static constexpr ::std::size_t kField__debugDrawRotation = 0x10Cu;
    static constexpr ::std::size_t kField__debugDrawActualSpeed = 0x10Du;
    static constexpr ::std::size_t kField__debugDrawLength = 0x110u;
    static constexpr ::std::size_t kField__enableSpeedLineEffect = 0x114u;
    static constexpr ::std::size_t kField__speedLineThreshold = 0x118u;
    static constexpr ::std::size_t kField__speedLineParams = 0x120u;
    static constexpr ::std::size_t kField_DJFOGJILCGK = 0x128u;
    static constexpr ::std::size_t kField_MDGKPPMEFGB = 0x130u;
    static constexpr ::std::size_t kField_KGBADDFPBHM = 0x138u;
    static constexpr ::std::size_t kField_DEOHDBMNOLE = 0x13Cu;
    static constexpr ::std::size_t kField_GPCAJJHABFL = 0x140u;
    static constexpr ::std::size_t kField_CECBHBJJDHD = 0x144u;
    static constexpr ::std::size_t kField_PDLBMPEAPBP = 0x148u;
    static constexpr ::std::size_t kField_AEKJJEIFDJM = 0x149u;
    static constexpr ::std::size_t kField_IJCADHBKKIA = 0x14Cu;
    static constexpr ::std::size_t kField_NLKKHKIIIDO = 0x158u;
    static constexpr ::std::size_t kField_NABOFBICBON = 0x164u;
    static constexpr ::std::size_t kField_DOHMBNMJKPE = 0x168u;
    static constexpr ::std::size_t kField_LABGEJAMOJJ = 0x16Cu;
    static constexpr ::std::size_t kField_CJGBAEIMBJC = 0x170u;
    static constexpr ::std::size_t kField_KBNDPPOOPJB = 0x174u;
    static constexpr ::std::size_t kField_AKBDNKGLCPB = 0x178u;
    static constexpr ::std::size_t kField_DODKANMNAKD = 0x180u;
    static constexpr ::std::size_t kField_FPHBMFGHHNB = 0x188u;
    static constexpr ::std::size_t kField_LKFKJBLKEEM = 0x190u;
    static constexpr ::std::size_t kField_BECILLMCCFA = 0x198u;
    static constexpr ::std::size_t kField_IFDCFDKCPDL = 0x1A0u;
    static constexpr ::std::size_t kField_JNONIGFMABE = 0x1A8u;
    static constexpr ::std::size_t kField_FFCJAOGLAFL = 0x1B0u;
    static constexpr ::std::size_t kField_IIKGHEDPCCJ = 0x1B4u;
    static constexpr ::std::size_t kField_FALPOEFLMKG = 0x1C0u;
    static constexpr ::std::size_t kField_HCMJEKFMICG = 0x1CCu;
    static constexpr ::std::size_t kField_NLJNBGBHJOJ = 0x1D8u;
    static constexpr ::std::size_t kField_ABKJPOCCDOD = 0x1D9u;
    static constexpr ::std::size_t kField_DAANMPPKKGN = 0x1E0u;
    static constexpr ::std::size_t kField_OHKDAJGOACL = 0x1E8u;
    static constexpr ::std::size_t kField_DBMHKAPGDHL = 0x1F0u;
    static constexpr ::std::size_t kField_StopEndReached = 0x1F8u;
    static constexpr ::std::size_t kField_EventPointTriggered = 0x200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD555E0u;
    static constexpr ::std::uintptr_t kRva_add_StopEndReached = 0xFD4CE70u;
    static constexpr ::std::uintptr_t kRva_remove_StopEndReached = 0xFD4CEE0u;
    static constexpr ::std::uintptr_t kRva_add_EventPointTriggered = 0xFD4CF50u;
    static constexpr ::std::uintptr_t kRva_remove_EventPointTriggered = 0xFD4CFD0u;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0xFD4D050u;
    static constexpr ::std::uintptr_t kRva_set_Speed = 0xFD4D060u;
    static constexpr ::std::uintptr_t kRva_get_OrientToCurve = 0xFD4D0E0u;
    static constexpr ::std::uintptr_t kRva_set_OrientToCurve = 0xFD4D0F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDistance = 0xFD4D100u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRatio = 0xFD4D110u;
    static constexpr ::std::uintptr_t kRva_get_TotalDistance = 0xFD4D180u;
    static constexpr ::std::uintptr_t kRva_get_IsRoadValid = 0xFD4D190u;
    static constexpr ::std::uintptr_t kRva_get_IsUsingTrackExtension = 0xFD4D1F0u;
    static constexpr ::std::uintptr_t kRva_get_VerticalAcceleration = 0xFD4D250u;
    static constexpr ::std::uintptr_t kRva_get_VerticalVelocity = 0xFD4D260u;
    static constexpr ::std::uintptr_t kRva_get_Velocity = 0xFD4D2B0u;
    static constexpr ::std::uintptr_t kRva_get_ActualSpeed = 0xFD4D2D0u;
    static constexpr ::std::uintptr_t kRva_get_IsRunning = 0xFD4D350u;
    static constexpr ::std::uintptr_t kRva_get_TiltAngle = 0xFD4D360u;
    static constexpr ::std::uintptr_t kRva_get_EnableTurnTilt = 0xFD4D370u;
    static constexpr ::std::uintptr_t kRva_set_EnableTurnTilt = 0xFD4D380u;
    static constexpr ::std::uintptr_t kRva_get_TangentialAcceleration = 0xFD4D390u;
    static constexpr ::std::uintptr_t kRva_get_PitchAngle = 0xFD4D3A0u;
    static constexpr ::std::uintptr_t kRva_get_EnablePitchTilt = 0xFD4D3B0u;
    static constexpr ::std::uintptr_t kRva_set_EnablePitchTilt = 0xFD4D3C0u;
    static constexpr ::std::uintptr_t kRva_SetEndBehavior = 0xFD4D3D0u;
    static constexpr ::std::uintptr_t kRva_StartMovement = 0xFD4D420u;
    static constexpr ::std::uintptr_t kRva_StopMovement = 0xFD4F1B0u;
    static constexpr ::std::uintptr_t kRva_ActiveCamera = 0xFD4F990u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFD4FA80u;
    static constexpr ::std::uintptr_t kRva_JADDDINDBJN = 0xFD4FAD0u;
    static constexpr ::std::uintptr_t kRva_ENLJKGKNNIK = 0xFD4FCA0u;
    static constexpr ::std::uintptr_t kRva_IJPJKGDFLMO = 0xFD4E9E0u;
    static constexpr ::std::uintptr_t kRva_LNANHBKCNDH = 0xFD4EC80u;
    static constexpr ::std::uintptr_t kRva_IOFFHIAOLDH = 0xFD4FD20u;
    static constexpr ::std::uintptr_t kRva_SwitchCamera = 0xFD4FDF0u;
    static constexpr ::std::uintptr_t kRva_ODKAIENEJEM = 0xFD50030u;
    static constexpr ::std::uintptr_t kRva_JCMKMFICHEC = 0xFD50460u;
    static constexpr ::std::uintptr_t kRva_MKDNLILCJOJ = 0xFD4EFA0u;
    static constexpr ::std::uintptr_t kRva_IJAMPIHGOLC = 0xFD4F2C0u;
    static constexpr ::std::uintptr_t kRva_MHPJGDFJDDK = 0xFD50110u;
    static constexpr ::std::uintptr_t kRva_AFABPOFAECP = 0xFD50600u;
    static constexpr ::std::uintptr_t kRva_BOBNJFKAJDC = 0xFD504F0u;
    static constexpr ::std::uintptr_t kRva_get_CameraInstance = 0xFD50740u;
    static constexpr ::std::uintptr_t kRva_get_ActiveCameraAlias = 0xFD50750u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFD50760u;
    static constexpr ::std::uintptr_t kRva_ADJGCCLBFLH = 0xFD51330u;
    static constexpr ::std::uintptr_t kRva_MOMJMHMGFKI = 0xFD51610u;
    static constexpr ::std::uintptr_t kRva_ACJJHFFIMOF = 0xFD51AF0u;
    static constexpr ::std::uintptr_t kRva_IGPCPNHMCHN = 0xFD4DE30u;
    static constexpr ::std::uintptr_t kRva_ELPOMBFHJIC = 0xFD52530u;
    static constexpr ::std::uintptr_t kRva_NDJBEHEJDIP = 0xFD52690u;
    static constexpr ::std::uintptr_t kRva_FKPJBIBNFAL = 0xFD527E0u;
    static constexpr ::std::uintptr_t kRva_BJJHOFCDKFI = 0xFD52C30u;
    static constexpr ::std::uintptr_t kRva_DILHAFPKGEK = 0xFD50F50u;
    static constexpr ::std::uintptr_t kRva_HDCCIPCDPOG = 0xFD522A0u;
    static constexpr ::std::uintptr_t kRva_HDPEBDGODGA = 0xFD4D770u;
    static constexpr ::std::uintptr_t kRva_SetRoad = 0xFD52D50u;
    static constexpr ::std::uintptr_t kRva_SetRoad_2 = 0xFD52DA0u;
    static constexpr ::std::uintptr_t kRva_SetPositionByRatio = 0xFD52EB0u;
    static constexpr ::std::uintptr_t kRva_SetPositionByDistance = 0xFD52F90u;
    static constexpr ::std::uintptr_t kRva_SetReverse = 0xFD53060u;
    static constexpr ::std::uintptr_t kRva_LLCODMBIAMM = 0xFD530B0u;
    static constexpr ::std::uintptr_t kRva_CLAHMIJGMCO = 0xFD4F070u;
    static constexpr ::std::uintptr_t kRva_HNBAGANJGFM = 0xFD513B0u;
    static constexpr ::std::uintptr_t kRva_EHKJJOJDLEK = 0xFD539C0u;
    static constexpr ::std::uintptr_t kRva_NDNDAFFBJMC = 0xFD53DA0u;
    static constexpr ::std::uintptr_t kRva_BENKDDCHCNP = 0xFD533A0u;
    static constexpr ::std::uintptr_t kRva_JHGCHAILNKJ = 0xFD536B0u;
    static constexpr ::std::uintptr_t kRva_NGEAAJPJHJM = 0xFD544E0u;
    static constexpr ::std::uintptr_t kRva_APAHEGJAEPH = 0xFD511E0u;
    static constexpr ::std::uintptr_t kRva_IMMPDALFDKJ = 0xFD54850u;
    static constexpr ::std::uintptr_t kRva_CFLOBLJHJHN = 0xFD54B50u;
    static constexpr ::std::uintptr_t kRva_DDEKLDPPJFL = 0xFD54E50u;
    static constexpr ::std::uintptr_t kRva_KBAJCCOGKCH = 0xFD55220u;
    static constexpr ::std::uintptr_t kRva_JBMFPECBMIG = 0xFD54630u;
    static constexpr ::std::uintptr_t kRva_DLBOPJBAEGE = 0xFD51860u;
    static constexpr ::std::uintptr_t kRva_PLOEBDELPDN = 0xFD4F310u;
    static constexpr ::std::uintptr_t kRva_AFGOKALHLAA = 0xFD51A70u;
    static constexpr ::std::uintptr_t kRva_BCMHOAGKBIA = 0xFD4F3F0u;
    static constexpr ::std::uintptr_t kRva_ENDEGDCMACK = 0xFD4DA70u;
    static constexpr ::std::uintptr_t kRva_EOKKJABIGGC = 0xFD510A0u;
    static constexpr ::std::uintptr_t kRva_MKHKLKGPMGI = 0xFD50D30u;
    static constexpr ::std::uintptr_t kRva_KCGJLAGKBOG = 0xFD55550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowRoadMovement_TypeDefinitionIndex = 50778u;
#pragma pack(push, 1)
class FollowRoadMovement : public ::UnityEngine::MonoBehaviour {
public:
    using ExtraCameraConfig = ::RPGTools::RoadGenerator::FollowRoadMovement__ExtraCameraConfig;
    using CMOOKCDKGJE = ::RPGTools::RoadGenerator::FollowRoadMovement__CMOOKCDKGJE;
    using SpeedLineEffectParams = ::RPGTools::RoadGenerator::FollowRoadMovement__SpeedLineEffectParams;
    using EndBehavior = ::RPGTools::RoadGenerator::FollowRoadMovement__EndBehavior;
    using u_u_c = ::RPGTools::RoadGenerator::FollowRoadMovement__u_u_c;
    ::System::Single _displayCurveSpeed; // 0x18
    ::System::Single _displayDistance; // 0x1C
    ::System::Single _displayTiltAngle; // 0x20
    ::System::Single _displayTangentialAcceleration; // 0x24
    ::System::Single _displayPitchAngle; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::BansheeGz::BGSpline::Curve::BGCurve* _roadCurve; // 0x30
    ::System::Boolean _orientToCurve; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPGTools::RoadGenerator::FollowRoadMovement__EndBehavior _endBehavior; // 0x3C
    ::System::Single _minSpeed; // 0x40
    ::System::Single _maxSpeed; // 0x44
    ::System::Single _initialSpeed; // 0x48
    ::System::Single _uphillAcceleration; // 0x4C
    ::System::Single _downhillAcceleration; // 0x50
    ::System::Single _maxAccelerationAngle; // 0x54
    ::System::Single _sideOffset; // 0x58
    ::System::Single _normOffset; // 0x5C
    ::System::Single _startRatio; // 0x60
    ::System::Boolean _reverseDirection; // 0x64
    ::System::Boolean _enableTurnTilt; // 0x65
    ::std::uint8_t _pad_0x66[0x2];
    ::UnityEngine::Transform* _tiltTarget; // 0x68
    ::System::Single _tiltAngleRatio; // 0x70
    ::System::Single _maxTiltAngle; // 0x74
    ::System::Single _tiltLerpHalfTime; // 0x78
    ::System::Single _tiltPredictTime; // 0x7C
    ::System::Single _tiltPredictMaxDistance; // 0x80
    ::System::Boolean _invertTilt; // 0x84
    ::System::Boolean _enablePitchTilt; // 0x85
    ::std::uint8_t _pad_0x86[0x2];
    ::System::Single _pitchFullAcceleration; // 0x88
    ::System::Single _maxPitchAngle; // 0x8C
    ::System::Single _pitchLerpHalfTime; // 0x90
    ::System::Boolean _invertPitch; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Single _verticalAccelerationSmoothTime; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::UnityEngine::GameObject* _cameraPrefab; // 0xA0
    ::UnityEngine::Transform* _aimTarget; // 0xA8
    ::System::Int32 _activeCameraPriority; // 0xB0
    ::System::Int32 _inactiveCameraPriority; // 0xB4
    ::Cinemachine::CinemachineBlendDefinition__Style _mainCameraBlendType; // 0xB8
    ::System::Single _mainCameraBlendTime; // 0xBC
    ::Il2CppList<::RPGTools::RoadGenerator::FollowRoadMovement__ExtraCameraConfig*>* _extraCameras; // 0xC0
    ::System::Boolean _enableCameraSwitchPoints; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::UnityEngine::Vector3 _openFollowOffset; // 0xCC
    ::UnityEngine::Vector3 _closedFollowOffset; // 0xD8
    ::System::Single _switchBlendDuration; // 0xE4
    ::System::Single _openToCloseEarlyPercentage; // 0xE8
    ::System::Single _closeToOpenDelayTime; // 0xEC
    ::System::Boolean _enableSpeedPoints; // 0xF0
    ::std::uint8_t _pad_0xF1[0x3];
    ::System::Single _speedPointArriveEpsilon; // 0xF4
    ::System::Boolean _enableEventPoints; // 0xF8
    ::System::Boolean _logEventPointTrigger; // 0xF9
    ::std::uint8_t _pad_0xFA[0x2];
    ::UnityEngine::Vector3 _displayVelocity; // 0xFC
    ::System::Single _displayActualSpeed; // 0x108
    ::System::Boolean _debugDrawRotation; // 0x10C
    ::System::Boolean _debugDrawActualSpeed; // 0x10D
    ::std::uint8_t _pad_0x10E[0x2];
    ::System::Single _debugDrawLength; // 0x110
    ::System::Boolean _enableSpeedLineEffect; // 0x114
    ::std::uint8_t _pad_0x115[0x3];
    ::System::Single _speedLineThreshold; // 0x118
    ::std::uint8_t _pad_0x11C[0x4];
    ::RPGTools::RoadGenerator::FollowRoadMovement__SpeedLineEffectParams* _speedLineParams; // 0x120
    ::BansheeGz::BGSpline::Components::BGCcMath* DJFOGJILCGK; // 0x128
    ::RPG::Client::TrackExtensionMonoPlugin* MDGKPPMEFGB; // 0x130
    ::System::Single KGBADDFPBHM; // 0x138
    ::System::Single DEOHDBMNOLE; // 0x13C
    ::System::Boolean GPCAJJHABFL; // 0x140
    ::std::uint8_t _pad_0x141[0x3];
    ::System::Single CECBHBJJDHD; // 0x144
    ::System::Boolean PDLBMPEAPBP; // 0x148
    ::System::Boolean AEKJJEIFDJM; // 0x149
    ::std::uint8_t _pad_0x14A[0x2];
    ::UnityEngine::Vector3 IJCADHBKKIA; // 0x14C
    ::UnityEngine::Vector3 NLKKHKIIIDO; // 0x158
    ::System::Single NABOFBICBON; // 0x164
    ::System::Boolean DOHMBNMJKPE; // 0x168
    ::std::uint8_t _pad_0x169[0x3];
    ::System::Single LABGEJAMOJJ; // 0x16C
    ::System::Single CJGBAEIMBJC; // 0x170
    ::System::Single KBNDPPOOPJB; // 0x174
    ::System::Single AKBDNKGLCPB; // 0x178
    ::std::uint8_t _pad_0x17C[0x4];
    ::UnityEngine::GameObject* DODKANMNAKD; // 0x180
    ::System::String* FPHBMFGHHNB; // 0x188
    ::RPGTools::RoadGenerator::TrackSamplePointDetector* LKFKJBLKEEM; // 0x190
    ::System::Single BECILLMCCFA; // 0x198
    ::std::uint8_t _pad_0x19C[0x4];
    ::Il2CppList<::RPGTools::RoadGenerator::FollowRoadMovement__CMOOKCDKGJE*>* IFDCFDKCPDL; // 0x1A0
    ::Il2CppList<::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint*>* JNONIGFMABE; // 0x1A8
    ::System::Int32 FFCJAOGLAFL; // 0x1B0
    ::UnityEngine::Vector3 IIKGHEDPCCJ; // 0x1B4
    ::UnityEngine::Vector3 FALPOEFLMKG; // 0x1C0
    ::UnityEngine::Vector3 HCMJEKFMICG; // 0x1CC
    ::System::Boolean NLJNBGBHJOJ; // 0x1D8
    ::System::Boolean ABKJPOCCDOD; // 0x1D9
    ::std::uint8_t _pad_0x1DA[0x6];
    ::RPG::GameCore::SpeedLineEffect* DAANMPPKKGN; // 0x1E0
    ::Il2CppList<::RPG::GameCore::GameEntity*>* OHKDAJGOACL; // 0x1E8
    ::System::Boolean DBMHKAPGDHL; // 0x1F0
    ::std::uint8_t _pad_0x1F1[0x7];
    ::System::Action* StopEndReached; // 0x1F8
    ::Il2CppObject* EventPointTriggered; // 0x200
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD555E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_StopEndReached = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_StopEndReached { static constexpr ::std::uintptr_t rva = 0xFD4CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_StopEndReached"; using Fn = Fn_add_StopEndReached; };
    ::System::Void add_StopEndReached(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ADD_STOPENDREACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ADD_STOPENDREACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_StopEndReached = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_StopEndReached { static constexpr ::std::uintptr_t rva = 0xFD4CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_StopEndReached"; using Fn = Fn_remove_StopEndReached; };
    ::System::Void remove_StopEndReached(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_REMOVE_STOPENDREACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_REMOVE_STOPENDREACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_EventPointTriggered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_EventPointTriggered { static constexpr ::std::uintptr_t rva = 0xFD4CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_EventPointTriggered"; using Fn = Fn_add_EventPointTriggered; };
    ::System::Void add_EventPointTriggered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ADD_EVENTPOINTTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ADD_EVENTPOINTTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_EventPointTriggered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_EventPointTriggered { static constexpr ::std::uintptr_t rva = 0xFD4CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_EventPointTriggered"; using Fn = Fn_remove_EventPointTriggered; };
    ::System::Void remove_EventPointTriggered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_REMOVE_EVENTPOINTTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_REMOVE_EVENTPOINTTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0xFD4D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::System::Single get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Speed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Speed { static constexpr ::std::uintptr_t rva = 0xFD4D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Speed"; using Fn = Fn_set_Speed; };
    ::System::Void set_Speed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SET_SPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SET_SPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrientToCurve = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrientToCurve { static constexpr ::std::uintptr_t rva = 0xFD4D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrientToCurve"; using Fn = Fn_get_OrientToCurve; };
    ::System::Boolean get_OrientToCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ORIENTTOCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ORIENTTOCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrientToCurve = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_OrientToCurve { static constexpr ::std::uintptr_t rva = 0xFD4D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrientToCurve"; using Fn = Fn_set_OrientToCurve; };
    ::System::Void set_OrientToCurve(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SET_ORIENTTOCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SET_ORIENTTOCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDistance { static constexpr ::std::uintptr_t rva = 0xFD4D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDistance"; using Fn = Fn_get_CurrentDistance; };
    ::System::Single get_CurrentDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_CURRENTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_CURRENTDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRatio { static constexpr ::std::uintptr_t rva = 0xFD4D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRatio"; using Fn = Fn_get_CurrentRatio; };
    ::System::Single get_CurrentRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_CURRENTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_CURRENTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDistance { static constexpr ::std::uintptr_t rva = 0xFD4D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDistance"; using Fn = Fn_get_TotalDistance; };
    ::System::Single get_TotalDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_TOTALDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_TOTALDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRoadValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRoadValid { static constexpr ::std::uintptr_t rva = 0xFD4D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRoadValid"; using Fn = Fn_get_IsRoadValid; };
    ::System::Boolean get_IsRoadValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ISROADVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ISROADVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUsingTrackExtension = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUsingTrackExtension { static constexpr ::std::uintptr_t rva = 0xFD4D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUsingTrackExtension"; using Fn = Fn_get_IsUsingTrackExtension; };
    ::System::Boolean get_IsUsingTrackExtension(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ISUSINGTRACKEXTENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ISUSINGTRACKEXTENSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VerticalAcceleration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_VerticalAcceleration { static constexpr ::std::uintptr_t rva = 0xFD4D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VerticalAcceleration"; using Fn = Fn_get_VerticalAcceleration; };
    ::System::Single get_VerticalAcceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_VERTICALACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_VERTICALACCELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VerticalVelocity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_VerticalVelocity { static constexpr ::std::uintptr_t rva = 0xFD4D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VerticalVelocity"; using Fn = Fn_get_VerticalVelocity; };
    ::System::Single get_VerticalVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_VERTICALVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_VERTICALVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Velocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Velocity { static constexpr ::std::uintptr_t rva = 0xFD4D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Velocity"; using Fn = Fn_get_Velocity; };
    ::UnityEngine::Vector3 get_Velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActualSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActualSpeed { static constexpr ::std::uintptr_t rva = 0xFD4D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActualSpeed"; using Fn = Fn_get_ActualSpeed; };
    ::System::Single get_ActualSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ACTUALSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ACTUALSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRunning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRunning { static constexpr ::std::uintptr_t rva = 0xFD4D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRunning"; using Fn = Fn_get_IsRunning; };
    ::System::Boolean get_IsRunning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ISRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ISRUNNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TiltAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TiltAngle { static constexpr ::std::uintptr_t rva = 0xFD4D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TiltAngle"; using Fn = Fn_get_TiltAngle; };
    ::System::Single get_TiltAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_TILTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_TILTANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableTurnTilt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableTurnTilt { static constexpr ::std::uintptr_t rva = 0xFD4D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableTurnTilt"; using Fn = Fn_get_EnableTurnTilt; };
    ::System::Boolean get_EnableTurnTilt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ENABLETURNTILT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ENABLETURNTILT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableTurnTilt = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableTurnTilt { static constexpr ::std::uintptr_t rva = 0xFD4D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableTurnTilt"; using Fn = Fn_set_EnableTurnTilt; };
    ::System::Void set_EnableTurnTilt(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SET_ENABLETURNTILT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SET_ENABLETURNTILT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TangentialAcceleration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TangentialAcceleration { static constexpr ::std::uintptr_t rva = 0xFD4D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TangentialAcceleration"; using Fn = Fn_get_TangentialAcceleration; };
    ::System::Single get_TangentialAcceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_TANGENTIALACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_TANGENTIALACCELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PitchAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PitchAngle { static constexpr ::std::uintptr_t rva = 0xFD4D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PitchAngle"; using Fn = Fn_get_PitchAngle; };
    ::System::Single get_PitchAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_PITCHANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_PITCHANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnablePitchTilt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnablePitchTilt { static constexpr ::std::uintptr_t rva = 0xFD4D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnablePitchTilt"; using Fn = Fn_get_EnablePitchTilt; };
    ::System::Boolean get_EnablePitchTilt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ENABLEPITCHTILT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ENABLEPITCHTILT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnablePitchTilt = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnablePitchTilt { static constexpr ::std::uintptr_t rva = 0xFD4D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnablePitchTilt"; using Fn = Fn_set_EnablePitchTilt; };
    ::System::Void set_EnablePitchTilt(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SET_ENABLEPITCHTILT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SET_ENABLEPITCHTILT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEndBehavior = ::System::Void (*)(void*, ::RPGTools::RoadGenerator::FollowRoadMovement__EndBehavior, const ::MethodInfo*);
    struct Hook_SetEndBehavior { static constexpr ::std::uintptr_t rva = 0xFD4D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndBehavior"; using Fn = Fn_SetEndBehavior; };
    ::System::Void SetEndBehavior(::RPGTools::RoadGenerator::FollowRoadMovement__EndBehavior a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETENDBEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::RoadGenerator::FollowRoadMovement__EndBehavior, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETENDBEHAVIOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartMovement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartMovement { static constexpr ::std::uintptr_t rva = 0xFD4D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMovement"; using Fn = Fn_StartMovement; };
    ::System::Void StartMovement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_STARTMOVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_STARTMOVEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopMovement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopMovement { static constexpr ::std::uintptr_t rva = 0xFD4F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopMovement"; using Fn = Fn_StopMovement; };
    ::System::Void StopMovement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_STOPMOVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_STOPMOVEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActiveCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActiveCamera { static constexpr ::std::uintptr_t rva = 0xFD4F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveCamera"; using Fn = Fn_ActiveCamera; };
    ::System::Void ActiveCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ACTIVECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFD4FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JADDDINDBJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JADDDINDBJN { static constexpr ::std::uintptr_t rva = 0xFD4FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JADDDINDBJN"; using Fn = Fn_JADDDINDBJN; };
    ::System::Void JADDDINDBJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_JADDDINDBJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_JADDDINDBJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENLJKGKNNIK = ::System::Void (*)(void*, ::UnityEngine::GameObject**, const ::MethodInfo*);
    struct Hook_ENLJKGKNNIK { static constexpr ::std::uintptr_t rva = 0xFD4FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENLJKGKNNIK"; using Fn = Fn_ENLJKGKNNIK; };
    ::System::Void ENLJKGKNNIK(::UnityEngine::GameObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ENLJKGKNNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ENLJKGKNNIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJPJKGDFLMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJPJKGDFLMO { static constexpr ::std::uintptr_t rva = 0xFD4E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJPJKGDFLMO"; using Fn = Fn_IJPJKGDFLMO; };
    ::System::Void IJPJKGDFLMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IJPJKGDFLMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IJPJKGDFLMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNANHBKCNDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNANHBKCNDH { static constexpr ::std::uintptr_t rva = 0xFD4EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNANHBKCNDH"; using Fn = Fn_LNANHBKCNDH; };
    ::System::Void LNANHBKCNDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_LNANHBKCNDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_LNANHBKCNDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOFFHIAOLDH = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IOFFHIAOLDH { static constexpr ::std::uintptr_t rva = 0xFD4FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOFFHIAOLDH"; using Fn = Fn_IOFFHIAOLDH; };
    ::System::Void IOFFHIAOLDH(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IOFFHIAOLDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IOFFHIAOLDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchCamera = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SwitchCamera { static constexpr ::std::uintptr_t rva = 0xFD4FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchCamera"; using Fn = Fn_SwitchCamera; };
    ::System::Boolean SwitchCamera(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SWITCHCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SWITCHCAMERA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODKAIENEJEM = ::RPGTools::RoadGenerator::FollowRoadMovement__ExtraCameraConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ODKAIENEJEM { static constexpr ::std::uintptr_t rva = 0xFD50030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKAIENEJEM"; using Fn = Fn_ODKAIENEJEM; };
    ::RPGTools::RoadGenerator::FollowRoadMovement__ExtraCameraConfig* ODKAIENEJEM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ODKAIENEJEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::RoadGenerator::FollowRoadMovement__ExtraCameraConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ODKAIENEJEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCMKMFICHEC = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JCMKMFICHEC { static constexpr ::std::uintptr_t rva = 0xFD50460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCMKMFICHEC"; using Fn = Fn_JCMKMFICHEC; };
    ::UnityEngine::GameObject* JCMKMFICHEC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_JCMKMFICHEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_JCMKMFICHEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKDNLILCJOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKDNLILCJOJ { static constexpr ::std::uintptr_t rva = 0xFD4EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKDNLILCJOJ"; using Fn = Fn_MKDNLILCJOJ; };
    ::System::Void MKDNLILCJOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_MKDNLILCJOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_MKDNLILCJOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJAMPIHGOLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJAMPIHGOLC { static constexpr ::std::uintptr_t rva = 0xFD4F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJAMPIHGOLC"; using Fn = Fn_IJAMPIHGOLC; };
    ::System::Void IJAMPIHGOLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IJAMPIHGOLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IJAMPIHGOLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHPJGDFJDDK = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_MHPJGDFJDDK { static constexpr ::std::uintptr_t rva = 0xFD50110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHPJGDFJDDK"; using Fn = Fn_MHPJGDFJDDK; };
    ::System::Void MHPJGDFJDDK(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_MHPJGDFJDDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_MHPJGDFJDDK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AFABPOFAECP = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AFABPOFAECP { static constexpr ::std::uintptr_t rva = 0xFD50600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFABPOFAECP"; using Fn = Fn_AFABPOFAECP; };
    ::System::Void AFABPOFAECP(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_AFABPOFAECP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_AFABPOFAECP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BOBNJFKAJDC = ::Cinemachine::CinemachineBrain* (*)(void*, const ::MethodInfo*);
    struct Hook_BOBNJFKAJDC { static constexpr ::std::uintptr_t rva = 0xFD504F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOBNJFKAJDC"; using Fn = Fn_BOBNJFKAJDC; };
    ::Cinemachine::CinemachineBrain* BOBNJFKAJDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_BOBNJFKAJDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBrain* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_BOBNJFKAJDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraInstance = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraInstance { static constexpr ::std::uintptr_t rva = 0xFD50740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraInstance"; using Fn = Fn_get_CameraInstance; };
    ::UnityEngine::GameObject* get_CameraInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_CAMERAINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_CAMERAINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveCameraAlias = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveCameraAlias { static constexpr ::std::uintptr_t rva = 0xFD50750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveCameraAlias"; using Fn = Fn_get_ActiveCameraAlias; };
    ::System::String* get_ActiveCameraAlias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ACTIVECAMERAALIAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_GET_ACTIVECAMERAALIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFD50760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADJGCCLBFLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADJGCCLBFLH { static constexpr ::std::uintptr_t rva = 0xFD51330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADJGCCLBFLH"; using Fn = Fn_ADJGCCLBFLH; };
    ::System::Void ADJGCCLBFLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ADJGCCLBFLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ADJGCCLBFLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOMJMHMGFKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOMJMHMGFKI { static constexpr ::std::uintptr_t rva = 0xFD51610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOMJMHMGFKI"; using Fn = Fn_MOMJMHMGFKI; };
    ::System::Void MOMJMHMGFKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_MOMJMHMGFKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_MOMJMHMGFKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACJJHFFIMOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACJJHFFIMOF { static constexpr ::std::uintptr_t rva = 0xFD51AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJJHFFIMOF"; using Fn = Fn_ACJJHFFIMOF; };
    ::System::Void ACJJHFFIMOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ACJJHFFIMOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ACJJHFFIMOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGPCPNHMCHN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IGPCPNHMCHN { static constexpr ::std::uintptr_t rva = 0xFD4DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGPCPNHMCHN"; using Fn = Fn_IGPCPNHMCHN; };
    ::System::Void IGPCPNHMCHN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IGPCPNHMCHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IGPCPNHMCHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELPOMBFHJIC = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ELPOMBFHJIC { static constexpr ::std::uintptr_t rva = 0xFD52530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELPOMBFHJIC"; using Fn = Fn_ELPOMBFHJIC; };
    ::System::Void ELPOMBFHJIC(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ELPOMBFHJIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ELPOMBFHJIC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NDJBEHEJDIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NDJBEHEJDIP { static constexpr ::std::uintptr_t rva = 0xFD52690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDJBEHEJDIP"; using Fn = Fn_NDJBEHEJDIP; };
    ::System::Void NDJBEHEJDIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_NDJBEHEJDIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_NDJBEHEJDIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKPJBIBNFAL = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FKPJBIBNFAL { static constexpr ::std::uintptr_t rva = 0xFD527E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKPJBIBNFAL"; using Fn = Fn_FKPJBIBNFAL; };
    ::System::Single FKPJBIBNFAL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_FKPJBIBNFAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_FKPJBIBNFAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJJHOFCDKFI = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BJJHOFCDKFI { static constexpr ::std::uintptr_t rva = 0xFD52C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJJHOFCDKFI"; using Fn = Fn_BJJHOFCDKFI; };
    ::UnityEngine::Vector3 BJJHOFCDKFI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_BJJHOFCDKFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_BJJHOFCDKFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DILHAFPKGEK = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_DILHAFPKGEK { static constexpr ::std::uintptr_t rva = 0xFD50F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DILHAFPKGEK"; using Fn = Fn_DILHAFPKGEK; };
    ::UnityEngine::Vector3 DILHAFPKGEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_DILHAFPKGEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_DILHAFPKGEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDCCIPCDPOG = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HDCCIPCDPOG { static constexpr ::std::uintptr_t rva = 0xFD522A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDCCIPCDPOG"; using Fn = Fn_HDCCIPCDPOG; };
    static ::UnityEngine::Vector3 HDCCIPCDPOG(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_HDCCIPCDPOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_HDCCIPCDPOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HDPEBDGODGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDPEBDGODGA { static constexpr ::std::uintptr_t rva = 0xFD4D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDPEBDGODGA"; using Fn = Fn_HDPEBDGODGA; };
    ::System::Void HDPEBDGODGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_HDPEBDGODGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_HDPEBDGODGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRoad = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*);
    struct Hook_SetRoad { static constexpr ::std::uintptr_t rva = 0xFD52D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRoad"; using Fn = Fn_SetRoad; };
    ::System::Void SetRoad(::BansheeGz::BGSpline::Curve::BGCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETROAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETROAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRoad_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetRoad_2 { static constexpr ::std::uintptr_t rva = 0xFD52DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRoad"; using Fn = Fn_SetRoad_2; };
    ::System::Void SetRoad_2(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETROAD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETROAD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPositionByRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPositionByRatio { static constexpr ::std::uintptr_t rva = 0xFD52EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositionByRatio"; using Fn = Fn_SetPositionByRatio; };
    ::System::Void SetPositionByRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETPOSITIONBYRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETPOSITIONBYRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPositionByDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPositionByDistance { static constexpr ::std::uintptr_t rva = 0xFD52F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositionByDistance"; using Fn = Fn_SetPositionByDistance; };
    ::System::Void SetPositionByDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETPOSITIONBYDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETPOSITIONBYDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetReverse = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetReverse { static constexpr ::std::uintptr_t rva = 0xFD53060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReverse"; using Fn = Fn_SetReverse; };
    ::System::Void SetReverse(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETREVERSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_SETREVERSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLCODMBIAMM = ::Il2CppList<::Cinemachine::CinemachineTransposer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LLCODMBIAMM { static constexpr ::std::uintptr_t rva = 0xFD530B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCODMBIAMM"; using Fn = Fn_LLCODMBIAMM; };
    ::Il2CppList<::Cinemachine::CinemachineTransposer*>* LLCODMBIAMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_LLCODMBIAMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Cinemachine::CinemachineTransposer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_LLCODMBIAMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLAHMIJGMCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLAHMIJGMCO { static constexpr ::std::uintptr_t rva = 0xFD4F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLAHMIJGMCO"; using Fn = Fn_CLAHMIJGMCO; };
    ::System::Void CLAHMIJGMCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CLAHMIJGMCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CLAHMIJGMCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNBAGANJGFM = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HNBAGANJGFM { static constexpr ::std::uintptr_t rva = 0xFD513B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNBAGANJGFM"; using Fn = Fn_HNBAGANJGFM; };
    ::System::Void HNBAGANJGFM(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_HNBAGANJGFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_HNBAGANJGFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHKJJOJDLEK = ::System::Single (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EHKJJOJDLEK { static constexpr ::std::uintptr_t rva = 0xFD539C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHKJJOJDLEK"; using Fn = Fn_EHKJJOJDLEK; };
    ::System::Single EHKJJOJDLEK(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_EHKJJOJDLEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_EHKJJOJDLEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDNDAFFBJMC = ::System::Single (*)(::Il2CppObject*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NDNDAFFBJMC { static constexpr ::std::uintptr_t rva = 0xFD53DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDNDAFFBJMC"; using Fn = Fn_NDNDAFFBJMC; };
    static ::System::Single NDNDAFFBJMC(::Il2CppObject* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_NDNDAFFBJMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppObject*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_NDNDAFFBJMC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BENKDDCHCNP = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BENKDDCHCNP { static constexpr ::std::uintptr_t rva = 0xFD533A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BENKDDCHCNP"; using Fn = Fn_BENKDDCHCNP; };
    ::System::Void BENKDDCHCNP(::Il2CppObject* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_BENKDDCHCNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_BENKDDCHCNP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JHGCHAILNKJ = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JHGCHAILNKJ { static constexpr ::std::uintptr_t rva = 0xFD536B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHGCHAILNKJ"; using Fn = Fn_JHGCHAILNKJ; };
    ::System::Void JHGCHAILNKJ(::Il2CppObject* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_JHGCHAILNKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_JHGCHAILNKJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NGEAAJPJHJM = ::System::Void (*)(void*, ::System::Int32, ::RPGTools::RoadGenerator::TrackSamplePointDetector__CameraPointSample*, const ::MethodInfo*);
    struct Hook_NGEAAJPJHJM { static constexpr ::std::uintptr_t rva = 0xFD544E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGEAAJPJHJM"; using Fn = Fn_NGEAAJPJHJM; };
    ::System::Void NGEAAJPJHJM(::System::Int32 a1, ::RPGTools::RoadGenerator::TrackSamplePointDetector__CameraPointSample* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_NGEAAJPJHJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPGTools::RoadGenerator::TrackSamplePointDetector__CameraPointSample*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_NGEAAJPJHJM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APAHEGJAEPH = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_APAHEGJAEPH { static constexpr ::std::uintptr_t rva = 0xFD511E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APAHEGJAEPH"; using Fn = Fn_APAHEGJAEPH; };
    ::System::Void APAHEGJAEPH(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_APAHEGJAEPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_APAHEGJAEPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IMMPDALFDKJ = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IMMPDALFDKJ { static constexpr ::std::uintptr_t rva = 0xFD54850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMMPDALFDKJ"; using Fn = Fn_IMMPDALFDKJ; };
    ::System::Void IMMPDALFDKJ(::Il2CppObject* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IMMPDALFDKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_IMMPDALFDKJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CFLOBLJHJHN = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CFLOBLJHJHN { static constexpr ::std::uintptr_t rva = 0xFD54B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFLOBLJHJHN"; using Fn = Fn_CFLOBLJHJHN; };
    ::System::Void CFLOBLJHJHN(::Il2CppObject* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CFLOBLJHJHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CFLOBLJHJHN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DDEKLDPPJFL = ::System::Void (*)(void*, ::RPGTools::RoadGenerator::TrackSamplePointDetector__EventPoint*, const ::MethodInfo*);
    struct Hook_DDEKLDPPJFL { static constexpr ::std::uintptr_t rva = 0xFD54E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDEKLDPPJFL"; using Fn = Fn_DDEKLDPPJFL; };
    ::System::Void DDEKLDPPJFL(::RPGTools::RoadGenerator::TrackSamplePointDetector__EventPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_DDEKLDPPJFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::RoadGenerator::TrackSamplePointDetector__EventPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_DDEKLDPPJFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBAJCCOGKCH = ::System::Void (*)(void*, ::RPGTools::RoadGenerator::TrackSamplePointDetector__EventPoint*, const ::MethodInfo*);
    struct Hook_KBAJCCOGKCH { static constexpr ::std::uintptr_t rva = 0xFD55220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBAJCCOGKCH"; using Fn = Fn_KBAJCCOGKCH; };
    ::System::Void KBAJCCOGKCH(::RPGTools::RoadGenerator::TrackSamplePointDetector__EventPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_KBAJCCOGKCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::RoadGenerator::TrackSamplePointDetector__EventPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_KBAJCCOGKCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBMFPECBMIG = ::System::Void (*)(void*, ::Cinemachine::CinemachineTransposer*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JBMFPECBMIG { static constexpr ::std::uintptr_t rva = 0xFD54630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMFPECBMIG"; using Fn = Fn_JBMFPECBMIG; };
    ::System::Void JBMFPECBMIG(::Cinemachine::CinemachineTransposer* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_JBMFPECBMIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineTransposer*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_JBMFPECBMIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLBOPJBAEGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLBOPJBAEGE { static constexpr ::std::uintptr_t rva = 0xFD51860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBOPJBAEGE"; using Fn = Fn_DLBOPJBAEGE; };
    ::System::Void DLBOPJBAEGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_DLBOPJBAEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_DLBOPJBAEGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLOEBDELPDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLOEBDELPDN { static constexpr ::std::uintptr_t rva = 0xFD4F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOEBDELPDN"; using Fn = Fn_PLOEBDELPDN; };
    ::System::Void PLOEBDELPDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_PLOEBDELPDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_PLOEBDELPDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFGOKALHLAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFGOKALHLAA { static constexpr ::std::uintptr_t rva = 0xFD51A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGOKALHLAA"; using Fn = Fn_AFGOKALHLAA; };
    ::System::Void AFGOKALHLAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_AFGOKALHLAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_AFGOKALHLAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCMHOAGKBIA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BCMHOAGKBIA { static constexpr ::std::uintptr_t rva = 0xFD4F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMHOAGKBIA"; using Fn = Fn_BCMHOAGKBIA; };
    ::System::Void BCMHOAGKBIA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_BCMHOAGKBIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_BCMHOAGKBIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENDEGDCMACK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENDEGDCMACK { static constexpr ::std::uintptr_t rva = 0xFD4DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENDEGDCMACK"; using Fn = Fn_ENDEGDCMACK; };
    ::System::Void ENDEGDCMACK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ENDEGDCMACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_ENDEGDCMACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOKKJABIGGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOKKJABIGGC { static constexpr ::std::uintptr_t rva = 0xFD510A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOKKJABIGGC"; using Fn = Fn_EOKKJABIGGC; };
    ::System::Void EOKKJABIGGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_EOKKJABIGGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_EOKKJABIGGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKHKLKGPMGI = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MKHKLKGPMGI { static constexpr ::std::uintptr_t rva = 0xFD50D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKHKLKGPMGI"; using Fn = Fn_MKHKLKGPMGI; };
    ::System::Boolean MKHKLKGPMGI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_MKHKLKGPMGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_MKHKLKGPMGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCGJLAGKBOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCGJLAGKBOG { static constexpr ::std::uintptr_t rva = 0xFD55550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCGJLAGKBOG"; using Fn = Fn_KCGJLAGKBOG; };
    ::System::Void KCGJLAGKBOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_KCGJLAGKBOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_KCGJLAGKBOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowRoadMovement) == 0x208, "FollowRoadMovement size mismatch");
static_assert(offsetof(FollowRoadMovement, _displayCurveSpeed) == 0x18, "FollowRoadMovement._displayCurveSpeed offset mismatch");
static_assert(offsetof(FollowRoadMovement, _displayDistance) == 0x1C, "FollowRoadMovement._displayDistance offset mismatch");
static_assert(offsetof(FollowRoadMovement, _displayTiltAngle) == 0x20, "FollowRoadMovement._displayTiltAngle offset mismatch");
static_assert(offsetof(FollowRoadMovement, _displayTangentialAcceleration) == 0x24, "FollowRoadMovement._displayTangentialAcceleration offset mismatch");
static_assert(offsetof(FollowRoadMovement, _displayPitchAngle) == 0x28, "FollowRoadMovement._displayPitchAngle offset mismatch");
static_assert(offsetof(FollowRoadMovement, _roadCurve) == 0x30, "FollowRoadMovement._roadCurve offset mismatch");
static_assert(offsetof(FollowRoadMovement, _orientToCurve) == 0x38, "FollowRoadMovement._orientToCurve offset mismatch");
static_assert(offsetof(FollowRoadMovement, _endBehavior) == 0x3C, "FollowRoadMovement._endBehavior offset mismatch");
static_assert(offsetof(FollowRoadMovement, _minSpeed) == 0x40, "FollowRoadMovement._minSpeed offset mismatch");
static_assert(offsetof(FollowRoadMovement, _maxSpeed) == 0x44, "FollowRoadMovement._maxSpeed offset mismatch");
static_assert(offsetof(FollowRoadMovement, _initialSpeed) == 0x48, "FollowRoadMovement._initialSpeed offset mismatch");
static_assert(offsetof(FollowRoadMovement, _uphillAcceleration) == 0x4C, "FollowRoadMovement._uphillAcceleration offset mismatch");
static_assert(offsetof(FollowRoadMovement, _downhillAcceleration) == 0x50, "FollowRoadMovement._downhillAcceleration offset mismatch");
static_assert(offsetof(FollowRoadMovement, _maxAccelerationAngle) == 0x54, "FollowRoadMovement._maxAccelerationAngle offset mismatch");
static_assert(offsetof(FollowRoadMovement, _sideOffset) == 0x58, "FollowRoadMovement._sideOffset offset mismatch");
static_assert(offsetof(FollowRoadMovement, _normOffset) == 0x5C, "FollowRoadMovement._normOffset offset mismatch");
static_assert(offsetof(FollowRoadMovement, _startRatio) == 0x60, "FollowRoadMovement._startRatio offset mismatch");
static_assert(offsetof(FollowRoadMovement, _reverseDirection) == 0x64, "FollowRoadMovement._reverseDirection offset mismatch");
static_assert(offsetof(FollowRoadMovement, _enableTurnTilt) == 0x65, "FollowRoadMovement._enableTurnTilt offset mismatch");
static_assert(offsetof(FollowRoadMovement, _tiltTarget) == 0x68, "FollowRoadMovement._tiltTarget offset mismatch");
static_assert(offsetof(FollowRoadMovement, _tiltAngleRatio) == 0x70, "FollowRoadMovement._tiltAngleRatio offset mismatch");
static_assert(offsetof(FollowRoadMovement, _maxTiltAngle) == 0x74, "FollowRoadMovement._maxTiltAngle offset mismatch");
static_assert(offsetof(FollowRoadMovement, _tiltLerpHalfTime) == 0x78, "FollowRoadMovement._tiltLerpHalfTime offset mismatch");
static_assert(offsetof(FollowRoadMovement, _tiltPredictTime) == 0x7C, "FollowRoadMovement._tiltPredictTime offset mismatch");
static_assert(offsetof(FollowRoadMovement, _tiltPredictMaxDistance) == 0x80, "FollowRoadMovement._tiltPredictMaxDistance offset mismatch");
static_assert(offsetof(FollowRoadMovement, _invertTilt) == 0x84, "FollowRoadMovement._invertTilt offset mismatch");
static_assert(offsetof(FollowRoadMovement, _enablePitchTilt) == 0x85, "FollowRoadMovement._enablePitchTilt offset mismatch");
static_assert(offsetof(FollowRoadMovement, _pitchFullAcceleration) == 0x88, "FollowRoadMovement._pitchFullAcceleration offset mismatch");
static_assert(offsetof(FollowRoadMovement, _maxPitchAngle) == 0x8C, "FollowRoadMovement._maxPitchAngle offset mismatch");
static_assert(offsetof(FollowRoadMovement, _pitchLerpHalfTime) == 0x90, "FollowRoadMovement._pitchLerpHalfTime offset mismatch");
static_assert(offsetof(FollowRoadMovement, _invertPitch) == 0x94, "FollowRoadMovement._invertPitch offset mismatch");
static_assert(offsetof(FollowRoadMovement, _verticalAccelerationSmoothTime) == 0x98, "FollowRoadMovement._verticalAccelerationSmoothTime offset mismatch");
static_assert(offsetof(FollowRoadMovement, _cameraPrefab) == 0xA0, "FollowRoadMovement._cameraPrefab offset mismatch");
static_assert(offsetof(FollowRoadMovement, _aimTarget) == 0xA8, "FollowRoadMovement._aimTarget offset mismatch");
static_assert(offsetof(FollowRoadMovement, _activeCameraPriority) == 0xB0, "FollowRoadMovement._activeCameraPriority offset mismatch");
static_assert(offsetof(FollowRoadMovement, _inactiveCameraPriority) == 0xB4, "FollowRoadMovement._inactiveCameraPriority offset mismatch");
static_assert(offsetof(FollowRoadMovement, _mainCameraBlendType) == 0xB8, "FollowRoadMovement._mainCameraBlendType offset mismatch");
static_assert(offsetof(FollowRoadMovement, _mainCameraBlendTime) == 0xBC, "FollowRoadMovement._mainCameraBlendTime offset mismatch");
static_assert(offsetof(FollowRoadMovement, _extraCameras) == 0xC0, "FollowRoadMovement._extraCameras offset mismatch");
static_assert(offsetof(FollowRoadMovement, _enableCameraSwitchPoints) == 0xC8, "FollowRoadMovement._enableCameraSwitchPoints offset mismatch");
static_assert(offsetof(FollowRoadMovement, _openFollowOffset) == 0xCC, "FollowRoadMovement._openFollowOffset offset mismatch");
static_assert(offsetof(FollowRoadMovement, _closedFollowOffset) == 0xD8, "FollowRoadMovement._closedFollowOffset offset mismatch");
static_assert(offsetof(FollowRoadMovement, _switchBlendDuration) == 0xE4, "FollowRoadMovement._switchBlendDuration offset mismatch");
static_assert(offsetof(FollowRoadMovement, _openToCloseEarlyPercentage) == 0xE8, "FollowRoadMovement._openToCloseEarlyPercentage offset mismatch");
static_assert(offsetof(FollowRoadMovement, _closeToOpenDelayTime) == 0xEC, "FollowRoadMovement._closeToOpenDelayTime offset mismatch");
static_assert(offsetof(FollowRoadMovement, _enableSpeedPoints) == 0xF0, "FollowRoadMovement._enableSpeedPoints offset mismatch");
static_assert(offsetof(FollowRoadMovement, _speedPointArriveEpsilon) == 0xF4, "FollowRoadMovement._speedPointArriveEpsilon offset mismatch");
static_assert(offsetof(FollowRoadMovement, _enableEventPoints) == 0xF8, "FollowRoadMovement._enableEventPoints offset mismatch");
static_assert(offsetof(FollowRoadMovement, _logEventPointTrigger) == 0xF9, "FollowRoadMovement._logEventPointTrigger offset mismatch");
static_assert(offsetof(FollowRoadMovement, _displayVelocity) == 0xFC, "FollowRoadMovement._displayVelocity offset mismatch");
static_assert(offsetof(FollowRoadMovement, _displayActualSpeed) == 0x108, "FollowRoadMovement._displayActualSpeed offset mismatch");
static_assert(offsetof(FollowRoadMovement, _debugDrawRotation) == 0x10C, "FollowRoadMovement._debugDrawRotation offset mismatch");
static_assert(offsetof(FollowRoadMovement, _debugDrawActualSpeed) == 0x10D, "FollowRoadMovement._debugDrawActualSpeed offset mismatch");
static_assert(offsetof(FollowRoadMovement, _debugDrawLength) == 0x110, "FollowRoadMovement._debugDrawLength offset mismatch");
static_assert(offsetof(FollowRoadMovement, _enableSpeedLineEffect) == 0x114, "FollowRoadMovement._enableSpeedLineEffect offset mismatch");
static_assert(offsetof(FollowRoadMovement, _speedLineThreshold) == 0x118, "FollowRoadMovement._speedLineThreshold offset mismatch");
static_assert(offsetof(FollowRoadMovement, _speedLineParams) == 0x120, "FollowRoadMovement._speedLineParams offset mismatch");
static_assert(offsetof(FollowRoadMovement, DJFOGJILCGK) == 0x128, "FollowRoadMovement.DJFOGJILCGK offset mismatch");
static_assert(offsetof(FollowRoadMovement, MDGKPPMEFGB) == 0x130, "FollowRoadMovement.MDGKPPMEFGB offset mismatch");
static_assert(offsetof(FollowRoadMovement, KGBADDFPBHM) == 0x138, "FollowRoadMovement.KGBADDFPBHM offset mismatch");
static_assert(offsetof(FollowRoadMovement, DEOHDBMNOLE) == 0x13C, "FollowRoadMovement.DEOHDBMNOLE offset mismatch");
static_assert(offsetof(FollowRoadMovement, GPCAJJHABFL) == 0x140, "FollowRoadMovement.GPCAJJHABFL offset mismatch");
static_assert(offsetof(FollowRoadMovement, CECBHBJJDHD) == 0x144, "FollowRoadMovement.CECBHBJJDHD offset mismatch");
static_assert(offsetof(FollowRoadMovement, PDLBMPEAPBP) == 0x148, "FollowRoadMovement.PDLBMPEAPBP offset mismatch");
static_assert(offsetof(FollowRoadMovement, AEKJJEIFDJM) == 0x149, "FollowRoadMovement.AEKJJEIFDJM offset mismatch");
static_assert(offsetof(FollowRoadMovement, IJCADHBKKIA) == 0x14C, "FollowRoadMovement.IJCADHBKKIA offset mismatch");
static_assert(offsetof(FollowRoadMovement, NLKKHKIIIDO) == 0x158, "FollowRoadMovement.NLKKHKIIIDO offset mismatch");
static_assert(offsetof(FollowRoadMovement, NABOFBICBON) == 0x164, "FollowRoadMovement.NABOFBICBON offset mismatch");
static_assert(offsetof(FollowRoadMovement, DOHMBNMJKPE) == 0x168, "FollowRoadMovement.DOHMBNMJKPE offset mismatch");
static_assert(offsetof(FollowRoadMovement, LABGEJAMOJJ) == 0x16C, "FollowRoadMovement.LABGEJAMOJJ offset mismatch");
static_assert(offsetof(FollowRoadMovement, CJGBAEIMBJC) == 0x170, "FollowRoadMovement.CJGBAEIMBJC offset mismatch");
static_assert(offsetof(FollowRoadMovement, KBNDPPOOPJB) == 0x174, "FollowRoadMovement.KBNDPPOOPJB offset mismatch");
static_assert(offsetof(FollowRoadMovement, AKBDNKGLCPB) == 0x178, "FollowRoadMovement.AKBDNKGLCPB offset mismatch");
static_assert(offsetof(FollowRoadMovement, DODKANMNAKD) == 0x180, "FollowRoadMovement.DODKANMNAKD offset mismatch");
static_assert(offsetof(FollowRoadMovement, FPHBMFGHHNB) == 0x188, "FollowRoadMovement.FPHBMFGHHNB offset mismatch");
static_assert(offsetof(FollowRoadMovement, LKFKJBLKEEM) == 0x190, "FollowRoadMovement.LKFKJBLKEEM offset mismatch");
static_assert(offsetof(FollowRoadMovement, BECILLMCCFA) == 0x198, "FollowRoadMovement.BECILLMCCFA offset mismatch");
static_assert(offsetof(FollowRoadMovement, IFDCFDKCPDL) == 0x1A0, "FollowRoadMovement.IFDCFDKCPDL offset mismatch");
static_assert(offsetof(FollowRoadMovement, JNONIGFMABE) == 0x1A8, "FollowRoadMovement.JNONIGFMABE offset mismatch");
static_assert(offsetof(FollowRoadMovement, FFCJAOGLAFL) == 0x1B0, "FollowRoadMovement.FFCJAOGLAFL offset mismatch");
static_assert(offsetof(FollowRoadMovement, IIKGHEDPCCJ) == 0x1B4, "FollowRoadMovement.IIKGHEDPCCJ offset mismatch");
static_assert(offsetof(FollowRoadMovement, FALPOEFLMKG) == 0x1C0, "FollowRoadMovement.FALPOEFLMKG offset mismatch");
static_assert(offsetof(FollowRoadMovement, HCMJEKFMICG) == 0x1CC, "FollowRoadMovement.HCMJEKFMICG offset mismatch");
static_assert(offsetof(FollowRoadMovement, NLJNBGBHJOJ) == 0x1D8, "FollowRoadMovement.NLJNBGBHJOJ offset mismatch");
static_assert(offsetof(FollowRoadMovement, ABKJPOCCDOD) == 0x1D9, "FollowRoadMovement.ABKJPOCCDOD offset mismatch");
static_assert(offsetof(FollowRoadMovement, DAANMPPKKGN) == 0x1E0, "FollowRoadMovement.DAANMPPKKGN offset mismatch");
static_assert(offsetof(FollowRoadMovement, OHKDAJGOACL) == 0x1E8, "FollowRoadMovement.OHKDAJGOACL offset mismatch");
static_assert(offsetof(FollowRoadMovement, DBMHKAPGDHL) == 0x1F0, "FollowRoadMovement.DBMHKAPGDHL offset mismatch");
static_assert(offsetof(FollowRoadMovement, StopEndReached) == 0x1F8, "FollowRoadMovement.StopEndReached offset mismatch");
static_assert(offsetof(FollowRoadMovement, EventPointTriggered) == 0x200, "FollowRoadMovement.EventPointTriggered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::RoadGenerator
