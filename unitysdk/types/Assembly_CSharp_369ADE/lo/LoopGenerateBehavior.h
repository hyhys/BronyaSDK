#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopGenerateBehavior__FBBFAKCAFAN.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopGenerateBehavior__GenerateConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopGenerateBehavior__SliderTemplate.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE8F4A50)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8F4B40)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_PREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xE8ED1F0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_SET_PREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xE8ED200)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_CURRENTCONFIG_OFFSET UNITYSDK_OFFSET(0xE8ED210)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_CURRENTSPEED_OFFSET UNITYSDK_OFFSET(0xE8ED380)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_ISFORWARD_OFFSET UNITYSDK_OFFSET(0xE8ED400)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_ANCHORPOSITIONONTRACK_OFFSET UNITYSDK_OFFSET(0xE8ED5A0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_MFOMODLCIDP_OFFSET UNITYSDK_OFFSET(0xE8ED630)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_CURRENTCONFIGINDEX_OFFSET UNITYSDK_OFFSET(0xE8ED710)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE8ED720)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE8EDAD0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE8EEC00)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE8EEFE0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE8EF4B0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE8EF5C0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE8EF640)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE8EF680)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xE8EF6E0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE8EF740)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_KOCFHHPKAMO_OFFSET UNITYSDK_OFFSET(0xE8EF530)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_HFAFOBDFPLI_OFFSET UNITYSDK_OFFSET(0xE8F02E0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_KCKGPPDFNHK_OFFSET UNITYSDK_OFFSET(0xE8F03B0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_PCNDBBHMOKN_OFFSET UNITYSDK_OFFSET(0xE8F0430)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_BEJOBODHKNE_OFFSET UNITYSDK_OFFSET(0xE8F0550)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_IHAENAIGJAE_OFFSET UNITYSDK_OFFSET(0xE8F0280)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_IBCCKCAIPHF_OFFSET UNITYSDK_OFFSET(0xE8F0C30)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_FAPNGOBHKPF_OFFSET UNITYSDK_OFFSET(0xE8F0670)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_OFOHAEODGEA_OFFSET UNITYSDK_OFFSET(0xE8F1090)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_HGBAMGPBKAD_OFFSET UNITYSDK_OFFSET(0xE8F0F40)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_CDCDPCGKCFE_OFFSET UNITYSDK_OFFSET(0xE8F0C90)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_AJAGKOKBPMJ_OFFSET UNITYSDK_OFFSET(0xE8F0D40)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_CNGOABKBJKM_OFFSET UNITYSDK_OFFSET(0xE8F12D0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_KCLCNKKKKNG_OFFSET UNITYSDK_OFFSET(0xE8F1430)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_MNDCJFDCODG_OFFSET UNITYSDK_OFFSET(0xE8F1700)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_AIKCBFJNDMG_OFFSET UNITYSDK_OFFSET(0xE8F19E0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_MEBEGPMCELO_OFFSET UNITYSDK_OFFSET(0xE8F1C50)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_ONHMHFLFDGJ_OFFSET UNITYSDK_OFFSET(0xE8F1F80)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_FNNNGIGFNIK_OFFSET UNITYSDK_OFFSET(0xE8F1280)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_AKKGCBFLJGL_OFFSET UNITYSDK_OFFSET(0xE8F2280)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_HEBJLGHEFCA_OFFSET UNITYSDK_OFFSET(0xE8F23F0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_KLPCCHHFAHE_OFFSET UNITYSDK_OFFSET(0xE8F24E0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_NFKMIDIPMMG_OFFSET UNITYSDK_OFFSET(0xE8EE9C0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_FBEIKKJAKHE_OFFSET UNITYSDK_OFFSET(0xE8F2660)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_AHCKLCNKGBG_OFFSET UNITYSDK_OFFSET(0xE8F29E0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_EGHPOPIAEDF_OFFSET UNITYSDK_OFFSET(0xE8F2AE0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_FPLDJIHKCJK_OFFSET UNITYSDK_OFFSET(0xE8F2960)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_DCNICNGGHJK_OFFSET UNITYSDK_OFFSET(0xE8F2C40)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_LNPEKGHDIIP_OFFSET UNITYSDK_OFFSET(0xE8F2CF0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GAIOPOHGCIH_OFFSET UNITYSDK_OFFSET(0xE8F2DD0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_MAHPJNEPJGK_OFFSET UNITYSDK_OFFSET(0xE8F2E70)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_BLNIJMNJHPD_OFFSET UNITYSDK_OFFSET(0xE8F2F10)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_CHMKJAFFDHD_OFFSET UNITYSDK_OFFSET(0xE8F3170)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_JJGHJNAABCM_OFFSET UNITYSDK_OFFSET(0xE8F3320)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_FMMOCCBKFPA_OFFSET UNITYSDK_OFFSET(0xE8F3600)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_EDFFBLFHOGO_OFFSET UNITYSDK_OFFSET(0xE8F37C0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_EDFFBLFHOGO_OFFSET_2 UNITYSDK_OFFSET(0xE8EEC70)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_LHHBFAAJHCI_OFFSET UNITYSDK_OFFSET(0xE8EDE10)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_IGEAPHPJONH_OFFSET UNITYSDK_OFFSET(0xE8F3870)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_OLNPHEPNAHP_OFFSET UNITYSDK_OFFSET(0xE8F3D00)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_KHCOLFELLPD_OFFSET UNITYSDK_OFFSET(0xE8EEBA0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_MHFCMBNKMHD_OFFSET UNITYSDK_OFFSET(0xE8EE960)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_OEAKGCNIKOA_OFFSET UNITYSDK_OFFSET(0xE8F3E70)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_JMMMHIGBNBB_OFFSET UNITYSDK_OFFSET(0xE8F40D0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GKABJFGMNCP_OFFSET UNITYSDK_OFFSET(0xE8F4160)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_PBDKGLFEMOK_OFFSET UNITYSDK_OFFSET(0xE8F3810)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_PMEELILDEFE_OFFSET UNITYSDK_OFFSET(0xE8F4250)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_DOJMIGMCCIL_OFFSET UNITYSDK_OFFSET(0xE8F4310)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_PPJOGFADAAH_OFFSET UNITYSDK_OFFSET(0xE8F2380)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_PKKHHBLLDBK_OFFSET UNITYSDK_OFFSET(0xE8F4450)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_MOJJBPBAFFA_OFFSET UNITYSDK_OFFSET(0xE8EF8E0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_KPOHGADNNCE_OFFSET UNITYSDK_OFFSET(0xE8EEB20)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_JDBAJLPKCOB_OFFSET UNITYSDK_OFFSET(0xE8F44F0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_HFMJFBKOPMK_OFFSET UNITYSDK_OFFSET(0xE8EE090)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_JHODNFKKFLE_OFFSET UNITYSDK_OFFSET(0xE8F48F0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_FGDJNECEJLJ_OFFSET UNITYSDK_OFFSET(0xE8EF2A0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_DDDADBCKJCE_OFFSET UNITYSDK_OFFSET(0xE8F46B0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_MJAEBFHACKG_OFFSET UNITYSDK_OFFSET(0xE8F4780)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE8ED340)

