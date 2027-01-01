#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oa/OAPDNDPPBKP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RollerCoasterPuzzleBoard__InitializationPhas.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RollerCoasterPuzzleBoard__RidePhase.h"

#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1AA730)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_ISENABLEPUZZLEUI_OFFSET UNITYSDK_OFFSET(0xF1A4A30)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET UNITYSDK_OFFSET(0xF1A4A70)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1A4AB0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_ISPUZZLESTART_OFFSET UNITYSDK_OFFSET(0xF1A4B00)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_ISRUNACTIVE_OFFSET UNITYSDK_OFFSET(0xF1A4B70)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_ISSKIPPING_OFFSET UNITYSDK_OFFSET(0xF1A4BC0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1A4BD0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1A51F0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF1A5280)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1A5300)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FHCOACGDCAE_OFFSET UNITYSDK_OFFSET(0xF1A5670)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_INITROLLERCOASTER_OFFSET UNITYSDK_OFFSET(0xF1A5AA0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_STARTRUN_OFFSET UNITYSDK_OFFSET(0xF1A53D0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SKIPTOEND_OFFSET UNITYSDK_OFFSET(0xF1A73A0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_STOPRUN_OFFSET UNITYSDK_OFFSET(0xF1A56C0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SETMOVEPAUSED_OFFSET UNITYSDK_OFFSET(0xF1A7AC0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NOTIFYTRANSITIONFINISH_OFFSET UNITYSDK_OFFSET(0xF1A7C40)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_RESUMEREGIONUPDATE_OFFSET UNITYSDK_OFFSET(0xF1A7D40)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SETCOASTERTONEXTTRACKSTART_OFFSET UNITYSDK_OFFSET(0xF1A7DE0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SHOWFIRSTTRACK_OFFSET UNITYSDK_OFFSET(0xF1A7EE0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SETTRACKVISIBLE_OFFSET UNITYSDK_OFFSET(0xF1A7FD0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FORCETRANSITIONSTART_OFFSET UNITYSDK_OFFSET(0xF1A8080)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_AFJENLAOHDM_OFFSET UNITYSDK_OFFSET(0xF1A8350)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FINDCOASTERATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xF1A83F0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_COASTERINSTANCE_OFFSET UNITYSDK_OFFSET(0xF1A8550)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1A85E0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_PLHPNHLOALJ_OFFSET UNITYSDK_OFFSET(0xF1A65C0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_EALIGIBPPPB_OFFSET UNITYSDK_OFFSET(0xF1A6740)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_KGKKINHGCCB_OFFSET UNITYSDK_OFFSET(0xF1A8970)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_PNDJPLDDDDB_OFFSET UNITYSDK_OFFSET(0xF1A8B20)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FCMPJCOIIPF_OFFSET UNITYSDK_OFFSET(0xF1A8BA0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_BMENJGABPFM_OFFSET UNITYSDK_OFFSET(0xF1A8900)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_KPIELJDNCJO_OFFSET UNITYSDK_OFFSET(0xF1A8C90)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_INMFMFPMMOC_OFFSET UNITYSDK_OFFSET(0xF1A8DF0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LHMPCPADBDK_OFFSET UNITYSDK_OFFSET(0xF1A9110)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NJJBDBOCJOD_OFFSET UNITYSDK_OFFSET(0xF1A8FF0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GLELFFKHDMA_OFFSET UNITYSDK_OFFSET(0xF1A9170)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_OPENSKIPUI_OFFSET UNITYSDK_OFFSET(0xF1A93F0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_MEEBAJJGJMK_OFFSET UNITYSDK_OFFSET(0xF1A77D0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_DFLBBCJJEKJ_OFFSET UNITYSDK_OFFSET(0xF1A72E0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LAAGODFOAHB_OFFSET UNITYSDK_OFFSET(0xF1A7710)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_EBCDAGECEDG_OFFSET UNITYSDK_OFFSET(0xF1A9490)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NPIEODLGCBN_OFFSET UNITYSDK_OFFSET(0xF1A94E0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_BPGIHBOCCHC_OFFSET UNITYSDK_OFFSET(0xF1A9870)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NHDFEPDLAHE_OFFSET UNITYSDK_OFFSET(0xF1A9AE0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FGIAKJGOFKM_OFFSET UNITYSDK_OFFSET(0xF1A7630)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JOCEFAPEFMO_OFFSET UNITYSDK_OFFSET(0xF1A9550)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_PPHPLNPKJLH_OFFSET UNITYSDK_OFFSET(0xF1A9C30)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_PLMGPMMHDIK_OFFSET UNITYSDK_OFFSET(0xF1A6E80)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NLEIACLIKCH_OFFSET UNITYSDK_OFFSET(0xF1A9D10)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JHAOHCBJANK_OFFSET UNITYSDK_OFFSET(0xF1A58F0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_DPHIABCPHEF_OFFSET UNITYSDK_OFFSET(0xF1A5E10)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_DJFFHOBMAKI_OFFSET UNITYSDK_OFFSET(0xF1A6D30)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_IEJDNMAMIDA_OFFSET UNITYSDK_OFFSET(0xF1A7980)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JLBKGOLLFKJ_OFFSET UNITYSDK_OFFSET(0xF1A6920)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_EJLKEGBONJG_OFFSET UNITYSDK_OFFSET(0xF1A9D60)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_OBAEKAFHENH_OFFSET UNITYSDK_OFFSET(0xF1A6170)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NBOKLDLFAMB_OFFSET UNITYSDK_OFFSET(0xF1A6CB0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_IDENNPENNCK_OFFSET UNITYSDK_OFFSET(0xF1A7830)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LJCFGOANDOM_OFFSET UNITYSDK_OFFSET(0xF1AA0F0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_BFJKACNFIMM_OFFSET UNITYSDK_OFFSET(0xF1AA200)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JOKADBKJIGO_OFFSET UNITYSDK_OFFSET(0xF1AA310)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JHICOPLKLCM_OFFSET UNITYSDK_OFFSET(0xF1AA600)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FNFFOEGCAFK_OFFSET UNITYSDK_OFFSET(0xF1A9F00)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_OKNPDNPMBCL_OFFSET UNITYSDK_OFFSET(0xF1AA430)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_EFLIJELKNCH_OFFSET UNITYSDK_OFFSET(0xF1AA030)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_CIANNOFDFKA_OFFSET UNITYSDK_OFFSET(0xF1AA520)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_AHOJKPNJCJF_OFFSET UNITYSDK_OFFSET(0xF1A7890)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_BAENABJDIMO_OFFSET UNITYSDK_OFFSET(0xF1A6A30)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_IAIFNMGJJIE_OFFSET UNITYSDK_OFFSET(0xF1A6FE0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GHAHACLENIA_OFFSET UNITYSDK_OFFSET(0xF1A5070)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LAFODEEIMNH_OFFSET UNITYSDK_OFFSET(0xF1A5190)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GJIENLJDNGA_OFFSET UNITYSDK_OFFSET(0xF1AA6B0)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_COASTERPROP_OFFSET UNITYSDK_OFFSET(0xF1AA710)
#define RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_MOVECONTROLLER_OFFSET UNITYSDK_OFFSET(0xF1AA720)

