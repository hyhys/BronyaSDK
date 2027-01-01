#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FastDeliverPuzzleStep.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1017B0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1018F0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_FINISHROTATESTEP_OFFSET UNITYSDK_OFFSET(0xF0F4220)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UPDATEALLPARAMETER_OFFSET UNITYSDK_OFFSET(0xF0F4270)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0F4310)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_IOABIHBKKNE_OFFSET UNITYSDK_OFFSET(0xF0F63F0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BDBHCAIIHOA_OFFSET UNITYSDK_OFFSET(0xF0F65A0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_NOPABKJMHEF_OFFSET UNITYSDK_OFFSET(0xF0F66F0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_INITDATA_OFFSET UNITYSDK_OFFSET(0xF0F4760)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ODEKGGJJDKO_OFFSET UNITYSDK_OFFSET(0xF0F6800)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BMLPEPPECNK_OFFSET UNITYSDK_OFFSET(0xF0F69E0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ROTATEX_OFFSET UNITYSDK_OFFSET(0xF0F6A30)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_NAOBDIGBDMF_OFFSET UNITYSDK_OFFSET(0xF0F7770)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_OCNNOEJFPNM_OFFSET UNITYSDK_OFFSET(0xF0F7FA0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ROTATEY_OFFSET UNITYSDK_OFFSET(0xF0F80C0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ROTATEZ_OFFSET UNITYSDK_OFFSET(0xF0F8DE0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0F4DD0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BJMGBGLIBLN_OFFSET UNITYSDK_OFFSET(0xF0FB4D0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_STARTAIM_OFFSET UNITYSDK_OFFSET(0xF0FB9D0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_JCGJHOHKNJP_OFFSET UNITYSDK_OFFSET(0xF0FA390)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_INITCAMERA_OFFSET UNITYSDK_OFFSET(0xF0F6150)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_INITVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xF0FBFD0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_DESTROYCAMARA_OFFSET UNITYSDK_OFFSET(0xF0FC7D0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0FCD20)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0FCE00)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ISZERO_OFFSET UNITYSDK_OFFSET(0xF0FDD20)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_FPDDDFKCMKF_OFFSET UNITYSDK_OFFSET(0xF0FDD90)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0FDF20)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_FFPNMLFLDGN_OFFSET UNITYSDK_OFFSET(0xF0FF250)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_AFEICMBIFMG_OFFSET UNITYSDK_OFFSET(0xF0FF820)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_CKEMILPIJNL_OFFSET UNITYSDK_OFFSET(0xF0FF300)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_NOFPEKKOBOB_OFFSET UNITYSDK_OFFSET(0xF0FF910)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF0F66A0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ISENABLEPUZZLEUI_OFFSET UNITYSDK_OFFSET(0xF0FFB60)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_NKKDKJJMKMD_OFFSET UNITYSDK_OFFSET(0xF0FFBD0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_KCAAAMILABJ_OFFSET UNITYSDK_OFFSET(0xF0FFDA0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_OPJFAILGNIG_OFFSET UNITYSDK_OFFSET(0xF0FBBC0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_LOEMNNGLNJJ_OFFSET UNITYSDK_OFFSET(0xF0FFF20)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_JKMIFOEOIMO_OFFSET UNITYSDK_OFFSET(0xF0F9FF0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_KCNNAOMHBDH_OFFSET UNITYSDK_OFFSET(0xF1004C0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONPUZZLEPREFINISH_OFFSET UNITYSDK_OFFSET(0xF1007B0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETROUTEID_OFFSET UNITYSDK_OFFSET(0xF100FA0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_FOANJIAAENN_OFFSET UNITYSDK_OFFSET(0xF0FF200)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_LLLJPMCNMIJ_OFFSET UNITYSDK_OFFSET(0xF0FF480)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_JNPJIEDLIJI_OFFSET UNITYSDK_OFFSET(0xF100FF0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BFDFMGGEJCH_OFFSET UNITYSDK_OFFSET(0xF0FD0E0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_GET_PUZZLESTEP_OFFSET UNITYSDK_OFFSET(0xF101260)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETAIMFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF101270)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UNSETAIMFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF1012F0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETDOLLYZOOMSTARTCALLBACK_OFFSET UNITYSDK_OFFSET(0xF101370)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UNSETDOLLYZOOMSTARTCALLBACK_OFFSET UNITYSDK_OFFSET(0xF1013F0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETAVATARTELEPORTCALLBACK_OFFSET UNITYSDK_OFFSET(0xF101470)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UNSETAVATARTELEPORTCALLBACK_OFFSET UNITYSDK_OFFSET(0xF1014F0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETROTATEPUZZLESTARTCALLBACK_OFFSET UNITYSDK_OFFSET(0xF101570)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UNSETROTATEPUZZLESTARTCALLBACK_OFFSET UNITYSDK_OFFSET(0xF1015F0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_HLCEKKOAKFC_OFFSET UNITYSDK_OFFSET(0xF0F9B00)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_MOAJACPHOKG_OFFSET UNITYSDK_OFFSET(0xF0FD880)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xF101670)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BMILLNAEHKK_OFFSET UNITYSDK_OFFSET(0xF0F9C90)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_KMLEOAJNMLG_OFFSET UNITYSDK_OFFSET(0xF0FD320)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_DEJFIIFCAJC_OFFSET UNITYSDK_OFFSET(0xF100BB0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_LBDKIBEALBK_OFFSET UNITYSDK_OFFSET(0xF0FAB80)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_TICKPUZZLE_B_105_1_OFFSET UNITYSDK_OFFSET(0xF1019F0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONAIMFINISHIMMEDIATELY_B_114_0_OFFSET UNITYSDK_OFFSET(0xF101A00)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONAIMFINISHIMMEDIATELY_B_114_1_OFFSET UNITYSDK_OFFSET(0xF101CE0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONAIMFINISH_B_115_0_OFFSET UNITYSDK_OFFSET(0xF101CF0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONAIMFINISH_B_115_1_OFFSET UNITYSDK_OFFSET(0xF101EF0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONHACKDEVICEPUZZLEFINISH_B_122_0_OFFSET UNITYSDK_OFFSET(0xF101F00)

