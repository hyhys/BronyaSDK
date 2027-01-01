#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/op/OpticalIllusionDire.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/op/OpticalIllusionPlane.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/op/OpticalIllusionPuzzleBoard__PuzzlePhase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF15FD70)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF160150)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF147480)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF149D30)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF14ABC0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF14C3E0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETENTITY_OFFSET UNITYSDK_OFFSET(0xF14C950)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF14C9A0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ISPUZZLESTART_OFFSET UNITYSDK_OFFSET(0xF14C9F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xF14CA30)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF14D4D0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ENTERPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF14E0A0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EXITPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF14E0F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_RESETORTHOGRAPHICCAMERA_OFFSET UNITYSDK_OFFSET(0xF14E1E0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SWITCHCAMERAANCHOR_OFFSET UNITYSDK_OFFSET(0xF14E260)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DGGLPBIDGBI_OFFSET UNITYSDK_OFFSET(0xF14D6F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_IJLOOFFCKNE_OFFSET UNITYSDK_OFFSET(0xF14E3D0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MHLAJOMDJOG_OFFSET UNITYSDK_OFFSET(0xF14DC20)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PLIONAKOBGG_OFFSET UNITYSDK_OFFSET(0xF14BDB0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GJIKNBCKGMM_OFFSET UNITYSDK_OFFSET(0xF14E410)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OOMOGLMNKMK_OFFSET UNITYSDK_OFFSET(0xF14A930)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_LFGAAMFJIDB_OFFSET UNITYSDK_OFFSET(0xF14C5D0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETORTHOGRAPHICSIZE_OFFSET UNITYSDK_OFFSET(0xF14E300)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GLKLCOOKDNE_OFFSET UNITYSDK_OFFSET(0xF1492A0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PENAMDBIDLA_OFFSET UNITYSDK_OFFSET(0xF148E20)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HFKDDIPAGJF_OFFSET UNITYSDK_OFFSET(0xF14E9F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CNFNONMPMKJ_OFFSET UNITYSDK_OFFSET(0xF14C8C0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_AIFAEGHCGKG_OFFSET UNITYSDK_OFFSET(0xF147D60)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MIMOGMGHMHL_OFFSET UNITYSDK_OFFSET(0xF14C830)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JBEMPOILJND_OFFSET UNITYSDK_OFFSET(0xF14F920)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FBJOLGEHIIM_OFFSET UNITYSDK_OFFSET(0xF14FE10)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OCFKLGFHKAC_OFFSET UNITYSDK_OFFSET(0xF14FF50)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BMPBELPBPEG_OFFSET UNITYSDK_OFFSET(0xF14FFD0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_COOGLDNKAIO_OFFSET UNITYSDK_OFFSET(0xF150050)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ODJPJPIDEIJ_OFFSET UNITYSDK_OFFSET(0xF14AA00)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SETNPCBUBBLETALK_OFFSET UNITYSDK_OFFSET(0xF150170)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OJBCHNAKOHK_OFFSET UNITYSDK_OFFSET(0xF150470)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CJALPLOLBPA_OFFSET UNITYSDK_OFFSET(0xF149710)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KNKLHEPPFDM_OFFSET UNITYSDK_OFFSET(0xF14A820)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_TRIGGEREFFECT_OFFSET UNITYSDK_OFFSET(0xF1506F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_REMOVEEFFECT_OFFSET UNITYSDK_OFFSET(0xF1509C0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BEJPOHIECNL_OFFSET UNITYSDK_OFFSET(0xF150A60)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EECOFKBNIHD_OFFSET UNITYSDK_OFFSET(0xF1514B0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BLFFNELJJFA_OFFSET UNITYSDK_OFFSET(0xF151510)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PGMEGIAGOLL_OFFSET UNITYSDK_OFFSET(0xF1515E0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CHECKPOINTSOVERLAYONSCREEN_OFFSET UNITYSDK_OFFSET(0xF151D60)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PPLOKBOAEID_OFFSET UNITYSDK_OFFSET(0xF14CC00)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GCMELCAAPIF_OFFSET UNITYSDK_OFFSET(0xF152420)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBMIIPBGBMF_OFFSET UNITYSDK_OFFSET(0xF1523B0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FMEDKILKDNA_OFFSET UNITYSDK_OFFSET(0xF14AA60)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HLHBHPEAEGJ_OFFSET UNITYSDK_OFFSET(0xF1548A0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BCJCBMCGOFK_OFFSET UNITYSDK_OFFSET(0xF151F60)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CBEFIEHAEPP_OFFSET UNITYSDK_OFFSET(0xF149830)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ABBHJGIIOIN_OFFSET UNITYSDK_OFFSET(0xF14AB00)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GBJNMPHLCDC_OFFSET UNITYSDK_OFFSET(0xF154A00)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DAFHJFOBHPM_OFFSET UNITYSDK_OFFSET(0xF154CD0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MFNBDDBJGNE_OFFSET UNITYSDK_OFFSET(0xF154EA0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CHCGJJLHHMJ_OFFSET UNITYSDK_OFFSET(0xF14C340)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FOGGEPIAOGG_OFFSET UNITYSDK_OFFSET(0xF1498F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ALOBGJIKMBH_OFFSET UNITYSDK_OFFSET(0xF14A8B0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NGHPCIPPINA_OFFSET UNITYSDK_OFFSET(0xF14CA80)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JDBMLIHJBEN_OFFSET UNITYSDK_OFFSET(0xF154FC0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBHHOGFPOHF_OFFSET UNITYSDK_OFFSET(0xF154F10)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DDAMLIMCFDD_OFFSET UNITYSDK_OFFSET(0xF1553C0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CKJOPHMNIMB_OFFSET UNITYSDK_OFFSET(0xF155550)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NOILEDADCLA_OFFSET UNITYSDK_OFFSET(0xF155740)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MJJPLCLFKMH_OFFSET UNITYSDK_OFFSET(0xF155B80)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KPBDEHDHEOI_OFFSET UNITYSDK_OFFSET(0xF155CF0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBAPOFIFGEH_OFFSET UNITYSDK_OFFSET(0xF155EF0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DEHNAEDCLFI_OFFSET UNITYSDK_OFFSET(0xF155F90)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KGCLOCMLGNC_OFFSET UNITYSDK_OFFSET(0xF1529F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MOVEITEMASYNC_OFFSET UNITYSDK_OFFSET(0xF156F70)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MHILHBNJGAC_OFFSET UNITYSDK_OFFSET(0xF1572B0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MAHOLIEGOLP_OFFSET UNITYSDK_OFFSET(0xF153140)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GFPJBOAEOOB_OFFSET UNITYSDK_OFFSET(0xF157630)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CKNFMOJIFNL_OFFSET UNITYSDK_OFFSET(0xF1560C0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ROTATEITEM_OFFSET UNITYSDK_OFFSET(0xF152630)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HIGPFKOHPGG_OFFSET UNITYSDK_OFFSET(0xF159F80)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ONHCLBEFLOJ_OFFSET UNITYSDK_OFFSET(0xF157FA0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JPJAKEJEIFH_OFFSET UNITYSDK_OFFSET(0xF15A020)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KENBPCPMPGC_OFFSET UNITYSDK_OFFSET(0xF147F80)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KAJFHHBFPEM_OFFSET UNITYSDK_OFFSET(0xF14B020)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MGIOMAANHPB_OFFSET UNITYSDK_OFFSET(0xF150E20)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CONVERTWORLDTOBOARDPOS_OFFSET UNITYSDK_OFFSET(0xF14E530)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CONVERTBOARDTOWORLDPOS_OFFSET UNITYSDK_OFFSET(0xF157390)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MBGOBLAJPOJ_OFFSET UNITYSDK_OFFSET(0xF15A100)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FOPOAKOBJDF_OFFSET UNITYSDK_OFFSET(0xF14E600)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NMPBMKGIIJE_OFFSET UNITYSDK_OFFSET(0xF15A240)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DILBDGJHLIE_OFFSET UNITYSDK_OFFSET(0xF157460)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EFBGJGGOHCJ_OFFSET UNITYSDK_OFFSET(0xF15A2F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_APBEAHIOFCE_OFFSET UNITYSDK_OFFSET(0xF14E920)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MAEEOHBKCKE_OFFSET UNITYSDK_OFFSET(0xF15A510)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ALGFBOCCBMI_OFFSET UNITYSDK_OFFSET(0xF15A580)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GAGIIJKAJGC_OFFSET UNITYSDK_OFFSET(0xF15A5F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HASIGNORECOVERCUBES_OFFSET UNITYSDK_OFFSET(0xF15A680)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETIGNORECOVERPOS_OFFSET UNITYSDK_OFFSET(0xF15A6E0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FINDPATH_OFFSET UNITYSDK_OFFSET(0xF15ADC0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JLNIGCAONIP_OFFSET UNITYSDK_OFFSET(0xF15E9C0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PIFPMJCEBMK_OFFSET UNITYSDK_OFFSET(0xF15E930)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xF15FC90)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_PHASE_OFFSET UNITYSDK_OFFSET(0xF15FCA0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_HOVERITEM_OFFSET UNITYSDK_OFFSET(0xF15FCB0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_HOVERITEM_OFFSET UNITYSDK_OFFSET(0xF15FCC0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_SELECTITEM_OFFSET UNITYSDK_OFFSET(0xF15FCD0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_SELECTITEM_OFFSET UNITYSDK_OFFSET(0xF15FCE0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_GOLDGEARASSET_OFFSET UNITYSDK_OFFSET(0xF15FCF0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_GOLDGEARASSET_OFFSET UNITYSDK_OFFSET(0xF15FD00)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_SILVERGEARASSET_OFFSET UNITYSDK_OFFSET(0xF15FD10)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_SILVERGEARASSET_OFFSET UNITYSDK_OFFSET(0xF15FD20)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_OPCOUNT_OFFSET UNITYSDK_OFFSET(0xF15FD30)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_OPCOUNT_OFFSET UNITYSDK_OFFSET(0xF15FD40)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_REACHPOINT_OFFSET UNITYSDK_OFFSET(0xF15FD50)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_REACHPOINT_OFFSET UNITYSDK_OFFSET(0xF15FD60)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FFLOKCBPDPE_OFFSET UNITYSDK_OFFSET(0xF147C70)

