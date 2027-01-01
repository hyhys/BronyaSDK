#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroPuzzleBoard__CustomGameData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroPuzzleBoard__EPuzzlePhase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1FBFB0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1FC2C0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1F33A0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1F37B0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LLLGHCAKGHK_OFFSET UNITYSDK_OFFSET(0xF1F40A0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1F4120)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_SHUTDOWNPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1F4240)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ACTIVATEBULLET_OFFSET UNITYSDK_OFFSET(0xF1F43C0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_USEBULLET_OFFSET UNITYSDK_OFFSET(0xF1F44E0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_PICKUPBULLET_OFFSET UNITYSDK_OFFSET(0xF1F46A0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HITTARGETS_OFFSET UNITYSDK_OFFSET(0xF1F4A20)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BOOMPROPHITTARGETS_OFFSET UNITYSDK_OFFSET(0xF1F4D30)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1F4F90)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1F5460)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1F54B0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DLFDHOJLEBG_OFFSET UNITYSDK_OFFSET(0xF1F3A90)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_EKDAMKJCEHC_OFFSET UNITYSDK_OFFSET(0xF1F5540)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_INNPAGLCDMK_OFFSET UNITYSDK_OFFSET(0xF1F57A0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_WAITSTARTUP_OFFSET UNITYSDK_OFFSET(0xF1F5B20)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_UNWAITSTARTUP_OFFSET UNITYSDK_OFFSET(0xF1F5C10)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_WAITRESTOREARCHIVE_OFFSET UNITYSDK_OFFSET(0xF1F5C70)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_UNWAITRESTOREARCHIVE_OFFSET UNITYSDK_OFFSET(0xF1F5D00)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ARCHIVE_OFFSET UNITYSDK_OFFSET(0xF1F5D60)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_RESTOREARCHIVE_OFFSET UNITYSDK_OFFSET(0xF1F5F20)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_RESETACHIEVEMENTCHASE_OFFSET UNITYSDK_OFFSET(0xF1F6950)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_INTERRUPTEDPLAYERPROJECTILES_OFFSET UNITYSDK_OFFSET(0xF1F6A60)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ENABLETELEPORTTIMING_OFFSET UNITYSDK_OFFSET(0xF1F6BB0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_AEKFHEEEBCE_OFFSET UNITYSDK_OFFSET(0xF1F5FD0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HMNCMPEHHIJ_OFFSET UNITYSDK_OFFSET(0xF1F6D70)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_JMAJKNPDBFN_OFFSET UNITYSDK_OFFSET(0xF1F7150)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_FHMIOJOACFK_OFFSET UNITYSDK_OFFSET(0xF1F7410)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_FHLPBMAKCPF_OFFSET UNITYSDK_OFFSET(0xF1F3D20)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_CKFBAHLJLFJ_OFFSET UNITYSDK_OFFSET(0xF1F4920)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DMPCKKMJDON_OFFSET UNITYSDK_OFFSET(0xF1F4AC0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_IBEHBHGBNON_OFFSET UNITYSDK_OFFSET(0xF1F4DB0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LJCEENLJBPE_OFFSET UNITYSDK_OFFSET(0xF1F3EA0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LMKLCFIOIBN_OFFSET UNITYSDK_OFFSET(0xF1F79E0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DFNNMDFILBL_OFFSET UNITYSDK_OFFSET(0xF1F3DF0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ADGBEMLLEHM_OFFSET UNITYSDK_OFFSET(0xF1F5DC0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HMKEDFHKAPL_OFFSET UNITYSDK_OFFSET(0xF1F69B0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ICOMCOGMCFO_OFFSET UNITYSDK_OFFSET(0xF1F4420)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_KBLFGEIGGIE_OFFSET UNITYSDK_OFFSET(0xF1F5320)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LFDOAINCNPB_OFFSET UNITYSDK_OFFSET(0xF1F7A90)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_MKMLNGILBLP_OFFSET UNITYSDK_OFFSET(0xF1F81B0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GMOFPOBIKOL_OFFSET UNITYSDK_OFFSET(0xF1F8330)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BJALMGMLAJG_OFFSET UNITYSDK_OFFSET(0xF1F83A0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BDEOOPNJFKO_OFFSET UNITYSDK_OFFSET(0xF1F89D0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_KAMMLGNFIGG_OFFSET UNITYSDK_OFFSET(0xF1F8A20)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_EFADEEGDNML_OFFSET UNITYSDK_OFFSET(0xF1F74E0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_NDEBEEKKOGB_OFFSET UNITYSDK_OFFSET(0xF1F52D0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LHBODJNPDDG_OFFSET UNITYSDK_OFFSET(0xF1F7C10)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LHBODJNPDDG_OFFSET_2 UNITYSDK_OFFSET(0xF1F5650)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_IPJBFLBEIKM_OFFSET UNITYSDK_OFFSET(0xF1F4540)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_IHMEPLNFKLH_OFFSET UNITYSDK_OFFSET(0xF1F8F00)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GHEKCHFPAKF_OFFSET UNITYSDK_OFFSET(0xF1F95A0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HDOEGHDKHMB_OFFSET UNITYSDK_OFFSET(0xF1F9A90)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BKJMLMPNGCD_OFFSET UNITYSDK_OFFSET(0xF1F9870)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GCJBMGDPDFG_OFFSET UNITYSDK_OFFSET(0xF1F9C80)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_MIKANICKFAP_OFFSET UNITYSDK_OFFSET(0xF1F9D70)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_AEKHJBDHIME_OFFSET UNITYSDK_OFFSET(0xF1FA100)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BDDJJNEJNHE_OFFSET UNITYSDK_OFFSET(0xF1FA210)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ANMDHLLKPIJ_OFFSET UNITYSDK_OFFSET(0xF1FA4A0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_PBKGCAJEOLO_OFFSET UNITYSDK_OFFSET(0xF1F76C0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DEOJAHAFAFO_OFFSET UNITYSDK_OFFSET(0xF1FA630)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HLLHPBPFHLF_OFFSET UNITYSDK_OFFSET(0xF1F8890)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_OJFHNICJIKJ_OFFSET UNITYSDK_OFFSET(0xF1F9BE0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xF1FA6D0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_JBBMHOFGHGA_OFFSET UNITYSDK_OFFSET(0xF1F8AB0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_ISMINISTATE_OFFSET UNITYSDK_OFFSET(0xF1FA6E0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LLGHONLKMKB_OFFSET UNITYSDK_OFFSET(0xF1F8BD0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_ISBULLETACTIVATED_OFFSET UNITYSDK_OFFSET(0xF1FA6F0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_CACHEDCAMERAAXIS_OFFSET UNITYSDK_OFFSET(0xF1FA740)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_SET_CACHEDCAMERAAXIS_OFFSET UNITYSDK_OFFSET(0xF1FA750)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTMONSTERALERT_OFFSET UNITYSDK_OFFSET(0xF1FA2A0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTMONSTERCHASE_OFFSET UNITYSDK_OFFSET(0xF1F9F00)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHPROP_OFFSET UNITYSDK_OFFSET(0xF1FB210)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHLOOK_OFFSET UNITYSDK_OFFSET(0xF1FB490)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHHIT_OFFSET UNITYSDK_OFFSET(0xF1FB620)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHHIDE_OFFSET UNITYSDK_OFFSET(0xF1FB7B0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHTV_OFFSET UNITYSDK_OFFSET(0xF1FB940)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHPROPHIT_OFFSET UNITYSDK_OFFSET(0xF1F7530)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_NLPCOGPEGFM_OFFSET UNITYSDK_OFFSET(0xF1FA760)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_CCCOMDGNGAF_OFFSET UNITYSDK_OFFSET(0xF1FA8B0)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LNNBEEEMAID_OFFSET UNITYSDK_OFFSET(0xF1FBC50)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF1FBF40)
#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF1FBF70)

