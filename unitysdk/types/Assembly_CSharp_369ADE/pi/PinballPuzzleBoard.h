#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PinballPageProxy__PinballPageHintState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PinballPuzzleControlMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PinballPuzzleItemConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF190130)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PINBALLDEBUG_SELECTPINBALLITEM_OFFSET UNITYSDK_OFFSET(0xF1840C0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF184E20)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF185BB0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET UNITYSDK_OFFSET(0xF186A20)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF186A60)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF186AA0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GJICBMOBOEG_OFFSET UNITYSDK_OFFSET(0xF186D30)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_LATEUPDATEPUZZLE_OFFSET UNITYSDK_OFFSET(0xF186D80)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF186F80)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_INITPINBALL_OFFSET UNITYSDK_OFFSET(0xF184EB0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_INITOPTIONS_OFFSET UNITYSDK_OFFSET(0xF185740)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PINGKJKJHEP_OFFSET UNITYSDK_OFFSET(0xF185A80)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GETPINBALLITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0xF187F50)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PINBALLCONFIGPOSTOMATRIXPOS_OFFSET UNITYSDK_OFFSET(0xF187EF0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONINTERACTSTATION_OFFSET UNITYSDK_OFFSET(0xF187FD0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_STARTPINBALLCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xF188B60)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_STARTPLAYERCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xF188C00)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_SWITCHCURRENTGAMEMODE_OFFSET UNITYSDK_OFFSET(0xF188140)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONPINBALLITEMINTERACTSTART_OFFSET UNITYSDK_OFFSET(0xF18ADB0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONPINBALLITEMINTERACTEND_OFFSET UNITYSDK_OFFSET(0xF186CD0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONPLATEACTIVE_OFFSET UNITYSDK_OFFSET(0xF18ADF0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONPLATEDEACTIVE_OFFSET UNITYSDK_OFFSET(0xF18AE80)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CANACTIVEPLATE_OFFSET UNITYSDK_OFFSET(0xF18AF10)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_JLBOFCEPHOI_OFFSET UNITYSDK_OFFSET(0xF187660)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CHCGJJLHHMJ_OFFSET UNITYSDK_OFFSET(0xF18B060)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HBHHOGFPOHF_OFFSET UNITYSDK_OFFSET(0xF18B480)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GBJNMPHLCDC_OFFSET UNITYSDK_OFFSET(0xF18A020)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_DAFHJFOBHPM_OFFSET UNITYSDK_OFFSET(0xF186730)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_NOILEDADCLA_OFFSET UNITYSDK_OFFSET(0xF18B2E0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_MFNBDDBJGNE_OFFSET UNITYSDK_OFFSET(0xF18B7B0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_NBJMLDOFBJH_OFFSET UNITYSDK_OFFSET(0xF18B800)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CKJOPHMNIMB_OFFSET UNITYSDK_OFFSET(0xF18B510)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_FOIFJIIMLIJ_OFFSET UNITYSDK_OFFSET(0xF18B880)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_MJJPLCLFKMH_OFFSET UNITYSDK_OFFSET(0xF18B9E0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IFEIPKPHNCC_OFFSET UNITYSDK_OFFSET(0xF1898D0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_BNJFJNPBBBF_OFFSET UNITYSDK_OFFSET(0xF1893B0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IJLJLKOJAHF_OFFSET UNITYSDK_OFFSET(0xF187C80)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KCLJAOPDKMN_OFFSET UNITYSDK_OFFSET(0xF18BA20)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GCHPJANDIGF_OFFSET UNITYSDK_OFFSET(0xF1846F0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CLGNAHCALFO_OFFSET UNITYSDK_OFFSET(0xF18AF60)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_AONENGDIJFI_OFFSET UNITYSDK_OFFSET(0xF184820)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_BELNNBOIEHC_OFFSET UNITYSDK_OFFSET(0xF18CD10)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_LAUNCH_OFFSET UNITYSDK_OFFSET(0xF18CF10)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_BJALPBHOEAI_OFFSET UNITYSDK_OFFSET(0xF18D5B0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KGAJOBHIKIB_OFFSET UNITYSDK_OFFSET(0xF18D600)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_AFHAOBFCHCK_OFFSET UNITYSDK_OFFSET(0xF18D700)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KPIPOLHOBJO_OFFSET UNITYSDK_OFFSET(0xF18D880)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IIKLMCENGAP_OFFSET UNITYSDK_OFFSET(0xF18CF60)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ECEGFBEAJHO_OFFSET UNITYSDK_OFFSET(0xF18E360)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_AIEKFBDOKJF_OFFSET UNITYSDK_OFFSET(0xF18E4A0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_JLKACMOEKMM_OFFSET UNITYSDK_OFFSET(0xF187380)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ENDPINBALLCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xF18E850)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_FCNFGPPFBCL_OFFSET UNITYSDK_OFFSET(0xF18EFD0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ILIENHINKJF_OFFSET UNITYSDK_OFFSET(0xF18F140)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HLNHJONGBJC_OFFSET UNITYSDK_OFFSET(0xF189420)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PEFGFFJDIHJ_OFFSET UNITYSDK_OFFSET(0xF188A40)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_MLEPLFFMFJL_OFFSET UNITYSDK_OFFSET(0xF18A2C0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HDEANJANFPO_OFFSET UNITYSDK_OFFSET(0xF186950)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_FMDPCEGDOPP_OFFSET UNITYSDK_OFFSET(0xF18F240)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_EKOAOPBPNBK_OFFSET UNITYSDK_OFFSET(0xF18D980)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_BMGDGKHEJHO_OFFSET UNITYSDK_OFFSET(0xF18F510)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HBDGPBEILHN_OFFSET UNITYSDK_OFFSET(0xF18F570)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PBKEAIKPKDM_OFFSET UNITYSDK_OFFSET(0xF18F470)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IDECLCFKHPF_OFFSET UNITYSDK_OFFSET(0xF188190)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_MNDBGGMHEHL_OFFSET UNITYSDK_OFFSET(0xF18BF50)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IACFJOOKFPO_OFFSET UNITYSDK_OFFSET(0xF18F7F0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KECPJBNHCNO_OFFSET UNITYSDK_OFFSET(0xF189FB0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CCFNNBGDDLP_OFFSET UNITYSDK_OFFSET(0xF18F910)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_EHHGNFNKIKK_OFFSET UNITYSDK_OFFSET(0xF1865B0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_EDGEDFLDLIG_OFFSET UNITYSDK_OFFSET(0xF18F310)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KONMMKFFEPP_OFFSET UNITYSDK_OFFSET(0xF18FAF0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HOKJNIMIENP_OFFSET UNITYSDK_OFFSET(0xF18BEB0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_APKPFLMOCOL_OFFSET UNITYSDK_OFFSET(0xF189980)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_REPORTINTERACTPLATE_OFFSET UNITYSDK_OFFSET(0xF18FB50)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ILIDOMMOGHI_OFFSET UNITYSDK_OFFSET(0xF186080)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HHBAJPKDJHK_OFFSET UNITYSDK_OFFSET(0xF18F5D0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GET_OWNERTRANS_OFFSET UNITYSDK_OFFSET(0xF190100)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GET_CURRENTSELECTPINBALLITEM_OFFSET UNITYSDK_OFFSET(0xF1836F0)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GET_PINBALLITEMS_DEBUG_OFFSET UNITYSDK_OFFSET(0xF190110)
#define RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GET_PLATEREMAINCOUNT_OFFSET UNITYSDK_OFFSET(0xF190120)