namespace RPG::Client::Prop {
namespace offsets {
struct FastDeliverPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83221u;
    static constexpr ::std::size_t kSize = 0x2B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFCIBPBJFGC = 0x48u;
    static constexpr ::std::size_t kField_CDJHEIGPBIA = 0x50u;
    static constexpr ::std::size_t kField_JGKIHNHMJHN = 0x5Cu;
    static constexpr ::std::size_t kField_NLHOJAHIKLL = 0x68u;
    static constexpr ::std::size_t kField_KOGCFJCMFLD = 0x74u;
    static constexpr ::std::size_t kField_PEEEFFFLAMC = 0x80u;
    static constexpr ::std::size_t kField_LFDKHCEFGHI = 0x8Cu;
    static constexpr ::std::size_t kField_EJPIJKMKEKC = 0x98u;
    static constexpr ::std::size_t kField_KJOAPEAGGDI = 0xA4u;
    static constexpr ::std::size_t kField_LKHDFMGGGGE = 0xA8u;
    static constexpr ::std::size_t kField_FMAEENEHIPC = 0xACu;
    static constexpr ::std::size_t kField_LDOPJPLDKED = 0xB0u;
    static constexpr ::std::size_t kField_KCNLDJFMGPL = 0xB8u;
    static constexpr ::std::size_t kField_InitCameraDist = 0xC0u;
    static constexpr ::std::size_t kField_CameraRotateLimitAngle = 0xC4u;
    static constexpr ::std::size_t kField_CameraRotateUpAndDownLimitAngle = 0xC8u;
    static constexpr ::std::size_t kField_CameraRandomAngle = 0xCCu;
    static constexpr ::std::size_t kField_CameraRandomAngleCheck = 0xD0u;
    static constexpr ::std::size_t kField_InitCameraFocus = 0xD8u;
    static constexpr ::std::size_t kField_CameraInitialOffsetThreshold = 0xE0u;
    static constexpr ::std::size_t kField_IsSkipCameraAimAfterFinishPuzzle = 0xE4u;
    static constexpr ::std::size_t kField_UseSlopingDirection = 0xE5u;
    static constexpr ::std::size_t kField_SlopingThreshold = 0xE8u;
    static constexpr ::std::size_t kField_SlopingDegree = 0xECu;
    static constexpr ::std::size_t kField_InitCameraFOV = 0xF0u;
    static constexpr ::std::size_t kField_AimStepDollyZoomDuration = 0xF4u;
    static constexpr ::std::size_t kField_AimStepDollyZoomCurve = 0xF8u;
    static constexpr ::std::size_t kField_PuzzleFinishStepDollyZoomDuration = 0x100u;
    static constexpr ::std::size_t kField_PuzzleFinishStepDollyZoomCurve = 0x108u;
    static constexpr ::std::size_t kField_SecondPartDollyZoomDistRate = 0x110u;
    static constexpr ::std::size_t kField_AimBlendRotCenterCurve = 0x118u;
    static constexpr ::std::size_t kField_AimBlendRotCenterDuration = 0x120u;
    static constexpr ::std::size_t kField_AimRotateSpeed = 0x124u;
    static constexpr ::std::size_t kField_PuzzleParticleDelayAppear = 0x128u;
    static constexpr ::std::size_t kField_RotatePuzzleRoot = 0x130u;
    static constexpr ::std::size_t kField_PuzzleInitEuler = 0x138u;
    static constexpr ::std::size_t kField_PuzzleTargetEuler = 0x144u;
    static constexpr ::std::size_t kField_CheckDuration = 0x150u;
    static constexpr ::std::size_t kField_CheckTargetGap = 0x154u;
    static constexpr ::std::size_t kField_CheckTargetPercentGap = 0x158u;
    static constexpr ::std::size_t kField_CheckTargetGapVec = 0x15Cu;
    static constexpr ::std::size_t kField_PuzzleRootToPropDist = 0x168u;
    static constexpr ::std::size_t kField_PuzzleRootToCameraDist = 0x16Cu;
    static constexpr ::std::size_t kField_PuzzleRootScale = 0x170u;
    static constexpr ::std::size_t kField_PuzzleRotateSpeedX = 0x174u;
    static constexpr ::std::size_t kField_PuzzleRotateSpeedY = 0x178u;
    static constexpr ::std::size_t kField_PuzzleStickRotateSpeedX = 0x17Cu;
    static constexpr ::std::size_t kField_PuzzleStickRotateSpeedY = 0x180u;
    static constexpr ::std::size_t kField_PuzzleTargetMultiX = 0x184u;
    static constexpr ::std::size_t kField_PuzzleTargetMultiY = 0x188u;
    static constexpr ::std::size_t kField_PuzzleTargetMultiZ = 0x18Cu;
    static constexpr ::std::size_t kField_PuzzleRotateLimitX = 0x190u;
    static constexpr ::std::size_t kField_PuzzleRotateLimitY = 0x198u;
    static constexpr ::std::size_t kField_PuzzleRotateLimitZ = 0x1A0u;
    static constexpr ::std::size_t kField_RotateLimitType = 0x1A8u;
    static constexpr ::std::size_t kField_PuzzlePreFinishRotationDuration = 0x1ACu;
    static constexpr ::std::size_t kField_PuzzlePreFinishRotationCurve = 0x1B0u;
    static constexpr ::std::size_t kField_DelayDeliverTime = 0x1B8u;
    static constexpr ::std::size_t kField_DeliverBetweenDist = 0x1BCu;
    static constexpr ::std::size_t kField_AfterTransitionDelayCameraBlendTime = 0x1C0u;
    static constexpr ::std::size_t kField_AfterTransitionCameraBlendTime = 0x1C4u;
    static constexpr ::std::size_t kField_ThirdCameraMoveDuration = 0x1C8u;
    static constexpr ::std::size_t kField_ThirdCameraMoveCurve = 0x1D0u;
    static constexpr ::std::size_t kField_ThirdCameraMoveDeltaDist = 0x1D8u;
    static constexpr ::std::size_t kField_IsHackDevice = 0x1DCu;
    static constexpr ::std::size_t kField_HasPuzzleFocusTarget = 0x1DDu;
    static constexpr ::std::size_t kField_HasPuzzleAimFinish = 0x1DEu;
    static constexpr ::std::size_t kField_KJKGBBIELNH = 0x1DFu;
    static constexpr ::std::size_t kField_BGLJBLDOEPD = 0x1E0u;
    static constexpr ::std::size_t kField_HLKJEGFDLJL = 0x1E8u;
    static constexpr ::std::size_t kField_KBEBIAHLICN = 0x1F8u;
    static constexpr ::std::size_t kField_EDEAJIKHHOE = 0x1F9u;
    static constexpr ::std::size_t kField_MAEINCJOGBD = 0x1FAu;
    static constexpr ::std::size_t kField_NALJDAIDEOC = 0x1FBu;
    static constexpr ::std::size_t kField_CKEHHCLKIPM = 0x1FCu;
    static constexpr ::std::size_t kField_BPIOGLNKJIH = 0x200u;
    static constexpr ::std::size_t kField_LFGHDINEKNB = 0x204u;
    static constexpr ::std::size_t kField_DFIIFCOCDND = 0x208u;
    static constexpr ::std::size_t kField_AGMNLKJBCFD = 0x210u;
    static constexpr ::std::size_t kField_OPHGEOGLJJM = 0x214u;
    static constexpr ::std::size_t kField_CKLILEGGHGC = 0x218u;
    static constexpr ::std::size_t kField_JKKHHNIKDPF = 0x21Cu;
    static constexpr ::std::size_t kField_BILJFNAPMLO = 0x220u;
    static constexpr ::std::size_t kField_PFLNIDOEGBD = 0x230u;
    static constexpr ::std::size_t kField_OCOBMKLPDCN = 0x240u;
    static constexpr ::std::size_t kField_CIFEPLFDHPM = 0x248u;
    static constexpr ::std::size_t kField_DGNMBEDGOLL = 0x24Cu;
    static constexpr ::std::size_t kField_EACLBCKINAN = 0x250u;
    static constexpr ::std::size_t kField_HDEJLOJHPKI = 0x260u;
    static constexpr ::std::size_t kField_EAFHFPGEABI = 0x268u;
    static constexpr ::std::size_t kField_IFJOGBLAMMP = 0x270u;
    static constexpr ::std::size_t kField_GJCBMPAKDDM = 0x278u;
    static constexpr ::std::size_t kField_OAILNGBLCHF = 0x280u;
    static constexpr ::std::size_t kField_CANCEEJFCNC = 0x284u;
    static constexpr ::std::size_t kField_NNHJHGFMGNB = 0x290u;
    static constexpr ::std::size_t kField_NNCAJLGKKAK = 0x29Cu;
    static constexpr ::std::size_t kField_NKJKFPNJOGJ = 0x2A0u;
    static constexpr ::std::size_t kField_MMLACHNFAON = 0x2A8u;
    static constexpr ::std::uint32_t kStatic_PlayingBoard = 0x4DD30u;
    static constexpr ::std::uint32_t kStatic_FIIICPCKMGM = 0x4DD38u;
    static constexpr ::std::uint32_t kStatic_m_GameKey = 0x4DD40u;
    static constexpr ::std::uint32_t kStatic_NGHKDJDOOFG = 0x117E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1017B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1018F0u;
    static constexpr ::std::uintptr_t kRva_FinishRotateStep = 0xF0F4220u;
    static constexpr ::std::uintptr_t kRva_UpdateAllParameter = 0xF0F4270u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF0F4310u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_IOABIHBKKNE = 0xF0F63F0u;
    static constexpr ::std::uintptr_t kRva_BDBHCAIIHOA = 0xF0F65A0u;
    static constexpr ::std::uintptr_t kRva_NOPABKJMHEF = 0xF0F66F0u;
    static constexpr ::std::uintptr_t kRva_InitData = 0xF0F4760u;
    static constexpr ::std::uintptr_t kRva_ODEKGGJJDKO = 0xF0F6800u;
    static constexpr ::std::uintptr_t kRva_BMLPEPPECNK = 0xF0F69E0u;
    static constexpr ::std::uintptr_t kRva_RotateX = 0xF0F6A30u;
    static constexpr ::std::uintptr_t kRva_NAOBDIGBDMF = 0xF0F7770u;
    static constexpr ::std::uintptr_t kRva_OCNNOEJFPNM = 0xF0F7FA0u;
    static constexpr ::std::uintptr_t kRva_RotateY = 0xF0F80C0u;
    static constexpr ::std::uintptr_t kRva_RotateZ = 0xF0F8DE0u;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF0F4DD0u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_BJMGBGLIBLN = 0xF0FB4D0u;
    static constexpr ::std::uintptr_t kRva_StartAim = 0xF0FB9D0u;
    static constexpr ::std::uintptr_t kRva_JCGJHOHKNJP = 0xF0FA390u;
    static constexpr ::std::uintptr_t kRva_InitCamera = 0xF0F6150u;
    static constexpr ::std::uintptr_t kRva_InitVirtualCamera = 0xF0FBFD0u;
    static constexpr ::std::uintptr_t kRva_DestroyCamara = 0xF0FC7D0u;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF0FCD20u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0FCE00u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_IsZero = 0xF0FDD20u;
    static constexpr ::std::uintptr_t kRva_FPDDDFKCMKF = 0xF0FDD90u;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF0FDF20u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_FFPNMLFLDGN = 0xF0FF250u;
    static constexpr ::std::uintptr_t kRva_AFEICMBIFMG = 0xF0FF820u;
    static constexpr ::std::uintptr_t kRva_CKEMILPIJNL = 0xF0FF300u;
    static constexpr ::std::uintptr_t kRva_NOFPEKKOBOB = 0xF0FF910u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF0F66A0u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_IsEnablePuzzleUI = 0xF0FFB60u;
    static constexpr int kSlot_IsEnablePuzzleUI = 18;
    static constexpr ::std::uintptr_t kRva_NKKDKJJMKMD = 0xF0FFBD0u;
    static constexpr ::std::uintptr_t kRva_KCAAAMILABJ = 0xF0FFDA0u;
    static constexpr ::std::uintptr_t kRva_OPJFAILGNIG = 0xF0FBBC0u;
    static constexpr ::std::uintptr_t kRva_LOEMNNGLNJJ = 0xF0FFF20u;
    static constexpr ::std::uintptr_t kRva_JKMIFOEOIMO = 0xF0F9FF0u;
    static constexpr ::std::uintptr_t kRva_KCNNAOMHBDH = 0xF1004C0u;
    static constexpr ::std::uintptr_t kRva_OnPuzzlePreFinish = 0xF1007B0u;
    static constexpr ::std::uintptr_t kRva_SetRouteID = 0xF100FA0u;
    static constexpr ::std::uintptr_t kRva_FOANJIAAENN = 0xF0FF200u;
    static constexpr ::std::uintptr_t kRva_LLLJPMCNMIJ = 0xF0FF480u;
    static constexpr ::std::uintptr_t kRva_JNPJIEDLIJI = 0xF100FF0u;
    static constexpr ::std::uintptr_t kRva_BFDFMGGEJCH = 0xF0FD0E0u;
    static constexpr ::std::uintptr_t kRva_get_PuzzleStep = 0xF101260u;
    static constexpr ::std::uintptr_t kRva_SetAimFinishCallback = 0xF101270u;
    static constexpr ::std::uintptr_t kRva_UnsetAimFinishCallback = 0xF1012F0u;
    static constexpr ::std::uintptr_t kRva_SetDollyZoomStartCallback = 0xF101370u;
    static constexpr ::std::uintptr_t kRva_UnsetDollyZoomStartCallback = 0xF1013F0u;
    static constexpr ::std::uintptr_t kRva_SetAvatarTeleportCallback = 0xF101470u;
    static constexpr ::std::uintptr_t kRva_UnsetAvatarTeleportCallback = 0xF1014F0u;
    static constexpr ::std::uintptr_t kRva_SetRotatePuzzleStartCallback = 0xF101570u;
    static constexpr ::std::uintptr_t kRva_UnsetRotatePuzzleStartCallback = 0xF1015F0u;
    static constexpr ::std::uintptr_t kRva_HLCEKKOAKFC = 0xF0F9B00u;
    static constexpr ::std::uintptr_t kRva_MOAJACPHOKG = 0xF0FD880u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xF101670u;
    static constexpr ::std::uintptr_t kRva_BMILLNAEHKK = 0xF0F9C90u;
    static constexpr ::std::uintptr_t kRva_KMLEOAJNMLG = 0xF0FD320u;
    static constexpr ::std::uintptr_t kRva_DEJFIIFCAJC = 0xF100BB0u;
    static constexpr ::std::uintptr_t kRva_LBDKIBEALBK = 0xF0FAB80u;
    static constexpr ::std::uintptr_t kRva_m_TickPuzzle_b_u_105_1 = 0xF1019F0u;
    static constexpr ::std::uintptr_t kRva_m_OnAimFinishImmediately_b_u_114_0 = 0xF101A00u;
    static constexpr ::std::uintptr_t kRva_m_OnAimFinishImmediately_b_u_114_1 = 0xF101CE0u;
    static constexpr ::std::uintptr_t kRva_m_OnAimFinish_b_u_115_0 = 0xF101CF0u;
    static constexpr ::std::uintptr_t kRva_m_OnAimFinish_b_u_115_1 = 0xF101EF0u;
    static constexpr ::std::uintptr_t kRva_m_OnHackDevicePuzzleFinish_b_u_122_0 = 0xF101F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FastDeliverPuzzleBoard_TypeDefinitionIndex = 83221u;
#pragma pack(push, 1)
class FastDeliverPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using u_u_c_u_DisplayClass105_0 = ::RPG::Client::Prop::FastDeliverPuzzleBoard__u_u_c_u_DisplayClass105_0;
    using u_u_c_u_DisplayClass118_0 = ::RPG::Client::Prop::FastDeliverPuzzleBoard__u_u_c_u_DisplayClass118_0;
    using u_u_c_u_DisplayClass123_0 = ::RPG::Client::Prop::FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0;
    ::RPG::GameCore::GameEntity* JFCIBPBJFGC; // 0x48
    ::UnityEngine::Vector3 CDJHEIGPBIA; // 0x50
    ::UnityEngine::Vector3 JGKIHNHMJHN; // 0x5C
    ::UnityEngine::Vector3 NLHOJAHIKLL; // 0x68
    ::UnityEngine::Vector3 KOGCFJCMFLD; // 0x74
    ::UnityEngine::Vector3 PEEEFFFLAMC; // 0x80
    ::UnityEngine::Vector3 LFDKHCEFGHI; // 0x8C
    ::UnityEngine::Vector3 EJPIJKMKEKC; // 0x98
    ::System::Boolean KJOAPEAGGDI; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::System::Single LKHDFMGGGGE; // 0xA8
    ::System::Single FMAEENEHIPC; // 0xAC
    ::System::Single LDOPJPLDKED; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::BPMLCFOHMDB* KCNLDJFMGPL; // 0xB8
    ::System::Single InitCameraDist; // 0xC0
    ::System::Single CameraRotateLimitAngle; // 0xC4
    ::System::Single CameraRotateUpAndDownLimitAngle; // 0xC8
    ::System::Single CameraRandomAngle; // 0xCC
    ::System::Single CameraRandomAngleCheck; // 0xD0
    ::std::uint8_t _pad_0xD4[0x4];
    ::UnityEngine::Transform* InitCameraFocus; // 0xD8
    ::System::Single CameraInitialOffsetThreshold; // 0xE0
    ::System::Boolean IsSkipCameraAimAfterFinishPuzzle; // 0xE4
    ::System::Boolean UseSlopingDirection; // 0xE5
    ::std::uint8_t _pad_0xE6[0x2];
    ::System::Single SlopingThreshold; // 0xE8
    ::System::Single SlopingDegree; // 0xEC
    ::System::Single InitCameraFOV; // 0xF0
    ::System::Single AimStepDollyZoomDuration; // 0xF4
    ::UnityEngine::AnimationCurve* AimStepDollyZoomCurve; // 0xF8
    ::System::Single PuzzleFinishStepDollyZoomDuration; // 0x100
    ::std::uint8_t _pad_0x104[0x4];
    ::UnityEngine::AnimationCurve* PuzzleFinishStepDollyZoomCurve; // 0x108
    ::System::Single SecondPartDollyZoomDistRate; // 0x110
    ::std::uint8_t _pad_0x114[0x4];
    ::UnityEngine::AnimationCurve* AimBlendRotCenterCurve; // 0x118
    ::System::Single AimBlendRotCenterDuration; // 0x120
    ::System::Single AimRotateSpeed; // 0x124
    ::System::Single PuzzleParticleDelayAppear; // 0x128
    ::std::uint8_t _pad_0x12C[0x4];
    ::UnityEngine::GameObject* RotatePuzzleRoot; // 0x130
    ::UnityEngine::Vector3 PuzzleInitEuler; // 0x138
    ::UnityEngine::Vector3 PuzzleTargetEuler; // 0x144
    ::System::Single CheckDuration; // 0x150
    ::System::Single CheckTargetGap; // 0x154
    ::System::Single CheckTargetPercentGap; // 0x158
    ::UnityEngine::Vector3 CheckTargetGapVec; // 0x15C
    ::System::Single PuzzleRootToPropDist; // 0x168
    ::System::Single PuzzleRootToCameraDist; // 0x16C
    ::System::Single PuzzleRootScale; // 0x170
    ::System::Single PuzzleRotateSpeedX; // 0x174
    ::System::Single PuzzleRotateSpeedY; // 0x178
    ::System::Single PuzzleStickRotateSpeedX; // 0x17C
    ::System::Single PuzzleStickRotateSpeedY; // 0x180
    ::System::Int32 PuzzleTargetMultiX; // 0x184
    ::System::Int32 PuzzleTargetMultiY; // 0x188
    ::System::Int32 PuzzleTargetMultiZ; // 0x18C
    ::UnityEngine::Vector2 PuzzleRotateLimitX; // 0x190
    ::UnityEngine::Vector2 PuzzleRotateLimitY; // 0x198
    ::UnityEngine::Vector2 PuzzleRotateLimitZ; // 0x1A0
    ::System::Int32 RotateLimitType; // 0x1A8
    ::System::Single PuzzlePreFinishRotationDuration; // 0x1AC
    ::UnityEngine::AnimationCurve* PuzzlePreFinishRotationCurve; // 0x1B0
    ::System::Single DelayDeliverTime; // 0x1B8
    ::System::Single DeliverBetweenDist; // 0x1BC
    ::System::Single AfterTransitionDelayCameraBlendTime; // 0x1C0
    ::System::Single AfterTransitionCameraBlendTime; // 0x1C4
    ::System::Single ThirdCameraMoveDuration; // 0x1C8
    ::std::uint8_t _pad_0x1CC[0x4];
    ::UnityEngine::AnimationCurve* ThirdCameraMoveCurve; // 0x1D0
    ::System::Single ThirdCameraMoveDeltaDist; // 0x1D8
    ::System::Boolean IsHackDevice; // 0x1DC
    ::System::Boolean HasPuzzleFocusTarget; // 0x1DD
    ::System::Boolean HasPuzzleAimFinish; // 0x1DE
    ::System::Boolean KJKGBBIELNH; // 0x1DF
    ::RPG::GameCore::PropInitPuzzle* BGLJBLDOEPD; // 0x1E0
    ::std::uint8_t HLKJEGFDLJL[0x10]; // 0x1E8 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Boolean KBEBIAHLICN; // 0x1F8
    ::System::Boolean EDEAJIKHHOE; // 0x1F9
    ::System::Boolean MAEINCJOGBD; // 0x1FA
    ::System::Boolean NALJDAIDEOC; // 0x1FB
    ::System::Single CKEHHCLKIPM; // 0x1FC
    ::System::Single BPIOGLNKJIH; // 0x200
    ::System::Single LFGHDINEKNB; // 0x204
    ::UnityEngine::GameObject* DFIIFCOCDND; // 0x208
    ::System::Boolean AGMNLKJBCFD; // 0x210
    ::std::uint8_t _pad_0x211[0x3];
    ::System::UInt32 OPHGEOGLJJM; // 0x214
    ::System::Single CKLILEGGHGC; // 0x218
    ::System::Single JKKHHNIKDPF; // 0x21C
    ::UnityEngine::Quaternion BILJFNAPMLO; // 0x220
    ::UnityEngine::Quaternion PFLNIDOEGBD; // 0x230
    ::RPG::Client::Prop::FastDeliverPuzzleCameraController* OCOBMKLPDCN; // 0x240
    ::System::Boolean CIFEPLFDHPM; // 0x248
    ::std::uint8_t _pad_0x249[0x3];
    ::RPG::Client::Prop::FastDeliverPuzzleStep DGNMBEDGOLL; // 0x24C
    ::UnityEngine::Quaternion EACLBCKINAN; // 0x250
    ::System::Action* HDEJLOJHPKI; // 0x260
    ::System::Action* EAFHFPGEABI; // 0x268
    ::System::Action* IFJOGBLAMMP; // 0x270
    ::System::Action* GJCBMPAKDDM; // 0x278
    ::System::Boolean OAILNGBLCHF; // 0x280
    ::std::uint8_t _pad_0x281[0x3];
    ::UnityEngine::Vector3 CANCEEJFCNC; // 0x284
    ::UnityEngine::Vector3 NNHJHGFMGNB; // 0x290
    ::System::Int32 NNCAJLGKKAK; // 0x29C
    ::System::Int32 NKJKFPNJOGJ; // 0x2A0
    ::std::uint8_t _pad_0x2A4[0x4];
    ::Il2CppList<::RPG::GameCore::GameEntity*>* MMLACHNFAON; // 0x2A8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::Prop::FastDeliverPuzzleBoard** StaticGet_PlayingBoard() noexcept {
        return reinterpret_cast<::RPG::Client::Prop::FastDeliverPuzzleBoard**>(::Il2CppClass::GetStaticFieldFromIndex(FastDeliverPuzzleBoard_TypeDefinitionIndex, 0x4DD30u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_FIIICPCKMGM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(FastDeliverPuzzleBoard_TypeDefinitionIndex, 0x4DD38u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_GameKey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FastDeliverPuzzleBoard_TypeDefinitionIndex, 0x4DD40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NGHKDJDOOFG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FastDeliverPuzzleBoard_TypeDefinitionIndex, 0x117E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1017B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1018F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FinishRotateStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishRotateStep { static constexpr ::std::uintptr_t rva = 0xF0F4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishRotateStep"; using Fn = Fn_FinishRotateStep; };
    ::System::Void FinishRotateStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_FINISHROTATESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_FINISHROTATESTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAllParameter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAllParameter { static constexpr ::std::uintptr_t rva = 0xF0F4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllParameter"; using Fn = Fn_UpdateAllParameter; };
    ::System::Void UpdateAllParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UPDATEALLPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UPDATEALLPARAMETER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF0F4310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_IOABIHBKKNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOABIHBKKNE { static constexpr ::std::uintptr_t rva = 0xF0F63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOABIHBKKNE"; using Fn = Fn_IOABIHBKKNE; };
    ::System::Void IOABIHBKKNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_IOABIHBKKNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_IOABIHBKKNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDBHCAIIHOA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BDBHCAIIHOA { static constexpr ::std::uintptr_t rva = 0xF0F65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBHCAIIHOA"; using Fn = Fn_BDBHCAIIHOA; };
    ::System::Void BDBHCAIIHOA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BDBHCAIIHOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BDBHCAIIHOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOPABKJMHEF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NOPABKJMHEF { static constexpr ::std::uintptr_t rva = 0xF0F66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOPABKJMHEF"; using Fn = Fn_NOPABKJMHEF; };
    ::System::Void NOPABKJMHEF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_NOPABKJMHEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_NOPABKJMHEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitData = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitData { static constexpr ::std::uintptr_t rva = 0xF0F4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitData"; using Fn = Fn_InitData; };
    ::System::Void InitData(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_INITDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ODEKGGJJDKO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ODEKGGJJDKO { static constexpr ::std::uintptr_t rva = 0xF0F6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODEKGGJJDKO"; using Fn = Fn_ODEKGGJJDKO; };
    ::System::Void ODEKGGJJDKO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ODEKGGJJDKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ODEKGGJJDKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMLPEPPECNK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BMLPEPPECNK { static constexpr ::std::uintptr_t rva = 0xF0F69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMLPEPPECNK"; using Fn = Fn_BMLPEPPECNK; };
    ::System::Void BMLPEPPECNK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BMLPEPPECNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BMLPEPPECNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateX { static constexpr ::std::uintptr_t rva = 0xF0F6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateX"; using Fn = Fn_RotateX; };
    ::System::Void RotateX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ROTATEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ROTATEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAOBDIGBDMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAOBDIGBDMF { static constexpr ::std::uintptr_t rva = 0xF0F7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAOBDIGBDMF"; using Fn = Fn_NAOBDIGBDMF; };
    ::System::Void NAOBDIGBDMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_NAOBDIGBDMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_NAOBDIGBDMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCNNOEJFPNM = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OCNNOEJFPNM { static constexpr ::std::uintptr_t rva = 0xF0F7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCNNOEJFPNM"; using Fn = Fn_OCNNOEJFPNM; };
    static ::System::Single OCNNOEJFPNM(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_OCNNOEJFPNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_OCNNOEJFPNM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RotateY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateY { static constexpr ::std::uintptr_t rva = 0xF0F80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateY"; using Fn = Fn_RotateY; };
    ::System::Void RotateY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ROTATEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ROTATEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateZ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateZ { static constexpr ::std::uintptr_t rva = 0xF0F8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateZ"; using Fn = Fn_RotateZ; };
    ::System::Void RotateZ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ROTATEZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ROTATEZ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF0F4DD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BJMGBGLIBLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMGBGLIBLN { static constexpr ::std::uintptr_t rva = 0xF0FB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMGBGLIBLN"; using Fn = Fn_BJMGBGLIBLN; };
    ::System::Void BJMGBGLIBLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BJMGBGLIBLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BJMGBGLIBLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartAim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartAim { static constexpr ::std::uintptr_t rva = 0xF0FB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAim"; using Fn = Fn_StartAim; };
    ::System::Void StartAim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_STARTAIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_STARTAIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCGJHOHKNJP = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_JCGJHOHKNJP { static constexpr ::std::uintptr_t rva = 0xF0FA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCGJHOHKNJP"; using Fn = Fn_JCGJHOHKNJP; };
    ::System::Void JCGJHOHKNJP(::System::Single* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_JCGJHOHKNJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_JCGJHOHKNJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitCamera { static constexpr ::std::uintptr_t rva = 0xF0F6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitCamera"; using Fn = Fn_InitCamera; };
    ::System::Void InitCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_INITCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_INITCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitVirtualCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitVirtualCamera { static constexpr ::std::uintptr_t rva = 0xF0FBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitVirtualCamera"; using Fn = Fn_InitVirtualCamera; };
    ::System::Void InitVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_INITVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_INITVIRTUALCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyCamara = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyCamara { static constexpr ::std::uintptr_t rva = 0xF0FC7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyCamara"; using Fn = Fn_DestroyCamara; };
    ::System::Void DestroyCamara(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_DESTROYCAMARA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_DESTROYCAMARA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF0FCD20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0FCE00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsZero = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_IsZero { static constexpr ::std::uintptr_t rva = 0xF0FDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsZero"; using Fn = Fn_IsZero; };
    static ::System::Boolean IsZero(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ISZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ISZERO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FPDDDFKCMKF = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FPDDDFKCMKF { static constexpr ::std::uintptr_t rva = 0xF0FDD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPDDDFKCMKF"; using Fn = Fn_FPDDDFKCMKF; };
    ::UnityEngine::Quaternion FPDDDFKCMKF(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_FPDDDFKCMKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_FPDDDFKCMKF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF0FDF20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FFPNMLFLDGN = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FFPNMLFLDGN { static constexpr ::std::uintptr_t rva = 0xF0FF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFPNMLFLDGN"; using Fn = Fn_FFPNMLFLDGN; };
    ::System::Single FFPNMLFLDGN(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_FFPNMLFLDGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_FFPNMLFLDGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AFEICMBIFMG = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AFEICMBIFMG { static constexpr ::std::uintptr_t rva = 0xF0FF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFEICMBIFMG"; using Fn = Fn_AFEICMBIFMG; };
    ::System::Boolean AFEICMBIFMG(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_AFEICMBIFMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_AFEICMBIFMG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CKEMILPIJNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKEMILPIJNL { static constexpr ::std::uintptr_t rva = 0xF0FF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKEMILPIJNL"; using Fn = Fn_CKEMILPIJNL; };
    ::System::Void CKEMILPIJNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_CKEMILPIJNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_CKEMILPIJNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOFPEKKOBOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOFPEKKOBOB { static constexpr ::std::uintptr_t rva = 0xF0FF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFPEKKOBOB"; using Fn = Fn_NOFPEKKOBOB; };
    ::System::Void NOFPEKKOBOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_NOFPEKKOBOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_NOFPEKKOBOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF0F66A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_IsEnablePuzzleUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnablePuzzleUI { static constexpr ::std::uintptr_t rva = 0xF0FFB60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "IsEnablePuzzleUI"; using Fn = Fn_IsEnablePuzzleUI; };
    ::System::Boolean IsEnablePuzzleUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ISENABLEPUZZLEUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ISENABLEPUZZLEUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEnablePuzzleUI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_NKKDKJJMKMD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NKKDKJJMKMD { static constexpr ::std::uintptr_t rva = 0xF0FFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKKDKJJMKMD"; using Fn = Fn_NKKDKJJMKMD; };
    ::System::Single NKKDKJJMKMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_NKKDKJJMKMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_NKKDKJJMKMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KCAAAMILABJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCAAAMILABJ { static constexpr ::std::uintptr_t rva = 0xF0FFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCAAAMILABJ"; using Fn = Fn_KCAAAMILABJ; };
    ::System::Void KCAAAMILABJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_KCAAAMILABJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_KCAAAMILABJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPJFAILGNIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPJFAILGNIG { static constexpr ::std::uintptr_t rva = 0xF0FBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPJFAILGNIG"; using Fn = Fn_OPJFAILGNIG; };
    ::System::Void OPJFAILGNIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_OPJFAILGNIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_OPJFAILGNIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOEMNNGLNJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LOEMNNGLNJJ { static constexpr ::std::uintptr_t rva = 0xF0FFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOEMNNGLNJJ"; using Fn = Fn_LOEMNNGLNJJ; };
    ::System::Void LOEMNNGLNJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_LOEMNNGLNJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_LOEMNNGLNJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKMIFOEOIMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKMIFOEOIMO { static constexpr ::std::uintptr_t rva = 0xF0F9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKMIFOEOIMO"; using Fn = Fn_JKMIFOEOIMO; };
    ::System::Void JKMIFOEOIMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_JKMIFOEOIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_JKMIFOEOIMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCNNAOMHBDH = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_KCNNAOMHBDH { static constexpr ::std::uintptr_t rva = 0xF1004C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNNAOMHBDH"; using Fn = Fn_KCNNAOMHBDH; };
    ::System::Void KCNNAOMHBDH(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_KCNNAOMHBDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_KCNNAOMHBDH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPuzzlePreFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPuzzlePreFinish { static constexpr ::std::uintptr_t rva = 0xF1007B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzlePreFinish"; using Fn = Fn_OnPuzzlePreFinish; };
    ::System::Void OnPuzzlePreFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONPUZZLEPREFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONPUZZLEPREFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRouteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRouteID { static constexpr ::std::uintptr_t rva = 0xF100FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRouteID"; using Fn = Fn_SetRouteID; };
    ::System::Void SetRouteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETROUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETROUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOANJIAAENN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOANJIAAENN { static constexpr ::std::uintptr_t rva = 0xF0FF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOANJIAAENN"; using Fn = Fn_FOANJIAAENN; };
    ::System::Void FOANJIAAENN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_FOANJIAAENN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_FOANJIAAENN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLLJPMCNMIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLLJPMCNMIJ { static constexpr ::std::uintptr_t rva = 0xF0FF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLJPMCNMIJ"; using Fn = Fn_LLLJPMCNMIJ; };
    ::System::Void LLLJPMCNMIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_LLLJPMCNMIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_LLLJPMCNMIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNPJIEDLIJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JNPJIEDLIJI { static constexpr ::std::uintptr_t rva = 0xF100FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPJIEDLIJI"; using Fn = Fn_JNPJIEDLIJI; };
    ::System::Void JNPJIEDLIJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_JNPJIEDLIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_JNPJIEDLIJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFDFMGGEJCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFDFMGGEJCH { static constexpr ::std::uintptr_t rva = 0xF0FD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFDFMGGEJCH"; using Fn = Fn_BFDFMGGEJCH; };
    ::System::Void BFDFMGGEJCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BFDFMGGEJCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BFDFMGGEJCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PuzzleStep = ::RPG::Client::Prop::FastDeliverPuzzleStep (*)(void*, const ::MethodInfo*);
    struct Hook_get_PuzzleStep { static constexpr ::std::uintptr_t rva = 0xF101260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PuzzleStep"; using Fn = Fn_get_PuzzleStep; };
    ::RPG::Client::Prop::FastDeliverPuzzleStep get_PuzzleStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_GET_PUZZLESTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::FastDeliverPuzzleStep (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_GET_PUZZLESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAimFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetAimFinishCallback { static constexpr ::std::uintptr_t rva = 0xF101270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAimFinishCallback"; using Fn = Fn_SetAimFinishCallback; };
    ::System::Void SetAimFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETAIMFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETAIMFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnsetAimFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnsetAimFinishCallback { static constexpr ::std::uintptr_t rva = 0xF1012F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsetAimFinishCallback"; using Fn = Fn_UnsetAimFinishCallback; };
    ::System::Void UnsetAimFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UNSETAIMFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UNSETAIMFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDollyZoomStartCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetDollyZoomStartCallback { static constexpr ::std::uintptr_t rva = 0xF101370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDollyZoomStartCallback"; using Fn = Fn_SetDollyZoomStartCallback; };
    ::System::Void SetDollyZoomStartCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETDOLLYZOOMSTARTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETDOLLYZOOMSTARTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnsetDollyZoomStartCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnsetDollyZoomStartCallback { static constexpr ::std::uintptr_t rva = 0xF1013F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsetDollyZoomStartCallback"; using Fn = Fn_UnsetDollyZoomStartCallback; };
    ::System::Void UnsetDollyZoomStartCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UNSETDOLLYZOOMSTARTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UNSETDOLLYZOOMSTARTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAvatarTeleportCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetAvatarTeleportCallback { static constexpr ::std::uintptr_t rva = 0xF101470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAvatarTeleportCallback"; using Fn = Fn_SetAvatarTeleportCallback; };
    ::System::Void SetAvatarTeleportCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETAVATARTELEPORTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETAVATARTELEPORTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnsetAvatarTeleportCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnsetAvatarTeleportCallback { static constexpr ::std::uintptr_t rva = 0xF1014F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsetAvatarTeleportCallback"; using Fn = Fn_UnsetAvatarTeleportCallback; };
    ::System::Void UnsetAvatarTeleportCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UNSETAVATARTELEPORTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UNSETAVATARTELEPORTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRotatePuzzleStartCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetRotatePuzzleStartCallback { static constexpr ::std::uintptr_t rva = 0xF101570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotatePuzzleStartCallback"; using Fn = Fn_SetRotatePuzzleStartCallback; };
    ::System::Void SetRotatePuzzleStartCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETROTATEPUZZLESTARTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_SETROTATEPUZZLESTARTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnsetRotatePuzzleStartCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnsetRotatePuzzleStartCallback { static constexpr ::std::uintptr_t rva = 0xF1015F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsetRotatePuzzleStartCallback"; using Fn = Fn_UnsetRotatePuzzleStartCallback; };
    ::System::Void UnsetRotatePuzzleStartCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UNSETROTATEPUZZLESTARTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_UNSETROTATEPUZZLESTARTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLCEKKOAKFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLCEKKOAKFC { static constexpr ::std::uintptr_t rva = 0xF0F9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLCEKKOAKFC"; using Fn = Fn_HLCEKKOAKFC; };
    ::System::Void HLCEKKOAKFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_HLCEKKOAKFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_HLCEKKOAKFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOAJACPHOKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOAJACPHOKG { static constexpr ::std::uintptr_t rva = 0xF0FD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOAJACPHOKG"; using Fn = Fn_MOAJACPHOKG; };
    ::System::Void MOAJACPHOKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_MOAJACPHOKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_MOAJACPHOKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xF101670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMILLNAEHKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMILLNAEHKK { static constexpr ::std::uintptr_t rva = 0xF0F9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMILLNAEHKK"; using Fn = Fn_BMILLNAEHKK; };
    ::System::Void BMILLNAEHKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BMILLNAEHKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_BMILLNAEHKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMLEOAJNMLG = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KMLEOAJNMLG { static constexpr ::std::uintptr_t rva = 0xF0FD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMLEOAJNMLG"; using Fn = Fn_KMLEOAJNMLG; };
    ::System::Void KMLEOAJNMLG(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_KMLEOAJNMLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_KMLEOAJNMLG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DEJFIIFCAJC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DEJFIIFCAJC { static constexpr ::std::uintptr_t rva = 0xF100BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEJFIIFCAJC"; using Fn = Fn_DEJFIIFCAJC; };
    ::System::Void DEJFIIFCAJC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_DEJFIIFCAJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_DEJFIIFCAJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDKIBEALBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBDKIBEALBK { static constexpr ::std::uintptr_t rva = 0xF0FAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDKIBEALBK"; using Fn = Fn_LBDKIBEALBK; };
    ::System::Void LBDKIBEALBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_LBDKIBEALBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_LBDKIBEALBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickPuzzle_b_u_105_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickPuzzle_b_u_105_1 { static constexpr ::std::uintptr_t rva = 0xF1019F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TickPuzzle>b__105_1"; using Fn = Fn_m_TickPuzzle_b_u_105_1; };
    ::System::Void m_TickPuzzle_b_u_105_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_TICKPUZZLE_B_105_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_TICKPUZZLE_B_105_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAimFinishImmediately_b_u_114_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAimFinishImmediately_b_u_114_0 { static constexpr ::std::uintptr_t rva = 0xF101A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnAimFinishImmediately>b__114_0"; using Fn = Fn_m_OnAimFinishImmediately_b_u_114_0; };
    ::System::Void m_OnAimFinishImmediately_b_u_114_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONAIMFINISHIMMEDIATELY_B_114_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONAIMFINISHIMMEDIATELY_B_114_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAimFinishImmediately_b_u_114_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAimFinishImmediately_b_u_114_1 { static constexpr ::std::uintptr_t rva = 0xF101CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnAimFinishImmediately>b__114_1"; using Fn = Fn_m_OnAimFinishImmediately_b_u_114_1; };
    ::System::Void m_OnAimFinishImmediately_b_u_114_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONAIMFINISHIMMEDIATELY_B_114_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONAIMFINISHIMMEDIATELY_B_114_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAimFinish_b_u_115_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAimFinish_b_u_115_0 { static constexpr ::std::uintptr_t rva = 0xF101CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnAimFinish>b__115_0"; using Fn = Fn_m_OnAimFinish_b_u_115_0; };
    ::System::Void m_OnAimFinish_b_u_115_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONAIMFINISH_B_115_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONAIMFINISH_B_115_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAimFinish_b_u_115_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAimFinish_b_u_115_1 { static constexpr ::std::uintptr_t rva = 0xF101EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnAimFinish>b__115_1"; using Fn = Fn_m_OnAimFinish_b_u_115_1; };
    ::System::Void m_OnAimFinish_b_u_115_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONAIMFINISH_B_115_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONAIMFINISH_B_115_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHackDevicePuzzleFinish_b_u_122_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnHackDevicePuzzleFinish_b_u_122_0 { static constexpr ::std::uintptr_t rva = 0xF101F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHackDevicePuzzleFinish>b__122_0"; using Fn = Fn_m_OnHackDevicePuzzleFinish_b_u_122_0; };
    ::System::Void m_OnHackDevicePuzzleFinish_b_u_122_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONHACKDEVICEPUZZLEFINISH_B_122_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_ONHACKDEVICEPUZZLEFINISH_B_122_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FastDeliverPuzzleBoard) == 0x2B0, "FastDeliverPuzzleBoard size mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, JFCIBPBJFGC) == 0x48, "FastDeliverPuzzleBoard.JFCIBPBJFGC offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CDJHEIGPBIA) == 0x50, "FastDeliverPuzzleBoard.CDJHEIGPBIA offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, JGKIHNHMJHN) == 0x5C, "FastDeliverPuzzleBoard.JGKIHNHMJHN offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, NLHOJAHIKLL) == 0x68, "FastDeliverPuzzleBoard.NLHOJAHIKLL offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, KOGCFJCMFLD) == 0x74, "FastDeliverPuzzleBoard.KOGCFJCMFLD offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PEEEFFFLAMC) == 0x80, "FastDeliverPuzzleBoard.PEEEFFFLAMC offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, LFDKHCEFGHI) == 0x8C, "FastDeliverPuzzleBoard.LFDKHCEFGHI offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, EJPIJKMKEKC) == 0x98, "FastDeliverPuzzleBoard.EJPIJKMKEKC offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, KJOAPEAGGDI) == 0xA4, "FastDeliverPuzzleBoard.KJOAPEAGGDI offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, LKHDFMGGGGE) == 0xA8, "FastDeliverPuzzleBoard.LKHDFMGGGGE offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, FMAEENEHIPC) == 0xAC, "FastDeliverPuzzleBoard.FMAEENEHIPC offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, LDOPJPLDKED) == 0xB0, "FastDeliverPuzzleBoard.LDOPJPLDKED offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, KCNLDJFMGPL) == 0xB8, "FastDeliverPuzzleBoard.KCNLDJFMGPL offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, InitCameraDist) == 0xC0, "FastDeliverPuzzleBoard.InitCameraDist offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CameraRotateLimitAngle) == 0xC4, "FastDeliverPuzzleBoard.CameraRotateLimitAngle offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CameraRotateUpAndDownLimitAngle) == 0xC8, "FastDeliverPuzzleBoard.CameraRotateUpAndDownLimitAngle offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CameraRandomAngle) == 0xCC, "FastDeliverPuzzleBoard.CameraRandomAngle offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CameraRandomAngleCheck) == 0xD0, "FastDeliverPuzzleBoard.CameraRandomAngleCheck offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, InitCameraFocus) == 0xD8, "FastDeliverPuzzleBoard.InitCameraFocus offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CameraInitialOffsetThreshold) == 0xE0, "FastDeliverPuzzleBoard.CameraInitialOffsetThreshold offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, IsSkipCameraAimAfterFinishPuzzle) == 0xE4, "FastDeliverPuzzleBoard.IsSkipCameraAimAfterFinishPuzzle offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, UseSlopingDirection) == 0xE5, "FastDeliverPuzzleBoard.UseSlopingDirection offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, SlopingThreshold) == 0xE8, "FastDeliverPuzzleBoard.SlopingThreshold offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, SlopingDegree) == 0xEC, "FastDeliverPuzzleBoard.SlopingDegree offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, InitCameraFOV) == 0xF0, "FastDeliverPuzzleBoard.InitCameraFOV offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, AimStepDollyZoomDuration) == 0xF4, "FastDeliverPuzzleBoard.AimStepDollyZoomDuration offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, AimStepDollyZoomCurve) == 0xF8, "FastDeliverPuzzleBoard.AimStepDollyZoomCurve offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleFinishStepDollyZoomDuration) == 0x100, "FastDeliverPuzzleBoard.PuzzleFinishStepDollyZoomDuration offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleFinishStepDollyZoomCurve) == 0x108, "FastDeliverPuzzleBoard.PuzzleFinishStepDollyZoomCurve offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, SecondPartDollyZoomDistRate) == 0x110, "FastDeliverPuzzleBoard.SecondPartDollyZoomDistRate offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, AimBlendRotCenterCurve) == 0x118, "FastDeliverPuzzleBoard.AimBlendRotCenterCurve offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, AimBlendRotCenterDuration) == 0x120, "FastDeliverPuzzleBoard.AimBlendRotCenterDuration offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, AimRotateSpeed) == 0x124, "FastDeliverPuzzleBoard.AimRotateSpeed offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleParticleDelayAppear) == 0x128, "FastDeliverPuzzleBoard.PuzzleParticleDelayAppear offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, RotatePuzzleRoot) == 0x130, "FastDeliverPuzzleBoard.RotatePuzzleRoot offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleInitEuler) == 0x138, "FastDeliverPuzzleBoard.PuzzleInitEuler offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleTargetEuler) == 0x144, "FastDeliverPuzzleBoard.PuzzleTargetEuler offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CheckDuration) == 0x150, "FastDeliverPuzzleBoard.CheckDuration offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CheckTargetGap) == 0x154, "FastDeliverPuzzleBoard.CheckTargetGap offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CheckTargetPercentGap) == 0x158, "FastDeliverPuzzleBoard.CheckTargetPercentGap offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CheckTargetGapVec) == 0x15C, "FastDeliverPuzzleBoard.CheckTargetGapVec offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleRootToPropDist) == 0x168, "FastDeliverPuzzleBoard.PuzzleRootToPropDist offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleRootToCameraDist) == 0x16C, "FastDeliverPuzzleBoard.PuzzleRootToCameraDist offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleRootScale) == 0x170, "FastDeliverPuzzleBoard.PuzzleRootScale offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleRotateSpeedX) == 0x174, "FastDeliverPuzzleBoard.PuzzleRotateSpeedX offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleRotateSpeedY) == 0x178, "FastDeliverPuzzleBoard.PuzzleRotateSpeedY offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleStickRotateSpeedX) == 0x17C, "FastDeliverPuzzleBoard.PuzzleStickRotateSpeedX offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleStickRotateSpeedY) == 0x180, "FastDeliverPuzzleBoard.PuzzleStickRotateSpeedY offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleTargetMultiX) == 0x184, "FastDeliverPuzzleBoard.PuzzleTargetMultiX offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleTargetMultiY) == 0x188, "FastDeliverPuzzleBoard.PuzzleTargetMultiY offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleTargetMultiZ) == 0x18C, "FastDeliverPuzzleBoard.PuzzleTargetMultiZ offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleRotateLimitX) == 0x190, "FastDeliverPuzzleBoard.PuzzleRotateLimitX offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleRotateLimitY) == 0x198, "FastDeliverPuzzleBoard.PuzzleRotateLimitY offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzleRotateLimitZ) == 0x1A0, "FastDeliverPuzzleBoard.PuzzleRotateLimitZ offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, RotateLimitType) == 0x1A8, "FastDeliverPuzzleBoard.RotateLimitType offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzlePreFinishRotationDuration) == 0x1AC, "FastDeliverPuzzleBoard.PuzzlePreFinishRotationDuration offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PuzzlePreFinishRotationCurve) == 0x1B0, "FastDeliverPuzzleBoard.PuzzlePreFinishRotationCurve offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, DelayDeliverTime) == 0x1B8, "FastDeliverPuzzleBoard.DelayDeliverTime offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, DeliverBetweenDist) == 0x1BC, "FastDeliverPuzzleBoard.DeliverBetweenDist offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, AfterTransitionDelayCameraBlendTime) == 0x1C0, "FastDeliverPuzzleBoard.AfterTransitionDelayCameraBlendTime offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, AfterTransitionCameraBlendTime) == 0x1C4, "FastDeliverPuzzleBoard.AfterTransitionCameraBlendTime offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, ThirdCameraMoveDuration) == 0x1C8, "FastDeliverPuzzleBoard.ThirdCameraMoveDuration offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, ThirdCameraMoveCurve) == 0x1D0, "FastDeliverPuzzleBoard.ThirdCameraMoveCurve offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, ThirdCameraMoveDeltaDist) == 0x1D8, "FastDeliverPuzzleBoard.ThirdCameraMoveDeltaDist offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, IsHackDevice) == 0x1DC, "FastDeliverPuzzleBoard.IsHackDevice offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, HasPuzzleFocusTarget) == 0x1DD, "FastDeliverPuzzleBoard.HasPuzzleFocusTarget offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, HasPuzzleAimFinish) == 0x1DE, "FastDeliverPuzzleBoard.HasPuzzleAimFinish offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, KJKGBBIELNH) == 0x1DF, "FastDeliverPuzzleBoard.KJKGBBIELNH offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, BGLJBLDOEPD) == 0x1E0, "FastDeliverPuzzleBoard.BGLJBLDOEPD offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, HLKJEGFDLJL) == 0x1E8, "FastDeliverPuzzleBoard.HLKJEGFDLJL offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, KBEBIAHLICN) == 0x1F8, "FastDeliverPuzzleBoard.KBEBIAHLICN offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, EDEAJIKHHOE) == 0x1F9, "FastDeliverPuzzleBoard.EDEAJIKHHOE offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, MAEINCJOGBD) == 0x1FA, "FastDeliverPuzzleBoard.MAEINCJOGBD offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, NALJDAIDEOC) == 0x1FB, "FastDeliverPuzzleBoard.NALJDAIDEOC offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CKEHHCLKIPM) == 0x1FC, "FastDeliverPuzzleBoard.CKEHHCLKIPM offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, BPIOGLNKJIH) == 0x200, "FastDeliverPuzzleBoard.BPIOGLNKJIH offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, LFGHDINEKNB) == 0x204, "FastDeliverPuzzleBoard.LFGHDINEKNB offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, DFIIFCOCDND) == 0x208, "FastDeliverPuzzleBoard.DFIIFCOCDND offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, AGMNLKJBCFD) == 0x210, "FastDeliverPuzzleBoard.AGMNLKJBCFD offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, OPHGEOGLJJM) == 0x214, "FastDeliverPuzzleBoard.OPHGEOGLJJM offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CKLILEGGHGC) == 0x218, "FastDeliverPuzzleBoard.CKLILEGGHGC offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, JKKHHNIKDPF) == 0x21C, "FastDeliverPuzzleBoard.JKKHHNIKDPF offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, BILJFNAPMLO) == 0x220, "FastDeliverPuzzleBoard.BILJFNAPMLO offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, PFLNIDOEGBD) == 0x230, "FastDeliverPuzzleBoard.PFLNIDOEGBD offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, OCOBMKLPDCN) == 0x240, "FastDeliverPuzzleBoard.OCOBMKLPDCN offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CIFEPLFDHPM) == 0x248, "FastDeliverPuzzleBoard.CIFEPLFDHPM offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, DGNMBEDGOLL) == 0x24C, "FastDeliverPuzzleBoard.DGNMBEDGOLL offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, EACLBCKINAN) == 0x250, "FastDeliverPuzzleBoard.EACLBCKINAN offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, HDEJLOJHPKI) == 0x260, "FastDeliverPuzzleBoard.HDEJLOJHPKI offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, EAFHFPGEABI) == 0x268, "FastDeliverPuzzleBoard.EAFHFPGEABI offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, IFJOGBLAMMP) == 0x270, "FastDeliverPuzzleBoard.IFJOGBLAMMP offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, GJCBMPAKDDM) == 0x278, "FastDeliverPuzzleBoard.GJCBMPAKDDM offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, OAILNGBLCHF) == 0x280, "FastDeliverPuzzleBoard.OAILNGBLCHF offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, CANCEEJFCNC) == 0x284, "FastDeliverPuzzleBoard.CANCEEJFCNC offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, NNHJHGFMGNB) == 0x290, "FastDeliverPuzzleBoard.NNHJHGFMGNB offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, NNCAJLGKKAK) == 0x29C, "FastDeliverPuzzleBoard.NNCAJLGKKAK offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, NKJKFPNJOGJ) == 0x2A0, "FastDeliverPuzzleBoard.NKJKFPNJOGJ offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard, MMLACHNFAON) == 0x2A8, "FastDeliverPuzzleBoard.MMLACHNFAON offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