namespace RPG::Client::Prop {
namespace offsets {
struct WolfBroPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83329u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x48u;
    static constexpr ::std::size_t kField_showBulletButton = 0x4Cu;
    static constexpr ::std::size_t kField_initAnchor = 0x50u;
    static constexpr ::std::size_t kField_m_CachedCameraAxis_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_AJPPCABJDMD = 0x60u;
    static constexpr ::std::size_t kField_JAHHHEHJLGC = 0x68u;
    static constexpr ::std::size_t kField_KDCJFIMPKLP = 0x70u;
    static constexpr ::std::size_t kField_NKILIBDMOMC = 0x78u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x80u;
    static constexpr ::std::size_t kField_JGGDKOCIEGH = 0x84u;
    static constexpr ::std::size_t kField_POBCBCKMGCE = 0x88u;
    static constexpr ::std::size_t kField_GKJKFADHAGM = 0x89u;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0x8Cu;
    static constexpr ::std::size_t kField_BHMJDCJLEEP = 0x90u;
    static constexpr ::std::size_t kField_MEKCJPHMIKB = 0x98u;
    static constexpr ::std::size_t kField_OEJKNLKJCHP = 0xA0u;
    static constexpr ::std::size_t kField_HKGHAFLDHBL = 0xA8u;
    static constexpr ::std::size_t kField_FKOFABHIJKJ = 0xC0u;
    static constexpr ::std::size_t kField_BCIAFBDEBCC = 0xD8u;
    static constexpr ::std::size_t kField_EFOPAHGMFOG = 0xF0u;
    static constexpr ::std::size_t kField_FADGIIMPMFB = 0xF8u;
    static constexpr ::std::size_t kField_EMBMJFAIFEM = 0x100u;
    static constexpr ::std::uint32_t kStatic_PMOIIPLCIKG = 0x6690u;
    static constexpr ::std::uint32_t kStatic_BFPPABCIJGF = 0x6698u;
    static constexpr ::std::uint32_t kStatic_OPOBMKOAENH = 0x66A0u;
    static constexpr ::std::uint32_t kStatic_DOBADCFCODL = 0x66A8u;
    static constexpr ::std::uint32_t kStatic_AFGHHGCPEDB = 0x66B0u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x66B8u;
    static constexpr ::std::uint32_t kStatic_GEIACHKCJLF = 0x66C0u;
    static constexpr ::std::uint32_t kStatic_NJPGOEKBMGB = 0x66C8u;
    static constexpr ::std::uint32_t kStatic_MBLMPINMAME = 0x3900u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1FBFB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1FC2C0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1F33A0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF1F37B0u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_LLLGHCAKGHK = 0xF1F40A0u;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF1F4120u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_ShutdownPuzzle = 0xF1F4240u;
    static constexpr ::std::uintptr_t kRva_ActivateBullet = 0xF1F43C0u;
    static constexpr ::std::uintptr_t kRva_UseBullet = 0xF1F44E0u;
    static constexpr ::std::uintptr_t kRva_PickupBullet = 0xF1F46A0u;
    static constexpr ::std::uintptr_t kRva_HitTargets = 0xF1F4A20u;
    static constexpr ::std::uintptr_t kRva_BoomPropHitTargets = 0xF1F4D30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1F4F90u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF1F5460u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF1F54B0u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_DLFDHOJLEBG = 0xF1F3A90u;
    static constexpr ::std::uintptr_t kRva_EKDAMKJCEHC = 0xF1F5540u;
    static constexpr ::std::uintptr_t kRva_INNPAGLCDMK = 0xF1F57A0u;
    static constexpr ::std::uintptr_t kRva_WaitStartup = 0xF1F5B20u;
    static constexpr ::std::uintptr_t kRva_UnWaitStartup = 0xF1F5C10u;
    static constexpr ::std::uintptr_t kRva_WaitRestoreArchive = 0xF1F5C70u;
    static constexpr ::std::uintptr_t kRva_UnWaitRestoreArchive = 0xF1F5D00u;
    static constexpr ::std::uintptr_t kRva_Archive = 0xF1F5D60u;
    static constexpr ::std::uintptr_t kRva_RestoreArchive = 0xF1F5F20u;
    static constexpr ::std::uintptr_t kRva_ResetAchievementChase = 0xF1F6950u;
    static constexpr ::std::uintptr_t kRva_InterruptedPlayerProjectiles = 0xF1F6A60u;
    static constexpr ::std::uintptr_t kRva_EnableTeleportTiming = 0xF1F6BB0u;
    static constexpr ::std::uintptr_t kRva_AEKFHEEEBCE = 0xF1F5FD0u;
    static constexpr ::std::uintptr_t kRva_HMNCMPEHHIJ = 0xF1F6D70u;
    static constexpr ::std::uintptr_t kRva_JMAJKNPDBFN = 0xF1F7150u;
    static constexpr ::std::uintptr_t kRva_FHMIOJOACFK = 0xF1F7410u;
    static constexpr ::std::uintptr_t kRva_FHLPBMAKCPF = 0xF1F3D20u;
    static constexpr ::std::uintptr_t kRva_CKFBAHLJLFJ = 0xF1F4920u;
    static constexpr ::std::uintptr_t kRva_DMPCKKMJDON = 0xF1F4AC0u;
    static constexpr ::std::uintptr_t kRva_IBEHBHGBNON = 0xF1F4DB0u;
    static constexpr ::std::uintptr_t kRva_LJCEENLJBPE = 0xF1F3EA0u;
    static constexpr ::std::uintptr_t kRva_LMKLCFIOIBN = 0xF1F79E0u;
    static constexpr ::std::uintptr_t kRva_DFNNMDFILBL = 0xF1F3DF0u;
    static constexpr ::std::uintptr_t kRva_ADGBEMLLEHM = 0xF1F5DC0u;
    static constexpr ::std::uintptr_t kRva_HMKEDFHKAPL = 0xF1F69B0u;
    static constexpr ::std::uintptr_t kRva_ICOMCOGMCFO = 0xF1F4420u;
    static constexpr ::std::uintptr_t kRva_KBLFGEIGGIE = 0xF1F5320u;
    static constexpr ::std::uintptr_t kRva_LFDOAINCNPB = 0xF1F7A90u;
    static constexpr ::std::uintptr_t kRva_MKMLNGILBLP = 0xF1F81B0u;
    static constexpr ::std::uintptr_t kRva_GMOFPOBIKOL = 0xF1F8330u;
    static constexpr ::std::uintptr_t kRva_BJALMGMLAJG = 0xF1F83A0u;
    static constexpr ::std::uintptr_t kRva_BDEOOPNJFKO = 0xF1F89D0u;
    static constexpr ::std::uintptr_t kRva_KAMMLGNFIGG = 0xF1F8A20u;
    static constexpr ::std::uintptr_t kRva_EFADEEGDNML = 0xF1F74E0u;
    static constexpr ::std::uintptr_t kRva_NDEBEEKKOGB = 0xF1F52D0u;
    static constexpr ::std::uintptr_t kRva_LHBODJNPDDG = 0xF1F7C10u;
    static constexpr ::std::uintptr_t kRva_LHBODJNPDDG_2 = 0xF1F5650u;
    static constexpr ::std::uintptr_t kRva_IPJBFLBEIKM = 0xF1F4540u;
    static constexpr ::std::uintptr_t kRva_IHMEPLNFKLH = 0xF1F8F00u;
    static constexpr ::std::uintptr_t kRva_GHEKCHFPAKF = 0xF1F95A0u;
    static constexpr ::std::uintptr_t kRva_HDOEGHDKHMB = 0xF1F9A90u;
    static constexpr ::std::uintptr_t kRva_BKJMLMPNGCD = 0xF1F9870u;
    static constexpr ::std::uintptr_t kRva_GCJBMGDPDFG = 0xF1F9C80u;
    static constexpr ::std::uintptr_t kRva_MIKANICKFAP = 0xF1F9D70u;
    static constexpr ::std::uintptr_t kRva_AEKHJBDHIME = 0xF1FA100u;
    static constexpr ::std::uintptr_t kRva_BDDJJNEJNHE = 0xF1FA210u;
    static constexpr ::std::uintptr_t kRva_ANMDHLLKPIJ = 0xF1FA4A0u;
    static constexpr ::std::uintptr_t kRva_PBKGCAJEOLO = 0xF1F76C0u;
    static constexpr ::std::uintptr_t kRva_DEOJAHAFAFO = 0xF1FA630u;
    static constexpr ::std::uintptr_t kRva_HLLHPBPFHLF = 0xF1F8890u;
    static constexpr ::std::uintptr_t kRva_OJFHNICJIKJ = 0xF1F9BE0u;
    static constexpr ::std::uintptr_t kRva_get_IsLock = 0xF1FA6D0u;
    static constexpr ::std::uintptr_t kRva_JBBMHOFGHGA = 0xF1F8AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsMiniState = 0xF1FA6E0u;
    static constexpr ::std::uintptr_t kRva_LLGHONLKMKB = 0xF1F8BD0u;
    static constexpr ::std::uintptr_t kRva_get_IsBulletActivated = 0xF1FA6F0u;
    static constexpr ::std::uintptr_t kRva_get_CachedCameraAxis = 0xF1FA740u;
    static constexpr ::std::uintptr_t kRva_set_CachedCameraAxis = 0xF1FA750u;
    static constexpr ::std::uintptr_t kRva_ReportMonsterAlert = 0xF1FA2A0u;
    static constexpr ::std::uintptr_t kRva_ReportMonsterChase = 0xF1F9F00u;
    static constexpr ::std::uintptr_t kRva_ReportPushProp = 0xF1FB210u;
    static constexpr ::std::uintptr_t kRva_ReportPushLook = 0xF1FB490u;
    static constexpr ::std::uintptr_t kRva_ReportPushHit = 0xF1FB620u;
    static constexpr ::std::uintptr_t kRva_ReportPushHide = 0xF1FB7B0u;
    static constexpr ::std::uintptr_t kRva_ReportPushTV = 0xF1FB940u;
    static constexpr ::std::uintptr_t kRva_ReportPushPropHit = 0xF1F7530u;
    static constexpr ::std::uintptr_t kRva_NLPCOGPEGFM = 0xF1FA760u;
    static constexpr ::std::uintptr_t kRva_CCCOMDGNGAF = 0xF1FA8B0u;
    static constexpr ::std::uintptr_t kRva_LNNBEEEMAID = 0xF1FBC50u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF1FBF40u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xF1FBF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroPuzzleBoard_TypeDefinitionIndex = 83329u;
#pragma pack(push, 1)
class WolfBroPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using EPuzzlePhase = ::RPG::Client::Prop::WolfBroPuzzleBoard__EPuzzlePhase;
    using LHAAPCOBFDO = ::RPG::Client::Prop::WolfBroPuzzleBoard__LHAAPCOBFDO;
    using JDEBBIGIJHO = ::RPG::Client::Prop::WolfBroPuzzleBoard__JDEBBIGIJHO;
    using CustomGameData = ::RPG::Client::Prop::WolfBroPuzzleBoard__CustomGameData;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::Prop::WolfBroPuzzleBoard__u_u_c_u_DisplayClass9_0;
    using u_u_c_u_DisplayClass9_1 = ::RPG::Client::Prop::WolfBroPuzzleBoard__u_u_c_u_DisplayClass9_1;
    ::System::UInt32 id; // 0x48
    ::System::Boolean showBulletButton; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::UnityEngine::Transform* initAnchor; // 0x50
    ::UnityEngine::Vector2 m_CachedCameraAxis_k_u_BackingField; // 0x58
    ::Il2CppDictionary<::System::String*, ::System::String*>* AJPPCABJDMD; // 0x60
    ::Il2CppDictionary<::System::String*, ::System::String*>* JAHHHEHJLGC; // 0x68
    ::RPG::Client::RuntimeGroupManager* KDCJFIMPKLP; // 0x70
    ::RPG::GameCore::PropComponent* NKILIBDMOMC; // 0x78
    ::System::UInt32 PEEFHNHDBMF; // 0x80
    ::System::UInt32 JGGDKOCIEGH; // 0x84
    ::System::Boolean POBCBCKMGCE; // 0x88
    ::System::Boolean GKJKFADHAGM; // 0x89
    ::std::uint8_t _pad_0x8A[0x2];
    ::RPG::Client::Prop::WolfBroPuzzleBoard__EPuzzlePhase NOHNKAIALPJ; // 0x8C
    ::Il2CppDictionary<::System::UInt16, ::RPG::Client::RspHandler*>* BHMJDCJLEEP; // 0x90
    ::Il2CppList<::RPG::Client::Prop::WolfBroPuzzleBoard__LHAAPCOBFDO>* MEKCJPHMIKB; // 0x98
    ::System::Boolean OEJKNLKJCHP; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::RPG::Client::Prop::WolfBroPuzzleBoard__CustomGameData HKGHAFLDHBL; // 0xA8
    ::std::uint8_t FKOFABHIJKJ[0x18]; // 0xC0 (opaque: System.Nullable<RPG.Client.Prop.WolfBroPuzzleBoard+JDEBBIGIJHO>)
    ::std::uint8_t BCIAFBDEBCC[0x18]; // 0xD8 (opaque: System.Nullable<RPG.Client.Prop.WolfBroPuzzleBoard+JDEBBIGIJHO>)
    ::System::Boolean EFOPAHGMFOG; // 0xF0
    ::std::uint8_t _pad_0xF1[0x7];
    ::Il2CppList<::System::UInt32>* FADGIIMPMFB; // 0xF8
    ::System::Single EMBMJFAIFEM; // 0x100
    ::std::uint8_t _tail_pad_0x104[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_PMOIIPLCIKG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroPuzzleBoard_TypeDefinitionIndex, 0x6690u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BFPPABCIJGF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroPuzzleBoard_TypeDefinitionIndex, 0x6698u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OPOBMKOAENH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroPuzzleBoard_TypeDefinitionIndex, 0x66A0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DOBADCFCODL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroPuzzleBoard_TypeDefinitionIndex, 0x66A8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AFGHHGCPEDB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroPuzzleBoard_TypeDefinitionIndex, 0x66B0u));
    }
    [[nodiscard]] static ::RPG::Client::Prop::WolfBroPuzzleBoard** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::Prop::WolfBroPuzzleBoard**>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroPuzzleBoard_TypeDefinitionIndex, 0x66B8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GEIACHKCJLF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroPuzzleBoard_TypeDefinitionIndex, 0x66C0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NJPGOEKBMGB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroPuzzleBoard_TypeDefinitionIndex, 0x66C8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MBLMPINMAME() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroPuzzleBoard_TypeDefinitionIndex, 0x3900u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1FBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1FC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1F33A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF1F37B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LLLGHCAKGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLLGHCAKGHK { static constexpr ::std::uintptr_t rva = 0xF1F40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLGHCAKGHK"; using Fn = Fn_LLLGHCAKGHK; };
    ::System::Void LLLGHCAKGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LLLGHCAKGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LLLGHCAKGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF1F4120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ShutdownPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShutdownPuzzle { static constexpr ::std::uintptr_t rva = 0xF1F4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShutdownPuzzle"; using Fn = Fn_ShutdownPuzzle; };
    ::System::Void ShutdownPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_SHUTDOWNPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_SHUTDOWNPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActivateBullet = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ActivateBullet { static constexpr ::std::uintptr_t rva = 0xF1F43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateBullet"; using Fn = Fn_ActivateBullet; };
    ::System::Void ActivateBullet(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ACTIVATEBULLET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ACTIVATEBULLET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UseBullet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UseBullet { static constexpr ::std::uintptr_t rva = 0xF1F44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseBullet"; using Fn = Fn_UseBullet; };
    ::System::Void UseBullet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_USEBULLET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_USEBULLET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PickupBullet = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PickupBullet { static constexpr ::std::uintptr_t rva = 0xF1F46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickupBullet"; using Fn = Fn_PickupBullet; };
    ::System::Void PickupBullet(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_PICKUPBULLET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_PICKUPBULLET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HitTargets = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HitTargets { static constexpr ::std::uintptr_t rva = 0xF1F4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HitTargets"; using Fn = Fn_HitTargets; };
    ::System::Void HitTargets(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HITTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HITTARGETS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BoomPropHitTargets = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_BoomPropHitTargets { static constexpr ::std::uintptr_t rva = 0xF1F4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BoomPropHitTargets"; using Fn = Fn_BoomPropHitTargets; };
    ::System::Void BoomPropHitTargets(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BOOMPROPHITTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BOOMPROPHITTARGETS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1F4F90u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1F5460u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF1F54B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DLFDHOJLEBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLFDHOJLEBG { static constexpr ::std::uintptr_t rva = 0xF1F3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFDHOJLEBG"; using Fn = Fn_DLFDHOJLEBG; };
    ::System::Void DLFDHOJLEBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DLFDHOJLEBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DLFDHOJLEBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKDAMKJCEHC = ::System::Void (*)(void*, ::Il2CppObject**, ::System::Single, const ::MethodInfo*);
    struct Hook_EKDAMKJCEHC { static constexpr ::std::uintptr_t rva = 0xF1F5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKDAMKJCEHC"; using Fn = Fn_EKDAMKJCEHC; };
    ::System::Void EKDAMKJCEHC(::Il2CppObject** a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_EKDAMKJCEHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_EKDAMKJCEHC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_INNPAGLCDMK = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_INNPAGLCDMK { static constexpr ::std::uintptr_t rva = 0xF1F57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INNPAGLCDMK"; using Fn = Fn_INNPAGLCDMK; };
    ::System::Void INNPAGLCDMK(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_INNPAGLCDMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_INNPAGLCDMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WaitStartup = ::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WaitStartup { static constexpr ::std::uintptr_t rva = 0xF1F5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitStartup"; using Fn = Fn_WaitStartup; };
    ::System::Void WaitStartup(::System::Single a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_WAITSTARTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_WAITSTARTUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnWaitStartup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnWaitStartup { static constexpr ::std::uintptr_t rva = 0xF1F5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnWaitStartup"; using Fn = Fn_UnWaitStartup; };
    ::System::Void UnWaitStartup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_UNWAITSTARTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_UNWAITSTARTUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitRestoreArchive = ::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WaitRestoreArchive { static constexpr ::std::uintptr_t rva = 0xF1F5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitRestoreArchive"; using Fn = Fn_WaitRestoreArchive; };
    ::System::Void WaitRestoreArchive(::System::Single a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_WAITRESTOREARCHIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_WAITRESTOREARCHIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnWaitRestoreArchive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnWaitRestoreArchive { static constexpr ::std::uintptr_t rva = 0xF1F5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnWaitRestoreArchive"; using Fn = Fn_UnWaitRestoreArchive; };
    ::System::Void UnWaitRestoreArchive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_UNWAITRESTOREARCHIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_UNWAITRESTOREARCHIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Archive = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Archive { static constexpr ::std::uintptr_t rva = 0xF1F5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Archive"; using Fn = Fn_Archive; };
    ::System::Void Archive(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ARCHIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ARCHIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RestoreArchive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestoreArchive { static constexpr ::std::uintptr_t rva = 0xF1F5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreArchive"; using Fn = Fn_RestoreArchive; };
    ::System::Void RestoreArchive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_RESTOREARCHIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_RESTOREARCHIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAchievementChase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAchievementChase { static constexpr ::std::uintptr_t rva = 0xF1F6950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAchievementChase"; using Fn = Fn_ResetAchievementChase; };
    ::System::Void ResetAchievementChase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_RESETACHIEVEMENTCHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_RESETACHIEVEMENTCHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InterruptedPlayerProjectiles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InterruptedPlayerProjectiles { static constexpr ::std::uintptr_t rva = 0xF1F6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InterruptedPlayerProjectiles"; using Fn = Fn_InterruptedPlayerProjectiles; };
    ::System::Void InterruptedPlayerProjectiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_INTERRUPTEDPLAYERPROJECTILES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_INTERRUPTEDPLAYERPROJECTILES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableTeleportTiming = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableTeleportTiming { static constexpr ::std::uintptr_t rva = 0xF1F6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTeleportTiming"; using Fn = Fn_EnableTeleportTiming; };
    ::System::Void EnableTeleportTiming(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ENABLETELEPORTTIMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ENABLETELEPORTTIMING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEKFHEEEBCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEKFHEEEBCE { static constexpr ::std::uintptr_t rva = 0xF1F5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEKFHEEEBCE"; using Fn = Fn_AEKFHEEEBCE; };
    ::System::Void AEKFHEEEBCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_AEKFHEEEBCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_AEKFHEEEBCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMNCMPEHHIJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMNCMPEHHIJ { static constexpr ::std::uintptr_t rva = 0xF1F6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMNCMPEHHIJ"; using Fn = Fn_HMNCMPEHHIJ; };
    ::System::Void HMNCMPEHHIJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HMNCMPEHHIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HMNCMPEHHIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMAJKNPDBFN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMAJKNPDBFN { static constexpr ::std::uintptr_t rva = 0xF1F7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAJKNPDBFN"; using Fn = Fn_JMAJKNPDBFN; };
    ::System::Void JMAJKNPDBFN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_JMAJKNPDBFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_JMAJKNPDBFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHMIOJOACFK = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHMIOJOACFK { static constexpr ::std::uintptr_t rva = 0xF1F7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHMIOJOACFK"; using Fn = Fn_FHMIOJOACFK; };
    ::System::Void FHMIOJOACFK(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_FHMIOJOACFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_FHMIOJOACFK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHLPBMAKCPF = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHLPBMAKCPF { static constexpr ::std::uintptr_t rva = 0xF1F3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLPBMAKCPF"; using Fn = Fn_FHLPBMAKCPF; };
    ::System::Void FHLPBMAKCPF(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_FHLPBMAKCPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_FHLPBMAKCPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKFBAHLJLFJ = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_CKFBAHLJLFJ { static constexpr ::std::uintptr_t rva = 0xF1F4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFBAHLJLFJ"; using Fn = Fn_CKFBAHLJLFJ; };
    ::System::Void CKFBAHLJLFJ(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_CKFBAHLJLFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_CKFBAHLJLFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMPCKKMJDON = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DMPCKKMJDON { static constexpr ::std::uintptr_t rva = 0xF1F4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMPCKKMJDON"; using Fn = Fn_DMPCKKMJDON; };
    ::System::Void DMPCKKMJDON(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DMPCKKMJDON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DMPCKKMJDON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IBEHBHGBNON = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_IBEHBHGBNON { static constexpr ::std::uintptr_t rva = 0xF1F4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBEHBHGBNON"; using Fn = Fn_IBEHBHGBNON; };
    ::System::Void IBEHBHGBNON(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_IBEHBHGBNON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_IBEHBHGBNON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJCEENLJBPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJCEENLJBPE { static constexpr ::std::uintptr_t rva = 0xF1F3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJCEENLJBPE"; using Fn = Fn_LJCEENLJBPE; };
    ::System::Void LJCEENLJBPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LJCEENLJBPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LJCEENLJBPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMKLCFIOIBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMKLCFIOIBN { static constexpr ::std::uintptr_t rva = 0xF1F79E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMKLCFIOIBN"; using Fn = Fn_LMKLCFIOIBN; };
    ::System::Void LMKLCFIOIBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LMKLCFIOIBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LMKLCFIOIBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFNNMDFILBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFNNMDFILBL { static constexpr ::std::uintptr_t rva = 0xF1F3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFNNMDFILBL"; using Fn = Fn_DFNNMDFILBL; };
    ::System::Void DFNNMDFILBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DFNNMDFILBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DFNNMDFILBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADGBEMLLEHM = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ADGBEMLLEHM { static constexpr ::std::uintptr_t rva = 0xF1F5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADGBEMLLEHM"; using Fn = Fn_ADGBEMLLEHM; };
    ::System::Void ADGBEMLLEHM(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ADGBEMLLEHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ADGBEMLLEHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMKEDFHKAPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMKEDFHKAPL { static constexpr ::std::uintptr_t rva = 0xF1F69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMKEDFHKAPL"; using Fn = Fn_HMKEDFHKAPL; };
    ::System::Void HMKEDFHKAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HMKEDFHKAPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HMKEDFHKAPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICOMCOGMCFO = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ICOMCOGMCFO { static constexpr ::std::uintptr_t rva = 0xF1F4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICOMCOGMCFO"; using Fn = Fn_ICOMCOGMCFO; };
    ::System::Void ICOMCOGMCFO(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ICOMCOGMCFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ICOMCOGMCFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBLFGEIGGIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBLFGEIGGIE { static constexpr ::std::uintptr_t rva = 0xF1F5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBLFGEIGGIE"; using Fn = Fn_KBLFGEIGGIE; };
    ::System::Void KBLFGEIGGIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_KBLFGEIGGIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_KBLFGEIGGIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFDOAINCNPB = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LFDOAINCNPB { static constexpr ::std::uintptr_t rva = 0xF1F7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFDOAINCNPB"; using Fn = Fn_LFDOAINCNPB; };
    ::System::Void LFDOAINCNPB(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LFDOAINCNPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LFDOAINCNPB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MKMLNGILBLP = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MKMLNGILBLP { static constexpr ::std::uintptr_t rva = 0xF1F81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKMLNGILBLP"; using Fn = Fn_MKMLNGILBLP; };
    ::System::Void MKMLNGILBLP(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_MKMLNGILBLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_MKMLNGILBLP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMOFPOBIKOL = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GMOFPOBIKOL { static constexpr ::std::uintptr_t rva = 0xF1F8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMOFPOBIKOL"; using Fn = Fn_GMOFPOBIKOL; };
    ::System::Void GMOFPOBIKOL(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GMOFPOBIKOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GMOFPOBIKOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJALMGMLAJG = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BJALMGMLAJG { static constexpr ::std::uintptr_t rva = 0xF1F83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJALMGMLAJG"; using Fn = Fn_BJALMGMLAJG; };
    ::System::Void BJALMGMLAJG(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BJALMGMLAJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BJALMGMLAJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BDEOOPNJFKO = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BDEOOPNJFKO { static constexpr ::std::uintptr_t rva = 0xF1F89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDEOOPNJFKO"; using Fn = Fn_BDEOOPNJFKO; };
    ::System::Void BDEOOPNJFKO(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BDEOOPNJFKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BDEOOPNJFKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KAMMLGNFIGG = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KAMMLGNFIGG { static constexpr ::std::uintptr_t rva = 0xF1F8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAMMLGNFIGG"; using Fn = Fn_KAMMLGNFIGG; };
    ::System::Void KAMMLGNFIGG(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_KAMMLGNFIGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_KAMMLGNFIGG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EFADEEGDNML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFADEEGDNML { static constexpr ::std::uintptr_t rva = 0xF1F74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFADEEGDNML"; using Fn = Fn_EFADEEGDNML; };
    ::System::Void EFADEEGDNML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_EFADEEGDNML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_EFADEEGDNML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDEBEEKKOGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDEBEEKKOGB { static constexpr ::std::uintptr_t rva = 0xF1F52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDEBEEKKOGB"; using Fn = Fn_NDEBEEKKOGB; };
    ::System::Void NDEBEEKKOGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_NDEBEEKKOGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_NDEBEEKKOGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHBODJNPDDG = ::System::Void (*)(void*, ::GGHOBPBFFOB*, const ::MethodInfo*);
    struct Hook_LHBODJNPDDG { static constexpr ::std::uintptr_t rva = 0xF1F7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHBODJNPDDG"; using Fn = Fn_LHBODJNPDDG; };
    ::System::Void LHBODJNPDDG(::GGHOBPBFFOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LHBODJNPDDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGHOBPBFFOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LHBODJNPDDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHBODJNPDDG_2 = ::System::Void (*)(void*, ::RPG::Client::Prop::WolfBroPuzzleBoard__CustomGameData, const ::MethodInfo*);
    struct Hook_LHBODJNPDDG_2 { static constexpr ::std::uintptr_t rva = 0xF1F5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHBODJNPDDG"; using Fn = Fn_LHBODJNPDDG_2; };
    ::System::Void LHBODJNPDDG_2(::RPG::Client::Prop::WolfBroPuzzleBoard__CustomGameData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LHBODJNPDDG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::WolfBroPuzzleBoard__CustomGameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LHBODJNPDDG_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPJBFLBEIKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPJBFLBEIKM { static constexpr ::std::uintptr_t rva = 0xF1F4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPJBFLBEIKM"; using Fn = Fn_IPJBFLBEIKM; };
    ::System::Void IPJBFLBEIKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_IPJBFLBEIKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_IPJBFLBEIKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHMEPLNFKLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHMEPLNFKLH { static constexpr ::std::uintptr_t rva = 0xF1F8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHMEPLNFKLH"; using Fn = Fn_IHMEPLNFKLH; };
    ::System::Void IHMEPLNFKLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_IHMEPLNFKLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_IHMEPLNFKLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHEKCHFPAKF = ::RPG::GameCore::GameEntity* (*)(void*, ::UnityEngine::Vector3Int*, const ::MethodInfo*);
    struct Hook_GHEKCHFPAKF { static constexpr ::std::uintptr_t rva = 0xF1F95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHEKCHFPAKF"; using Fn = Fn_GHEKCHFPAKF; };
    ::RPG::GameCore::GameEntity* GHEKCHFPAKF(::UnityEngine::Vector3Int* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GHEKCHFPAKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::UnityEngine::Vector3Int*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GHEKCHFPAKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDOEGHDKHMB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HDOEGHDKHMB { static constexpr ::std::uintptr_t rva = 0xF1F9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDOEGHDKHMB"; using Fn = Fn_HDOEGHDKHMB; };
    ::System::Void HDOEGHDKHMB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HDOEGHDKHMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HDOEGHDKHMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKJMLMPNGCD = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_BKJMLMPNGCD { static constexpr ::std::uintptr_t rva = 0xF1F9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJMLMPNGCD"; using Fn = Fn_BKJMLMPNGCD; };
    ::UnityEngine::Vector3 BKJMLMPNGCD(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BKJMLMPNGCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BKJMLMPNGCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCJBMGDPDFG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GCJBMGDPDFG { static constexpr ::std::uintptr_t rva = 0xF1F9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCJBMGDPDFG"; using Fn = Fn_GCJBMGDPDFG; };
    ::System::Void GCJBMGDPDFG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GCJBMGDPDFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GCJBMGDPDFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIKANICKFAP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MIKANICKFAP { static constexpr ::std::uintptr_t rva = 0xF1F9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKANICKFAP"; using Fn = Fn_MIKANICKFAP; };
    ::System::Void MIKANICKFAP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_MIKANICKFAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_MIKANICKFAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEKHJBDHIME = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AEKHJBDHIME { static constexpr ::std::uintptr_t rva = 0xF1FA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEKHJBDHIME"; using Fn = Fn_AEKHJBDHIME; };
    ::System::Void AEKHJBDHIME(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_AEKHJBDHIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_AEKHJBDHIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDDJJNEJNHE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BDDJJNEJNHE { static constexpr ::std::uintptr_t rva = 0xF1FA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDDJJNEJNHE"; using Fn = Fn_BDDJJNEJNHE; };
    ::System::Void BDDJJNEJNHE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BDDJJNEJNHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_BDDJJNEJNHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANMDHLLKPIJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ANMDHLLKPIJ { static constexpr ::std::uintptr_t rva = 0xF1FA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANMDHLLKPIJ"; using Fn = Fn_ANMDHLLKPIJ; };
    ::System::Void ANMDHLLKPIJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ANMDHLLKPIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_ANMDHLLKPIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBKGCAJEOLO = ::NPEHFAHLDNM* (*)(::IMJAFIDKDKK*, const ::MethodInfo*);
    struct Hook_PBKGCAJEOLO { static constexpr ::std::uintptr_t rva = 0xF1F76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBKGCAJEOLO"; using Fn = Fn_PBKGCAJEOLO; };
    static ::NPEHFAHLDNM* PBKGCAJEOLO(::IMJAFIDKDKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_PBKGCAJEOLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPEHFAHLDNM* (*)(::IMJAFIDKDKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_PBKGCAJEOLO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DEOJAHAFAFO = ::KDMEFGANLKI* (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DEOJAHAFAFO { static constexpr ::std::uintptr_t rva = 0xF1FA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEOJAHAFAFO"; using Fn = Fn_DEOJAHAFAFO; };
    static ::KDMEFGANLKI* DEOJAHAFAFO(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DEOJAHAFAFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDMEFGANLKI* (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_DEOJAHAFAFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLLHPBPFHLF = ::Il2CppObject* (*)(::NPEHFAHLDNM*, const ::MethodInfo*);
    struct Hook_HLLHPBPFHLF { static constexpr ::std::uintptr_t rva = 0xF1F8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLHPBPFHLF"; using Fn = Fn_HLLHPBPFHLF; };
    static ::Il2CppObject* HLLHPBPFHLF(::NPEHFAHLDNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HLLHPBPFHLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::NPEHFAHLDNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_HLLHPBPFHLF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OJFHNICJIKJ = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_OJFHNICJIKJ { static constexpr ::std::uintptr_t rva = 0xF1F9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJFHNICJIKJ"; using Fn = Fn_OJFHNICJIKJ; };
    static ::UnityEngine::Vector3 OJFHNICJIKJ(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_OJFHNICJIKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_OJFHNICJIKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLock { static constexpr ::std::uintptr_t rva = 0xF1FA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLock"; using Fn = Fn_get_IsLock; };
    ::System::Boolean get_IsLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_ISLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_ISLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBBMHOFGHGA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JBBMHOFGHGA { static constexpr ::std::uintptr_t rva = 0xF1F8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBBMHOFGHGA"; using Fn = Fn_JBBMHOFGHGA; };
    ::System::Void JBBMHOFGHGA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_JBBMHOFGHGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_JBBMHOFGHGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMiniState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMiniState { static constexpr ::std::uintptr_t rva = 0xF1FA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMiniState"; using Fn = Fn_get_IsMiniState; };
    ::System::Boolean get_IsMiniState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_ISMINISTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_ISMINISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLGHONLKMKB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLGHONLKMKB { static constexpr ::std::uintptr_t rva = 0xF1F8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLGHONLKMKB"; using Fn = Fn_LLGHONLKMKB; };
    ::System::Void LLGHONLKMKB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LLGHONLKMKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LLGHONLKMKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBulletActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBulletActivated { static constexpr ::std::uintptr_t rva = 0xF1FA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBulletActivated"; using Fn = Fn_get_IsBulletActivated; };
    ::System::Boolean get_IsBulletActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_ISBULLETACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_ISBULLETACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CachedCameraAxis = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedCameraAxis { static constexpr ::std::uintptr_t rva = 0xF1FA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedCameraAxis"; using Fn = Fn_get_CachedCameraAxis; };
    ::UnityEngine::Vector2 get_CachedCameraAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_CACHEDCAMERAAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_CACHEDCAMERAAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CachedCameraAxis = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_CachedCameraAxis { static constexpr ::std::uintptr_t rva = 0xF1FA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CachedCameraAxis"; using Fn = Fn_set_CachedCameraAxis; };
    ::System::Void set_CachedCameraAxis(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_SET_CACHEDCAMERAAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_SET_CACHEDCAMERAAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportMonsterAlert = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ReportMonsterAlert { static constexpr ::std::uintptr_t rva = 0xF1FA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportMonsterAlert"; using Fn = Fn_ReportMonsterAlert; };
    ::System::Void ReportMonsterAlert(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTMONSTERALERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTMONSTERALERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportMonsterChase = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ReportMonsterChase { static constexpr ::std::uintptr_t rva = 0xF1F9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportMonsterChase"; using Fn = Fn_ReportMonsterChase; };
    ::System::Void ReportMonsterChase(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTMONSTERCHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTMONSTERCHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportPushProp = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ReportPushProp { static constexpr ::std::uintptr_t rva = 0xF1FB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportPushProp"; using Fn = Fn_ReportPushProp; };
    ::System::Void ReportPushProp(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHPROP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReportPushLook = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReportPushLook { static constexpr ::std::uintptr_t rva = 0xF1FB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportPushLook"; using Fn = Fn_ReportPushLook; };
    ::System::Void ReportPushLook(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHLOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHLOOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportPushHit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ReportPushHit { static constexpr ::std::uintptr_t rva = 0xF1FB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportPushHit"; using Fn = Fn_ReportPushHit; };
    ::System::Void ReportPushHit(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportPushHide = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ReportPushHide { static constexpr ::std::uintptr_t rva = 0xF1FB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportPushHide"; using Fn = Fn_ReportPushHide; };
    ::System::Void ReportPushHide(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportPushTV = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ReportPushTV { static constexpr ::std::uintptr_t rva = 0xF1FB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportPushTV"; using Fn = Fn_ReportPushTV; };
    ::System::Void ReportPushTV(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHTV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHTV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportPushPropHit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ReportPushPropHit { static constexpr ::std::uintptr_t rva = 0xF1F7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportPushPropHit"; using Fn = Fn_ReportPushPropHit; };
    ::System::Void ReportPushPropHit(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHPROPHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_REPORTPUSHPROPHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLPCOGPEGFM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLPCOGPEGFM { static constexpr ::std::uintptr_t rva = 0xF1FA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLPCOGPEGFM"; using Fn = Fn_NLPCOGPEGFM; };
    ::System::Boolean NLPCOGPEGFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_NLPCOGPEGFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_NLPCOGPEGFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCCOMDGNGAF = ::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CCCOMDGNGAF { static constexpr ::std::uintptr_t rva = 0xF1FA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCOMDGNGAF"; using Fn = Fn_CCCOMDGNGAF; };
    ::System::String* CCCOMDGNGAF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_CCCOMDGNGAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_CCCOMDGNGAF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNNBEEEMAID = ::System::String* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LNNBEEEMAID { static constexpr ::std::uintptr_t rva = 0xF1FBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNBEEEMAID"; using Fn = Fn_LNNBEEEMAID; };
    ::System::String* LNNBEEEMAID(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LNNBEEEMAID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_LNNBEEEMAID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::Prop::WolfBroPuzzleBoard* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF1FBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::Prop::WolfBroPuzzleBoard* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::WolfBroPuzzleBoard* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::RPG::Client::Prop::WolfBroPuzzleBoard*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xF1FBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::RPG::Client::Prop::WolfBroPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Prop::WolfBroPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroPuzzleBoard) == 0x108, "WolfBroPuzzleBoard size mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, id) == 0x48, "WolfBroPuzzleBoard.id offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, showBulletButton) == 0x4C, "WolfBroPuzzleBoard.showBulletButton offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, initAnchor) == 0x50, "WolfBroPuzzleBoard.initAnchor offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, m_CachedCameraAxis_k_u_BackingField) == 0x58, "WolfBroPuzzleBoard.m_CachedCameraAxis_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, AJPPCABJDMD) == 0x60, "WolfBroPuzzleBoard.AJPPCABJDMD offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, JAHHHEHJLGC) == 0x68, "WolfBroPuzzleBoard.JAHHHEHJLGC offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, KDCJFIMPKLP) == 0x70, "WolfBroPuzzleBoard.KDCJFIMPKLP offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, NKILIBDMOMC) == 0x78, "WolfBroPuzzleBoard.NKILIBDMOMC offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, PEEFHNHDBMF) == 0x80, "WolfBroPuzzleBoard.PEEFHNHDBMF offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, JGGDKOCIEGH) == 0x84, "WolfBroPuzzleBoard.JGGDKOCIEGH offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, POBCBCKMGCE) == 0x88, "WolfBroPuzzleBoard.POBCBCKMGCE offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, GKJKFADHAGM) == 0x89, "WolfBroPuzzleBoard.GKJKFADHAGM offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, NOHNKAIALPJ) == 0x8C, "WolfBroPuzzleBoard.NOHNKAIALPJ offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, BHMJDCJLEEP) == 0x90, "WolfBroPuzzleBoard.BHMJDCJLEEP offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, MEKCJPHMIKB) == 0x98, "WolfBroPuzzleBoard.MEKCJPHMIKB offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, OEJKNLKJCHP) == 0xA0, "WolfBroPuzzleBoard.OEJKNLKJCHP offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, HKGHAFLDHBL) == 0xA8, "WolfBroPuzzleBoard.HKGHAFLDHBL offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, FKOFABHIJKJ) == 0xC0, "WolfBroPuzzleBoard.FKOFABHIJKJ offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, BCIAFBDEBCC) == 0xD8, "WolfBroPuzzleBoard.BCIAFBDEBCC offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, EFOPAHGMFOG) == 0xF0, "WolfBroPuzzleBoard.EFOPAHGMFOG offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, FADGIIMPMFB) == 0xF8, "WolfBroPuzzleBoard.FADGIIMPMFB offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard, EMBMJFAIFEM) == 0x100, "WolfBroPuzzleBoard.EMBMJFAIFEM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