namespace RPG::Client::Prop {
namespace offsets {
struct RollerCoasterPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83466u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RuntimeInstanceRoot = 0x48u;
    static constexpr ::std::size_t kField_SetRuntimeInstanceRootToWorldOrigin = 0x50u;
    static constexpr ::std::size_t kField_SkipBoarding = 0x51u;
    static constexpr ::std::size_t kField_BoardingSwitchInEffectPath = 0x58u;
    static constexpr ::std::size_t kField_ExitSwitchOutEffectPath = 0x60u;
    static constexpr ::std::size_t kField_TeleportEffectPath = 0x68u;
    static constexpr ::std::size_t kField_RouteBgCurveEffectPath = 0x70u;
    static constexpr ::std::size_t kField_RouteBgCurveEffectSpeedLevel1 = 0x78u;
    static constexpr ::std::size_t kField_RouteBgCurveEffectSpeedLevel2 = 0x7Cu;
    static constexpr ::std::size_t kField_RouteBgCurveEffectSpeedLevel3 = 0x80u;
    static constexpr ::std::size_t kField_BoardingAttachPointName = 0x88u;
    static constexpr ::std::size_t kField_ExitAttachPointName = 0x90u;
    static constexpr ::std::size_t kField_FlightBezierHeight = 0x98u;
    static constexpr ::std::size_t kField_BoardingFlightDuration = 0x9Cu;
    static constexpr ::std::size_t kField_BoardingEffectFinishDelay = 0xA0u;
    static constexpr ::std::size_t kField_ExitFlightDuration = 0xA4u;
    static constexpr ::std::size_t kField_ExitCameraBlendTime = 0xA8u;
    static constexpr ::std::size_t kField_ExitPlayerShowDelay = 0xACu;
    static constexpr ::std::size_t kField_ExitEffectFinishDelay = 0xB0u;
    static constexpr ::std::size_t kField_MoveSettings = 0xB8u;
    static constexpr ::std::size_t kField_EBFGLACAFOG = 0xC0u;
    static constexpr ::std::size_t kField_BAJCKCFMEPA = 0xC8u;
    static constexpr ::std::size_t kField_HDFENCCGEEG = 0xD0u;
    static constexpr ::std::size_t kField_MHAPIABEDNI = 0xD8u;
    static constexpr ::std::size_t kField_FHDNAKCBEOC = 0xE0u;
    static constexpr ::std::size_t kField_AMICIILAHBK = 0xE1u;
    static constexpr ::std::size_t kField_MPHLNNJGIAE = 0xE8u;
    static constexpr ::std::size_t kField_HPFKIINIEHB = 0xF0u;
    static constexpr ::std::size_t kField_LHKMEAFLNBB = 0xF8u;
    static constexpr ::std::size_t kField_IJPIHJKEPKE = 0x100u;
    static constexpr ::std::size_t kField_CONIDCGICDD = 0x108u;
    static constexpr ::std::size_t kField_JPCOHNBJBHI = 0x110u;
    static constexpr ::std::size_t kField_AKIIFDMHLGM = 0x118u;
    static constexpr ::std::size_t kField_NNOCNCHKGPA = 0x120u;
    static constexpr ::std::size_t kField_BOMBCEBBEDH = 0x124u;
    static constexpr ::std::size_t kField_HCJIBDPHIJD = 0x128u;
    static constexpr ::std::size_t kField_AOFCFOPJKIN = 0x12Cu;
    static constexpr ::std::size_t kField_LHLPLHKLNLG = 0x12Du;
    static constexpr ::std::size_t kField_HEFLLPFJJHO = 0x12Eu;
    static constexpr ::std::size_t kField_BBJAPOOMHKI = 0x12Fu;
    static constexpr ::std::size_t kField_FKJEMAPOJEJ = 0x130u;
    static constexpr ::std::size_t kField_NOBKCJEGOCN = 0x134u;
    static constexpr ::std::size_t kField_DIBAGBONGID = 0x138u;
    static constexpr ::std::size_t kField_PMNBLDFOJJO = 0x140u;
    static constexpr ::std::size_t kField_PIHEOLCNINH = 0x141u;
    static constexpr ::std::size_t kField_NLMCCFMOGML = 0x142u;
    static constexpr ::std::size_t kField_FOJOCLGAEGG = 0x143u;
    static constexpr ::std::size_t kField_KPIGAAFJPEM = 0x144u;
    static constexpr ::std::size_t kField_GCABADOFKFD = 0x145u;
    static constexpr ::std::size_t kField_OCIOPIIIPPN = 0x148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1AA730u;
    static constexpr ::std::uintptr_t kRva_IsEnablePuzzleUI = 0xF1A4A30u;
    static constexpr int kSlot_IsEnablePuzzleUI = 18;
    static constexpr ::std::uintptr_t kRva_CanPuzzleUnload = 0xF1A4A70u;
    static constexpr int kSlot_CanPuzzleUnload = 11;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF1A4AB0u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_IsPuzzleStart = 0xF1A4B00u;
    static constexpr int kSlot_IsPuzzleStart = 14;
    static constexpr ::std::uintptr_t kRva_get_IsRunActive = 0xF1A4B70u;
    static constexpr ::std::uintptr_t kRva_get_IsSkipping = 0xF1A4BC0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1A4BD0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF1A51F0u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF1A5280u;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF1A5300u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_FHCOACGDCAE = 0xF1A5670u;
    static constexpr ::std::uintptr_t kRva_InitRollerCoaster = 0xF1A5AA0u;
    static constexpr ::std::uintptr_t kRva_StartRun = 0xF1A53D0u;
    static constexpr ::std::uintptr_t kRva_SkipToEnd = 0xF1A73A0u;
    static constexpr ::std::uintptr_t kRva_StopRun = 0xF1A56C0u;
    static constexpr ::std::uintptr_t kRva_SetMovePaused = 0xF1A7AC0u;
    static constexpr ::std::uintptr_t kRva_NotifyTransitionFinish = 0xF1A7C40u;
    static constexpr ::std::uintptr_t kRva_ResumeRegionUpdate = 0xF1A7D40u;
    static constexpr ::std::uintptr_t kRva_SetCoasterToNextTrackStart = 0xF1A7DE0u;
    static constexpr ::std::uintptr_t kRva_ShowFirstTrack = 0xF1A7EE0u;
    static constexpr ::std::uintptr_t kRva_SetTrackVisible = 0xF1A7FD0u;
    static constexpr ::std::uintptr_t kRva_ForceTransitionStart = 0xF1A8080u;
    static constexpr ::std::uintptr_t kRva_AFJENLAOHDM = 0xF1A8350u;
    static constexpr ::std::uintptr_t kRva_FindCoasterAttachPoint = 0xF1A83F0u;
    static constexpr ::std::uintptr_t kRva_get_CoasterInstance = 0xF1A8550u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1A85E0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_PLHPNHLOALJ = 0xF1A65C0u;
    static constexpr ::std::uintptr_t kRva_EALIGIBPPPB = 0xF1A6740u;
    static constexpr ::std::uintptr_t kRva_KGKKINHGCCB = 0xF1A8970u;
    static constexpr ::std::uintptr_t kRva_PNDJPLDDDDB = 0xF1A8B20u;
    static constexpr ::std::uintptr_t kRva_FCMPJCOIIPF = 0xF1A8BA0u;
    static constexpr ::std::uintptr_t kRva_BMENJGABPFM = 0xF1A8900u;
    static constexpr ::std::uintptr_t kRva_KPIELJDNCJO = 0xF1A8C90u;
    static constexpr ::std::uintptr_t kRva_INMFMFPMMOC = 0xF1A8DF0u;
    static constexpr ::std::uintptr_t kRva_LHMPCPADBDK = 0xF1A9110u;
    static constexpr ::std::uintptr_t kRva_NJJBDBOCJOD = 0xF1A8FF0u;
    static constexpr ::std::uintptr_t kRva_GLELFFKHDMA = 0xF1A9170u;
    static constexpr ::std::uintptr_t kRva_OpenSkipUI = 0xF1A93F0u;
    static constexpr ::std::uintptr_t kRva_MEEBAJJGJMK = 0xF1A77D0u;
    static constexpr ::std::uintptr_t kRva_DFLBBCJJEKJ = 0xF1A72E0u;
    static constexpr ::std::uintptr_t kRva_LAAGODFOAHB = 0xF1A7710u;
    static constexpr ::std::uintptr_t kRva_EBCDAGECEDG = 0xF1A9490u;
    static constexpr ::std::uintptr_t kRva_NPIEODLGCBN = 0xF1A94E0u;
    static constexpr ::std::uintptr_t kRva_BPGIHBOCCHC = 0xF1A9870u;
    static constexpr ::std::uintptr_t kRva_NHDFEPDLAHE = 0xF1A9AE0u;
    static constexpr ::std::uintptr_t kRva_FGIAKJGOFKM = 0xF1A7630u;
    static constexpr ::std::uintptr_t kRva_JOCEFAPEFMO = 0xF1A9550u;
    static constexpr ::std::uintptr_t kRva_PPHPLNPKJLH = 0xF1A9C30u;
    static constexpr ::std::uintptr_t kRva_PLMGPMMHDIK = 0xF1A6E80u;
    static constexpr ::std::uintptr_t kRva_NLEIACLIKCH = 0xF1A9D10u;
    static constexpr ::std::uintptr_t kRva_JHAOHCBJANK = 0xF1A58F0u;
    static constexpr ::std::uintptr_t kRva_DPHIABCPHEF = 0xF1A5E10u;
    static constexpr ::std::uintptr_t kRva_DJFFHOBMAKI = 0xF1A6D30u;
    static constexpr ::std::uintptr_t kRva_IEJDNMAMIDA = 0xF1A7980u;
    static constexpr ::std::uintptr_t kRva_JLBKGOLLFKJ = 0xF1A6920u;
    static constexpr ::std::uintptr_t kRva_EJLKEGBONJG = 0xF1A9D60u;
    static constexpr ::std::uintptr_t kRva_OBAEKAFHENH = 0xF1A6170u;
    static constexpr ::std::uintptr_t kRva_NBOKLDLFAMB = 0xF1A6CB0u;
    static constexpr ::std::uintptr_t kRva_IDENNPENNCK = 0xF1A7830u;
    static constexpr ::std::uintptr_t kRva_LJCFGOANDOM = 0xF1AA0F0u;
    static constexpr ::std::uintptr_t kRva_BFJKACNFIMM = 0xF1AA200u;
    static constexpr ::std::uintptr_t kRva_JOKADBKJIGO = 0xF1AA310u;
    static constexpr ::std::uintptr_t kRva_JHICOPLKLCM = 0xF1AA600u;
    static constexpr ::std::uintptr_t kRva_FNFFOEGCAFK = 0xF1A9F00u;
    static constexpr ::std::uintptr_t kRva_OKNPDNPMBCL = 0xF1AA430u;
    static constexpr ::std::uintptr_t kRva_EFLIJELKNCH = 0xF1AA030u;
    static constexpr ::std::uintptr_t kRva_CIANNOFDFKA = 0xF1AA520u;
    static constexpr ::std::uintptr_t kRva_AHOJKPNJCJF = 0xF1A7890u;
    static constexpr ::std::uintptr_t kRva_BAENABJDIMO = 0xF1A6A30u;
    static constexpr ::std::uintptr_t kRva_IAIFNMGJJIE = 0xF1A6FE0u;
    static constexpr ::std::uintptr_t kRva_GHAHACLENIA = 0xF1A5070u;
    static constexpr ::std::uintptr_t kRva_LAFODEEIMNH = 0xF1A5190u;
    static constexpr ::std::uintptr_t kRva_GJIENLJDNGA = 0xF1AA6B0u;
    static constexpr ::std::uintptr_t kRva_get_CoasterProp = 0xF1AA710u;
    static constexpr ::std::uintptr_t kRva_get_MoveController = 0xF1AA720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollerCoasterPuzzleBoard_TypeDefinitionIndex = 83466u;
#pragma pack(push, 1)
class RollerCoasterPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using InitializationPhase = ::RPG::Client::Prop::RollerCoasterPuzzleBoard__InitializationPhase;
    using RidePhase = ::RPG::Client::Prop::RollerCoasterPuzzleBoard__RidePhase;
    ::UnityEngine::Transform* RuntimeInstanceRoot; // 0x48
    ::System::Boolean SetRuntimeInstanceRootToWorldOrigin; // 0x50
    ::System::Boolean SkipBoarding; // 0x51
    ::std::uint8_t _pad_0x52[0x6];
    ::System::String* BoardingSwitchInEffectPath; // 0x58
    ::System::String* ExitSwitchOutEffectPath; // 0x60
    ::System::String* TeleportEffectPath; // 0x68
    ::System::String* RouteBgCurveEffectPath; // 0x70
    ::System::Single RouteBgCurveEffectSpeedLevel1; // 0x78
    ::System::Single RouteBgCurveEffectSpeedLevel2; // 0x7C
    ::System::Single RouteBgCurveEffectSpeedLevel3; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::System::String* BoardingAttachPointName; // 0x88
    ::System::String* ExitAttachPointName; // 0x90
    ::System::Single FlightBezierHeight; // 0x98
    ::System::Single BoardingFlightDuration; // 0x9C
    ::System::Single BoardingEffectFinishDelay; // 0xA0
    ::System::Single ExitFlightDuration; // 0xA4
    ::System::Single ExitCameraBlendTime; // 0xA8
    ::System::Single ExitPlayerShowDelay; // 0xAC
    ::System::Single ExitEffectFinishDelay; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::RPG::Client::Prop::RollerCoasterMoveSettings* MoveSettings; // 0xB8
    ::RPG::GameCore::GameEntity* EBFGLACAFOG; // 0xC0
    ::Il2CppList<::RPG::GameCore::GameEntity*>* BAJCKCFMEPA; // 0xC8
    ::Il2CppList<::RPG::GameCore::GameEntity*>* HDFENCCGEEG; // 0xD0
    ::Il2CppList<::OGKIBIPPMOO>* MHAPIABEDNI; // 0xD8
    ::System::Boolean FHDNAKCBEOC; // 0xE0
    ::System::Boolean AMICIILAHBK; // 0xE1
    ::std::uint8_t _pad_0xE2[0x6];
    ::KNKLCMFLDIB* MPHLNNJGIAE; // 0xE8
    ::CFDHJMFAGCK* HPFKIINIEHB; // 0xF0
    ::BOKPPKAHPIP* LHKMEAFLNBB; // 0xF8
    ::CMLIOLLFLOC* IJPIHJKEPKE; // 0x100
    ::IIMEBHGNNKP* CONIDCGICDD; // 0x108
    ::RPG::Client::Stage* JPCOHNBJBHI; // 0x110
    ::RPG::Client::Stage* AKIIFDMHLGM; // 0x118
    ::System::Boolean NNOCNCHKGPA; // 0x120
    ::std::uint8_t _pad_0x121[0x3];
    ::RPG::Client::Prop::RollerCoasterPuzzleBoard__InitializationPhase BOMBCEBBEDH; // 0x124
    ::RPG::Client::Prop::RollerCoasterPuzzleBoard__RidePhase HCJIBDPHIJD; // 0x128
    ::System::Boolean AOFCFOPJKIN; // 0x12C
    ::System::Boolean LHLPLHKLNLG; // 0x12D
    ::System::Boolean HEFLLPFJJHO; // 0x12E
    ::System::Boolean BBJAPOOMHKI; // 0x12F
    ::System::Boolean FKJEMAPOJEJ; // 0x130
    ::std::uint8_t _pad_0x131[0x3];
    ::System::Int32 NOBKCJEGOCN; // 0x134
    ::RPG::GameCore::AnchorInfo* DIBAGBONGID; // 0x138
    ::System::Boolean PMNBLDFOJJO; // 0x140
    ::System::Boolean PIHEOLCNINH; // 0x141
    ::System::Boolean NLMCCFMOGML; // 0x142
    ::System::Boolean FOJOCLGAEGG; // 0x143
    ::System::Boolean KPIGAAFJPEM; // 0x144
    ::System::Boolean GCABADOFKFD; // 0x145
    ::std::uint8_t _pad_0x146[0x2];
    ::RPG::Client::LuaUIController* OCIOPIIIPPN; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1AA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEnablePuzzleUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnablePuzzleUI { static constexpr ::std::uintptr_t rva = 0xF1A4A30u; static constexpr int slot = 18; static constexpr ::std::string_view name = "IsEnablePuzzleUI"; using Fn = Fn_IsEnablePuzzleUI; };
    ::System::Boolean IsEnablePuzzleUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_ISENABLEPUZZLEUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_ISENABLEPUZZLEUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEnablePuzzleUI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_CanPuzzleUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanPuzzleUnload { static constexpr ::std::uintptr_t rva = 0xF1A4A70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CanPuzzleUnload"; using Fn = Fn_CanPuzzleUnload; };
    ::System::Boolean CanPuzzleUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanPuzzleUnload() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1A4AB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_IsPuzzleStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleStart { static constexpr ::std::uintptr_t rva = 0xF1A4B00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsPuzzleStart"; using Fn = Fn_IsPuzzleStart; };
    ::System::Boolean IsPuzzleStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_ISPUZZLESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_ISPUZZLESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleStart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsRunActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRunActive { static constexpr ::std::uintptr_t rva = 0xF1A4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRunActive"; using Fn = Fn_get_IsRunActive; };
    ::System::Boolean get_IsRunActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_ISRUNACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_ISRUNACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSkipping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSkipping { static constexpr ::std::uintptr_t rva = 0xF1A4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSkipping"; using Fn = Fn_get_IsSkipping; };
    ::System::Boolean get_IsSkipping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_ISSKIPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_ISSKIPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1A4BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF1A51F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF1A5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF1A5300u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FHCOACGDCAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHCOACGDCAE { static constexpr ::std::uintptr_t rva = 0xF1A5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHCOACGDCAE"; using Fn = Fn_FHCOACGDCAE; };
    ::System::Void FHCOACGDCAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FHCOACGDCAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FHCOACGDCAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitRollerCoaster = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::Il2CppObject*, ::System::Boolean, ::RPG::GameCore::LevelAreaManager*, ::RPG::GameCore::AnchorInfo*, ::OAPDNDPPBKP, ::OAPDNDPPBKP, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitRollerCoaster { static constexpr ::std::uintptr_t rva = 0xF1A5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRollerCoaster"; using Fn = Fn_InitRollerCoaster; };
    ::System::Boolean InitRollerCoaster(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::Il2CppObject* a3, ::System::Boolean a4, ::RPG::GameCore::LevelAreaManager* a5, ::RPG::GameCore::AnchorInfo* a6, ::OAPDNDPPBKP a7, ::OAPDNDPPBKP a8, ::Il2CppArray<::System::String*>* a9, ::System::Boolean a10, ::System::Boolean a11, ::System::Boolean a12, ::System::Single a13, ::System::Single a14, ::System::Single a15, ::Il2CppObject* a16, ::Il2CppObject* a17, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_INITROLLERCOASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::Il2CppObject*, ::System::Boolean, ::RPG::GameCore::LevelAreaManager*, ::RPG::GameCore::AnchorInfo*, ::OAPDNDPPBKP, ::OAPDNDPPBKP, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_INITROLLERCOASTER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, sdk_method_info);
    }
    using Fn_StartRun = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartRun { static constexpr ::std::uintptr_t rva = 0xF1A53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRun"; using Fn = Fn_StartRun; };
    ::System::Void StartRun(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_STARTRUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_STARTRUN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipToEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SkipToEnd { static constexpr ::std::uintptr_t rva = 0xF1A73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipToEnd"; using Fn = Fn_SkipToEnd; };
    ::System::Boolean SkipToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SKIPTOEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SKIPTOEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StopRun = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopRun { static constexpr ::std::uintptr_t rva = 0xF1A56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopRun"; using Fn = Fn_StopRun; };
    ::System::Void StopRun(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_STOPRUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_STOPRUN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMovePaused = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMovePaused { static constexpr ::std::uintptr_t rva = 0xF1A7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMovePaused"; using Fn = Fn_SetMovePaused; };
    ::System::Boolean SetMovePaused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SETMOVEPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SETMOVEPAUSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyTransitionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyTransitionFinish { static constexpr ::std::uintptr_t rva = 0xF1A7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyTransitionFinish"; using Fn = Fn_NotifyTransitionFinish; };
    ::System::Boolean NotifyTransitionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NOTIFYTRANSITIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NOTIFYTRANSITIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeRegionUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeRegionUpdate { static constexpr ::std::uintptr_t rva = 0xF1A7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeRegionUpdate"; using Fn = Fn_ResumeRegionUpdate; };
    ::System::Boolean ResumeRegionUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_RESUMEREGIONUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_RESUMEREGIONUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCoasterToNextTrackStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SetCoasterToNextTrackStart { static constexpr ::std::uintptr_t rva = 0xF1A7DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCoasterToNextTrackStart"; using Fn = Fn_SetCoasterToNextTrackStart; };
    ::System::Boolean SetCoasterToNextTrackStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SETCOASTERTONEXTTRACKSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SETCOASTERTONEXTTRACKSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowFirstTrack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowFirstTrack { static constexpr ::std::uintptr_t rva = 0xF1A7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowFirstTrack"; using Fn = Fn_ShowFirstTrack; };
    ::System::Boolean ShowFirstTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SHOWFIRSTTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SHOWFIRSTTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTrackVisible = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTrackVisible { static constexpr ::std::uintptr_t rva = 0xF1A7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrackVisible"; using Fn = Fn_SetTrackVisible; };
    ::System::Boolean SetTrackVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SETTRACKVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_SETTRACKVISIBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceTransitionStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ForceTransitionStart { static constexpr ::std::uintptr_t rva = 0xF1A8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceTransitionStart"; using Fn = Fn_ForceTransitionStart; };
    ::System::Boolean ForceTransitionStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FORCETRANSITIONSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FORCETRANSITIONSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFJENLAOHDM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AFJENLAOHDM { static constexpr ::std::uintptr_t rva = 0xF1A8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFJENLAOHDM"; using Fn = Fn_AFJENLAOHDM; };
    ::System::Void AFJENLAOHDM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_AFJENLAOHDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_AFJENLAOHDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindCoasterAttachPoint = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindCoasterAttachPoint { static constexpr ::std::uintptr_t rva = 0xF1A83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCoasterAttachPoint"; using Fn = Fn_FindCoasterAttachPoint; };
    ::UnityEngine::Transform* FindCoasterAttachPoint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FINDCOASTERATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FINDCOASTERATTACHPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoasterInstance = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoasterInstance { static constexpr ::std::uintptr_t rva = 0xF1A8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoasterInstance"; using Fn = Fn_get_CoasterInstance; };
    ::UnityEngine::GameObject* get_CoasterInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_COASTERINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_COASTERINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1A85E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_PLHPNHLOALJ = ::System::Boolean (*)(void*, ::RPG::GameCore::LevelAreaManager*, const ::MethodInfo*);
    struct Hook_PLHPNHLOALJ { static constexpr ::std::uintptr_t rva = 0xF1A65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLHPNHLOALJ"; using Fn = Fn_PLHPNHLOALJ; };
    ::System::Boolean PLHPNHLOALJ(::RPG::GameCore::LevelAreaManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_PLHPNHLOALJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LevelAreaManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_PLHPNHLOALJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EALIGIBPPPB = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EALIGIBPPPB { static constexpr ::std::uintptr_t rva = 0xF1A6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALIGIBPPPB"; using Fn = Fn_EALIGIBPPPB; };
    ::System::Boolean EALIGIBPPPB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_EALIGIBPPPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_EALIGIBPPPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGKKINHGCCB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KGKKINHGCCB { static constexpr ::std::uintptr_t rva = 0xF1A8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGKKINHGCCB"; using Fn = Fn_KGKKINHGCCB; };
    ::System::Void KGKKINHGCCB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_KGKKINHGCCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_KGKKINHGCCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNDJPLDDDDB = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PNDJPLDDDDB { static constexpr ::std::uintptr_t rva = 0xF1A8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNDJPLDDDDB"; using Fn = Fn_PNDJPLDDDDB; };
    ::System::Void PNDJPLDDDDB(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_PNDJPLDDDDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_PNDJPLDDDDB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCMPJCOIIPF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FCMPJCOIIPF { static constexpr ::std::uintptr_t rva = 0xF1A8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMPJCOIIPF"; using Fn = Fn_FCMPJCOIIPF; };
    ::System::Void FCMPJCOIIPF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FCMPJCOIIPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FCMPJCOIIPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMENJGABPFM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BMENJGABPFM { static constexpr ::std::uintptr_t rva = 0xF1A8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMENJGABPFM"; using Fn = Fn_BMENJGABPFM; };
    ::System::Void BMENJGABPFM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_BMENJGABPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_BMENJGABPFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPIELJDNCJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPIELJDNCJO { static constexpr ::std::uintptr_t rva = 0xF1A8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPIELJDNCJO"; using Fn = Fn_KPIELJDNCJO; };
    ::System::Void KPIELJDNCJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_KPIELJDNCJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_KPIELJDNCJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INMFMFPMMOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INMFMFPMMOC { static constexpr ::std::uintptr_t rva = 0xF1A8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INMFMFPMMOC"; using Fn = Fn_INMFMFPMMOC; };
    ::System::Void INMFMFPMMOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_INMFMFPMMOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_INMFMFPMMOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHMPCPADBDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHMPCPADBDK { static constexpr ::std::uintptr_t rva = 0xF1A9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHMPCPADBDK"; using Fn = Fn_LHMPCPADBDK; };
    ::System::Void LHMPCPADBDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LHMPCPADBDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LHMPCPADBDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJJBDBOCJOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJJBDBOCJOD { static constexpr ::std::uintptr_t rva = 0xF1A8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJJBDBOCJOD"; using Fn = Fn_NJJBDBOCJOD; };
    ::System::Void NJJBDBOCJOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NJJBDBOCJOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NJJBDBOCJOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLELFFKHDMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLELFFKHDMA { static constexpr ::std::uintptr_t rva = 0xF1A9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLELFFKHDMA"; using Fn = Fn_GLELFFKHDMA; };
    ::System::Void GLELFFKHDMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GLELFFKHDMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GLELFFKHDMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenSkipUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OpenSkipUI { static constexpr ::std::uintptr_t rva = 0xF1A93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenSkipUI"; using Fn = Fn_OpenSkipUI; };
    ::System::Boolean OpenSkipUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_OPENSKIPUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_OPENSKIPUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEEBAJJGJMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEEBAJJGJMK { static constexpr ::std::uintptr_t rva = 0xF1A77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEEBAJJGJMK"; using Fn = Fn_MEEBAJJGJMK; };
    ::System::Void MEEBAJJGJMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_MEEBAJJGJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_MEEBAJJGJMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFLBBCJJEKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFLBBCJJEKJ { static constexpr ::std::uintptr_t rva = 0xF1A72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFLBBCJJEKJ"; using Fn = Fn_DFLBBCJJEKJ; };
    ::System::Void DFLBBCJJEKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_DFLBBCJJEKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_DFLBBCJJEKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAAGODFOAHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAAGODFOAHB { static constexpr ::std::uintptr_t rva = 0xF1A7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAAGODFOAHB"; using Fn = Fn_LAAGODFOAHB; };
    ::System::Void LAAGODFOAHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LAAGODFOAHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LAAGODFOAHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBCDAGECEDG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EBCDAGECEDG { static constexpr ::std::uintptr_t rva = 0xF1A9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBCDAGECEDG"; using Fn = Fn_EBCDAGECEDG; };
    ::System::Void EBCDAGECEDG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_EBCDAGECEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_EBCDAGECEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPIEODLGCBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPIEODLGCBN { static constexpr ::std::uintptr_t rva = 0xF1A94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPIEODLGCBN"; using Fn = Fn_NPIEODLGCBN; };
    ::System::Void NPIEODLGCBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NPIEODLGCBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NPIEODLGCBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPGIHBOCCHC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPGIHBOCCHC { static constexpr ::std::uintptr_t rva = 0xF1A9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPGIHBOCCHC"; using Fn = Fn_BPGIHBOCCHC; };
    ::System::Boolean BPGIHBOCCHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_BPGIHBOCCHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_BPGIHBOCCHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHDFEPDLAHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHDFEPDLAHE { static constexpr ::std::uintptr_t rva = 0xF1A9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHDFEPDLAHE"; using Fn = Fn_NHDFEPDLAHE; };
    ::System::Void NHDFEPDLAHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NHDFEPDLAHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NHDFEPDLAHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGIAKJGOFKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGIAKJGOFKM { static constexpr ::std::uintptr_t rva = 0xF1A7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGIAKJGOFKM"; using Fn = Fn_FGIAKJGOFKM; };
    ::System::Void FGIAKJGOFKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FGIAKJGOFKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FGIAKJGOFKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOCEFAPEFMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOCEFAPEFMO { static constexpr ::std::uintptr_t rva = 0xF1A9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOCEFAPEFMO"; using Fn = Fn_JOCEFAPEFMO; };
    ::System::Void JOCEFAPEFMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JOCEFAPEFMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JOCEFAPEFMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPHPLNPKJLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPHPLNPKJLH { static constexpr ::std::uintptr_t rva = 0xF1A9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPHPLNPKJLH"; using Fn = Fn_PPHPLNPKJLH; };
    ::System::Void PPHPLNPKJLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_PPHPLNPKJLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_PPHPLNPKJLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLMGPMMHDIK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PLMGPMMHDIK { static constexpr ::std::uintptr_t rva = 0xF1A6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMGPMMHDIK"; using Fn = Fn_PLMGPMMHDIK; };
    ::System::Void PLMGPMMHDIK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_PLMGPMMHDIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_PLMGPMMHDIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLEIACLIKCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLEIACLIKCH { static constexpr ::std::uintptr_t rva = 0xF1A9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLEIACLIKCH"; using Fn = Fn_NLEIACLIKCH; };
    ::System::Void NLEIACLIKCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NLEIACLIKCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NLEIACLIKCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHAOHCBJANK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHAOHCBJANK { static constexpr ::std::uintptr_t rva = 0xF1A58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHAOHCBJANK"; using Fn = Fn_JHAOHCBJANK; };
    ::System::Void JHAOHCBJANK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JHAOHCBJANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JHAOHCBJANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPHIABCPHEF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DPHIABCPHEF { static constexpr ::std::uintptr_t rva = 0xF1A5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPHIABCPHEF"; using Fn = Fn_DPHIABCPHEF; };
    ::System::Void DPHIABCPHEF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_DPHIABCPHEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_DPHIABCPHEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJFFHOBMAKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJFFHOBMAKI { static constexpr ::std::uintptr_t rva = 0xF1A6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFFHOBMAKI"; using Fn = Fn_DJFFHOBMAKI; };
    ::System::Void DJFFHOBMAKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_DJFFHOBMAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_DJFFHOBMAKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEJDNMAMIDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEJDNMAMIDA { static constexpr ::std::uintptr_t rva = 0xF1A7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEJDNMAMIDA"; using Fn = Fn_IEJDNMAMIDA; };
    ::System::Void IEJDNMAMIDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_IEJDNMAMIDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_IEJDNMAMIDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLBKGOLLFKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLBKGOLLFKJ { static constexpr ::std::uintptr_t rva = 0xF1A6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLBKGOLLFKJ"; using Fn = Fn_JLBKGOLLFKJ; };
    ::System::Void JLBKGOLLFKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JLBKGOLLFKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JLBKGOLLFKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJLKEGBONJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJLKEGBONJG { static constexpr ::std::uintptr_t rva = 0xF1A9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJLKEGBONJG"; using Fn = Fn_EJLKEGBONJG; };
    ::System::Void EJLKEGBONJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_EJLKEGBONJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_EJLKEGBONJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBAEKAFHENH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBAEKAFHENH { static constexpr ::std::uintptr_t rva = 0xF1A6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBAEKAFHENH"; using Fn = Fn_OBAEKAFHENH; };
    ::System::Void OBAEKAFHENH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_OBAEKAFHENH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_OBAEKAFHENH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBOKLDLFAMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBOKLDLFAMB { static constexpr ::std::uintptr_t rva = 0xF1A6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBOKLDLFAMB"; using Fn = Fn_NBOKLDLFAMB; };
    ::System::Void NBOKLDLFAMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NBOKLDLFAMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_NBOKLDLFAMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDENNPENNCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDENNPENNCK { static constexpr ::std::uintptr_t rva = 0xF1A7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDENNPENNCK"; using Fn = Fn_IDENNPENNCK; };
    ::System::Void IDENNPENNCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_IDENNPENNCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_IDENNPENNCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJCFGOANDOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJCFGOANDOM { static constexpr ::std::uintptr_t rva = 0xF1AA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJCFGOANDOM"; using Fn = Fn_LJCFGOANDOM; };
    ::System::Void LJCFGOANDOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LJCFGOANDOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LJCFGOANDOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFJKACNFIMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFJKACNFIMM { static constexpr ::std::uintptr_t rva = 0xF1AA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJKACNFIMM"; using Fn = Fn_BFJKACNFIMM; };
    ::System::Void BFJKACNFIMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_BFJKACNFIMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_BFJKACNFIMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOKADBKJIGO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JOKADBKJIGO { static constexpr ::std::uintptr_t rva = 0xF1AA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKADBKJIGO"; using Fn = Fn_JOKADBKJIGO; };
    ::System::Void JOKADBKJIGO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JOKADBKJIGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JOKADBKJIGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHICOPLKLCM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JHICOPLKLCM { static constexpr ::std::uintptr_t rva = 0xF1AA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHICOPLKLCM"; using Fn = Fn_JHICOPLKLCM; };
    ::System::Void JHICOPLKLCM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JHICOPLKLCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_JHICOPLKLCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNFFOEGCAFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNFFOEGCAFK { static constexpr ::std::uintptr_t rva = 0xF1A9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNFFOEGCAFK"; using Fn = Fn_FNFFOEGCAFK; };
    ::System::Void FNFFOEGCAFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FNFFOEGCAFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_FNFFOEGCAFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKNPDNPMBCL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OKNPDNPMBCL { static constexpr ::std::uintptr_t rva = 0xF1AA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKNPDNPMBCL"; using Fn = Fn_OKNPDNPMBCL; };
    ::System::Void OKNPDNPMBCL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_OKNPDNPMBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_OKNPDNPMBCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFLIJELKNCH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EFLIJELKNCH { static constexpr ::std::uintptr_t rva = 0xF1AA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFLIJELKNCH"; using Fn = Fn_EFLIJELKNCH; };
    ::System::Void EFLIJELKNCH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_EFLIJELKNCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_EFLIJELKNCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIANNOFDFKA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CIANNOFDFKA { static constexpr ::std::uintptr_t rva = 0xF1AA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIANNOFDFKA"; using Fn = Fn_CIANNOFDFKA; };
    ::System::Void CIANNOFDFKA(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_CIANNOFDFKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_CIANNOFDFKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AHOJKPNJCJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHOJKPNJCJF { static constexpr ::std::uintptr_t rva = 0xF1A7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHOJKPNJCJF"; using Fn = Fn_AHOJKPNJCJF; };
    ::System::Void AHOJKPNJCJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_AHOJKPNJCJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_AHOJKPNJCJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BAENABJDIMO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BAENABJDIMO { static constexpr ::std::uintptr_t rva = 0xF1A6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAENABJDIMO"; using Fn = Fn_BAENABJDIMO; };
    ::System::Void BAENABJDIMO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_BAENABJDIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_BAENABJDIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAIFNMGJJIE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IAIFNMGJJIE { static constexpr ::std::uintptr_t rva = 0xF1A6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAIFNMGJJIE"; using Fn = Fn_IAIFNMGJJIE; };
    ::System::Void IAIFNMGJJIE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_IAIFNMGJJIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_IAIFNMGJJIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHAHACLENIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHAHACLENIA { static constexpr ::std::uintptr_t rva = 0xF1A5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHAHACLENIA"; using Fn = Fn_GHAHACLENIA; };
    ::System::Void GHAHACLENIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GHAHACLENIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GHAHACLENIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAFODEEIMNH = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_LAFODEEIMNH { static constexpr ::std::uintptr_t rva = 0xF1A5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAFODEEIMNH"; using Fn = Fn_LAFODEEIMNH; };
    ::UnityEngine::Transform* LAFODEEIMNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LAFODEEIMNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_LAFODEEIMNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJIENLJDNGA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GJIENLJDNGA { static constexpr ::std::uintptr_t rva = 0xF1AA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJIENLJDNGA"; using Fn = Fn_GJIENLJDNGA; };
    ::System::Single GJIENLJDNGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GJIENLJDNGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GJIENLJDNGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoasterProp = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoasterProp { static constexpr ::std::uintptr_t rva = 0xF1AA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoasterProp"; using Fn = Fn_get_CoasterProp; };
    ::RPG::GameCore::GameEntity* get_CoasterProp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_COASTERPROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_COASTERPROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoveController = ::IIMEBHGNNKP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveController { static constexpr ::std::uintptr_t rva = 0xF1AA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveController"; using Fn = Fn_get_MoveController; };
    ::IIMEBHGNNKP* get_MoveController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_MOVECONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIMEBHGNNKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERPUZZLEBOARD_GET_MOVECONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollerCoasterPuzzleBoard) == 0x150, "RollerCoasterPuzzleBoard size mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, RuntimeInstanceRoot) == 0x48, "RollerCoasterPuzzleBoard.RuntimeInstanceRoot offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, SetRuntimeInstanceRootToWorldOrigin) == 0x50, "RollerCoasterPuzzleBoard.SetRuntimeInstanceRootToWorldOrigin offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, SkipBoarding) == 0x51, "RollerCoasterPuzzleBoard.SkipBoarding offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, BoardingSwitchInEffectPath) == 0x58, "RollerCoasterPuzzleBoard.BoardingSwitchInEffectPath offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, ExitSwitchOutEffectPath) == 0x60, "RollerCoasterPuzzleBoard.ExitSwitchOutEffectPath offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, TeleportEffectPath) == 0x68, "RollerCoasterPuzzleBoard.TeleportEffectPath offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, RouteBgCurveEffectPath) == 0x70, "RollerCoasterPuzzleBoard.RouteBgCurveEffectPath offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, RouteBgCurveEffectSpeedLevel1) == 0x78, "RollerCoasterPuzzleBoard.RouteBgCurveEffectSpeedLevel1 offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, RouteBgCurveEffectSpeedLevel2) == 0x7C, "RollerCoasterPuzzleBoard.RouteBgCurveEffectSpeedLevel2 offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, RouteBgCurveEffectSpeedLevel3) == 0x80, "RollerCoasterPuzzleBoard.RouteBgCurveEffectSpeedLevel3 offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, BoardingAttachPointName) == 0x88, "RollerCoasterPuzzleBoard.BoardingAttachPointName offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, ExitAttachPointName) == 0x90, "RollerCoasterPuzzleBoard.ExitAttachPointName offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, FlightBezierHeight) == 0x98, "RollerCoasterPuzzleBoard.FlightBezierHeight offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, BoardingFlightDuration) == 0x9C, "RollerCoasterPuzzleBoard.BoardingFlightDuration offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, BoardingEffectFinishDelay) == 0xA0, "RollerCoasterPuzzleBoard.BoardingEffectFinishDelay offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, ExitFlightDuration) == 0xA4, "RollerCoasterPuzzleBoard.ExitFlightDuration offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, ExitCameraBlendTime) == 0xA8, "RollerCoasterPuzzleBoard.ExitCameraBlendTime offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, ExitPlayerShowDelay) == 0xAC, "RollerCoasterPuzzleBoard.ExitPlayerShowDelay offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, ExitEffectFinishDelay) == 0xB0, "RollerCoasterPuzzleBoard.ExitEffectFinishDelay offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, MoveSettings) == 0xB8, "RollerCoasterPuzzleBoard.MoveSettings offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, EBFGLACAFOG) == 0xC0, "RollerCoasterPuzzleBoard.EBFGLACAFOG offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, BAJCKCFMEPA) == 0xC8, "RollerCoasterPuzzleBoard.BAJCKCFMEPA offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, HDFENCCGEEG) == 0xD0, "RollerCoasterPuzzleBoard.HDFENCCGEEG offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, MHAPIABEDNI) == 0xD8, "RollerCoasterPuzzleBoard.MHAPIABEDNI offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, FHDNAKCBEOC) == 0xE0, "RollerCoasterPuzzleBoard.FHDNAKCBEOC offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, AMICIILAHBK) == 0xE1, "RollerCoasterPuzzleBoard.AMICIILAHBK offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, MPHLNNJGIAE) == 0xE8, "RollerCoasterPuzzleBoard.MPHLNNJGIAE offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, HPFKIINIEHB) == 0xF0, "RollerCoasterPuzzleBoard.HPFKIINIEHB offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, LHKMEAFLNBB) == 0xF8, "RollerCoasterPuzzleBoard.LHKMEAFLNBB offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, IJPIHJKEPKE) == 0x100, "RollerCoasterPuzzleBoard.IJPIHJKEPKE offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, CONIDCGICDD) == 0x108, "RollerCoasterPuzzleBoard.CONIDCGICDD offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, JPCOHNBJBHI) == 0x110, "RollerCoasterPuzzleBoard.JPCOHNBJBHI offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, AKIIFDMHLGM) == 0x118, "RollerCoasterPuzzleBoard.AKIIFDMHLGM offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, NNOCNCHKGPA) == 0x120, "RollerCoasterPuzzleBoard.NNOCNCHKGPA offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, BOMBCEBBEDH) == 0x124, "RollerCoasterPuzzleBoard.BOMBCEBBEDH offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, HCJIBDPHIJD) == 0x128, "RollerCoasterPuzzleBoard.HCJIBDPHIJD offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, AOFCFOPJKIN) == 0x12C, "RollerCoasterPuzzleBoard.AOFCFOPJKIN offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, LHLPLHKLNLG) == 0x12D, "RollerCoasterPuzzleBoard.LHLPLHKLNLG offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, HEFLLPFJJHO) == 0x12E, "RollerCoasterPuzzleBoard.HEFLLPFJJHO offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, BBJAPOOMHKI) == 0x12F, "RollerCoasterPuzzleBoard.BBJAPOOMHKI offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, FKJEMAPOJEJ) == 0x130, "RollerCoasterPuzzleBoard.FKJEMAPOJEJ offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, NOBKCJEGOCN) == 0x134, "RollerCoasterPuzzleBoard.NOBKCJEGOCN offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, DIBAGBONGID) == 0x138, "RollerCoasterPuzzleBoard.DIBAGBONGID offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, PMNBLDFOJJO) == 0x140, "RollerCoasterPuzzleBoard.PMNBLDFOJJO offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, PIHEOLCNINH) == 0x141, "RollerCoasterPuzzleBoard.PIHEOLCNINH offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, NLMCCFMOGML) == 0x142, "RollerCoasterPuzzleBoard.NLMCCFMOGML offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, FOJOCLGAEGG) == 0x143, "RollerCoasterPuzzleBoard.FOJOCLGAEGG offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, KPIGAAFJPEM) == 0x144, "RollerCoasterPuzzleBoard.KPIGAAFJPEM offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, GCABADOFKFD) == 0x145, "RollerCoasterPuzzleBoard.GCABADOFKFD offset mismatch");
static_assert(offsetof(RollerCoasterPuzzleBoard, OCIOPIIIPPN) == 0x148, "RollerCoasterPuzzleBoard.OCIOPIIIPPN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