namespace RPG::Client {
namespace offsets {
struct LoopGenerateBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74098u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreviewMode_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsTransitionState = 0x39u;
    static constexpr ::std::size_t kField_m_TransitionSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_m_IfUseTempSpeed = 0x40u;
    static constexpr ::std::size_t kField_m_TempSpeed = 0x44u;
    static constexpr ::std::size_t kField_m_CurrentUnusedSliderPool = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentUsedSliderPool = 0x50u;
    static constexpr ::std::size_t kField_m_LastUsedSliderPool = 0x58u;
    static constexpr ::std::size_t kField_m_FilledRange = 0x60u;
    static constexpr ::std::size_t kField_m_CurrentConfigIndex = 0x68u;
    static constexpr ::std::size_t kField_m_CurrentGroupWeightPairIndex = 0x6Cu;
    static constexpr ::std::size_t kField_m_CurrentElementIndex = 0x70u;
    static constexpr ::std::size_t kField_m_ActivePhaseIndex = 0x74u;
    static constexpr ::std::size_t kField_m_PhaseElapsed = 0x78u;
    static constexpr ::std::size_t kField_m_PhaseComputedSpeed = 0x7Cu;
    static constexpr ::std::size_t kField_m_PhaseConfigCursor = 0x80u;
    static constexpr ::std::size_t kField_m_PhaseCompleted = 0x84u;
    static constexpr ::std::size_t kField_m_LoadedPhaseConfigIndices = 0x88u;
    static constexpr ::std::size_t kField_m_StopEndpointSpawned = 0x90u;
    static constexpr ::std::size_t kField_m_StopEndpointSlider = 0x98u;
    static constexpr ::std::size_t kField_m_StopDockDistance = 0xA0u;
    static constexpr ::std::size_t kField_m_StopDockStartProgress = 0xA4u;
    static constexpr ::std::size_t kField_m_StopLastEndpointCenterOnTrack = 0xA8u;
    static constexpr ::std::size_t kField_m_StopLastEndpointCenterOnTrackValid = 0xACu;
    static constexpr ::std::size_t kField_m_SkipPhaseTimeOnce = 0xADu;
    static constexpr ::std::size_t kField_m_HasPendingConfigSwitch = 0xAEu;
    static constexpr ::std::size_t kField_m_PendingConfigIndex = 0xB0u;
    static constexpr ::std::size_t kField_m_PendingSwitchAfterCurrentGroup = 0xB4u;
    static constexpr ::std::size_t kField_m_PendingSkipAssetManagement = 0xB5u;
    static constexpr ::std::uint32_t kStatic_m_NextEndpointGroupId = 0x10920u;
    static constexpr ::std::uint32_t kStatic_m_MaxLoopCount = 0x10924u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8F4A50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8F4B40u;
    static constexpr ::std::uintptr_t kRva_get_PreviewMode = 0xE8ED1F0u;
    static constexpr ::std::uintptr_t kRva_set_PreviewMode = 0xE8ED200u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentConfig = 0xE8ED210u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentSpeed = 0xE8ED380u;
    static constexpr ::std::uintptr_t kRva_get_u_IsForward = 0xE8ED400u;
    static constexpr ::std::uintptr_t kRva_get_u_AnchorPositionOnTrack = 0xE8ED5A0u;
    static constexpr ::std::uintptr_t kRva_MFOMODLCIDP = 0xE8ED630u;
    static constexpr ::std::uintptr_t kRva_get_CurrentConfigIndex = 0xE8ED710u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE8ED720u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE8EDAD0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE8EEC00u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE8EEFE0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE8EF4B0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE8EF5C0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE8EF640u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE8EF680u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xE8EF6E0u;
    static constexpr int kSlot_MHFNJCLKNMG = 27;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE8EF740u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_KOCFHHPKAMO = 0xE8EF530u;
    static constexpr ::std::uintptr_t kRva_HFAFOBDFPLI = 0xE8F02E0u;
    static constexpr ::std::uintptr_t kRva_KCKGPPDFNHK = 0xE8F03B0u;
    static constexpr ::std::uintptr_t kRva_PCNDBBHMOKN = 0xE8F0430u;
    static constexpr ::std::uintptr_t kRva_BEJOBODHKNE = 0xE8F0550u;
    static constexpr ::std::uintptr_t kRva_IHAENAIGJAE = 0xE8F0280u;
    static constexpr ::std::uintptr_t kRva_IBCCKCAIPHF = 0xE8F0C30u;
    static constexpr ::std::uintptr_t kRva_FAPNGOBHKPF = 0xE8F0670u;
    static constexpr ::std::uintptr_t kRva_OFOHAEODGEA = 0xE8F1090u;
    static constexpr ::std::uintptr_t kRva_HGBAMGPBKAD = 0xE8F0F40u;
    static constexpr ::std::uintptr_t kRva_CDCDPCGKCFE = 0xE8F0C90u;
    static constexpr ::std::uintptr_t kRva_AJAGKOKBPMJ = 0xE8F0D40u;
    static constexpr ::std::uintptr_t kRva_CNGOABKBJKM = 0xE8F12D0u;
    static constexpr ::std::uintptr_t kRva_KCLCNKKKKNG = 0xE8F1430u;
    static constexpr ::std::uintptr_t kRva_MNDCJFDCODG = 0xE8F1700u;
    static constexpr ::std::uintptr_t kRva_AIKCBFJNDMG = 0xE8F19E0u;
    static constexpr ::std::uintptr_t kRva_MEBEGPMCELO = 0xE8F1C50u;
    static constexpr ::std::uintptr_t kRva_ONHMHFLFDGJ = 0xE8F1F80u;
    static constexpr ::std::uintptr_t kRva_FNNNGIGFNIK = 0xE8F1280u;
    static constexpr ::std::uintptr_t kRva_AKKGCBFLJGL = 0xE8F2280u;
    static constexpr ::std::uintptr_t kRva_HEBJLGHEFCA = 0xE8F23F0u;
    static constexpr ::std::uintptr_t kRva_KLPCCHHFAHE = 0xE8F24E0u;
    static constexpr ::std::uintptr_t kRva_NFKMIDIPMMG = 0xE8EE9C0u;
    static constexpr ::std::uintptr_t kRva_FBEIKKJAKHE = 0xE8F2660u;
    static constexpr ::std::uintptr_t kRva_AHCKLCNKGBG = 0xE8F29E0u;
    static constexpr ::std::uintptr_t kRva_EGHPOPIAEDF = 0xE8F2AE0u;
    static constexpr ::std::uintptr_t kRva_FPLDJIHKCJK = 0xE8F2960u;
    static constexpr ::std::uintptr_t kRva_DCNICNGGHJK = 0xE8F2C40u;
    static constexpr ::std::uintptr_t kRva_LNPEKGHDIIP = 0xE8F2CF0u;
    static constexpr ::std::uintptr_t kRva_GAIOPOHGCIH = 0xE8F2DD0u;
    static constexpr ::std::uintptr_t kRva_MAHPJNEPJGK = 0xE8F2E70u;
    static constexpr ::std::uintptr_t kRva_BLNIJMNJHPD = 0xE8F2F10u;
    static constexpr ::std::uintptr_t kRva_CHMKJAFFDHD = 0xE8F3170u;
    static constexpr ::std::uintptr_t kRva_JJGHJNAABCM = 0xE8F3320u;
    static constexpr ::std::uintptr_t kRva_FMMOCCBKFPA = 0xE8F3600u;
    static constexpr ::std::uintptr_t kRva_EDFFBLFHOGO = 0xE8F37C0u;
    static constexpr ::std::uintptr_t kRva_EDFFBLFHOGO_2 = 0xE8EEC70u;
    static constexpr ::std::uintptr_t kRva_LHHBFAAJHCI = 0xE8EDE10u;
    static constexpr ::std::uintptr_t kRva_IGEAPHPJONH = 0xE8F3870u;
    static constexpr ::std::uintptr_t kRva_OLNPHEPNAHP = 0xE8F3D00u;
    static constexpr ::std::uintptr_t kRva_KHCOLFELLPD = 0xE8EEBA0u;
    static constexpr ::std::uintptr_t kRva_MHFCMBNKMHD = 0xE8EE960u;
    static constexpr ::std::uintptr_t kRva_OEAKGCNIKOA = 0xE8F3E70u;
    static constexpr ::std::uintptr_t kRva_JMMMHIGBNBB = 0xE8F40D0u;
    static constexpr ::std::uintptr_t kRva_GKABJFGMNCP = 0xE8F4160u;
    static constexpr ::std::uintptr_t kRva_PBDKGLFEMOK = 0xE8F3810u;
    static constexpr ::std::uintptr_t kRva_PMEELILDEFE = 0xE8F4250u;
    static constexpr ::std::uintptr_t kRva_DOJMIGMCCIL = 0xE8F4310u;
    static constexpr ::std::uintptr_t kRva_PPJOGFADAAH = 0xE8F2380u;
    static constexpr ::std::uintptr_t kRva_PKKHHBLLDBK = 0xE8F4450u;
    static constexpr ::std::uintptr_t kRva_MOJJBPBAFFA = 0xE8EF8E0u;
    static constexpr ::std::uintptr_t kRva_KPOHGADNNCE = 0xE8EEB20u;
    static constexpr ::std::uintptr_t kRva_JDBAJLPKCOB = 0xE8F44F0u;
    static constexpr ::std::uintptr_t kRva_HFMJFBKOPMK = 0xE8EE090u;
    static constexpr ::std::uintptr_t kRva_JHODNFKKFLE = 0xE8F48F0u;
    static constexpr ::std::uintptr_t kRva_FGDJNECEJLJ = 0xE8EF2A0u;
    static constexpr ::std::uintptr_t kRva_DDDADBCKJCE = 0xE8F46B0u;
    static constexpr ::std::uintptr_t kRva_MJAEBFHACKG = 0xE8F4780u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE8ED340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerateBehavior_TypeDefinitionIndex = 74098u;
#pragma pack(push, 1)
class LoopGenerateBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using GenerateConfig = ::RPG::Client::LoopGenerateBehavior__GenerateConfig;
    using FBBFAKCAFAN = ::RPG::Client::LoopGenerateBehavior__FBBFAKCAFAN;
    using SliderTemplate = ::RPG::Client::LoopGenerateBehavior__SliderTemplate;
    using GroupWeightPair = ::RPG::Client::LoopGenerateBehavior__GroupWeightPair;
    using RuntimeSlider = ::RPG::Client::LoopGenerateBehavior__RuntimeSlider;
    using TrackMode = ::RPG::Client::LoopGenerateBehavior__TrackMode;
    using RunMode = ::RPG::Client::LoopGenerateBehavior__RunMode;
    using SegmentType = ::RPG::Client::LoopGenerateBehavior__SegmentType;
    using PhaseType = ::RPG::Client::LoopGenerateBehavior__PhaseType;
    using PhaseConfig = ::RPG::Client::LoopGenerateBehavior__PhaseConfig;
    ::System::Boolean m_PreviewMode_k_u_BackingField; // 0x38
    ::System::Boolean m_IsTransitionState; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single m_TransitionSpeed; // 0x3C
    ::System::Boolean m_IfUseTempSpeed; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single m_TempSpeed; // 0x44
    ::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>* m_CurrentUnusedSliderPool; // 0x48
    ::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>* m_CurrentUsedSliderPool; // 0x50
    ::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>* m_LastUsedSliderPool; // 0x58
    ::UnityEngine::Vector2 m_FilledRange; // 0x60
    ::System::Int32 m_CurrentConfigIndex; // 0x68
    ::System::Int32 m_CurrentGroupWeightPairIndex; // 0x6C
    ::System::Int32 m_CurrentElementIndex; // 0x70
    ::System::Int32 m_ActivePhaseIndex; // 0x74
    ::System::Single m_PhaseElapsed; // 0x78
    ::System::Single m_PhaseComputedSpeed; // 0x7C
    ::System::Int32 m_PhaseConfigCursor; // 0x80
    ::System::Boolean m_PhaseCompleted; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::Il2CppList<::System::Int32>* m_LoadedPhaseConfigIndices; // 0x88
    ::System::Boolean m_StopEndpointSpawned; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* m_StopEndpointSlider; // 0x98
    ::System::Single m_StopDockDistance; // 0xA0
    ::System::Single m_StopDockStartProgress; // 0xA4
    ::System::Single m_StopLastEndpointCenterOnTrack; // 0xA8
    ::System::Boolean m_StopLastEndpointCenterOnTrackValid; // 0xAC
    ::System::Boolean m_SkipPhaseTimeOnce; // 0xAD
    ::System::Boolean m_HasPendingConfigSwitch; // 0xAE
    ::std::uint8_t _pad_0xAF[0x1];
    ::System::Int32 m_PendingConfigIndex; // 0xB0
    ::System::Boolean m_PendingSwitchAfterCurrentGroup; // 0xB4
    ::System::Boolean m_PendingSkipAssetManagement; // 0xB5
    ::std::uint8_t _tail_pad_0xB6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_NextEndpointGroupId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LoopGenerateBehavior_TypeDefinitionIndex, 0x10920u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MaxLoopCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LoopGenerateBehavior_TypeDefinitionIndex, 0x10924u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8F4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8F4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_PreviewMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewMode { static constexpr ::std::uintptr_t rva = 0xE8ED1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewMode"; using Fn = Fn_get_PreviewMode; };
    ::System::Boolean get_PreviewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_PREVIEWMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_PREVIEWMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviewMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PreviewMode { static constexpr ::std::uintptr_t rva = 0xE8ED200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviewMode"; using Fn = Fn_set_PreviewMode; };
    ::System::Void set_PreviewMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_SET_PREVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_SET_PREVIEWMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CurrentConfig = ::RPG::Client::LoopGenerateBehavior__GenerateConfig (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentConfig { static constexpr ::std::uintptr_t rva = 0xE8ED210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentConfig"; using Fn = Fn_get_u_CurrentConfig; };
    ::RPG::Client::LoopGenerateBehavior__GenerateConfig get_u_CurrentConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_CURRENTCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerateBehavior__GenerateConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_CURRENTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CurrentSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentSpeed { static constexpr ::std::uintptr_t rva = 0xE8ED380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentSpeed"; using Fn = Fn_get_u_CurrentSpeed; };
    ::System::Single get_u_CurrentSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_CURRENTSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_CURRENTSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsForward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsForward { static constexpr ::std::uintptr_t rva = 0xE8ED400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsForward"; using Fn = Fn_get_u_IsForward; };
    ::System::Boolean get_u_IsForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_ISFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_ISFORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_AnchorPositionOnTrack = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AnchorPositionOnTrack { static constexpr ::std::uintptr_t rva = 0xE8ED5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AnchorPositionOnTrack"; using Fn = Fn_get_u_AnchorPositionOnTrack; };
    ::System::Single get_u_AnchorPositionOnTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_ANCHORPOSITIONONTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_ANCHORPOSITIONONTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFOMODLCIDP = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MFOMODLCIDP { static constexpr ::std::uintptr_t rva = 0xE8ED630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFOMODLCIDP"; using Fn = Fn_MFOMODLCIDP; };
    ::System::Single MFOMODLCIDP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_MFOMODLCIDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_MFOMODLCIDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentConfigIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentConfigIndex { static constexpr ::std::uintptr_t rva = 0xE8ED710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentConfigIndex"; using Fn = Fn_get_CurrentConfigIndex; };
    ::System::Int32 get_CurrentConfigIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_CURRENTCONFIGINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_CURRENTCONFIGINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE8ED720u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE8EDAD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE8EEC00u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE8EEFE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE8EF4B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE8EF5C0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE8EF640u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE8EF680u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xE8EF6E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE8EF740u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_KOCFHHPKAMO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KOCFHHPKAMO { static constexpr ::std::uintptr_t rva = 0xE8EF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOCFHHPKAMO"; using Fn = Fn_KOCFHHPKAMO; };
    ::System::Void KOCFHHPKAMO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_KOCFHHPKAMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_KOCFHHPKAMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFAFOBDFPLI = ::System::Void (*)(::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HFAFOBDFPLI { static constexpr ::std::uintptr_t rva = 0xE8F02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFAFOBDFPLI"; using Fn = Fn_HFAFOBDFPLI; };
    static ::System::Void HFAFOBDFPLI(::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_HFAFOBDFPLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_HFAFOBDFPLI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KCKGPPDFNHK = ::System::Void (*)(::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KCKGPPDFNHK { static constexpr ::std::uintptr_t rva = 0xE8F03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGPPDFNHK"; using Fn = Fn_KCKGPPDFNHK; };
    static ::System::Void KCKGPPDFNHK(::RPG::Client::LoopGenerateBehavior__RuntimeSlider* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_KCKGPPDFNHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_KCKGPPDFNHK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PCNDBBHMOKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNDBBHMOKN { static constexpr ::std::uintptr_t rva = 0xE8F0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCNDBBHMOKN"; using Fn = Fn_PCNDBBHMOKN; };
    ::System::Void PCNDBBHMOKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_PCNDBBHMOKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_PCNDBBHMOKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEJOBODHKNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEJOBODHKNE { static constexpr ::std::uintptr_t rva = 0xE8F0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJOBODHKNE"; using Fn = Fn_BEJOBODHKNE; };
    ::System::Void BEJOBODHKNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_BEJOBODHKNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_BEJOBODHKNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHAENAIGJAE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHAENAIGJAE { static constexpr ::std::uintptr_t rva = 0xE8F0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHAENAIGJAE"; using Fn = Fn_IHAENAIGJAE; };
    ::System::Void IHAENAIGJAE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_IHAENAIGJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_IHAENAIGJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBCCKCAIPHF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IBCCKCAIPHF { static constexpr ::std::uintptr_t rva = 0xE8F0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCCKCAIPHF"; using Fn = Fn_IBCCKCAIPHF; };
    ::System::Void IBCCKCAIPHF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_IBCCKCAIPHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_IBCCKCAIPHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAPNGOBHKPF = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FAPNGOBHKPF { static constexpr ::std::uintptr_t rva = 0xE8F0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAPNGOBHKPF"; using Fn = Fn_FAPNGOBHKPF; };
    ::System::Void FAPNGOBHKPF(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_FAPNGOBHKPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_FAPNGOBHKPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFOHAEODGEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFOHAEODGEA { static constexpr ::std::uintptr_t rva = 0xE8F1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFOHAEODGEA"; using Fn = Fn_OFOHAEODGEA; };
    ::System::Void OFOHAEODGEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_OFOHAEODGEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_OFOHAEODGEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGBAMGPBKAD = ::System::Void (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*);
    struct Hook_HGBAMGPBKAD { static constexpr ::std::uintptr_t rva = 0xE8F0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGBAMGPBKAD"; using Fn = Fn_HGBAMGPBKAD; };
    ::System::Void HGBAMGPBKAD(::RPG::Client::LoopGenerateBehavior__RuntimeSlider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_HGBAMGPBKAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_HGBAMGPBKAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDCDPCGKCFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDCDPCGKCFE { static constexpr ::std::uintptr_t rva = 0xE8F0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDCDPCGKCFE"; using Fn = Fn_CDCDPCGKCFE; };
    ::System::Void CDCDPCGKCFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_CDCDPCGKCFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_CDCDPCGKCFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJAGKOKBPMJ = ::System::Void (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*);
    struct Hook_AJAGKOKBPMJ { static constexpr ::std::uintptr_t rva = 0xE8F0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJAGKOKBPMJ"; using Fn = Fn_AJAGKOKBPMJ; };
    ::System::Void AJAGKOKBPMJ(::RPG::Client::LoopGenerateBehavior__RuntimeSlider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_AJAGKOKBPMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_AJAGKOKBPMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNGOABKBJKM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CNGOABKBJKM { static constexpr ::std::uintptr_t rva = 0xE8F12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNGOABKBJKM"; using Fn = Fn_CNGOABKBJKM; };
    ::System::Boolean CNGOABKBJKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_CNGOABKBJKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_CNGOABKBJKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KCLCNKKKKNG = ::RPG::Client::LoopGenerateBehavior__FBBFAKCAFAN (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KCLCNKKKKNG { static constexpr ::std::uintptr_t rva = 0xE8F1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCLCNKKKKNG"; using Fn = Fn_KCLCNKKKKNG; };
    ::RPG::Client::LoopGenerateBehavior__FBBFAKCAFAN KCLCNKKKKNG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_KCLCNKKKKNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerateBehavior__FBBFAKCAFAN (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_KCLCNKKKKNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNDCJFDCODG = ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, ::RPG::Client::LoopGenerateBehavior__SliderTemplate, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MNDCJFDCODG { static constexpr ::std::uintptr_t rva = 0xE8F1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDCJFDCODG"; using Fn = Fn_MNDCJFDCODG; };
    ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* MNDCJFDCODG(::RPG::Client::LoopGenerateBehavior__SliderTemplate a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_MNDCJFDCODG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, ::RPG::Client::LoopGenerateBehavior__SliderTemplate, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_MNDCJFDCODG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AIKCBFJNDMG = ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AIKCBFJNDMG { static constexpr ::std::uintptr_t rva = 0xE8F19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIKCBFJNDMG"; using Fn = Fn_AIKCBFJNDMG; };
    ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* AIKCBFJNDMG(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_AIKCBFJNDMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_AIKCBFJNDMG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MEBEGPMCELO = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_MEBEGPMCELO { static constexpr ::std::uintptr_t rva = 0xE8F1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBEGPMCELO"; using Fn = Fn_MEBEGPMCELO; };
    ::System::Boolean MEBEGPMCELO(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_MEBEGPMCELO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_MEBEGPMCELO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONHMHFLFDGJ = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppList<::System::Int32>**, const ::MethodInfo*);
    struct Hook_ONHMHFLFDGJ { static constexpr ::std::uintptr_t rva = 0xE8F1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONHMHFLFDGJ"; using Fn = Fn_ONHMHFLFDGJ; };
    ::System::Boolean ONHMHFLFDGJ(::System::Int32 a1, ::Il2CppList<::System::Int32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_ONHMHFLFDGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppList<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_ONHMHFLFDGJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNNNGIGFNIK = ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, const ::MethodInfo*);
    struct Hook_FNNNGIGFNIK { static constexpr ::std::uintptr_t rva = 0xE8F1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNNGIGFNIK"; using Fn = Fn_FNNNGIGFNIK; };
    ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* FNNNGIGFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_FNNNGIGFNIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_FNNNGIGFNIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKKGCBFLJGL = ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AKKGCBFLJGL { static constexpr ::std::uintptr_t rva = 0xE8F2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKKGCBFLJGL"; using Fn = Fn_AKKGCBFLJGL; };
    ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* AKKGCBFLJGL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_AKKGCBFLJGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_AKKGCBFLJGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEBJLGHEFCA = ::System::Void (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HEBJLGHEFCA { static constexpr ::std::uintptr_t rva = 0xE8F23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEBJLGHEFCA"; using Fn = Fn_HEBJLGHEFCA; };
    ::System::Void HEBJLGHEFCA(::RPG::Client::LoopGenerateBehavior__RuntimeSlider* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_HEBJLGHEFCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_HEBJLGHEFCA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KLPCCHHFAHE = ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KLPCCHHFAHE { static constexpr ::std::uintptr_t rva = 0xE8F24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLPCCHHFAHE"; using Fn = Fn_KLPCCHHFAHE; };
    ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* KLPCCHHFAHE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_KLPCCHHFAHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_KLPCCHHFAHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFKMIDIPMMG = ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NFKMIDIPMMG { static constexpr ::std::uintptr_t rva = 0xE8EE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFKMIDIPMMG"; using Fn = Fn_NFKMIDIPMMG; };
    ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* NFKMIDIPMMG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_NFKMIDIPMMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_NFKMIDIPMMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBEIKKJAKHE = ::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FBEIKKJAKHE { static constexpr ::std::uintptr_t rva = 0xE8F2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBEIKKJAKHE"; using Fn = Fn_FBEIKKJAKHE; };
    ::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>* FBEIKKJAKHE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_FBEIKKJAKHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_FBEIKKJAKHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHCKLCNKGBG = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_AHCKLCNKGBG { static constexpr ::std::uintptr_t rva = 0xE8F29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHCKLCNKGBG"; using Fn = Fn_AHCKLCNKGBG; };
    ::System::Void AHCKLCNKGBG(::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_AHCKLCNKGBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_AHCKLCNKGBG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGHPOPIAEDF = ::System::Void (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_EGHPOPIAEDF { static constexpr ::std::uintptr_t rva = 0xE8F2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGHPOPIAEDF"; using Fn = Fn_EGHPOPIAEDF; };
    ::System::Void EGHPOPIAEDF(::RPG::Client::LoopGenerateBehavior__RuntimeSlider* a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_EGHPOPIAEDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_EGHPOPIAEDF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FPLDJIHKCJK = ::System::Single (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*);
    struct Hook_FPLDJIHKCJK { static constexpr ::std::uintptr_t rva = 0xE8F2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPLDJIHKCJK"; using Fn = Fn_FPLDJIHKCJK; };
    ::System::Single FPLDJIHKCJK(::RPG::Client::LoopGenerateBehavior__RuntimeSlider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_FPLDJIHKCJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_FPLDJIHKCJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCNICNGGHJK = ::System::Void (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*);
    struct Hook_DCNICNGGHJK { static constexpr ::std::uintptr_t rva = 0xE8F2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCNICNGGHJK"; using Fn = Fn_DCNICNGGHJK; };
    ::System::Void DCNICNGGHJK(::RPG::Client::LoopGenerateBehavior__RuntimeSlider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_DCNICNGGHJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_DCNICNGGHJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNPEKGHDIIP = ::System::Single (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*);
    struct Hook_LNPEKGHDIIP { static constexpr ::std::uintptr_t rva = 0xE8F2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNPEKGHDIIP"; using Fn = Fn_LNPEKGHDIIP; };
    ::System::Single LNPEKGHDIIP(::RPG::Client::LoopGenerateBehavior__RuntimeSlider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_LNPEKGHDIIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_LNPEKGHDIIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAIOPOHGCIH = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GAIOPOHGCIH { static constexpr ::std::uintptr_t rva = 0xE8F2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAIOPOHGCIH"; using Fn = Fn_GAIOPOHGCIH; };
    static ::System::Boolean GAIOPOHGCIH(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GAIOPOHGCIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GAIOPOHGCIH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MAHPJNEPJGK = ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MAHPJNEPJGK { static constexpr ::std::uintptr_t rva = 0xE8F2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAHPJNEPJGK"; using Fn = Fn_MAHPJNEPJGK; };
    ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* MAHPJNEPJGK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_MAHPJNEPJGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerateBehavior__RuntimeSlider* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_MAHPJNEPJGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLNIJMNJHPD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLNIJMNJHPD { static constexpr ::std::uintptr_t rva = 0xE8F2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLNIJMNJHPD"; using Fn = Fn_BLNIJMNJHPD; };
    ::System::Void BLNIJMNJHPD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_BLNIJMNJHPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_BLNIJMNJHPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHMKJAFFDHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHMKJAFFDHD { static constexpr ::std::uintptr_t rva = 0xE8F3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMKJAFFDHD"; using Fn = Fn_CHMKJAFFDHD; };
    ::System::Void CHMKJAFFDHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_CHMKJAFFDHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_CHMKJAFFDHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJGHJNAABCM = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single*, const ::MethodInfo*);
    struct Hook_JJGHJNAABCM { static constexpr ::std::uintptr_t rva = 0xE8F3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHJNAABCM"; using Fn = Fn_JJGHJNAABCM; };
    ::System::Boolean JJGHJNAABCM(::System::Int32 a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_JJGHJNAABCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_JJGHJNAABCM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMMOCCBKFPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMMOCCBKFPA { static constexpr ::std::uintptr_t rva = 0xE8F3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMOCCBKFPA"; using Fn = Fn_FMMOCCBKFPA; };
    ::System::Void FMMOCCBKFPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_FMMOCCBKFPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_FMMOCCBKFPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDFFBLFHOGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDFFBLFHOGO { static constexpr ::std::uintptr_t rva = 0xE8F37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFFBLFHOGO"; using Fn = Fn_EDFFBLFHOGO; };
    ::System::Void EDFFBLFHOGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_EDFFBLFHOGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_EDFFBLFHOGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDFFBLFHOGO_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EDFFBLFHOGO_2 { static constexpr ::std::uintptr_t rva = 0xE8EEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFFBLFHOGO"; using Fn = Fn_EDFFBLFHOGO_2; };
    ::System::Void EDFFBLFHOGO_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_EDFFBLFHOGO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_EDFFBLFHOGO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHHBFAAJHCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHHBFAAJHCI { static constexpr ::std::uintptr_t rva = 0xE8EDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHBFAAJHCI"; using Fn = Fn_LHHBFAAJHCI; };
    ::System::Void LHHBFAAJHCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_LHHBFAAJHCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_LHHBFAAJHCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGEAPHPJONH = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IGEAPHPJONH { static constexpr ::std::uintptr_t rva = 0xE8F3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGEAPHPJONH"; using Fn = Fn_IGEAPHPJONH; };
    ::System::Void IGEAPHPJONH(::System::Int32 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_IGEAPHPJONH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_IGEAPHPJONH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OLNPHEPNAHP = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OLNPHEPNAHP { static constexpr ::std::uintptr_t rva = 0xE8F3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLNPHEPNAHP"; using Fn = Fn_OLNPHEPNAHP; };
    ::System::Void OLNPHEPNAHP(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_OLNPHEPNAHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_OLNPHEPNAHP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KHCOLFELLPD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KHCOLFELLPD { static constexpr ::std::uintptr_t rva = 0xE8EEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHCOLFELLPD"; using Fn = Fn_KHCOLFELLPD; };
    ::System::Void KHCOLFELLPD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_KHCOLFELLPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_KHCOLFELLPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHFCMBNKMHD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MHFCMBNKMHD { static constexpr ::std::uintptr_t rva = 0xE8EE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHFCMBNKMHD"; using Fn = Fn_MHFCMBNKMHD; };
    ::System::Void MHFCMBNKMHD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_MHFCMBNKMHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_MHFCMBNKMHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEAKGCNIKOA = ::System::Single (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OEAKGCNIKOA { static constexpr ::std::uintptr_t rva = 0xE8F3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEAKGCNIKOA"; using Fn = Fn_OEAKGCNIKOA; };
    ::System::Single OEAKGCNIKOA(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_OEAKGCNIKOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_OEAKGCNIKOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMMMHIGBNBB = ::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_JMMMHIGBNBB { static constexpr ::std::uintptr_t rva = 0xE8F40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMMMHIGBNBB"; using Fn = Fn_JMMMHIGBNBB; };
    ::System::Single JMMMHIGBNBB(::UnityEngine::AnimationCurve* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_JMMMHIGBNBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_JMMMHIGBNBB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GKABJFGMNCP = ::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_GKABJFGMNCP { static constexpr ::std::uintptr_t rva = 0xE8F4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKABJFGMNCP"; using Fn = Fn_GKABJFGMNCP; };
    ::System::Single GKABJFGMNCP(::UnityEngine::AnimationCurve* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GKABJFGMNCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GKABJFGMNCP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PBDKGLFEMOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBDKGLFEMOK { static constexpr ::std::uintptr_t rva = 0xE8F3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBDKGLFEMOK"; using Fn = Fn_PBDKGLFEMOK; };
    ::System::Void PBDKGLFEMOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_PBDKGLFEMOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_PBDKGLFEMOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMEELILDEFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PMEELILDEFE { static constexpr ::std::uintptr_t rva = 0xE8F4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMEELILDEFE"; using Fn = Fn_PMEELILDEFE; };
    ::System::Boolean PMEELILDEFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_PMEELILDEFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_PMEELILDEFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOJMIGMCCIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOJMIGMCCIL { static constexpr ::std::uintptr_t rva = 0xE8F4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOJMIGMCCIL"; using Fn = Fn_DOJMIGMCCIL; };
    ::System::Void DOJMIGMCCIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_DOJMIGMCCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_DOJMIGMCCIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPJOGFADAAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPJOGFADAAH { static constexpr ::std::uintptr_t rva = 0xE8F2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPJOGFADAAH"; using Fn = Fn_PPJOGFADAAH; };
    ::System::Void PPJOGFADAAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_PPJOGFADAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_PPJOGFADAAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKKHHBLLDBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKKHHBLLDBK { static constexpr ::std::uintptr_t rva = 0xE8F4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKKHHBLLDBK"; using Fn = Fn_PKKHHBLLDBK; };
    ::System::Void PKKHHBLLDBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_PKKHHBLLDBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_PKKHHBLLDBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOJJBPBAFFA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MOJJBPBAFFA { static constexpr ::std::uintptr_t rva = 0xE8EF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOJJBPBAFFA"; using Fn = Fn_MOJJBPBAFFA; };
    ::System::Void MOJJBPBAFFA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_MOJJBPBAFFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_MOJJBPBAFFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPOHGADNNCE = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*);
    struct Hook_KPOHGADNNCE { static constexpr ::std::uintptr_t rva = 0xE8EEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPOHGADNNCE"; using Fn = Fn_KPOHGADNNCE; };
    ::System::Void KPOHGADNNCE(::System::Int32 a1, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_KPOHGADNNCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_KPOHGADNNCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDBAJLPKCOB = ::System::Void (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*);
    struct Hook_JDBAJLPKCOB { static constexpr ::std::uintptr_t rva = 0xE8F44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDBAJLPKCOB"; using Fn = Fn_JDBAJLPKCOB; };
    ::System::Void JDBAJLPKCOB(::RPG::Client::LoopGenerateBehavior__RuntimeSlider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_JDBAJLPKCOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoopGenerateBehavior__RuntimeSlider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_JDBAJLPKCOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFMJFBKOPMK = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HFMJFBKOPMK { static constexpr ::std::uintptr_t rva = 0xE8EE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMJFBKOPMK"; using Fn = Fn_HFMJFBKOPMK; };
    ::System::Void HFMJFBKOPMK(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_HFMJFBKOPMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_HFMJFBKOPMK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JHODNFKKFLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHODNFKKFLE { static constexpr ::std::uintptr_t rva = 0xE8F48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHODNFKKFLE"; using Fn = Fn_JHODNFKKFLE; };
    ::System::Void JHODNFKKFLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_JHODNFKKFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_JHODNFKKFLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGDJNECEJLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGDJNECEJLJ { static constexpr ::std::uintptr_t rva = 0xE8EF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGDJNECEJLJ"; using Fn = Fn_FGDJNECEJLJ; };
    ::System::Void FGDJNECEJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_FGDJNECEJLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_FGDJNECEJLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDDADBCKJCE = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DDDADBCKJCE { static constexpr ::std::uintptr_t rva = 0xE8F46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDDADBCKJCE"; using Fn = Fn_DDDADBCKJCE; };
    ::System::Boolean DDDADBCKJCE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_DDDADBCKJCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_DDDADBCKJCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJAEBFHACKG = ::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MJAEBFHACKG { static constexpr ::std::uintptr_t rva = 0xE8F4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJAEBFHACKG"; using Fn = Fn_MJAEBFHACKG; };
    ::System::Single MJAEBFHACKG(::UnityEngine::AnimationCurve* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_MJAEBFHACKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_MJAEBFHACKG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::LoopGenerateMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE8ED340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::LoopGenerateMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerateMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerateBehavior) == 0xB8, "LoopGenerateBehavior size mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_PreviewMode_k_u_BackingField) == 0x38, "LoopGenerateBehavior.m_PreviewMode_k_u_BackingField offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_IsTransitionState) == 0x39, "LoopGenerateBehavior.m_IsTransitionState offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_TransitionSpeed) == 0x3C, "LoopGenerateBehavior.m_TransitionSpeed offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_IfUseTempSpeed) == 0x40, "LoopGenerateBehavior.m_IfUseTempSpeed offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_TempSpeed) == 0x44, "LoopGenerateBehavior.m_TempSpeed offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_CurrentUnusedSliderPool) == 0x48, "LoopGenerateBehavior.m_CurrentUnusedSliderPool offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_CurrentUsedSliderPool) == 0x50, "LoopGenerateBehavior.m_CurrentUsedSliderPool offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_LastUsedSliderPool) == 0x58, "LoopGenerateBehavior.m_LastUsedSliderPool offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_FilledRange) == 0x60, "LoopGenerateBehavior.m_FilledRange offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_CurrentConfigIndex) == 0x68, "LoopGenerateBehavior.m_CurrentConfigIndex offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_CurrentGroupWeightPairIndex) == 0x6C, "LoopGenerateBehavior.m_CurrentGroupWeightPairIndex offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_CurrentElementIndex) == 0x70, "LoopGenerateBehavior.m_CurrentElementIndex offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_ActivePhaseIndex) == 0x74, "LoopGenerateBehavior.m_ActivePhaseIndex offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_PhaseElapsed) == 0x78, "LoopGenerateBehavior.m_PhaseElapsed offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_PhaseComputedSpeed) == 0x7C, "LoopGenerateBehavior.m_PhaseComputedSpeed offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_PhaseConfigCursor) == 0x80, "LoopGenerateBehavior.m_PhaseConfigCursor offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_PhaseCompleted) == 0x84, "LoopGenerateBehavior.m_PhaseCompleted offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_LoadedPhaseConfigIndices) == 0x88, "LoopGenerateBehavior.m_LoadedPhaseConfigIndices offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_StopEndpointSpawned) == 0x90, "LoopGenerateBehavior.m_StopEndpointSpawned offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_StopEndpointSlider) == 0x98, "LoopGenerateBehavior.m_StopEndpointSlider offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_StopDockDistance) == 0xA0, "LoopGenerateBehavior.m_StopDockDistance offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_StopDockStartProgress) == 0xA4, "LoopGenerateBehavior.m_StopDockStartProgress offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_StopLastEndpointCenterOnTrack) == 0xA8, "LoopGenerateBehavior.m_StopLastEndpointCenterOnTrack offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_StopLastEndpointCenterOnTrackValid) == 0xAC, "LoopGenerateBehavior.m_StopLastEndpointCenterOnTrackValid offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_SkipPhaseTimeOnce) == 0xAD, "LoopGenerateBehavior.m_SkipPhaseTimeOnce offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_HasPendingConfigSwitch) == 0xAE, "LoopGenerateBehavior.m_HasPendingConfigSwitch offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_PendingConfigIndex) == 0xB0, "LoopGenerateBehavior.m_PendingConfigIndex offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_PendingSwitchAfterCurrentGroup) == 0xB4, "LoopGenerateBehavior.m_PendingSwitchAfterCurrentGroup offset mismatch");
static_assert(offsetof(LoopGenerateBehavior, m_PendingSkipAssetManagement) == 0xB5, "LoopGenerateBehavior.m_PendingSkipAssetManagement offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