namespace RPG::Client::Prop {
namespace offsets {
struct OpticalIllusionPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83342u;
    static constexpr ::std::size_t kSize = 0x270u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKODBCHAPIE = 0x48u;
    static constexpr ::std::size_t kField_IFLOMLFLGBG = 0x50u;
    static constexpr ::std::size_t kField_m_Phase_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_NHDNONDMDCF = 0x60u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x68u;
    static constexpr ::std::size_t kField_KBJACNAMHBA = 0x69u;
    static constexpr ::std::size_t kField_CCAPCKJHLOE = 0x70u;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x78u;
    static constexpr ::std::size_t kField_AHDEONMPMHE = 0x80u;
    static constexpr ::std::size_t kField_MDJLDCNGLCC = 0x88u;
    static constexpr ::std::size_t kField_ALFFLMNKFJN = 0x90u;
    static constexpr ::std::size_t kField_IADBNPJFMEG = 0x98u;
    static constexpr ::std::size_t kField_CONIDCGICDD = 0xA0u;
    static constexpr ::std::size_t kField_JCCHOIPFHHD = 0xA8u;
    static constexpr ::std::size_t kField_HFBBBNLCIHN = 0xB0u;
    static constexpr ::std::size_t kField_m_HoverItem_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_SelectItem_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_FGNJDDKGHIF = 0xC8u;
    static constexpr ::std::size_t kField_NPHFNMFEGMH = 0xCCu;
    static constexpr ::std::size_t kField_LLLFONGLIPE = 0xD8u;
    static constexpr ::std::size_t kField_IEKJLLHKOFA = 0xDCu;
    static constexpr ::std::size_t kField_FBONMFPMGME = 0xE0u;
    static constexpr ::std::size_t kField_OHLCEAMNLDG = 0xE4u;
    static constexpr ::std::size_t kField_HPMNPIFGHBM = 0xE8u;
    static constexpr ::std::size_t kField_BAEPHMOKCIA = 0xF0u;
    static constexpr ::std::size_t kField_GDDJJEPKLEF = 0xF4u;
    static constexpr ::std::size_t kField_MirrorItem = 0xF8u;
    static constexpr ::std::size_t kField_FNBCCKMKAHN = 0x100u;
    static constexpr ::std::size_t kField_ALKKGENMJMH = 0x10Cu;
    static constexpr ::std::size_t kField_HPFNIIIGIDG = 0x118u;
    static constexpr ::std::size_t kField_GMHMONEFEKD = 0x128u;
    static constexpr ::std::size_t kField_BDCNFLBLEAO = 0x130u;
    static constexpr ::std::size_t kField_GBGMBFPFCKO = 0x138u;
    static constexpr ::std::size_t kField_GGHANMBEFML = 0x140u;
    static constexpr ::std::size_t kField_MEDOLNCILMF = 0x150u;
    static constexpr ::std::size_t kField_JGJJBDFAFIN = 0x158u;
    static constexpr ::std::size_t kField_GNGEFFIBCMO = 0x160u;
    static constexpr ::std::size_t kField_FDLGENCFKDD = 0x168u;
    static constexpr ::std::size_t kField_JIBJKHCJFBJ = 0x16Cu;
    static constexpr ::std::size_t kField_HHJKKIMFJAI = 0x170u;
    static constexpr ::std::size_t kField_HBDPPIJNGOO = 0x174u;
    static constexpr ::std::size_t kField_GJLINPFBDAN = 0x178u;
    static constexpr ::std::size_t kField_HHAODJLIPAE = 0x17Cu;
    static constexpr ::std::size_t kField_m_GoldGearAsset_k_u_BackingField = 0x180u;
    static constexpr ::std::size_t kField_m_SilverGearAsset_k_u_BackingField = 0x188u;
    static constexpr ::std::size_t kField_NOHHGLPGAFK = 0x190u;
    static constexpr ::std::size_t kField_BOPNPNJENII = 0x198u;
    static constexpr ::std::size_t kField_AKHJFPLFOJB = 0x1A0u;
    static constexpr ::std::size_t kField_MOEIIILKPFP = 0x1A8u;
    static constexpr ::std::size_t kField_OMBHPKJCIHJ = 0x1ACu;
    static constexpr ::std::size_t kField_BJMGPMDLOPO = 0x1B0u;
    static constexpr ::std::size_t kField_NMKAFOFBAFA = 0x1B4u;
    static constexpr ::std::size_t kField_NDMGHHDMPAN = 0x1B8u;
    static constexpr ::std::size_t kField_JKMMDKFNOEB = 0x1BCu;
    static constexpr ::std::size_t kField_LFDPJHAPBED = 0x1C0u;
    static constexpr ::std::size_t kField_EPNJMCDPJDG = 0x1C4u;
    static constexpr ::std::size_t kField_PFBFFIMPNBL = 0x1C8u;
    static constexpr ::std::size_t kField_LIEMGOHMCCD = 0x1D8u;
    static constexpr ::std::size_t kField_m_OpCount_k_u_BackingField = 0x1E0u;
    static constexpr ::std::size_t kField_m_ReachPoint_k_u_BackingField = 0x1E4u;
    static constexpr ::std::size_t kField_PlayerStartPosition = 0x1E8u;
    static constexpr ::std::size_t kField_PlayerStartRotation = 0x1F4u;
    static constexpr ::std::size_t kField_PlayerMotion = 0x204u;
    static constexpr ::std::size_t kField_PlayerSpeedRate = 0x208u;
    static constexpr ::std::size_t kField_DesignPaths = 0x210u;
    static constexpr ::std::size_t kField_MirrorPlane = 0x218u;
    static constexpr ::std::size_t kField_CameraPosition = 0x21Cu;
    static constexpr ::std::size_t kField_CameraRotation = 0x228u;
    static constexpr ::std::size_t kField_OrthographicSize = 0x238u;
    static constexpr ::std::size_t kField_CameraAnchors = 0x240u;
    static constexpr ::std::size_t kField_IsSpecialMode = 0x248u;
    static constexpr ::std::size_t kField_BHJDJDPLCLP = 0x250u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x258u;
    static constexpr ::std::size_t kField_LCAOJIDMINA = 0x25Cu;
    static constexpr ::std::size_t kField_HFOIDBJPGIL = 0x260u;
    static constexpr ::std::size_t kField_FIIICPCKMGM = 0x268u;
    static constexpr ::std::uint32_t kStatic_SOUND_ITEM_SELECT = 0x3A50u;
    static constexpr ::std::uint32_t kStatic_SOUND_MIRROR_MOVE_BLOCK = 0x3A58u;
    static constexpr ::std::uint32_t kStatic_SOUND_ITEM_MOVE_BLOCK = 0x3A60u;
    static constexpr ::std::uint32_t kStatic_GAME_KEY = 0x3A68u;
    static constexpr ::std::uint32_t kStatic_SOUND_ITEM_MOVE_COLLIDE = 0x3A70u;
    static constexpr ::std::uint32_t kStatic_SOUND_MIRROR_MOVE_START = 0x3A78u;
    static constexpr ::std::uint32_t kStatic_SOUND_MIRROR_MOVE_END = 0x3A80u;
    static constexpr ::std::uint32_t kStatic_START_SOUND = 0x3A88u;
    static constexpr ::std::uint32_t kStatic_BUBBLE_UNIQUE_NAME = 0x3A90u;
    static constexpr ::std::uint32_t kStatic_MirrorValleyConfig = 0x3A98u;
    static constexpr ::std::uint32_t kStatic_SOUND_WAY_PASS = 0x3AA0u;
    static constexpr ::std::uint32_t kStatic_END_SOUND = 0x3AA8u;
    static constexpr ::std::uint32_t kStatic_CONFIRM_DIALOG_NAME = 0x3AB0u;
    static constexpr ::std::uint32_t kStatic_POST_PROCESS_ASSET = 0x3AB8u;
    static constexpr ::std::uint32_t kStatic_GUIDE_DIALOG_NAME = 0x3AC0u;
    static constexpr ::std::uint32_t kStatic_CLOCK_BOY_ID = 0x2E90u;
    static constexpr ::std::uint32_t kStatic_OverlayEpsilon = 0x2E94u;
    static constexpr ::std::uint32_t kStatic_FloatEpsilon = 0x2E98u;
    static constexpr ::std::uint32_t kStatic_RotateStep = 0x2E9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF15FD70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF160150u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF147480u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF149D30u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF14ABC0u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF14C3E0u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_GetEntity = 0xF14C950u;
    static constexpr int kSlot_GetEntity = 15;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF14C9A0u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_IsPuzzleStart = 0xF14C9F0u;
    static constexpr int kSlot_IsPuzzleStart = 14;
    static constexpr ::std::uintptr_t kRva_Update = 0xF14CA30u;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF14D4D0u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_EnterPerformance = 0xF14E0A0u;
    static constexpr ::std::uintptr_t kRva_ExitPerformance = 0xF14E0F0u;
    static constexpr ::std::uintptr_t kRva_ResetOrthographicCamera = 0xF14E1E0u;
    static constexpr ::std::uintptr_t kRva_SwitchCameraAnchor = 0xF14E260u;
    static constexpr ::std::uintptr_t kRva_DGGLPBIDGBI = 0xF14D6F0u;
    static constexpr ::std::uintptr_t kRva_IJLOOFFCKNE = 0xF14E3D0u;
    static constexpr ::std::uintptr_t kRva_MHLAJOMDJOG = 0xF14DC20u;
    static constexpr ::std::uintptr_t kRva_PLIONAKOBGG = 0xF14BDB0u;
    static constexpr ::std::uintptr_t kRva_GJIKNBCKGMM = 0xF14E410u;
    static constexpr ::std::uintptr_t kRva_OOMOGLMNKMK = 0xF14A930u;
    static constexpr ::std::uintptr_t kRva_LFGAAMFJIDB = 0xF14C5D0u;
    static constexpr ::std::uintptr_t kRva_GetOrthographicSize = 0xF14E300u;
    static constexpr ::std::uintptr_t kRva_GLKLCOOKDNE = 0xF1492A0u;
    static constexpr ::std::uintptr_t kRva_PENAMDBIDLA = 0xF148E20u;
    static constexpr ::std::uintptr_t kRva_HFKDDIPAGJF = 0xF14E9F0u;
    static constexpr ::std::uintptr_t kRva_CNFNONMPMKJ = 0xF14C8C0u;
    static constexpr ::std::uintptr_t kRva_AIFAEGHCGKG = 0xF147D60u;
    static constexpr ::std::uintptr_t kRva_MIMOGMGHMHL = 0xF14C830u;
    static constexpr ::std::uintptr_t kRva_JBEMPOILJND = 0xF14F920u;
    static constexpr ::std::uintptr_t kRva_FBJOLGEHIIM = 0xF14FE10u;
    static constexpr ::std::uintptr_t kRva_OCFKLGFHKAC = 0xF14FF50u;
    static constexpr ::std::uintptr_t kRva_BMPBELPBPEG = 0xF14FFD0u;
    static constexpr ::std::uintptr_t kRva_COOGLDNKAIO = 0xF150050u;
    static constexpr ::std::uintptr_t kRva_ODJPJPIDEIJ = 0xF14AA00u;
    static constexpr ::std::uintptr_t kRva_SetNpcBubbleTalk = 0xF150170u;
    static constexpr ::std::uintptr_t kRva_OJBCHNAKOHK = 0xF150470u;
    static constexpr ::std::uintptr_t kRva_CJALPLOLBPA = 0xF149710u;
    static constexpr ::std::uintptr_t kRva_KNKLHEPPFDM = 0xF14A820u;
    static constexpr ::std::uintptr_t kRva_TriggerEffect = 0xF1506F0u;
    static constexpr ::std::uintptr_t kRva_RemoveEffect = 0xF1509C0u;
    static constexpr ::std::uintptr_t kRva_BEJPOHIECNL = 0xF150A60u;
    static constexpr ::std::uintptr_t kRva_EECOFKBNIHD = 0xF1514B0u;
    static constexpr ::std::uintptr_t kRva_BLFFNELJJFA = 0xF151510u;
    static constexpr ::std::uintptr_t kRva_PGMEGIAGOLL = 0xF1515E0u;
    static constexpr ::std::uintptr_t kRva_CheckPointsOverlayOnScreen = 0xF151D60u;
    static constexpr ::std::uintptr_t kRva_PPLOKBOAEID = 0xF14CC00u;
    static constexpr ::std::uintptr_t kRva_GCMELCAAPIF = 0xF152420u;
    static constexpr ::std::uintptr_t kRva_HBMIIPBGBMF = 0xF1523B0u;
    static constexpr ::std::uintptr_t kRva_FMEDKILKDNA = 0xF14AA60u;
    static constexpr ::std::uintptr_t kRva_HLHBHPEAEGJ = 0xF1548A0u;
    static constexpr ::std::uintptr_t kRva_BCJCBMCGOFK = 0xF151F60u;
    static constexpr ::std::uintptr_t kRva_CBEFIEHAEPP = 0xF149830u;
    static constexpr ::std::uintptr_t kRva_ABBHJGIIOIN = 0xF14AB00u;
    static constexpr ::std::uintptr_t kRva_GBJNMPHLCDC = 0xF154A00u;
    static constexpr ::std::uintptr_t kRva_DAFHJFOBHPM = 0xF154CD0u;
    static constexpr ::std::uintptr_t kRva_MFNBDDBJGNE = 0xF154EA0u;
    static constexpr ::std::uintptr_t kRva_CHCGJJLHHMJ = 0xF14C340u;
    static constexpr ::std::uintptr_t kRva_FOGGEPIAOGG = 0xF1498F0u;
    static constexpr ::std::uintptr_t kRva_ALOBGJIKMBH = 0xF14A8B0u;
    static constexpr ::std::uintptr_t kRva_NGHPCIPPINA = 0xF14CA80u;
    static constexpr ::std::uintptr_t kRva_JDBMLIHJBEN = 0xF154FC0u;
    static constexpr ::std::uintptr_t kRva_HBHHOGFPOHF = 0xF154F10u;
    static constexpr ::std::uintptr_t kRva_DDAMLIMCFDD = 0xF1553C0u;
    static constexpr ::std::uintptr_t kRva_CKJOPHMNIMB = 0xF155550u;
    static constexpr ::std::uintptr_t kRva_NOILEDADCLA = 0xF155740u;
    static constexpr ::std::uintptr_t kRva_MJJPLCLFKMH = 0xF155B80u;
    static constexpr ::std::uintptr_t kRva_KPBDEHDHEOI = 0xF155CF0u;
    static constexpr ::std::uintptr_t kRva_HBAPOFIFGEH = 0xF155EF0u;
    static constexpr ::std::uintptr_t kRva_DEHNAEDCLFI = 0xF155F90u;
    static constexpr ::std::uintptr_t kRva_KGCLOCMLGNC = 0xF1529F0u;
    static constexpr ::std::uintptr_t kRva_MoveItemAsync = 0xF156F70u;
    static constexpr ::std::uintptr_t kRva_MHILHBNJGAC = 0xF1572B0u;
    static constexpr ::std::uintptr_t kRva_MAHOLIEGOLP = 0xF153140u;
    static constexpr ::std::uintptr_t kRva_GFPJBOAEOOB = 0xF157630u;
    static constexpr ::std::uintptr_t kRva_CKNFMOJIFNL = 0xF1560C0u;
    static constexpr ::std::uintptr_t kRva_RotateItem = 0xF152630u;
    static constexpr ::std::uintptr_t kRva_HIGPFKOHPGG = 0xF159F80u;
    static constexpr ::std::uintptr_t kRva_ONHCLBEFLOJ = 0xF157FA0u;
    static constexpr ::std::uintptr_t kRva_JPJAKEJEIFH = 0xF15A020u;
    static constexpr ::std::uintptr_t kRva_KENBPCPMPGC = 0xF147F80u;
    static constexpr ::std::uintptr_t kRva_KAJFHHBFPEM = 0xF14B020u;
    static constexpr ::std::uintptr_t kRva_MGIOMAANHPB = 0xF150E20u;
    static constexpr ::std::uintptr_t kRva_ConvertWorldToBoardPos = 0xF14E530u;
    static constexpr ::std::uintptr_t kRva_ConvertBoardToWorldPos = 0xF157390u;
    static constexpr ::std::uintptr_t kRva_MBGOBLAJPOJ = 0xF15A100u;
    static constexpr ::std::uintptr_t kRva_FOPOAKOBJDF = 0xF14E600u;
    static constexpr ::std::uintptr_t kRva_NMPBMKGIIJE = 0xF15A240u;
    static constexpr ::std::uintptr_t kRva_DILBDGJHLIE = 0xF157460u;
    static constexpr ::std::uintptr_t kRva_EFBGJGGOHCJ = 0xF15A2F0u;
    static constexpr ::std::uintptr_t kRva_APBEAHIOFCE = 0xF14E920u;
    static constexpr ::std::uintptr_t kRva_MAEEOHBKCKE = 0xF15A510u;
    static constexpr ::std::uintptr_t kRva_ALGFBOCCBMI = 0xF15A580u;
    static constexpr ::std::uintptr_t kRva_GAGIIJKAJGC = 0xF15A5F0u;
    static constexpr ::std::uintptr_t kRva_HasIgnoreCoverCubes = 0xF15A680u;
    static constexpr ::std::uintptr_t kRva_GetIgnoreCoverPos = 0xF15A6E0u;
    static constexpr ::std::uintptr_t kRva_FindPath = 0xF15ADC0u;
    static constexpr ::std::uintptr_t kRva_JLNIGCAONIP = 0xF15E9C0u;
    static constexpr ::std::uintptr_t kRva_PIFPMJCEBMK = 0xF15E930u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0xF15FC90u;
    static constexpr ::std::uintptr_t kRva_set_Phase = 0xF15FCA0u;
    static constexpr ::std::uintptr_t kRva_get_HoverItem = 0xF15FCB0u;
    static constexpr ::std::uintptr_t kRva_set_HoverItem = 0xF15FCC0u;
    static constexpr ::std::uintptr_t kRva_get_SelectItem = 0xF15FCD0u;
    static constexpr ::std::uintptr_t kRva_set_SelectItem = 0xF15FCE0u;
    static constexpr ::std::uintptr_t kRva_get_GoldGearAsset = 0xF15FCF0u;
    static constexpr ::std::uintptr_t kRva_set_GoldGearAsset = 0xF15FD00u;
    static constexpr ::std::uintptr_t kRva_get_SilverGearAsset = 0xF15FD10u;
    static constexpr ::std::uintptr_t kRva_set_SilverGearAsset = 0xF15FD20u;
    static constexpr ::std::uintptr_t kRva_get_OpCount = 0xF15FD30u;
    static constexpr ::std::uintptr_t kRva_set_OpCount = 0xF15FD40u;
    static constexpr ::std::uintptr_t kRva_get_ReachPoint = 0xF15FD50u;
    static constexpr ::std::uintptr_t kRva_set_ReachPoint = 0xF15FD60u;
    static constexpr ::std::uintptr_t kRva_FFLOKCBPDPE = 0xF147C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpticalIllusionPuzzleBoard_TypeDefinitionIndex = 83342u;
#pragma pack(push, 1)
class OpticalIllusionPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using PuzzlePhase = ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__PuzzlePhase;
    using IBMIJELKFCI = ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__IBMIJELKFCI;
    using u_u_c_u_DisplayClass100_0 = ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass100_0;
    using u_u_c_u_DisplayClass100_1 = ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass100_1;
    using u_u_c_u_DisplayClass100_2 = ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass100_2;
    using u_u_c_u_DisplayClass100_3 = ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass100_3;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass2_0;
    using u_u_StartMoveAction_d_u_74 = ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__u_u_StartMoveAction_d_u_74;
    using u_u_StartRotateAction_d_u_79 = ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__u_u_StartRotateAction_d_u_79;
    ::UnityEngine::Object* JKODBCHAPIE; // 0x48
    ::UnityEngine::GameObject* IFLOMLFLGBG; // 0x50
    ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__PuzzlePhase m_Phase_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::PKKNEBGOION* NHDNONDMDCF; // 0x60
    ::System::Boolean GFAMGLFOMGI; // 0x68
    ::System::Boolean KBJACNAMHBA; // 0x69
    ::std::uint8_t _pad_0x6A[0x6];
    ::Il2CppArray<::RPG::Client::Prop::OpticalIllusionPuzzleCube*>* CCAPCKJHLOE; // 0x70
    ::Il2CppArray<::RPG::Client::Prop::OpticalIllusionPuzzleItem*>* GCIKKMGIPIO; // 0x78
    ::Il2CppDictionary<::UnityEngine::Collider*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*>* AHDEONMPMHE; // 0x80
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::Prop::OpticalIllusionPuzzleCube*>*>* MDJLDCNGLCC; // 0x88
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::Prop::OpticalIllusionPuzzleCube*>*>* ALFFLMNKFJN; // 0x90
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Prop::OpticalIllusionPuzzleCube*>* IADBNPJFMEG; // 0x98
    ::GKOBBBBPJKK* CONIDCGICDD; // 0xA0
    ::RPG::GameCore::GameEntity* JCCHOIPFHHD; // 0xA8
    ::RPG::GameCore::AdventureCharacterController* HFBBBNLCIHN; // 0xB0
    ::RPG::Client::Prop::OpticalIllusionPuzzleItem* m_HoverItem_k_u_BackingField; // 0xB8
    ::RPG::Client::Prop::OpticalIllusionPuzzleItem* m_SelectItem_k_u_BackingField; // 0xC0
    ::RPG::Client::Prop::OpticalIllusionDire FGNJDDKGHIF; // 0xC8
    ::UnityEngine::Vector3 NPHFNMFEGMH; // 0xCC
    ::System::Boolean LLLFONGLIPE; // 0xD8
    ::std::uint8_t _pad_0xD9[0x3];
    ::System::Single IEKJLLHKOFA; // 0xDC
    ::System::Single FBONMFPMGME; // 0xE0
    ::System::Single OHLCEAMNLDG; // 0xE4
    ::UnityEngine::Coroutine* HPMNPIFGHBM; // 0xE8
    ::System::Single BAEPHMOKCIA; // 0xF0
    ::System::Single GDDJJEPKLEF; // 0xF4
    ::RPG::Client::Prop::OpticalIllusionPuzzleItem* MirrorItem; // 0xF8
    ::UnityEngine::Vector3 FNBCCKMKAHN; // 0x100
    ::UnityEngine::Vector3 ALKKGENMJMH; // 0x10C
    ::UnityEngine::Vector3 HPFNIIIGIDG; // 0x118
    ::std::uint8_t _pad_0x124[0x4];
    ::Il2CppList<::UnityEngine::Vector3>* GMHMONEFEKD; // 0x128
    ::Il2CppList<::UnityEngine::Vector3>* BDCNFLBLEAO; // 0x130
    ::Il2CppList<::UnityEngine::Vector3>* GBGMBFPFCKO; // 0x138
    ::UnityEngine::Vector3 GGHANMBEFML; // 0x140
    ::std::uint8_t _pad_0x14C[0x4];
    ::Il2CppObject* MEDOLNCILMF; // 0x150
    ::System::Boolean JGJJBDFAFIN; // 0x158
    ::std::uint8_t _pad_0x159[0x7];
    ::RPG::Client::VirtualCursor* GNGEFFIBCMO; // 0x160
    ::System::Boolean FDLGENCFKDD; // 0x168
    ::std::uint8_t _pad_0x169[0x3];
    ::System::Int32 JIBJKHCJFBJ; // 0x16C
    ::System::Int32 HHJKKIMFJAI; // 0x170
    ::System::Int32 HBDPPIJNGOO; // 0x174
    ::System::Int32 GJLINPFBDAN; // 0x178
    ::System::Boolean HHAODJLIPAE; // 0x17C
    ::std::uint8_t _pad_0x17D[0x3];
    ::UnityEngine::GameObject* m_GoldGearAsset_k_u_BackingField; // 0x180
    ::UnityEngine::GameObject* m_SilverGearAsset_k_u_BackingField; // 0x188
    ::OIHNHGCDONL* NOHHGLPGAFK; // 0x190
    ::RPG::Client::Billboard::BillboardNotifyParam* BOPNPNJENII; // 0x198
    ::RPG::GameCore::PlayNPCBubbleTalk* AKHJFPLFOJB; // 0x1A0
    ::System::Single MOEIIILKPFP; // 0x1A8
    ::System::UInt32 OMBHPKJCIHJ; // 0x1AC
    ::System::Single BJMGPMDLOPO; // 0x1B0
    ::System::Boolean NMKAFOFBAFA; // 0x1B4
    ::std::uint8_t _pad_0x1B5[0x3];
    ::System::Int32 NDMGHHDMPAN; // 0x1B8
    ::System::Single JKMMDKFNOEB; // 0x1BC
    ::System::Single LFDPJHAPBED; // 0x1C0
    ::System::Single EPNJMCDPJDG; // 0x1C4
    ::UnityEngine::Vector3 PFBFFIMPNBL; // 0x1C8
    ::std::uint8_t _pad_0x1D4[0x4];
    ::Il2CppArray<::UnityEngine::RaycastHit>* LIEMGOHMCCD; // 0x1D8
    ::System::Int32 m_OpCount_k_u_BackingField; // 0x1E0
    ::System::Int32 m_ReachPoint_k_u_BackingField; // 0x1E4
    ::UnityEngine::Vector3 PlayerStartPosition; // 0x1E8
    ::UnityEngine::Quaternion PlayerStartRotation; // 0x1F4
    ::RPG::GameCore::CharacterMotionFlag PlayerMotion; // 0x204
    ::System::Single PlayerSpeedRate; // 0x208
    ::std::uint8_t _pad_0x20C[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* DesignPaths; // 0x210
    ::RPG::Client::Prop::OpticalIllusionPlane MirrorPlane; // 0x218
    ::UnityEngine::Vector3 CameraPosition; // 0x21C
    ::UnityEngine::Quaternion CameraRotation; // 0x228
    ::System::Single OrthographicSize; // 0x238
    ::std::uint8_t _pad_0x23C[0x4];
    ::Il2CppArray<::RPG::Client::Prop::OpticalIllusionCamera*>* CameraAnchors; // 0x240
    ::System::Boolean IsSpecialMode; // 0x248
    ::std::uint8_t _pad_0x249[0x7];
    ::FKPLNMJHANM* BHJDJDPLCLP; // 0x250
    ::System::Int32 KBDPMBDJIOF; // 0x258
    ::System::UInt32 LCAOJIDMINA; // 0x25C
    ::System::Int32 HFOIDBJPGIL; // 0x260
    ::std::uint8_t _pad_0x264[0x4];
    ::Il2CppDictionary<::System::String*, ::System::String*>* FIIICPCKMGM; // 0x268
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_SOUND_ITEM_SELECT() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3A50u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SOUND_MIRROR_MOVE_BLOCK() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3A58u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SOUND_ITEM_MOVE_BLOCK() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3A60u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GAME_KEY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3A68u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SOUND_ITEM_MOVE_COLLIDE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3A70u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SOUND_MIRROR_MOVE_START() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3A78u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SOUND_MIRROR_MOVE_END() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3A80u));
    }
    [[nodiscard]] static ::System::String** StaticGet_START_SOUND() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3A88u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BUBBLE_UNIQUE_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3A90u));
    }
    [[nodiscard]] static ::RPG::Client::MirrormentValleyConfig** StaticGet_MirrorValleyConfig() noexcept {
        return reinterpret_cast<::RPG::Client::MirrormentValleyConfig**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3A98u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SOUND_WAY_PASS() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3AA0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_END_SOUND() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3AA8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CONFIRM_DIALOG_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3AB0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_POST_PROCESS_ASSET() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3AB8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GUIDE_DIALOG_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x3AC0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CLOCK_BOY_ID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x2E90u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_OverlayEpsilon() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x2E94u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_FloatEpsilon() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x2E98u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_RotateStep() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleBoard_TypeDefinitionIndex, 0x2E9Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF15FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF160150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF147480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF149D30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF14ABC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF14C3E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TargetFetchPuzzleEntityType, const ::MethodInfo*);
    struct Hook_GetEntity { static constexpr ::std::uintptr_t rva = 0xF14C950u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetEntity"; using Fn = Fn_GetEntity; };
    ::RPG::GameCore::GameEntity* GetEntity(::RPG::GameCore::TargetFetchPuzzleEntityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TargetFetchPuzzleEntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_GetEntity(::RPG::GameCore::TargetFetchPuzzleEntityType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF14C9A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_IsPuzzleStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleStart { static constexpr ::std::uintptr_t rva = 0xF14C9F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsPuzzleStart"; using Fn = Fn_IsPuzzleStart; };
    ::System::Boolean IsPuzzleStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ISPUZZLESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ISPUZZLESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleStart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF14CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF14D4D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_EnterPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterPerformance { static constexpr ::std::uintptr_t rva = 0xF14E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterPerformance"; using Fn = Fn_EnterPerformance; };
    ::System::Void EnterPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ENTERPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ENTERPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitPerformance { static constexpr ::std::uintptr_t rva = 0xF14E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitPerformance"; using Fn = Fn_ExitPerformance; };
    ::System::Void ExitPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EXITPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EXITPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetOrthographicCamera = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ResetOrthographicCamera { static constexpr ::std::uintptr_t rva = 0xF14E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOrthographicCamera"; using Fn = Fn_ResetOrthographicCamera; };
    ::System::Void ResetOrthographicCamera(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_RESETORTHOGRAPHICCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_RESETORTHOGRAPHICCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchCameraAnchor = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SwitchCameraAnchor { static constexpr ::std::uintptr_t rva = 0xF14E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchCameraAnchor"; using Fn = Fn_SwitchCameraAnchor; };
    ::System::Boolean SwitchCameraAnchor(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SWITCHCAMERAANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SWITCHCAMERAANCHOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DGGLPBIDGBI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DGGLPBIDGBI { static constexpr ::std::uintptr_t rva = 0xF14D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGGLPBIDGBI"; using Fn = Fn_DGGLPBIDGBI; };
    ::System::Void DGGLPBIDGBI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DGGLPBIDGBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DGGLPBIDGBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJLOOFFCKNE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IJLOOFFCKNE { static constexpr ::std::uintptr_t rva = 0xF14E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJLOOFFCKNE"; using Fn = Fn_IJLOOFFCKNE; };
    ::System::Single IJLOOFFCKNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_IJLOOFFCKNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_IJLOOFFCKNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MHLAJOMDJOG = ::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*);
    struct Hook_MHLAJOMDJOG { static constexpr ::std::uintptr_t rva = 0xF14DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLAJOMDJOG"; using Fn = Fn_MHLAJOMDJOG; };
    ::System::Void MHLAJOMDJOG(::RPG::GameCore::PuzzleCustomEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MHLAJOMDJOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MHLAJOMDJOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLIONAKOBGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLIONAKOBGG { static constexpr ::std::uintptr_t rva = 0xF14BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLIONAKOBGG"; using Fn = Fn_PLIONAKOBGG; };
    ::System::Void PLIONAKOBGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PLIONAKOBGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PLIONAKOBGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJIKNBCKGMM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GJIKNBCKGMM { static constexpr ::std::uintptr_t rva = 0xF14E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJIKNBCKGMM"; using Fn = Fn_GJIKNBCKGMM; };
    ::System::Void GJIKNBCKGMM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GJIKNBCKGMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GJIKNBCKGMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOMOGLMNKMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOMOGLMNKMK { static constexpr ::std::uintptr_t rva = 0xF14A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOMOGLMNKMK"; using Fn = Fn_OOMOGLMNKMK; };
    ::System::Void OOMOGLMNKMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OOMOGLMNKMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OOMOGLMNKMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFGAAMFJIDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFGAAMFJIDB { static constexpr ::std::uintptr_t rva = 0xF14C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGAAMFJIDB"; using Fn = Fn_LFGAAMFJIDB; };
    ::System::Void LFGAAMFJIDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_LFGAAMFJIDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_LFGAAMFJIDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOrthographicSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetOrthographicSize { static constexpr ::std::uintptr_t rva = 0xF14E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrthographicSize"; using Fn = Fn_GetOrthographicSize; };
    ::System::Single GetOrthographicSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETORTHOGRAPHICSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETORTHOGRAPHICSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLKLCOOKDNE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GLKLCOOKDNE { static constexpr ::std::uintptr_t rva = 0xF1492A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLKLCOOKDNE"; using Fn = Fn_GLKLCOOKDNE; };
    ::System::Void GLKLCOOKDNE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GLKLCOOKDNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GLKLCOOKDNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PENAMDBIDLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PENAMDBIDLA { static constexpr ::std::uintptr_t rva = 0xF148E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PENAMDBIDLA"; using Fn = Fn_PENAMDBIDLA; };
    ::System::Void PENAMDBIDLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PENAMDBIDLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PENAMDBIDLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKDDIPAGJF = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*);
    struct Hook_HFKDDIPAGJF { static constexpr ::std::uintptr_t rva = 0xF14E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKDDIPAGJF"; using Fn = Fn_HFKDDIPAGJF; };
    ::System::Void HFKDDIPAGJF(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HFKDDIPAGJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HFKDDIPAGJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNFNONMPMKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNFNONMPMKJ { static constexpr ::std::uintptr_t rva = 0xF14C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNFNONMPMKJ"; using Fn = Fn_CNFNONMPMKJ; };
    ::System::Void CNFNONMPMKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CNFNONMPMKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CNFNONMPMKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIFAEGHCGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIFAEGHCGKG { static constexpr ::std::uintptr_t rva = 0xF147D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIFAEGHCGKG"; using Fn = Fn_AIFAEGHCGKG; };
    ::System::Void AIFAEGHCGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_AIFAEGHCGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_AIFAEGHCGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIMOGMGHMHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIMOGMGHMHL { static constexpr ::std::uintptr_t rva = 0xF14C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIMOGMGHMHL"; using Fn = Fn_MIMOGMGHMHL; };
    ::System::Void MIMOGMGHMHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MIMOGMGHMHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MIMOGMGHMHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBEMPOILJND = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*);
    struct Hook_JBEMPOILJND { static constexpr ::std::uintptr_t rva = 0xF14F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEMPOILJND"; using Fn = Fn_JBEMPOILJND; };
    ::System::Void JBEMPOILJND(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JBEMPOILJND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JBEMPOILJND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBJOLGEHIIM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FBJOLGEHIIM { static constexpr ::std::uintptr_t rva = 0xF14FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBJOLGEHIIM"; using Fn = Fn_FBJOLGEHIIM; };
    ::System::Void FBJOLGEHIIM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FBJOLGEHIIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FBJOLGEHIIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCFKLGFHKAC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OCFKLGFHKAC { static constexpr ::std::uintptr_t rva = 0xF14FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCFKLGFHKAC"; using Fn = Fn_OCFKLGFHKAC; };
    ::System::Void OCFKLGFHKAC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OCFKLGFHKAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OCFKLGFHKAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMPBELPBPEG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BMPBELPBPEG { static constexpr ::std::uintptr_t rva = 0xF14FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMPBELPBPEG"; using Fn = Fn_BMPBELPBPEG; };
    ::System::Void BMPBELPBPEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BMPBELPBPEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BMPBELPBPEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COOGLDNKAIO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_COOGLDNKAIO { static constexpr ::std::uintptr_t rva = 0xF150050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COOGLDNKAIO"; using Fn = Fn_COOGLDNKAIO; };
    ::System::Void COOGLDNKAIO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_COOGLDNKAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_COOGLDNKAIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODJPJPIDEIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODJPJPIDEIJ { static constexpr ::std::uintptr_t rva = 0xF14AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODJPJPIDEIJ"; using Fn = Fn_ODJPJPIDEIJ; };
    ::System::Void ODJPJPIDEIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ODJPJPIDEIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ODJPJPIDEIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNpcBubbleTalk = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetNpcBubbleTalk { static constexpr ::std::uintptr_t rva = 0xF150170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNpcBubbleTalk"; using Fn = Fn_SetNpcBubbleTalk; };
    ::System::Void SetNpcBubbleTalk(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SETNPCBUBBLETALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SETNPCBUBBLETALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJBCHNAKOHK = ::RPG::Client::Billboard::BillboardNotifyParam* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OJBCHNAKOHK { static constexpr ::std::uintptr_t rva = 0xF150470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJBCHNAKOHK"; using Fn = Fn_OJBCHNAKOHK; };
    ::RPG::Client::Billboard::BillboardNotifyParam* OJBCHNAKOHK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OJBCHNAKOHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardNotifyParam* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OJBCHNAKOHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJALPLOLBPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJALPLOLBPA { static constexpr ::std::uintptr_t rva = 0xF149710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJALPLOLBPA"; using Fn = Fn_CJALPLOLBPA; };
    ::System::Void CJALPLOLBPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CJALPLOLBPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CJALPLOLBPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNKLHEPPFDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNKLHEPPFDM { static constexpr ::std::uintptr_t rva = 0xF14A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNKLHEPPFDM"; using Fn = Fn_KNKLHEPPFDM; };
    ::System::Void KNKLHEPPFDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KNKLHEPPFDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KNKLHEPPFDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerEffect = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TriggerEffect { static constexpr ::std::uintptr_t rva = 0xF1506F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerEffect"; using Fn = Fn_TriggerEffect; };
    ::System::Void TriggerEffect(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::Il2CppObject* a4, ::System::String* a5, ::UnityEngine::Transform* a6, ::System::Boolean a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_TRIGGEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_TRIGGEREFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_RemoveEffect = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveEffect { static constexpr ::std::uintptr_t rva = 0xF1509C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffect"; using Fn = Fn_RemoveEffect; };
    ::System::Void RemoveEffect(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_REMOVEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_REMOVEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEJPOHIECNL = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*);
    struct Hook_BEJPOHIECNL { static constexpr ::std::uintptr_t rva = 0xF150A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJPOHIECNL"; using Fn = Fn_BEJPOHIECNL; };
    ::System::Void BEJPOHIECNL(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BEJPOHIECNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BEJPOHIECNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EECOFKBNIHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EECOFKBNIHD { static constexpr ::std::uintptr_t rva = 0xF1514B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EECOFKBNIHD"; using Fn = Fn_EECOFKBNIHD; };
    ::System::Void EECOFKBNIHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EECOFKBNIHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EECOFKBNIHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLFFNELJJFA = ::System::Void (*)(void*, ::Il2CppList<::HHPKNCPMPOJ*>*, const ::MethodInfo*);
    struct Hook_BLFFNELJJFA { static constexpr ::std::uintptr_t rva = 0xF151510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLFFNELJJFA"; using Fn = Fn_BLFFNELJJFA; };
    ::System::Void BLFFNELJJFA(::Il2CppList<::HHPKNCPMPOJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BLFFNELJJFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HHPKNCPMPOJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BLFFNELJJFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGMEGIAGOLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGMEGIAGOLL { static constexpr ::std::uintptr_t rva = 0xF1515E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGMEGIAGOLL"; using Fn = Fn_PGMEGIAGOLL; };
    ::System::Void PGMEGIAGOLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PGMEGIAGOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PGMEGIAGOLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckPointsOverlayOnScreen = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CheckPointsOverlayOnScreen { static constexpr ::std::uintptr_t rva = 0xF151D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPointsOverlayOnScreen"; using Fn = Fn_CheckPointsOverlayOnScreen; };
    ::System::Boolean CheckPointsOverlayOnScreen(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CHECKPOINTSOVERLAYONSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CHECKPOINTSOVERLAYONSCREEN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPLOKBOAEID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPLOKBOAEID { static constexpr ::std::uintptr_t rva = 0xF14CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPLOKBOAEID"; using Fn = Fn_PPLOKBOAEID; };
    ::System::Void PPLOKBOAEID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PPLOKBOAEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PPLOKBOAEID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCMELCAAPIF = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*);
    struct Hook_GCMELCAAPIF { static constexpr ::std::uintptr_t rva = 0xF152420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCMELCAAPIF"; using Fn = Fn_GCMELCAAPIF; };
    ::System::Void GCMELCAAPIF(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GCMELCAAPIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GCMELCAAPIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBMIIPBGBMF = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*);
    struct Hook_HBMIIPBGBMF { static constexpr ::std::uintptr_t rva = 0xF1523B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBMIIPBGBMF"; using Fn = Fn_HBMIIPBGBMF; };
    ::System::Void HBMIIPBGBMF(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBMIIPBGBMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBMIIPBGBMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMEDKILKDNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMEDKILKDNA { static constexpr ::std::uintptr_t rva = 0xF14AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMEDKILKDNA"; using Fn = Fn_FMEDKILKDNA; };
    ::System::Void FMEDKILKDNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FMEDKILKDNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FMEDKILKDNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLHBHPEAEGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HLHBHPEAEGJ { static constexpr ::std::uintptr_t rva = 0xF1548A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHBHPEAEGJ"; using Fn = Fn_HLHBHPEAEGJ; };
    ::System::Boolean HLHBHPEAEGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HLHBHPEAEGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HLHBHPEAEGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCJCBMCGOFK = ::RPG::Client::Prop::OpticalIllusionPuzzleItem* (*)(void*, const ::MethodInfo*);
    struct Hook_BCJCBMCGOFK { static constexpr ::std::uintptr_t rva = 0xF151F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCJCBMCGOFK"; using Fn = Fn_BCJCBMCGOFK; };
    ::RPG::Client::Prop::OpticalIllusionPuzzleItem* BCJCBMCGOFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BCJCBMCGOFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::OpticalIllusionPuzzleItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BCJCBMCGOFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBEFIEHAEPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBEFIEHAEPP { static constexpr ::std::uintptr_t rva = 0xF149830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBEFIEHAEPP"; using Fn = Fn_CBEFIEHAEPP; };
    ::System::Void CBEFIEHAEPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CBEFIEHAEPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CBEFIEHAEPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABBHJGIIOIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABBHJGIIOIN { static constexpr ::std::uintptr_t rva = 0xF14AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABBHJGIIOIN"; using Fn = Fn_ABBHJGIIOIN; };
    ::System::Void ABBHJGIIOIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ABBHJGIIOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ABBHJGIIOIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBJNMPHLCDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBJNMPHLCDC { static constexpr ::std::uintptr_t rva = 0xF154A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBJNMPHLCDC"; using Fn = Fn_GBJNMPHLCDC; };
    ::System::Void GBJNMPHLCDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GBJNMPHLCDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GBJNMPHLCDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAFHJFOBHPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAFHJFOBHPM { static constexpr ::std::uintptr_t rva = 0xF154CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFHJFOBHPM"; using Fn = Fn_DAFHJFOBHPM; };
    ::System::Void DAFHJFOBHPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DAFHJFOBHPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DAFHJFOBHPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFNBDDBJGNE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFNBDDBJGNE { static constexpr ::std::uintptr_t rva = 0xF154EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNBDDBJGNE"; using Fn = Fn_MFNBDDBJGNE; };
    ::System::Void MFNBDDBJGNE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MFNBDDBJGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MFNBDDBJGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHCGJJLHHMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHCGJJLHHMJ { static constexpr ::std::uintptr_t rva = 0xF14C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCGJJLHHMJ"; using Fn = Fn_CHCGJJLHHMJ; };
    ::System::Void CHCGJJLHHMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CHCGJJLHHMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CHCGJJLHHMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOGGEPIAOGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOGGEPIAOGG { static constexpr ::std::uintptr_t rva = 0xF1498F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGGEPIAOGG"; using Fn = Fn_FOGGEPIAOGG; };
    ::System::Void FOGGEPIAOGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FOGGEPIAOGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FOGGEPIAOGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALOBGJIKMBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALOBGJIKMBH { static constexpr ::std::uintptr_t rva = 0xF14A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALOBGJIKMBH"; using Fn = Fn_ALOBGJIKMBH; };
    ::System::Void ALOBGJIKMBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ALOBGJIKMBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ALOBGJIKMBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGHPCIPPINA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGHPCIPPINA { static constexpr ::std::uintptr_t rva = 0xF14CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGHPCIPPINA"; using Fn = Fn_NGHPCIPPINA; };
    ::System::Void NGHPCIPPINA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NGHPCIPPINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NGHPCIPPINA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDBMLIHJBEN = ::RPG::Client::Prop::OpticalIllusionPuzzleItem* (*)(void*, const ::MethodInfo*);
    struct Hook_JDBMLIHJBEN { static constexpr ::std::uintptr_t rva = 0xF154FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDBMLIHJBEN"; using Fn = Fn_JDBMLIHJBEN; };
    ::RPG::Client::Prop::OpticalIllusionPuzzleItem* JDBMLIHJBEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JDBMLIHJBEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::OpticalIllusionPuzzleItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JDBMLIHJBEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBHHOGFPOHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBHHOGFPOHF { static constexpr ::std::uintptr_t rva = 0xF154F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHHOGFPOHF"; using Fn = Fn_HBHHOGFPOHF; };
    ::System::Void HBHHOGFPOHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBHHOGFPOHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBHHOGFPOHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDAMLIMCFDD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_DDAMLIMCFDD { static constexpr ::std::uintptr_t rva = 0xF1553C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDAMLIMCFDD"; using Fn = Fn_DDAMLIMCFDD; };
    ::UnityEngine::Vector3 DDAMLIMCFDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DDAMLIMCFDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DDAMLIMCFDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKJOPHMNIMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKJOPHMNIMB { static constexpr ::std::uintptr_t rva = 0xF155550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKJOPHMNIMB"; using Fn = Fn_CKJOPHMNIMB; };
    ::System::Void CKJOPHMNIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CKJOPHMNIMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CKJOPHMNIMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOILEDADCLA = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_NOILEDADCLA { static constexpr ::std::uintptr_t rva = 0xF155740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOILEDADCLA"; using Fn = Fn_NOILEDADCLA; };
    ::System::Void NOILEDADCLA(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NOILEDADCLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NOILEDADCLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJJPLCLFKMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJJPLCLFKMH { static constexpr ::std::uintptr_t rva = 0xF155B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJPLCLFKMH"; using Fn = Fn_MJJPLCLFKMH; };
    ::System::Void MJJPLCLFKMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MJJPLCLFKMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MJJPLCLFKMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPBDEHDHEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPBDEHDHEOI { static constexpr ::std::uintptr_t rva = 0xF155CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPBDEHDHEOI"; using Fn = Fn_KPBDEHDHEOI; };
    ::System::Void KPBDEHDHEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KPBDEHDHEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KPBDEHDHEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBAPOFIFGEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBAPOFIFGEH { static constexpr ::std::uintptr_t rva = 0xF155EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBAPOFIFGEH"; using Fn = Fn_HBAPOFIFGEH; };
    ::System::Void HBAPOFIFGEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBAPOFIFGEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBAPOFIFGEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEHNAEDCLFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEHNAEDCLFI { static constexpr ::std::uintptr_t rva = 0xF155F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEHNAEDCLFI"; using Fn = Fn_DEHNAEDCLFI; };
    ::System::Void DEHNAEDCLFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DEHNAEDCLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DEHNAEDCLFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGCLOCMLGNC = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGCLOCMLGNC { static constexpr ::std::uintptr_t rva = 0xF1529F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGCLOCMLGNC"; using Fn = Fn_KGCLOCMLGNC; };
    ::System::Void KGCLOCMLGNC(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, ::RPG::Client::Prop::OpticalIllusionDire a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KGCLOCMLGNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KGCLOCMLGNC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MoveItemAsync = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveItemAsync { static constexpr ::std::uintptr_t rva = 0xF156F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveItemAsync"; using Fn = Fn_MoveItemAsync; };
    ::System::Void MoveItemAsync(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, ::RPG::Client::Prop::OpticalIllusionDire a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MOVEITEMASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MOVEITEMASYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MHILHBNJGAC = ::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MHILHBNJGAC { static constexpr ::std::uintptr_t rva = 0xF1572B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHILHBNJGAC"; using Fn = Fn_MHILHBNJGAC; };
    ::System::Collections::IEnumerator* MHILHBNJGAC(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, ::RPG::Client::Prop::OpticalIllusionDire a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MHILHBNJGAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MHILHBNJGAC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MAHOLIEGOLP = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*);
    struct Hook_MAHOLIEGOLP { static constexpr ::std::uintptr_t rva = 0xF153140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAHOLIEGOLP"; using Fn = Fn_MAHOLIEGOLP; };
    ::System::Void MAHOLIEGOLP(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MAHOLIEGOLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MAHOLIEGOLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFPJBOAEOOB = ::System::Boolean (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_GFPJBOAEOOB { static constexpr ::std::uintptr_t rva = 0xF157630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPJBOAEOOB"; using Fn = Fn_GFPJBOAEOOB; };
    ::System::Boolean GFPJBOAEOOB(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, ::RPG::Client::Prop::OpticalIllusionDire a2, ::System::Single a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GFPJBOAEOOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GFPJBOAEOOB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CKNFMOJIFNL = ::System::Boolean (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_CKNFMOJIFNL { static constexpr ::std::uintptr_t rva = 0xF1560C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKNFMOJIFNL"; using Fn = Fn_CKNFMOJIFNL; };
    ::System::Boolean CKNFMOJIFNL(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, ::RPG::Client::Prop::OpticalIllusionDire a2, ::System::Single a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CKNFMOJIFNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CKNFMOJIFNL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RotateItem = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*);
    struct Hook_RotateItem { static constexpr ::std::uintptr_t rva = 0xF152630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateItem"; using Fn = Fn_RotateItem; };
    ::System::Void RotateItem(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ROTATEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ROTATEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIGPFKOHPGG = ::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*);
    struct Hook_HIGPFKOHPGG { static constexpr ::std::uintptr_t rva = 0xF159F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIGPFKOHPGG"; using Fn = Fn_HIGPFKOHPGG; };
    ::System::Collections::IEnumerator* HIGPFKOHPGG(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HIGPFKOHPGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HIGPFKOHPGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONHCLBEFLOJ = ::System::Boolean (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::System::Single, const ::MethodInfo*);
    struct Hook_ONHCLBEFLOJ { static constexpr ::std::uintptr_t rva = 0xF157FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONHCLBEFLOJ"; using Fn = Fn_ONHCLBEFLOJ; };
    ::System::Boolean ONHCLBEFLOJ(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ONHCLBEFLOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ONHCLBEFLOJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JPJAKEJEIFH = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JPJAKEJEIFH { static constexpr ::std::uintptr_t rva = 0xF15A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPJAKEJEIFH"; using Fn = Fn_JPJAKEJEIFH; };
    ::System::Boolean JPJAKEJEIFH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JPJAKEJEIFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JPJAKEJEIFH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KENBPCPMPGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KENBPCPMPGC { static constexpr ::std::uintptr_t rva = 0xF147F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KENBPCPMPGC"; using Fn = Fn_KENBPCPMPGC; };
    ::System::Void KENBPCPMPGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KENBPCPMPGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KENBPCPMPGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAJFHHBFPEM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KAJFHHBFPEM { static constexpr ::std::uintptr_t rva = 0xF14B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAJFHHBFPEM"; using Fn = Fn_KAJFHHBFPEM; };
    ::System::Void KAJFHHBFPEM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KAJFHHBFPEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KAJFHHBFPEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGIOMAANHPB = ::System::Boolean (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*);
    struct Hook_MGIOMAANHPB { static constexpr ::std::uintptr_t rva = 0xF150E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGIOMAANHPB"; using Fn = Fn_MGIOMAANHPB; };
    ::System::Boolean MGIOMAANHPB(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MGIOMAANHPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MGIOMAANHPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertWorldToBoardPos = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ConvertWorldToBoardPos { static constexpr ::std::uintptr_t rva = 0xF14E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertWorldToBoardPos"; using Fn = Fn_ConvertWorldToBoardPos; };
    ::UnityEngine::Vector3 ConvertWorldToBoardPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CONVERTWORLDTOBOARDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CONVERTWORLDTOBOARDPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertBoardToWorldPos = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ConvertBoardToWorldPos { static constexpr ::std::uintptr_t rva = 0xF157390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertBoardToWorldPos"; using Fn = Fn_ConvertBoardToWorldPos; };
    ::UnityEngine::Vector3 ConvertBoardToWorldPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CONVERTBOARDTOWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CONVERTBOARDTOWORLDPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBGOBLAJPOJ = ::System::UInt32 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MBGOBLAJPOJ { static constexpr ::std::uintptr_t rva = 0xF15A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBGOBLAJPOJ"; using Fn = Fn_MBGOBLAJPOJ; };
    ::System::UInt32 MBGOBLAJPOJ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MBGOBLAJPOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MBGOBLAJPOJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOPOAKOBJDF = ::System::UInt32 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FOPOAKOBJDF { static constexpr ::std::uintptr_t rva = 0xF14E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOPOAKOBJDF"; using Fn = Fn_FOPOAKOBJDF; };
    ::System::UInt32 FOPOAKOBJDF(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FOPOAKOBJDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FOPOAKOBJDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMPBMKGIIJE = ::UnityEngine::Vector3 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NMPBMKGIIJE { static constexpr ::std::uintptr_t rva = 0xF15A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPBMKGIIJE"; using Fn = Fn_NMPBMKGIIJE; };
    ::UnityEngine::Vector3 NMPBMKGIIJE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NMPBMKGIIJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NMPBMKGIIJE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DILBDGJHLIE = ::UnityEngine::Vector3 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DILBDGJHLIE { static constexpr ::std::uintptr_t rva = 0xF157460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DILBDGJHLIE"; using Fn = Fn_DILBDGJHLIE; };
    ::UnityEngine::Vector3 DILBDGJHLIE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DILBDGJHLIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DILBDGJHLIE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFBGJGGOHCJ = ::UnityEngine::Vector2 (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EFBGJGGOHCJ { static constexpr ::std::uintptr_t rva = 0xF15A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBGJGGOHCJ"; using Fn = Fn_EFBGJGGOHCJ; };
    ::UnityEngine::Vector2 EFBGJGGOHCJ(::System::UInt32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EFBGJGGOHCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EFBGJGGOHCJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APBEAHIOFCE = ::System::UInt32 (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_APBEAHIOFCE { static constexpr ::std::uintptr_t rva = 0xF14E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APBEAHIOFCE"; using Fn = Fn_APBEAHIOFCE; };
    ::System::UInt32 APBEAHIOFCE(::System::UInt32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_APBEAHIOFCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_APBEAHIOFCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MAEEOHBKCKE = ::System::UInt32 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_MAEEOHBKCKE { static constexpr ::std::uintptr_t rva = 0xF15A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEEOHBKCKE"; using Fn = Fn_MAEEOHBKCKE; };
    ::System::UInt32 MAEEOHBKCKE(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MAEEOHBKCKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MAEEOHBKCKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALGFBOCCBMI = ::UnityEngine::Vector2 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ALGFBOCCBMI { static constexpr ::std::uintptr_t rva = 0xF15A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGFBOCCBMI"; using Fn = Fn_ALGFBOCCBMI; };
    ::UnityEngine::Vector2 ALGFBOCCBMI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ALGFBOCCBMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ALGFBOCCBMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAGIIJKAJGC = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_GAGIIJKAJGC { static constexpr ::std::uintptr_t rva = 0xF15A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAGIIJKAJGC"; using Fn = Fn_GAGIIJKAJGC; };
    ::System::Void GAGIIJKAJGC(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Color a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GAGIIJKAJGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GAGIIJKAJGC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HasIgnoreCoverCubes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasIgnoreCoverCubes { static constexpr ::std::uintptr_t rva = 0xF15A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasIgnoreCoverCubes"; using Fn = Fn_HasIgnoreCoverCubes; };
    ::System::Boolean HasIgnoreCoverCubes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HASIGNORECOVERCUBES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HASIGNORECOVERCUBES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIgnoreCoverPos = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIgnoreCoverPos { static constexpr ::std::uintptr_t rva = 0xF15A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIgnoreCoverPos"; using Fn = Fn_GetIgnoreCoverPos; };
    ::UnityEngine::Vector3 GetIgnoreCoverPos(::UnityEngine::Vector3 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETIGNORECOVERPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETIGNORECOVERPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindPath = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppList<::HHPKNCPMPOJ*>*, const ::MethodInfo*);
    struct Hook_FindPath { static constexpr ::std::uintptr_t rva = 0xF15ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPath"; using Fn = Fn_FindPath; };
    ::System::Boolean FindPath(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::Il2CppList<::HHPKNCPMPOJ*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FINDPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppList<::HHPKNCPMPOJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FINDPATH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLNIGCAONIP = ::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_JLNIGCAONIP { static constexpr ::std::uintptr_t rva = 0xF15E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNIGCAONIP"; using Fn = Fn_JLNIGCAONIP; };
    ::Il2CppArray<::System::UInt32>* JLNIGCAONIP(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JLNIGCAONIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JLNIGCAONIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PIFPMJCEBMK = ::System::UInt32 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PIFPMJCEBMK { static constexpr ::std::uintptr_t rva = 0xF15E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIFPMJCEBMK"; using Fn = Fn_PIFPMJCEBMK; };
    ::System::UInt32 PIFPMJCEBMK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PIFPMJCEBMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PIFPMJCEBMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Phase = ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__PuzzlePhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0xF15FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__PuzzlePhase get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::OpticalIllusionPuzzleBoard__PuzzlePhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Phase = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__PuzzlePhase, const ::MethodInfo*);
    struct Hook_set_Phase { static constexpr ::std::uintptr_t rva = 0xF15FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Phase"; using Fn = Fn_set_Phase; };
    ::System::Void set_Phase(::RPG::Client::Prop::OpticalIllusionPuzzleBoard__PuzzlePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_PHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__PuzzlePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_PHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HoverItem = ::RPG::Client::Prop::OpticalIllusionPuzzleItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoverItem { static constexpr ::std::uintptr_t rva = 0xF15FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoverItem"; using Fn = Fn_get_HoverItem; };
    ::RPG::Client::Prop::OpticalIllusionPuzzleItem* get_HoverItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_HOVERITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::OpticalIllusionPuzzleItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_HOVERITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HoverItem = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*);
    struct Hook_set_HoverItem { static constexpr ::std::uintptr_t rva = 0xF15FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HoverItem"; using Fn = Fn_set_HoverItem; };
    ::System::Void set_HoverItem(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_HOVERITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_HOVERITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectItem = ::RPG::Client::Prop::OpticalIllusionPuzzleItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectItem { static constexpr ::std::uintptr_t rva = 0xF15FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectItem"; using Fn = Fn_get_SelectItem; };
    ::RPG::Client::Prop::OpticalIllusionPuzzleItem* get_SelectItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_SELECTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::OpticalIllusionPuzzleItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_SELECTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectItem = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*);
    struct Hook_set_SelectItem { static constexpr ::std::uintptr_t rva = 0xF15FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectItem"; using Fn = Fn_set_SelectItem; };
    ::System::Void set_SelectItem(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_SELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_SELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoldGearAsset = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldGearAsset { static constexpr ::std::uintptr_t rva = 0xF15FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldGearAsset"; using Fn = Fn_get_GoldGearAsset; };
    ::UnityEngine::GameObject* get_GoldGearAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_GOLDGEARASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_GOLDGEARASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoldGearAsset = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_GoldGearAsset { static constexpr ::std::uintptr_t rva = 0xF15FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoldGearAsset"; using Fn = Fn_set_GoldGearAsset; };
    ::System::Void set_GoldGearAsset(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_GOLDGEARASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_GOLDGEARASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SilverGearAsset = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SilverGearAsset { static constexpr ::std::uintptr_t rva = 0xF15FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SilverGearAsset"; using Fn = Fn_get_SilverGearAsset; };
    ::UnityEngine::GameObject* get_SilverGearAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_SILVERGEARASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_SILVERGEARASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SilverGearAsset = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_SilverGearAsset { static constexpr ::std::uintptr_t rva = 0xF15FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SilverGearAsset"; using Fn = Fn_set_SilverGearAsset; };
    ::System::Void set_SilverGearAsset(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_SILVERGEARASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_SILVERGEARASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpCount { static constexpr ::std::uintptr_t rva = 0xF15FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpCount"; using Fn = Fn_get_OpCount; };
    ::System::Int32 get_OpCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_OPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_OPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OpCount { static constexpr ::std::uintptr_t rva = 0xF15FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpCount"; using Fn = Fn_set_OpCount; };
    ::System::Void set_OpCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_OPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_OPCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReachPoint = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReachPoint { static constexpr ::std::uintptr_t rva = 0xF15FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReachPoint"; using Fn = Fn_get_ReachPoint; };
    ::System::Int32 get_ReachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_REACHPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_REACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReachPoint = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReachPoint { static constexpr ::std::uintptr_t rva = 0xF15FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReachPoint"; using Fn = Fn_set_ReachPoint; };
    ::System::Void set_ReachPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_REACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_REACHPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFLOKCBPDPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFLOKCBPDPE { static constexpr ::std::uintptr_t rva = 0xF147C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFLOKCBPDPE"; using Fn = Fn_FFLOKCBPDPE; };
    ::System::Void FFLOKCBPDPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FFLOKCBPDPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FFLOKCBPDPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpticalIllusionPuzzleBoard) == 0x270, "OpticalIllusionPuzzleBoard size mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, JKODBCHAPIE) == 0x48, "OpticalIllusionPuzzleBoard.JKODBCHAPIE offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, IFLOMLFLGBG) == 0x50, "OpticalIllusionPuzzleBoard.IFLOMLFLGBG offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, m_Phase_k_u_BackingField) == 0x58, "OpticalIllusionPuzzleBoard.m_Phase_k_u_BackingField offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, NHDNONDMDCF) == 0x60, "OpticalIllusionPuzzleBoard.NHDNONDMDCF offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, GFAMGLFOMGI) == 0x68, "OpticalIllusionPuzzleBoard.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, KBJACNAMHBA) == 0x69, "OpticalIllusionPuzzleBoard.KBJACNAMHBA offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, CCAPCKJHLOE) == 0x70, "OpticalIllusionPuzzleBoard.CCAPCKJHLOE offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, GCIKKMGIPIO) == 0x78, "OpticalIllusionPuzzleBoard.GCIKKMGIPIO offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, AHDEONMPMHE) == 0x80, "OpticalIllusionPuzzleBoard.AHDEONMPMHE offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, MDJLDCNGLCC) == 0x88, "OpticalIllusionPuzzleBoard.MDJLDCNGLCC offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, ALFFLMNKFJN) == 0x90, "OpticalIllusionPuzzleBoard.ALFFLMNKFJN offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, IADBNPJFMEG) == 0x98, "OpticalIllusionPuzzleBoard.IADBNPJFMEG offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, CONIDCGICDD) == 0xA0, "OpticalIllusionPuzzleBoard.CONIDCGICDD offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, JCCHOIPFHHD) == 0xA8, "OpticalIllusionPuzzleBoard.JCCHOIPFHHD offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, HFBBBNLCIHN) == 0xB0, "OpticalIllusionPuzzleBoard.HFBBBNLCIHN offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, m_HoverItem_k_u_BackingField) == 0xB8, "OpticalIllusionPuzzleBoard.m_HoverItem_k_u_BackingField offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, m_SelectItem_k_u_BackingField) == 0xC0, "OpticalIllusionPuzzleBoard.m_SelectItem_k_u_BackingField offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, FGNJDDKGHIF) == 0xC8, "OpticalIllusionPuzzleBoard.FGNJDDKGHIF offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, NPHFNMFEGMH) == 0xCC, "OpticalIllusionPuzzleBoard.NPHFNMFEGMH offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, LLLFONGLIPE) == 0xD8, "OpticalIllusionPuzzleBoard.LLLFONGLIPE offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, IEKJLLHKOFA) == 0xDC, "OpticalIllusionPuzzleBoard.IEKJLLHKOFA offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, FBONMFPMGME) == 0xE0, "OpticalIllusionPuzzleBoard.FBONMFPMGME offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, OHLCEAMNLDG) == 0xE4, "OpticalIllusionPuzzleBoard.OHLCEAMNLDG offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, HPMNPIFGHBM) == 0xE8, "OpticalIllusionPuzzleBoard.HPMNPIFGHBM offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, BAEPHMOKCIA) == 0xF0, "OpticalIllusionPuzzleBoard.BAEPHMOKCIA offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, GDDJJEPKLEF) == 0xF4, "OpticalIllusionPuzzleBoard.GDDJJEPKLEF offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, MirrorItem) == 0xF8, "OpticalIllusionPuzzleBoard.MirrorItem offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, FNBCCKMKAHN) == 0x100, "OpticalIllusionPuzzleBoard.FNBCCKMKAHN offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, ALKKGENMJMH) == 0x10C, "OpticalIllusionPuzzleBoard.ALKKGENMJMH offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, HPFNIIIGIDG) == 0x118, "OpticalIllusionPuzzleBoard.HPFNIIIGIDG offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, GMHMONEFEKD) == 0x128, "OpticalIllusionPuzzleBoard.GMHMONEFEKD offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, BDCNFLBLEAO) == 0x130, "OpticalIllusionPuzzleBoard.BDCNFLBLEAO offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, GBGMBFPFCKO) == 0x138, "OpticalIllusionPuzzleBoard.GBGMBFPFCKO offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, GGHANMBEFML) == 0x140, "OpticalIllusionPuzzleBoard.GGHANMBEFML offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, MEDOLNCILMF) == 0x150, "OpticalIllusionPuzzleBoard.MEDOLNCILMF offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, JGJJBDFAFIN) == 0x158, "OpticalIllusionPuzzleBoard.JGJJBDFAFIN offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, GNGEFFIBCMO) == 0x160, "OpticalIllusionPuzzleBoard.GNGEFFIBCMO offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, FDLGENCFKDD) == 0x168, "OpticalIllusionPuzzleBoard.FDLGENCFKDD offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, JIBJKHCJFBJ) == 0x16C, "OpticalIllusionPuzzleBoard.JIBJKHCJFBJ offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, HHJKKIMFJAI) == 0x170, "OpticalIllusionPuzzleBoard.HHJKKIMFJAI offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, HBDPPIJNGOO) == 0x174, "OpticalIllusionPuzzleBoard.HBDPPIJNGOO offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, GJLINPFBDAN) == 0x178, "OpticalIllusionPuzzleBoard.GJLINPFBDAN offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, HHAODJLIPAE) == 0x17C, "OpticalIllusionPuzzleBoard.HHAODJLIPAE offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, m_GoldGearAsset_k_u_BackingField) == 0x180, "OpticalIllusionPuzzleBoard.m_GoldGearAsset_k_u_BackingField offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, m_SilverGearAsset_k_u_BackingField) == 0x188, "OpticalIllusionPuzzleBoard.m_SilverGearAsset_k_u_BackingField offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, NOHHGLPGAFK) == 0x190, "OpticalIllusionPuzzleBoard.NOHHGLPGAFK offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, BOPNPNJENII) == 0x198, "OpticalIllusionPuzzleBoard.BOPNPNJENII offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, AKHJFPLFOJB) == 0x1A0, "OpticalIllusionPuzzleBoard.AKHJFPLFOJB offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, MOEIIILKPFP) == 0x1A8, "OpticalIllusionPuzzleBoard.MOEIIILKPFP offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, OMBHPKJCIHJ) == 0x1AC, "OpticalIllusionPuzzleBoard.OMBHPKJCIHJ offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, BJMGPMDLOPO) == 0x1B0, "OpticalIllusionPuzzleBoard.BJMGPMDLOPO offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, NMKAFOFBAFA) == 0x1B4, "OpticalIllusionPuzzleBoard.NMKAFOFBAFA offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, NDMGHHDMPAN) == 0x1B8, "OpticalIllusionPuzzleBoard.NDMGHHDMPAN offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, JKMMDKFNOEB) == 0x1BC, "OpticalIllusionPuzzleBoard.JKMMDKFNOEB offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, LFDPJHAPBED) == 0x1C0, "OpticalIllusionPuzzleBoard.LFDPJHAPBED offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, EPNJMCDPJDG) == 0x1C4, "OpticalIllusionPuzzleBoard.EPNJMCDPJDG offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, PFBFFIMPNBL) == 0x1C8, "OpticalIllusionPuzzleBoard.PFBFFIMPNBL offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, LIEMGOHMCCD) == 0x1D8, "OpticalIllusionPuzzleBoard.LIEMGOHMCCD offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, m_OpCount_k_u_BackingField) == 0x1E0, "OpticalIllusionPuzzleBoard.m_OpCount_k_u_BackingField offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, m_ReachPoint_k_u_BackingField) == 0x1E4, "OpticalIllusionPuzzleBoard.m_ReachPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, PlayerStartPosition) == 0x1E8, "OpticalIllusionPuzzleBoard.PlayerStartPosition offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, PlayerStartRotation) == 0x1F4, "OpticalIllusionPuzzleBoard.PlayerStartRotation offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, PlayerMotion) == 0x204, "OpticalIllusionPuzzleBoard.PlayerMotion offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, PlayerSpeedRate) == 0x208, "OpticalIllusionPuzzleBoard.PlayerSpeedRate offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, DesignPaths) == 0x210, "OpticalIllusionPuzzleBoard.DesignPaths offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, MirrorPlane) == 0x218, "OpticalIllusionPuzzleBoard.MirrorPlane offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, CameraPosition) == 0x21C, "OpticalIllusionPuzzleBoard.CameraPosition offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, CameraRotation) == 0x228, "OpticalIllusionPuzzleBoard.CameraRotation offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, OrthographicSize) == 0x238, "OpticalIllusionPuzzleBoard.OrthographicSize offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, CameraAnchors) == 0x240, "OpticalIllusionPuzzleBoard.CameraAnchors offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, IsSpecialMode) == 0x248, "OpticalIllusionPuzzleBoard.IsSpecialMode offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, BHJDJDPLCLP) == 0x250, "OpticalIllusionPuzzleBoard.BHJDJDPLCLP offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, KBDPMBDJIOF) == 0x258, "OpticalIllusionPuzzleBoard.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, LCAOJIDMINA) == 0x25C, "OpticalIllusionPuzzleBoard.LCAOJIDMINA offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, HFOIDBJPGIL) == 0x260, "OpticalIllusionPuzzleBoard.HFOIDBJPGIL offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard, FIIICPCKMGM) == 0x268, "OpticalIllusionPuzzleBoard.FIIICPCKMGM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