namespace RPG::Client::Prop {
namespace offsets {
struct PinballPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83408u;
    static constexpr ::std::size_t kSize = 0x268u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TotalCount = 0x48u;
    static constexpr ::std::size_t kField_MatrixSize = 0x4Cu;
    static constexpr ::std::size_t kField_Interval = 0x54u;
    static constexpr ::std::size_t kField_MatrixConfigs = 0x58u;
    static constexpr ::std::size_t kField_LaunchSpeed = 0x60u;
    static constexpr ::std::size_t kField_BlendInTime = 0x64u;
    static constexpr ::std::size_t kField_FovCurve = 0x68u;
    static constexpr ::std::size_t kField_CurveMaxFov = 0x70u;
    static constexpr ::std::size_t kField_StationAttachPoint = 0x78u;
    static constexpr ::std::size_t kField_PlateAttachPoint = 0x80u;
    static constexpr ::std::size_t kField_BlockAttachPoint = 0x88u;
    static constexpr ::std::size_t kField_LaunchFailToast = 0x90u;
    static constexpr ::std::size_t kField_OpenPlateFailToast = 0x98u;
    static constexpr ::std::size_t kField_LaunchCameraFollowOffset = 0xA0u;
    static constexpr ::std::size_t kField_LaunchCameraRotationOffset = 0xACu;
    static constexpr ::std::size_t kField_LaunchCameraBlendTime = 0xB8u;
    static constexpr ::std::size_t kField_LaunchByPercent = 0xBCu;
    static constexpr ::std::size_t kField_PinballCameraAnchorConfigs = 0xC0u;
    static constexpr ::std::size_t kField_StationTriggerName = 0xC8u;
    static constexpr ::std::size_t kField_EnterStationCameraBlendTime = 0xD0u;
    static constexpr ::std::size_t kField_EnterStationMoveDelay = 0xD4u;
    static constexpr ::std::size_t kField_EnterStationMoveDuration = 0xD8u;
    static constexpr ::std::size_t kField_ExitStationMoveDelay = 0xDCu;
    static constexpr ::std::size_t kField_EnterStationHidePlayerDelay = 0xE0u;
    static constexpr ::std::size_t kField_ExitStationShowPlayerDelay = 0xE4u;
    static constexpr ::std::size_t kField_StationEntranceAttachPoint = 0xE8u;
    static constexpr ::std::size_t kField_EnterStationCurveControlPoint = 0xF0u;
    static constexpr ::std::size_t kField_EnterStationSwitchInEffectPath = 0xF8u;
    static constexpr ::std::size_t kField_ExitStationSwitchOutEffectPath = 0x100u;
    static constexpr ::std::size_t kField_EnterStationFollowEffectPath = 0x108u;
    static constexpr ::std::size_t kField_START_PUZZLE_CONTROL_MODE_TEXT = 0x110u;
    static constexpr ::std::size_t kField_FAAMDCHJFCG = 0x118u;
    static constexpr ::std::size_t kField_IOLGINMLMPG = 0x120u;
    static constexpr ::std::size_t kField_FCBPFFFCNKD = 0x128u;
    static constexpr ::std::size_t kField_KOFMJAGFCCN = 0x130u;
    static constexpr ::std::size_t kField_FPICKBDAHNI = 0x134u;
    static constexpr ::std::size_t kField_CKONCOJBLFK = 0x138u;
    static constexpr ::std::size_t kField_FNOOKLFCHMP = 0x13Cu;
    static constexpr ::std::size_t kField_PPMHACHJHDM = 0x140u;
    static constexpr ::std::size_t kField_OEEJEOOPEMN = 0x144u;
    static constexpr ::std::size_t kField_DCKHPCOIINI = 0x148u;
    static constexpr ::std::size_t kField_BILNGLCPKPL = 0x150u;
    static constexpr ::std::size_t kField_BMOILCKLJKP = 0x158u;
    static constexpr ::std::size_t kField_FEOOACOCPCN = 0x160u;
    static constexpr ::std::size_t kField_PDGDCPLEPFC = 0x168u;
    static constexpr ::std::size_t kField_LCHFDIMKOPC = 0x170u;
    static constexpr ::std::size_t kField_EFBHGFKIGAL = 0x178u;
    static constexpr ::std::size_t kField_FCNGFGHNFKJ = 0x180u;
    static constexpr ::std::size_t kField_DKPILNDEIFK = 0x188u;
    static constexpr ::std::size_t kField_OGKHJELJFAL = 0x18Cu;
    static constexpr ::std::size_t kField_IBCJGBNABJK = 0x190u;
    static constexpr ::std::size_t kField_IDHEAAJDAHD = 0x194u;
    static constexpr ::std::size_t kField_JDBMBIENDEJ = 0x198u;
    static constexpr ::std::size_t kField_HKDNKPFCOPJ = 0x1A0u;
    static constexpr ::std::size_t kField_MCPCLAHENKP = 0x1A8u;
    static constexpr ::std::size_t kField_OECKBKJLPEB = 0x1B0u;
    static constexpr ::std::size_t kField_OADEENPOBPG = 0x1B8u;
    static constexpr ::std::size_t kField_IIMDHNCIHIL = 0x1C0u;
    static constexpr ::std::size_t kField_AFFCBLEDOKJ = 0x1C8u;
    static constexpr ::std::size_t kField_AFJKCFFMLHC = 0x1D0u;
    static constexpr ::std::size_t kField_NKLBDPACBID = 0x1D8u;
    static constexpr ::std::size_t kField_DOHONNCMDEK = 0x1E0u;
    static constexpr ::std::size_t kField_MALFOOKKLMO = 0x1E8u;
    static constexpr ::std::size_t kField_MGFNGFFLCDM = 0x1F0u;
    static constexpr ::std::size_t kField_IBFLJNIJBDE = 0x1F8u;
    static constexpr ::std::size_t kField_MLEOHJPCFBL = 0x200u;
    static constexpr ::std::size_t kField_ONAHCEMBBHB = 0x208u;
    static constexpr ::std::size_t kField_LDNJDFGCPIN = 0x210u;
    static constexpr ::std::size_t kField_NMHINBKPOFN = 0x218u;
    static constexpr ::std::size_t kField_BNLNNKBFJAL = 0x220u;
    static constexpr ::std::size_t kField_IGLBHFMELCG = 0x228u;
    static constexpr ::std::size_t kField_BHNCILOLMFB = 0x230u;
    static constexpr ::std::size_t kField_AGLMFKHDHCJ = 0x238u;
    static constexpr ::std::size_t kField_PMMNGNJMOJP = 0x239u;
    static constexpr ::std::size_t kField_JIBJKHCJFBJ = 0x23Cu;
    static constexpr ::std::size_t kField_HHJKKIMFJAI = 0x240u;
    static constexpr ::std::size_t kField_DOGCAGFGPKL = 0x244u;
    static constexpr ::std::size_t kField_JGJJBDFAFIN = 0x245u;
    static constexpr ::std::size_t kField_GNGEFFIBCMO = 0x248u;
    static constexpr ::std::size_t kField_DJMFKNOIPCP = 0x250u;
    static constexpr ::std::size_t kField_LHONFPDDIDK = 0x258u;
    static constexpr ::std::size_t kField_AJAGBEEBACC = 0x260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF190130u;
    static constexpr ::std::uintptr_t kRva_PinballDebug_SelectPinballItem = 0xF1840C0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF184E20u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF185BB0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_CanPuzzleUnload = 0xF186A20u;
    static constexpr int kSlot_CanPuzzleUnload = 11;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF186A60u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF186AA0u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_GJICBMOBOEG = 0xF186D30u;
    static constexpr ::std::uintptr_t kRva_LateUpdatePuzzle = 0xF186D80u;
    static constexpr int kSlot_LateUpdatePuzzle = 10;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF186F80u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_InitPinball = 0xF184EB0u;
    static constexpr ::std::uintptr_t kRva_InitOptions = 0xF185740u;
    static constexpr ::std::uintptr_t kRva_PINGKJKJHEP = 0xF185A80u;
    static constexpr ::std::uintptr_t kRva_GetPinballItemByIndex = 0xF187F50u;
    static constexpr ::std::uintptr_t kRva_PinballConfigPosToMatrixPos = 0xF187EF0u;
    static constexpr ::std::uintptr_t kRva_OnInteractStation = 0xF187FD0u;
    static constexpr ::std::uintptr_t kRva_StartPinballControlMode = 0xF188B60u;
    static constexpr ::std::uintptr_t kRva_StartPlayerControlMode = 0xF188C00u;
    static constexpr ::std::uintptr_t kRva_SwitchCurrentGameMode = 0xF188140u;
    static constexpr ::std::uintptr_t kRva_OnPinballItemInteractStart = 0xF18ADB0u;
    static constexpr ::std::uintptr_t kRva_OnPinballItemInteractEnd = 0xF186CD0u;
    static constexpr ::std::uintptr_t kRva_OnPlateActive = 0xF18ADF0u;
    static constexpr ::std::uintptr_t kRva_OnPlateDeactive = 0xF18AE80u;
    static constexpr ::std::uintptr_t kRva_CanActivePlate = 0xF18AF10u;
    static constexpr ::std::uintptr_t kRva_JLBOFCEPHOI = 0xF187660u;
    static constexpr ::std::uintptr_t kRva_CHCGJJLHHMJ = 0xF18B060u;
    static constexpr ::std::uintptr_t kRva_HBHHOGFPOHF = 0xF18B480u;
    static constexpr ::std::uintptr_t kRva_GBJNMPHLCDC = 0xF18A020u;
    static constexpr ::std::uintptr_t kRva_DAFHJFOBHPM = 0xF186730u;
    static constexpr ::std::uintptr_t kRva_NOILEDADCLA = 0xF18B2E0u;
    static constexpr ::std::uintptr_t kRva_MFNBDDBJGNE = 0xF18B7B0u;
    static constexpr ::std::uintptr_t kRva_NBJMLDOFBJH = 0xF18B800u;
    static constexpr ::std::uintptr_t kRva_CKJOPHMNIMB = 0xF18B510u;
    static constexpr ::std::uintptr_t kRva_FOIFJIIMLIJ = 0xF18B880u;
    static constexpr ::std::uintptr_t kRva_MJJPLCLFKMH = 0xF18B9E0u;
    static constexpr ::std::uintptr_t kRva_IFEIPKPHNCC = 0xF1898D0u;
    static constexpr ::std::uintptr_t kRva_BNJFJNPBBBF = 0xF1893B0u;
    static constexpr ::std::uintptr_t kRva_IJLJLKOJAHF = 0xF187C80u;
    static constexpr ::std::uintptr_t kRva_KCLJAOPDKMN = 0xF18BA20u;
    static constexpr ::std::uintptr_t kRva_GCHPJANDIGF = 0xF1846F0u;
    static constexpr ::std::uintptr_t kRva_CLGNAHCALFO = 0xF18AF60u;
    static constexpr ::std::uintptr_t kRva_AONENGDIJFI = 0xF184820u;
    static constexpr ::std::uintptr_t kRva_BELNNBOIEHC = 0xF18CD10u;
    static constexpr ::std::uintptr_t kRva_Launch = 0xF18CF10u;
    static constexpr ::std::uintptr_t kRva_BJALPBHOEAI = 0xF18D5B0u;
    static constexpr ::std::uintptr_t kRva_KGAJOBHIKIB = 0xF18D600u;
    static constexpr ::std::uintptr_t kRva_AFHAOBFCHCK = 0xF18D700u;
    static constexpr ::std::uintptr_t kRva_KPIPOLHOBJO = 0xF18D880u;
    static constexpr ::std::uintptr_t kRva_IIKLMCENGAP = 0xF18CF60u;
    static constexpr ::std::uintptr_t kRva_ECEGFBEAJHO = 0xF18E360u;
    static constexpr ::std::uintptr_t kRva_AIEKFBDOKJF = 0xF18E4A0u;
    static constexpr ::std::uintptr_t kRva_JLKACMOEKMM = 0xF187380u;
    static constexpr ::std::uintptr_t kRva_EndPinballControlMode = 0xF18E850u;
    static constexpr ::std::uintptr_t kRva_FCNFGPPFBCL = 0xF18EFD0u;
    static constexpr ::std::uintptr_t kRva_ILIENHINKJF = 0xF18F140u;
    static constexpr ::std::uintptr_t kRva_HLNHJONGBJC = 0xF189420u;
    static constexpr ::std::uintptr_t kRva_PEFGFFJDIHJ = 0xF188A40u;
    static constexpr ::std::uintptr_t kRva_MLEPLFFMFJL = 0xF18A2C0u;
    static constexpr ::std::uintptr_t kRva_HDEANJANFPO = 0xF186950u;
    static constexpr ::std::uintptr_t kRva_FMDPCEGDOPP = 0xF18F240u;
    static constexpr ::std::uintptr_t kRva_EKOAOPBPNBK = 0xF18D980u;
    static constexpr ::std::uintptr_t kRva_BMGDGKHEJHO = 0xF18F510u;
    static constexpr ::std::uintptr_t kRva_HBDGPBEILHN = 0xF18F570u;
    static constexpr ::std::uintptr_t kRva_PBKEAIKPKDM = 0xF18F470u;
    static constexpr ::std::uintptr_t kRva_IDECLCFKHPF = 0xF188190u;
    static constexpr ::std::uintptr_t kRva_MNDBGGMHEHL = 0xF18BF50u;
    static constexpr ::std::uintptr_t kRva_IACFJOOKFPO = 0xF18F7F0u;
    static constexpr ::std::uintptr_t kRva_KECPJBNHCNO = 0xF189FB0u;
    static constexpr ::std::uintptr_t kRva_CCFNNBGDDLP = 0xF18F910u;
    static constexpr ::std::uintptr_t kRva_EHHGNFNKIKK = 0xF1865B0u;
    static constexpr ::std::uintptr_t kRva_EDGEDFLDLIG = 0xF18F310u;
    static constexpr ::std::uintptr_t kRva_KONMMKFFEPP = 0xF18FAF0u;
    static constexpr ::std::uintptr_t kRva_HOKJNIMIENP = 0xF18BEB0u;
    static constexpr ::std::uintptr_t kRva_APKPFLMOCOL = 0xF189980u;
    static constexpr ::std::uintptr_t kRva_ReportInteractPlate = 0xF18FB50u;
    static constexpr ::std::uintptr_t kRva_ILIDOMMOGHI = 0xF186080u;
    static constexpr ::std::uintptr_t kRva_HHBAJPKDJHK = 0xF18F5D0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerTrans = 0xF190100u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSelectPinballItem = 0xF1836F0u;
    static constexpr ::std::uintptr_t kRva_get_PinballItems_Debug = 0xF190110u;
    static constexpr ::std::uintptr_t kRva_get_PlateRemainCount = 0xF190120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinballPuzzleBoard_TypeDefinitionIndex = 83408u;
#pragma pack(push, 1)
class PinballPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::System::Int32 TotalCount; // 0x48
    ::UnityEngine::Vector2Int MatrixSize; // 0x4C
    ::System::Single Interval; // 0x54
    ::Il2CppArray<::RPG::Client::Prop::PinballPuzzleItemConfig>* MatrixConfigs; // 0x58
    ::System::Single LaunchSpeed; // 0x60
    ::System::Single BlendInTime; // 0x64
    ::UnityEngine::AnimationCurve* FovCurve; // 0x68
    ::System::Single CurveMaxFov; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::System::String* StationAttachPoint; // 0x78
    ::System::String* PlateAttachPoint; // 0x80
    ::System::String* BlockAttachPoint; // 0x88
    ::System::String* LaunchFailToast; // 0x90
    ::System::String* OpenPlateFailToast; // 0x98
    ::UnityEngine::Vector3 LaunchCameraFollowOffset; // 0xA0
    ::UnityEngine::Vector3 LaunchCameraRotationOffset; // 0xAC
    ::System::Single LaunchCameraBlendTime; // 0xB8
    ::System::Single LaunchByPercent; // 0xBC
    ::Il2CppArray<::RPG::Client::Prop::PinballCameraAnchorConfig>* PinballCameraAnchorConfigs; // 0xC0
    ::System::String* StationTriggerName; // 0xC8
    ::System::Single EnterStationCameraBlendTime; // 0xD0
    ::System::Single EnterStationMoveDelay; // 0xD4
    ::System::Single EnterStationMoveDuration; // 0xD8
    ::System::Single ExitStationMoveDelay; // 0xDC
    ::System::Single EnterStationHidePlayerDelay; // 0xE0
    ::System::Single ExitStationShowPlayerDelay; // 0xE4
    ::System::String* StationEntranceAttachPoint; // 0xE8
    ::Il2CppArray<::UnityEngine::Vector3>* EnterStationCurveControlPoint; // 0xF0
    ::System::String* EnterStationSwitchInEffectPath; // 0xF8
    ::System::String* ExitStationSwitchOutEffectPath; // 0x100
    ::System::String* EnterStationFollowEffectPath; // 0x108
    ::System::String* START_PUZZLE_CONTROL_MODE_TEXT; // 0x110
    ::Il2CppDictionary<::System::String*, ::System::String*>* FAAMDCHJFCG; // 0x118
    ::System::Int32 IOLGINMLMPG; // 0x120
    ::std::uint8_t _pad_0x124[0x4];
    ::System::String* FCBPFFFCNKD; // 0x128
    ::System::Int32 KOFMJAGFCCN; // 0x130
    ::System::Int32 FPICKBDAHNI; // 0x134
    ::System::Int32 CKONCOJBLFK; // 0x138
    ::RPG::Client::Prop::PinballPageProxy__PinballPageHintState FNOOKLFCHMP; // 0x13C
    ::System::Int32 PPMHACHJHDM; // 0x140
    ::System::Int32 OEEJEOOPEMN; // 0x144
    ::Il2CppList<::EFLAJBMKAAH*>* DCKHPCOIINI; // 0x148
    ::Il2CppArray<::System::Int32>* BILNGLCPKPL; // 0x150
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* BMOILCKLJKP; // 0x158
    ::RPG::GameCore::PropComponent* FEOOACOCPCN; // 0x160
    ::UnityEngine::Transform* PDGDCPLEPFC; // 0x168
    ::RPG::Client::Prop::PinballPageProxy* LCHFDIMKOPC; // 0x170
    ::KGNMHBFIJEI* EFBHGFKIGAL; // 0x178
    ::KGNMHBFIJEI* FCNGFGHNFKJ; // 0x180
    ::RPG::Client::Prop::PinballPuzzleControlMode DKPILNDEIFK; // 0x188
    ::System::Int32 OGKHJELJFAL; // 0x18C
    ::System::Int32 IBCJGBNABJK; // 0x190
    ::System::Int32 IDHEAAJDAHD; // 0x194
    ::System::Int32 JDBMBIENDEJ; // 0x198
    ::std::uint8_t _pad_0x19C[0x4];
    ::Il2CppList<::System::Int32>* HKDNKPFCOPJ; // 0x1A0
    ::Il2CppList<::EPJOHKOLHEI*>* MCPCLAHENKP; // 0x1A8
    ::GHFJNJBJMBH* OECKBKJLPEB; // 0x1B0
    ::Il2CppList<::System::String*>* OADEENPOBPG; // 0x1B8
    ::Il2CppList<::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType>* IIMDHNCIHIL; // 0x1C0
    ::UnityEngine::EventSystems::PointerEventData* AFFCBLEDOKJ; // 0x1C8
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* AFJKCFFMLHC; // 0x1D0
    ::System::Int32 NKLBDPACBID; // 0x1D8
    ::std::uint8_t _pad_0x1DC[0x4];
    ::RPG::Client::MonoEffect* DOHONNCMDEK; // 0x1E0
    ::RPG::Client::MonoEffect* MALFOOKKLMO; // 0x1E8
    ::RPG::Client::MonoEffect* MGFNGFFLCDM; // 0x1F0
    ::DBMDNNBIOAI* IBFLJNIJBDE; // 0x1F8
    ::DBMDNNBIOAI* MLEOHJPCFBL; // 0x200
    ::DBMDNNBIOAI* ONAHCEMBBHB; // 0x208
    ::DBMDNNBIOAI* LDNJDFGCPIN; // 0x210
    ::NOHKOODINEJ* NMHINBKPOFN; // 0x218
    ::Il2CppList<::UnityEngine::Vector3>* BNLNNKBFJAL; // 0x220
    ::Il2CppObject* IGLBHFMELCG; // 0x228
    ::CECCNCOACPK* BHNCILOLMFB; // 0x230
    ::System::Boolean AGLMFKHDHCJ; // 0x238
    ::System::Boolean PMMNGNJMOJP; // 0x239
    ::std::uint8_t _pad_0x23A[0x2];
    ::System::Int32 JIBJKHCJFBJ; // 0x23C
    ::System::Int32 HHJKKIMFJAI; // 0x240
    ::System::Boolean DOGCAGFGPKL; // 0x244
    ::System::Boolean JGJJBDFAFIN; // 0x245
    ::std::uint8_t _pad_0x246[0x2];
    ::RPG::Client::VirtualCursor* GNGEFFIBCMO; // 0x248
    ::UnityEngine::Transform* DJMFKNOIPCP; // 0x250
    ::System::Boolean LHONFPDDIDK; // 0x258
    ::std::uint8_t _pad_0x259[0x7];
    ::UnityEngine::Coroutine* AJAGBEEBACC; // 0x260
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF190130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PinballDebug_SelectPinballItem = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PinballDebug_SelectPinballItem { static constexpr ::std::uintptr_t rva = 0xF1840C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinballDebug_SelectPinballItem"; using Fn = Fn_PinballDebug_SelectPinballItem; };
    ::System::Void PinballDebug_SelectPinballItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PINBALLDEBUG_SELECTPINBALLITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PINBALLDEBUG_SELECTPINBALLITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF184E20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF185BB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_CanPuzzleUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanPuzzleUnload { static constexpr ::std::uintptr_t rva = 0xF186A20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CanPuzzleUnload"; using Fn = Fn_CanPuzzleUnload; };
    ::System::Boolean CanPuzzleUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanPuzzleUnload() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF186A60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF186AA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GJICBMOBOEG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GJICBMOBOEG { static constexpr ::std::uintptr_t rva = 0xF186D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJICBMOBOEG"; using Fn = Fn_GJICBMOBOEG; };
    ::System::Void GJICBMOBOEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GJICBMOBOEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GJICBMOBOEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdatePuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdatePuzzle { static constexpr ::std::uintptr_t rva = 0xF186D80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LateUpdatePuzzle"; using Fn = Fn_LateUpdatePuzzle; };
    ::System::Void LateUpdatePuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_LATEUPDATEPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_LATEUPDATEPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdatePuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF186F80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_InitPinball = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPinball { static constexpr ::std::uintptr_t rva = 0xF184EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPinball"; using Fn = Fn_InitPinball; };
    ::System::Void InitPinball(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_INITPINBALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_INITPINBALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitOptions { static constexpr ::std::uintptr_t rva = 0xF185740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitOptions"; using Fn = Fn_InitOptions; };
    ::System::Void InitOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_INITOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_INITOPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PINGKJKJHEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PINGKJKJHEP { static constexpr ::std::uintptr_t rva = 0xF185A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINGKJKJHEP"; using Fn = Fn_PINGKJKJHEP; };
    ::System::Void PINGKJKJHEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PINGKJKJHEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PINGKJKJHEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPinballItemByIndex = ::EFLAJBMKAAH* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPinballItemByIndex { static constexpr ::std::uintptr_t rva = 0xF187F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPinballItemByIndex"; using Fn = Fn_GetPinballItemByIndex; };
    ::EFLAJBMKAAH* GetPinballItemByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GETPINBALLITEMBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFLAJBMKAAH* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GETPINBALLITEMBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PinballConfigPosToMatrixPos = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_PinballConfigPosToMatrixPos { static constexpr ::std::uintptr_t rva = 0xF187EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinballConfigPosToMatrixPos"; using Fn = Fn_PinballConfigPosToMatrixPos; };
    ::System::Void PinballConfigPosToMatrixPos(::UnityEngine::Vector2Int a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PINBALLCONFIGPOSTOMATRIXPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PINBALLCONFIGPOSTOMATRIXPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnInteractStation = ::System::Void (*)(void*, ::EFLAJBMKAAH*, const ::MethodInfo*);
    struct Hook_OnInteractStation { static constexpr ::std::uintptr_t rva = 0xF187FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInteractStation"; using Fn = Fn_OnInteractStation; };
    ::System::Void OnInteractStation(::EFLAJBMKAAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONINTERACTSTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFLAJBMKAAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONINTERACTSTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartPinballControlMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPinballControlMode { static constexpr ::std::uintptr_t rva = 0xF188B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPinballControlMode"; using Fn = Fn_StartPinballControlMode; };
    ::System::Void StartPinballControlMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_STARTPINBALLCONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_STARTPINBALLCONTROLMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPlayerControlMode = ::System::Void (*)(void*, ::EFLAJBMKAAH*, const ::MethodInfo*);
    struct Hook_StartPlayerControlMode { static constexpr ::std::uintptr_t rva = 0xF188C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPlayerControlMode"; using Fn = Fn_StartPlayerControlMode; };
    ::System::Void StartPlayerControlMode(::EFLAJBMKAAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_STARTPLAYERCONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFLAJBMKAAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_STARTPLAYERCONTROLMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchCurrentGameMode = ::System::Void (*)(void*, ::RPG::Client::Prop::PinballPuzzleControlMode, const ::MethodInfo*);
    struct Hook_SwitchCurrentGameMode { static constexpr ::std::uintptr_t rva = 0xF188140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchCurrentGameMode"; using Fn = Fn_SwitchCurrentGameMode; };
    ::System::Void SwitchCurrentGameMode(::RPG::Client::Prop::PinballPuzzleControlMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_SWITCHCURRENTGAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PinballPuzzleControlMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_SWITCHCURRENTGAMEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPinballItemInteractStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPinballItemInteractStart { static constexpr ::std::uintptr_t rva = 0xF18ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPinballItemInteractStart"; using Fn = Fn_OnPinballItemInteractStart; };
    ::System::Void OnPinballItemInteractStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONPINBALLITEMINTERACTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONPINBALLITEMINTERACTSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPinballItemInteractEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPinballItemInteractEnd { static constexpr ::std::uintptr_t rva = 0xF186CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPinballItemInteractEnd"; using Fn = Fn_OnPinballItemInteractEnd; };
    ::System::Void OnPinballItemInteractEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONPINBALLITEMINTERACTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONPINBALLITEMINTERACTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlateActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlateActive { static constexpr ::std::uintptr_t rva = 0xF18ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPlateActive"; using Fn = Fn_OnPlateActive; };
    ::System::Void OnPlateActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONPLATEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONPLATEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlateDeactive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlateDeactive { static constexpr ::std::uintptr_t rva = 0xF18AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPlateDeactive"; using Fn = Fn_OnPlateDeactive; };
    ::System::Void OnPlateDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONPLATEDEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ONPLATEDEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanActivePlate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanActivePlate { static constexpr ::std::uintptr_t rva = 0xF18AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanActivePlate"; using Fn = Fn_CanActivePlate; };
    ::System::Boolean CanActivePlate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CANACTIVEPLATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CANACTIVEPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLBOFCEPHOI = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_JLBOFCEPHOI { static constexpr ::std::uintptr_t rva = 0xF187660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLBOFCEPHOI"; using Fn = Fn_JLBOFCEPHOI; };
    ::System::Int32 JLBOFCEPHOI(::UnityEngine::Vector2 a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_JLBOFCEPHOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_JLBOFCEPHOI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHCGJJLHHMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHCGJJLHHMJ { static constexpr ::std::uintptr_t rva = 0xF18B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCGJJLHHMJ"; using Fn = Fn_CHCGJJLHHMJ; };
    ::System::Void CHCGJJLHHMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CHCGJJLHHMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CHCGJJLHHMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBHHOGFPOHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBHHOGFPOHF { static constexpr ::std::uintptr_t rva = 0xF18B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHHOGFPOHF"; using Fn = Fn_HBHHOGFPOHF; };
    ::System::Void HBHHOGFPOHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HBHHOGFPOHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HBHHOGFPOHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBJNMPHLCDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBJNMPHLCDC { static constexpr ::std::uintptr_t rva = 0xF18A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBJNMPHLCDC"; using Fn = Fn_GBJNMPHLCDC; };
    ::System::Void GBJNMPHLCDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GBJNMPHLCDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GBJNMPHLCDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAFHJFOBHPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAFHJFOBHPM { static constexpr ::std::uintptr_t rva = 0xF186730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFHJFOBHPM"; using Fn = Fn_DAFHJFOBHPM; };
    ::System::Void DAFHJFOBHPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_DAFHJFOBHPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_DAFHJFOBHPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOILEDADCLA = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_NOILEDADCLA { static constexpr ::std::uintptr_t rva = 0xF18B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOILEDADCLA"; using Fn = Fn_NOILEDADCLA; };
    ::System::Void NOILEDADCLA(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_NOILEDADCLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_NOILEDADCLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFNBDDBJGNE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFNBDDBJGNE { static constexpr ::std::uintptr_t rva = 0xF18B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNBDDBJGNE"; using Fn = Fn_MFNBDDBJGNE; };
    ::System::Void MFNBDDBJGNE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_MFNBDDBJGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_MFNBDDBJGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBJMLDOFBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBJMLDOFBJH { static constexpr ::std::uintptr_t rva = 0xF18B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJMLDOFBJH"; using Fn = Fn_NBJMLDOFBJH; };
    ::System::Void NBJMLDOFBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_NBJMLDOFBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_NBJMLDOFBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKJOPHMNIMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKJOPHMNIMB { static constexpr ::std::uintptr_t rva = 0xF18B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKJOPHMNIMB"; using Fn = Fn_CKJOPHMNIMB; };
    ::System::Void CKJOPHMNIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CKJOPHMNIMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CKJOPHMNIMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOIFJIIMLIJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FOIFJIIMLIJ { static constexpr ::std::uintptr_t rva = 0xF18B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOIFJIIMLIJ"; using Fn = Fn_FOIFJIIMLIJ; };
    ::System::Void FOIFJIIMLIJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_FOIFJIIMLIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_FOIFJIIMLIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJJPLCLFKMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJJPLCLFKMH { static constexpr ::std::uintptr_t rva = 0xF18B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJPLCLFKMH"; using Fn = Fn_MJJPLCLFKMH; };
    ::System::Void MJJPLCLFKMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_MJJPLCLFKMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_MJJPLCLFKMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFEIPKPHNCC = ::System::Void (*)(void*, ::RPG::Client::Prop::PinballPageProxy__PinballPageHintState, const ::MethodInfo*);
    struct Hook_IFEIPKPHNCC { static constexpr ::std::uintptr_t rva = 0xF1898D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFEIPKPHNCC"; using Fn = Fn_IFEIPKPHNCC; };
    ::System::Void IFEIPKPHNCC(::RPG::Client::Prop::PinballPageProxy__PinballPageHintState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IFEIPKPHNCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PinballPageProxy__PinballPageHintState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IFEIPKPHNCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNJFJNPBBBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNJFJNPBBBF { static constexpr ::std::uintptr_t rva = 0xF1893B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNJFJNPBBBF"; using Fn = Fn_BNJFJNPBBBF; };
    ::System::Void BNJFJNPBBBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_BNJFJNPBBBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_BNJFJNPBBBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJLJLKOJAHF = ::EFLAJBMKAAH* (*)(void*, ::RPG::Client::Prop::PinballPuzzleItemConfig, const ::MethodInfo*);
    struct Hook_IJLJLKOJAHF { static constexpr ::std::uintptr_t rva = 0xF187C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJLJLKOJAHF"; using Fn = Fn_IJLJLKOJAHF; };
    ::EFLAJBMKAAH* IJLJLKOJAHF(::RPG::Client::Prop::PinballPuzzleItemConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IJLJLKOJAHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFLAJBMKAAH* (*)(void*, ::RPG::Client::Prop::PinballPuzzleItemConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IJLJLKOJAHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCLJAOPDKMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCLJAOPDKMN { static constexpr ::std::uintptr_t rva = 0xF18BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCLJAOPDKMN"; using Fn = Fn_KCLJAOPDKMN; };
    ::System::Void KCLJAOPDKMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KCLJAOPDKMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KCLJAOPDKMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCHPJANDIGF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GCHPJANDIGF { static constexpr ::std::uintptr_t rva = 0xF1846F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCHPJANDIGF"; using Fn = Fn_GCHPJANDIGF; };
    ::System::Void GCHPJANDIGF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GCHPJANDIGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GCHPJANDIGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLGNAHCALFO = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CLGNAHCALFO { static constexpr ::std::uintptr_t rva = 0xF18AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLGNAHCALFO"; using Fn = Fn_CLGNAHCALFO; };
    ::System::Boolean CLGNAHCALFO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CLGNAHCALFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CLGNAHCALFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AONENGDIJFI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AONENGDIJFI { static constexpr ::std::uintptr_t rva = 0xF184820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONENGDIJFI"; using Fn = Fn_AONENGDIJFI; };
    ::System::Void AONENGDIJFI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_AONENGDIJFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_AONENGDIJFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BELNNBOIEHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BELNNBOIEHC { static constexpr ::std::uintptr_t rva = 0xF18CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BELNNBOIEHC"; using Fn = Fn_BELNNBOIEHC; };
    ::System::Void BELNNBOIEHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_BELNNBOIEHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_BELNNBOIEHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Launch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Launch { static constexpr ::std::uintptr_t rva = 0xF18CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Launch"; using Fn = Fn_Launch; };
    ::System::Void Launch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_LAUNCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_LAUNCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJALPBHOEAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJALPBHOEAI { static constexpr ::std::uintptr_t rva = 0xF18D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJALPBHOEAI"; using Fn = Fn_BJALPBHOEAI; };
    ::System::Void BJALPBHOEAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_BJALPBHOEAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_BJALPBHOEAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGAJOBHIKIB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KGAJOBHIKIB { static constexpr ::std::uintptr_t rva = 0xF18D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGAJOBHIKIB"; using Fn = Fn_KGAJOBHIKIB; };
    ::System::Void KGAJOBHIKIB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KGAJOBHIKIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KGAJOBHIKIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFHAOBFCHCK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AFHAOBFCHCK { static constexpr ::std::uintptr_t rva = 0xF18D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFHAOBFCHCK"; using Fn = Fn_AFHAOBFCHCK; };
    ::System::Void AFHAOBFCHCK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_AFHAOBFCHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_AFHAOBFCHCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPIPOLHOBJO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPIPOLHOBJO { static constexpr ::std::uintptr_t rva = 0xF18D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPIPOLHOBJO"; using Fn = Fn_KPIPOLHOBJO; };
    ::System::Void KPIPOLHOBJO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KPIPOLHOBJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KPIPOLHOBJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIKLMCENGAP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IIKLMCENGAP { static constexpr ::std::uintptr_t rva = 0xF18CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIKLMCENGAP"; using Fn = Fn_IIKLMCENGAP; };
    ::System::Boolean IIKLMCENGAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IIKLMCENGAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IIKLMCENGAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECEGFBEAJHO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ECEGFBEAJHO { static constexpr ::std::uintptr_t rva = 0xF18E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEGFBEAJHO"; using Fn = Fn_ECEGFBEAJHO; };
    ::System::Void ECEGFBEAJHO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ECEGFBEAJHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ECEGFBEAJHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIEKFBDOKJF = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AIEKFBDOKJF { static constexpr ::std::uintptr_t rva = 0xF18E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEKFBDOKJF"; using Fn = Fn_AIEKFBDOKJF; };
    ::System::Void AIEKFBDOKJF(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_AIEKFBDOKJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_AIEKFBDOKJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLKACMOEKMM = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_JLKACMOEKMM { static constexpr ::std::uintptr_t rva = 0xF187380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKACMOEKMM"; using Fn = Fn_JLKACMOEKMM; };
    ::System::Void JLKACMOEKMM(::System::UInt32 a1, ::System::Single a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_JLKACMOEKMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_JLKACMOEKMM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EndPinballControlMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndPinballControlMode { static constexpr ::std::uintptr_t rva = 0xF18E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndPinballControlMode"; using Fn = Fn_EndPinballControlMode; };
    ::System::Void EndPinballControlMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ENDPINBALLCONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ENDPINBALLCONTROLMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCNFGPPFBCL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FCNFGPPFBCL { static constexpr ::std::uintptr_t rva = 0xF18EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCNFGPPFBCL"; using Fn = Fn_FCNFGPPFBCL; };
    ::System::Void FCNFGPPFBCL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_FCNFGPPFBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_FCNFGPPFBCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILIENHINKJF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ILIENHINKJF { static constexpr ::std::uintptr_t rva = 0xF18F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILIENHINKJF"; using Fn = Fn_ILIENHINKJF; };
    ::System::Void ILIENHINKJF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ILIENHINKJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ILIENHINKJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLNHJONGBJC = ::RPG::Client::Prop::PinballPageProxy__PinballPageHintState (*)(void*, ::RPG::Client::Prop::ChessDirection*, const ::MethodInfo*);
    struct Hook_HLNHJONGBJC { static constexpr ::std::uintptr_t rva = 0xF189420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLNHJONGBJC"; using Fn = Fn_HLNHJONGBJC; };
    ::RPG::Client::Prop::PinballPageProxy__PinballPageHintState HLNHJONGBJC(::RPG::Client::Prop::ChessDirection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HLNHJONGBJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PinballPageProxy__PinballPageHintState (*)(void*, ::RPG::Client::Prop::ChessDirection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HLNHJONGBJC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEFGFFJDIHJ = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*);
    struct Hook_PEFGFFJDIHJ { static constexpr ::std::uintptr_t rva = 0xF188A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFGFFJDIHJ"; using Fn = Fn_PEFGFFJDIHJ; };
    ::System::Void PEFGFFJDIHJ(::RPG::GameCore::PropComponent* a1, ::RPG::GameCore::PuzzleCustomEvent a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PEFGFFJDIHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PEFGFFJDIHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLEPLFFMFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLEPLFFMFJL { static constexpr ::std::uintptr_t rva = 0xF18A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLEPLFFMFJL"; using Fn = Fn_MLEPLFFMFJL; };
    ::System::Void MLEPLFFMFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_MLEPLFFMFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_MLEPLFFMFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDEANJANFPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDEANJANFPO { static constexpr ::std::uintptr_t rva = 0xF186950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDEANJANFPO"; using Fn = Fn_HDEANJANFPO; };
    ::System::Void HDEANJANFPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HDEANJANFPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HDEANJANFPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMDPCEGDOPP = ::System::Boolean (*)(void*, ::EFLAJBMKAAH*, const ::MethodInfo*);
    struct Hook_FMDPCEGDOPP { static constexpr ::std::uintptr_t rva = 0xF18F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMDPCEGDOPP"; using Fn = Fn_FMDPCEGDOPP; };
    ::System::Boolean FMDPCEGDOPP(::EFLAJBMKAAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_FMDPCEGDOPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EFLAJBMKAAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_FMDPCEGDOPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKOAOPBPNBK = ::EPJOHKOLHEI* (*)(void*, ::System::Boolean, ::System::Single, ::UnityEngine::Vector3*, ::System::Boolean, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*);
    struct Hook_EKOAOPBPNBK { static constexpr ::std::uintptr_t rva = 0xF18D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKOAOPBPNBK"; using Fn = Fn_EKOAOPBPNBK; };
    ::EPJOHKOLHEI* EKOAOPBPNBK(::System::Boolean a1, ::System::Single a2, ::UnityEngine::Vector3* a3, ::System::Boolean a4, ::RPG::Client::Prop::ChessDirection a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_EKOAOPBPNBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPJOHKOLHEI* (*)(void*, ::System::Boolean, ::System::Single, ::UnityEngine::Vector3*, ::System::Boolean, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_EKOAOPBPNBK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BMGDGKHEJHO = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_BMGDGKHEJHO { static constexpr ::std::uintptr_t rva = 0xF18F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMGDGKHEJHO"; using Fn = Fn_BMGDGKHEJHO; };
    ::System::Void BMGDGKHEJHO(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_BMGDGKHEJHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_BMGDGKHEJHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBDGPBEILHN = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_HBDGPBEILHN { static constexpr ::std::uintptr_t rva = 0xF18F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBDGPBEILHN"; using Fn = Fn_HBDGPBEILHN; };
    ::System::Void HBDGPBEILHN(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HBDGPBEILHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HBDGPBEILHN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PBKEAIKPKDM = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_PBKEAIKPKDM { static constexpr ::std::uintptr_t rva = 0xF18F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBKEAIKPKDM"; using Fn = Fn_PBKEAIKPKDM; };
    ::System::Void PBKEAIKPKDM(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PBKEAIKPKDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_PBKEAIKPKDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDECLCFKHPF = ::System::Void (*)(void*, ::EFLAJBMKAAH*, const ::MethodInfo*);
    struct Hook_IDECLCFKHPF { static constexpr ::std::uintptr_t rva = 0xF188190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDECLCFKHPF"; using Fn = Fn_IDECLCFKHPF; };
    ::System::Void IDECLCFKHPF(::EFLAJBMKAAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IDECLCFKHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFLAJBMKAAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IDECLCFKHPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNDBGGMHEHL = ::System::Void (*)(void*, ::EFLAJBMKAAH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MNDBGGMHEHL { static constexpr ::std::uintptr_t rva = 0xF18BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDBGGMHEHL"; using Fn = Fn_MNDBGGMHEHL; };
    ::System::Void MNDBGGMHEHL(::EFLAJBMKAAH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_MNDBGGMHEHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFLAJBMKAAH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_MNDBGGMHEHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IACFJOOKFPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IACFJOOKFPO { static constexpr ::std::uintptr_t rva = 0xF18F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IACFJOOKFPO"; using Fn = Fn_IACFJOOKFPO; };
    ::System::Void IACFJOOKFPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IACFJOOKFPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_IACFJOOKFPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KECPJBNHCNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KECPJBNHCNO { static constexpr ::std::uintptr_t rva = 0xF189FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KECPJBNHCNO"; using Fn = Fn_KECPJBNHCNO; };
    ::System::Void KECPJBNHCNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KECPJBNHCNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KECPJBNHCNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCFNNBGDDLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCFNNBGDDLP { static constexpr ::std::uintptr_t rva = 0xF18F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCFNNBGDDLP"; using Fn = Fn_CCFNNBGDDLP; };
    ::System::Void CCFNNBGDDLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CCFNNBGDDLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_CCFNNBGDDLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHHGNFNKIKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHHGNFNKIKK { static constexpr ::std::uintptr_t rva = 0xF1865B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHHGNFNKIKK"; using Fn = Fn_EHHGNFNKIKK; };
    ::System::Void EHHGNFNKIKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_EHHGNFNKIKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_EHHGNFNKIKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDGEDFLDLIG = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*);
    struct Hook_EDGEDFLDLIG { static constexpr ::std::uintptr_t rva = 0xF18F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDGEDFLDLIG"; using Fn = Fn_EDGEDFLDLIG; };
    ::System::Int32 EDGEDFLDLIG(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::Prop::ChessDirection a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_EDGEDFLDLIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_EDGEDFLDLIG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KONMMKFFEPP = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_KONMMKFFEPP { static constexpr ::std::uintptr_t rva = 0xF18FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KONMMKFFEPP"; using Fn = Fn_KONMMKFFEPP; };
    ::System::Void KONMMKFFEPP(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KONMMKFFEPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_KONMMKFFEPP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOKJNIMIENP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HOKJNIMIENP { static constexpr ::std::uintptr_t rva = 0xF18BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKJNIMIENP"; using Fn = Fn_HOKJNIMIENP; };
    ::System::Void HOKJNIMIENP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HOKJNIMIENP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HOKJNIMIENP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APKPFLMOCOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APKPFLMOCOL { static constexpr ::std::uintptr_t rva = 0xF189980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKPFLMOCOL"; using Fn = Fn_APKPFLMOCOL; };
    ::System::Void APKPFLMOCOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_APKPFLMOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_APKPFLMOCOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportInteractPlate = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReportInteractPlate { static constexpr ::std::uintptr_t rva = 0xF18FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportInteractPlate"; using Fn = Fn_ReportInteractPlate; };
    ::System::Void ReportInteractPlate(::System::Int32 a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_REPORTINTERACTPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_REPORTINTERACTPLATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ILIDOMMOGHI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ILIDOMMOGHI { static constexpr ::std::uintptr_t rva = 0xF186080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILIDOMMOGHI"; using Fn = Fn_ILIDOMMOGHI; };
    ::System::Void ILIDOMMOGHI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ILIDOMMOGHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_ILIDOMMOGHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHBAJPKDJHK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HHBAJPKDJHK { static constexpr ::std::uintptr_t rva = 0xF18F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHBAJPKDJHK"; using Fn = Fn_HHBAJPKDJHK; };
    ::System::Void HHBAJPKDJHK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HHBAJPKDJHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_HHBAJPKDJHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerTrans { static constexpr ::std::uintptr_t rva = 0xF190100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerTrans"; using Fn = Fn_get_OwnerTrans; };
    ::UnityEngine::Transform* get_OwnerTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GET_OWNERTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GET_OWNERTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSelectPinballItem = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSelectPinballItem { static constexpr ::std::uintptr_t rva = 0xF1836F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSelectPinballItem"; using Fn = Fn_get_CurrentSelectPinballItem; };
    ::RPG::GameCore::GameEntity* get_CurrentSelectPinballItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GET_CURRENTSELECTPINBALLITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GET_CURRENTSELECTPINBALLITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PinballItems_Debug = ::Il2CppList<::EFLAJBMKAAH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PinballItems_Debug { static constexpr ::std::uintptr_t rva = 0xF190110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PinballItems_Debug"; using Fn = Fn_get_PinballItems_Debug; };
    ::Il2CppList<::EFLAJBMKAAH*>* get_PinballItems_Debug(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GET_PINBALLITEMS_DEBUG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EFLAJBMKAAH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GET_PINBALLITEMS_DEBUG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlateRemainCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlateRemainCount { static constexpr ::std::uintptr_t rva = 0xF190120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlateRemainCount"; using Fn = Fn_get_PlateRemainCount; };
    ::System::Int32 get_PlateRemainCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GET_PLATEREMAINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPUZZLEBOARD_GET_PLATEREMAINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinballPuzzleBoard) == 0x268, "PinballPuzzleBoard size mismatch");
static_assert(offsetof(PinballPuzzleBoard, TotalCount) == 0x48, "PinballPuzzleBoard.TotalCount offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, MatrixSize) == 0x4C, "PinballPuzzleBoard.MatrixSize offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, Interval) == 0x54, "PinballPuzzleBoard.Interval offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, MatrixConfigs) == 0x58, "PinballPuzzleBoard.MatrixConfigs offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, LaunchSpeed) == 0x60, "PinballPuzzleBoard.LaunchSpeed offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, BlendInTime) == 0x64, "PinballPuzzleBoard.BlendInTime offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, FovCurve) == 0x68, "PinballPuzzleBoard.FovCurve offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, CurveMaxFov) == 0x70, "PinballPuzzleBoard.CurveMaxFov offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, StationAttachPoint) == 0x78, "PinballPuzzleBoard.StationAttachPoint offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, PlateAttachPoint) == 0x80, "PinballPuzzleBoard.PlateAttachPoint offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, BlockAttachPoint) == 0x88, "PinballPuzzleBoard.BlockAttachPoint offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, LaunchFailToast) == 0x90, "PinballPuzzleBoard.LaunchFailToast offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, OpenPlateFailToast) == 0x98, "PinballPuzzleBoard.OpenPlateFailToast offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, LaunchCameraFollowOffset) == 0xA0, "PinballPuzzleBoard.LaunchCameraFollowOffset offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, LaunchCameraRotationOffset) == 0xAC, "PinballPuzzleBoard.LaunchCameraRotationOffset offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, LaunchCameraBlendTime) == 0xB8, "PinballPuzzleBoard.LaunchCameraBlendTime offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, LaunchByPercent) == 0xBC, "PinballPuzzleBoard.LaunchByPercent offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, PinballCameraAnchorConfigs) == 0xC0, "PinballPuzzleBoard.PinballCameraAnchorConfigs offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, StationTriggerName) == 0xC8, "PinballPuzzleBoard.StationTriggerName offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, EnterStationCameraBlendTime) == 0xD0, "PinballPuzzleBoard.EnterStationCameraBlendTime offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, EnterStationMoveDelay) == 0xD4, "PinballPuzzleBoard.EnterStationMoveDelay offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, EnterStationMoveDuration) == 0xD8, "PinballPuzzleBoard.EnterStationMoveDuration offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, ExitStationMoveDelay) == 0xDC, "PinballPuzzleBoard.ExitStationMoveDelay offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, EnterStationHidePlayerDelay) == 0xE0, "PinballPuzzleBoard.EnterStationHidePlayerDelay offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, ExitStationShowPlayerDelay) == 0xE4, "PinballPuzzleBoard.ExitStationShowPlayerDelay offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, StationEntranceAttachPoint) == 0xE8, "PinballPuzzleBoard.StationEntranceAttachPoint offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, EnterStationCurveControlPoint) == 0xF0, "PinballPuzzleBoard.EnterStationCurveControlPoint offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, EnterStationSwitchInEffectPath) == 0xF8, "PinballPuzzleBoard.EnterStationSwitchInEffectPath offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, ExitStationSwitchOutEffectPath) == 0x100, "PinballPuzzleBoard.ExitStationSwitchOutEffectPath offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, EnterStationFollowEffectPath) == 0x108, "PinballPuzzleBoard.EnterStationFollowEffectPath offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, START_PUZZLE_CONTROL_MODE_TEXT) == 0x110, "PinballPuzzleBoard.START_PUZZLE_CONTROL_MODE_TEXT offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, FAAMDCHJFCG) == 0x118, "PinballPuzzleBoard.FAAMDCHJFCG offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, IOLGINMLMPG) == 0x120, "PinballPuzzleBoard.IOLGINMLMPG offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, FCBPFFFCNKD) == 0x128, "PinballPuzzleBoard.FCBPFFFCNKD offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, KOFMJAGFCCN) == 0x130, "PinballPuzzleBoard.KOFMJAGFCCN offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, FPICKBDAHNI) == 0x134, "PinballPuzzleBoard.FPICKBDAHNI offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, CKONCOJBLFK) == 0x138, "PinballPuzzleBoard.CKONCOJBLFK offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, FNOOKLFCHMP) == 0x13C, "PinballPuzzleBoard.FNOOKLFCHMP offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, PPMHACHJHDM) == 0x140, "PinballPuzzleBoard.PPMHACHJHDM offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, OEEJEOOPEMN) == 0x144, "PinballPuzzleBoard.OEEJEOOPEMN offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, DCKHPCOIINI) == 0x148, "PinballPuzzleBoard.DCKHPCOIINI offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, BILNGLCPKPL) == 0x150, "PinballPuzzleBoard.BILNGLCPKPL offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, BMOILCKLJKP) == 0x158, "PinballPuzzleBoard.BMOILCKLJKP offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, FEOOACOCPCN) == 0x160, "PinballPuzzleBoard.FEOOACOCPCN offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, PDGDCPLEPFC) == 0x168, "PinballPuzzleBoard.PDGDCPLEPFC offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, LCHFDIMKOPC) == 0x170, "PinballPuzzleBoard.LCHFDIMKOPC offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, EFBHGFKIGAL) == 0x178, "PinballPuzzleBoard.EFBHGFKIGAL offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, FCNGFGHNFKJ) == 0x180, "PinballPuzzleBoard.FCNGFGHNFKJ offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, DKPILNDEIFK) == 0x188, "PinballPuzzleBoard.DKPILNDEIFK offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, OGKHJELJFAL) == 0x18C, "PinballPuzzleBoard.OGKHJELJFAL offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, IBCJGBNABJK) == 0x190, "PinballPuzzleBoard.IBCJGBNABJK offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, IDHEAAJDAHD) == 0x194, "PinballPuzzleBoard.IDHEAAJDAHD offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, JDBMBIENDEJ) == 0x198, "PinballPuzzleBoard.JDBMBIENDEJ offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, HKDNKPFCOPJ) == 0x1A0, "PinballPuzzleBoard.HKDNKPFCOPJ offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, MCPCLAHENKP) == 0x1A8, "PinballPuzzleBoard.MCPCLAHENKP offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, OECKBKJLPEB) == 0x1B0, "PinballPuzzleBoard.OECKBKJLPEB offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, OADEENPOBPG) == 0x1B8, "PinballPuzzleBoard.OADEENPOBPG offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, IIMDHNCIHIL) == 0x1C0, "PinballPuzzleBoard.IIMDHNCIHIL offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, AFFCBLEDOKJ) == 0x1C8, "PinballPuzzleBoard.AFFCBLEDOKJ offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, AFJKCFFMLHC) == 0x1D0, "PinballPuzzleBoard.AFJKCFFMLHC offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, NKLBDPACBID) == 0x1D8, "PinballPuzzleBoard.NKLBDPACBID offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, DOHONNCMDEK) == 0x1E0, "PinballPuzzleBoard.DOHONNCMDEK offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, MALFOOKKLMO) == 0x1E8, "PinballPuzzleBoard.MALFOOKKLMO offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, MGFNGFFLCDM) == 0x1F0, "PinballPuzzleBoard.MGFNGFFLCDM offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, IBFLJNIJBDE) == 0x1F8, "PinballPuzzleBoard.IBFLJNIJBDE offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, MLEOHJPCFBL) == 0x200, "PinballPuzzleBoard.MLEOHJPCFBL offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, ONAHCEMBBHB) == 0x208, "PinballPuzzleBoard.ONAHCEMBBHB offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, LDNJDFGCPIN) == 0x210, "PinballPuzzleBoard.LDNJDFGCPIN offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, NMHINBKPOFN) == 0x218, "PinballPuzzleBoard.NMHINBKPOFN offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, BNLNNKBFJAL) == 0x220, "PinballPuzzleBoard.BNLNNKBFJAL offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, IGLBHFMELCG) == 0x228, "PinballPuzzleBoard.IGLBHFMELCG offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, BHNCILOLMFB) == 0x230, "PinballPuzzleBoard.BHNCILOLMFB offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, AGLMFKHDHCJ) == 0x238, "PinballPuzzleBoard.AGLMFKHDHCJ offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, PMMNGNJMOJP) == 0x239, "PinballPuzzleBoard.PMMNGNJMOJP offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, JIBJKHCJFBJ) == 0x23C, "PinballPuzzleBoard.JIBJKHCJFBJ offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, HHJKKIMFJAI) == 0x240, "PinballPuzzleBoard.HHJKKIMFJAI offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, DOGCAGFGPKL) == 0x244, "PinballPuzzleBoard.DOGCAGFGPKL offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, JGJJBDFAFIN) == 0x245, "PinballPuzzleBoard.JGJJBDFAFIN offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, GNGEFFIBCMO) == 0x248, "PinballPuzzleBoard.GNGEFFIBCMO offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, DJMFKNOIPCP) == 0x250, "PinballPuzzleBoard.DJMFKNOIPCP offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, LHONFPDDIDK) == 0x258, "PinballPuzzleBoard.LHONFPDDIDK offset mismatch");
static_assert(offsetof(PinballPuzzleBoard, AJAGBEEBACC) == 0x260, "PinballPuzzleBoard.AJAGBEEBACC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
