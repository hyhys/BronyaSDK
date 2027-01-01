#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEmoPlayableGraph__BlinkState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEmoPlayableGraph__EyeState.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationClipPlayable.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationLayerMixerPlayable.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationMixerPlayable.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationPlayableOutput.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CTOR_OFFSET UNITYSDK_OFFSET(0xEC2A990)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC2A9D0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_EMOTIONPLAYABLEGRAPH_OFFSET UNITYSDK_OFFSET(0xEC24F40)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xEC24F50)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_PLAYABLEGRAPH_OFFSET UNITYSDK_OFFSET(0xEC24F60)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_FADEOUTAUTOBLINK_OFFSET UNITYSDK_OFFSET(0xEC24F70)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SET_FADEOUTAUTOBLINK_OFFSET UNITYSDK_OFFSET(0xEC24F80)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_ALWAYSEVALUATE_OFFSET UNITYSDK_OFFSET(0xEC24F90)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SET_ALWAYSEVALUATE_OFFSET UNITYSDK_OFFSET(0xEC24FA0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_FACERENDERER_OFFSET UNITYSDK_OFFSET(0xEC24FB0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SET_FACERENDERER_OFFSET UNITYSDK_OFFSET(0xEC24FC0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONAUDIOLANGUAGECHANGED_OFFSET UNITYSDK_OFFSET(0xEC24FD0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_TRYINIT_OFFSET UNITYSDK_OFFSET(0xEC25060)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETUSENEWEMO_OFFSET UNITYSDK_OFFSET(0xEC25350)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_REBUILDEMOTIONGRAPHFORSYSTEMSWITCH_OFFSET UNITYSDK_OFFSET(0xEC25540)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_DESTROY_OFFSET UNITYSDK_OFFSET(0xEC25590)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETCLIP_OFFSET UNITYSDK_OFFSET(0xEC256D0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETOUTPUT_OFFSET UNITYSDK_OFFSET(0xEC257E0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETENABLEAUTOBLINKSTATE_OFFSET UNITYSDK_OFFSET(0xEC25880)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETAUTOBLINKWITHCURREYESTATE_OFFSET UNITYSDK_OFFSET(0xEC25B30)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_AUTOBLINKWITHEYESTATE_OFFSET UNITYSDK_OFFSET(0xEC25B90)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETENABLEAUTOBLICKWITHEYESTATE_OFFSET UNITYSDK_OFFSET(0xEC25C60)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETMASKRENDERER_OFFSET UNITYSDK_OFFSET(0xEC25D00)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_TRIGGERBLINKINGEYECLOSE_OFFSET UNITYSDK_OFFSET(0xEC25D50)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CANBLINK_OFFSET UNITYSDK_OFFSET(0xEC25EC0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CHCJOCNOOCI_OFFSET UNITYSDK_OFFSET(0xEC25F20)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_INKHENJANGA_OFFSET UNITYSDK_OFFSET(0xEC25120)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GFOKMNFMICG_OFFSET UNITYSDK_OFFSET(0xEC25AD0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BFBGELDBPDI_OFFSET UNITYSDK_OFFSET(0xEC27830)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_FKPDKDBNIHE_OFFSET UNITYSDK_OFFSET(0xEC25970)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_JKOIMJBKONE_OFFSET UNITYSDK_OFFSET(0xEC278A0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BIEFAGFIDGN_OFFSET UNITYSDK_OFFSET(0xEC27960)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BKLBJHFMJCH_OFFSET UNITYSDK_OFFSET(0xEC27B60)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CBBMCMCBGDO_OFFSET UNITYSDK_OFFSET(0xEC27BE0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_KAIOKHAMDJF_OFFSET UNITYSDK_OFFSET(0xEC25DA0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ELAKEDPGHLH_OFFSET UNITYSDK_OFFSET(0xEC26EE0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_DFMHLMGMPNH_OFFSET UNITYSDK_OFFSET(0xEC281A0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_FLHHNACOFAM_OFFSET UNITYSDK_OFFSET(0xEC28640)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GJLHIJOAPON_OFFSET UNITYSDK_OFFSET(0xEC274E0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_EFCLPOLIAFA_OFFSET UNITYSDK_OFFSET(0xEC28740)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_NJNIEPHBGLG_OFFSET UNITYSDK_OFFSET(0xEC28980)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_EFEEIAFLJGA_OFFSET UNITYSDK_OFFSET(0xEC28A20)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_MCBALAGNBJF_OFFSET UNITYSDK_OFFSET(0xEC28C30)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_JGKGPGCBOCP_OFFSET UNITYSDK_OFFSET(0xEC28C90)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GLHAAKOIFAC_OFFSET UNITYSDK_OFFSET(0xEC28E20)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC28F50)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_START_OFFSET UNITYSDK_OFFSET(0xEC29060)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC29100)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC29290)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_TICKBEFOREEVALUATE_OFFSET UNITYSDK_OFFSET(0xEC29400)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETPLAYABLEGRAPH_OFFSET UNITYSDK_OFFSET(0xEC29700)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_TICKAFTEREVALUATE_OFFSET UNITYSDK_OFFSET(0xEC297A0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC29860)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONOWNERRECYCLE_OFFSET UNITYSDK_OFFSET(0xEC299F0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_OHGBFAIGMLM_OFFSET UNITYSDK_OFFSET(0xEC26020)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_RESETPERMANENTCLIP_OFFSET UNITYSDK_OFFSET(0xEC27630)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETTALKPERMANENT_OFFSET UNITYSDK_OFFSET(0xEC29D90)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_STOPTALKPERMANENT_OFFSET UNITYSDK_OFFSET(0xEC2A050)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_HNMENJACELE_OFFSET UNITYSDK_OFFSET(0xEC29A40)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GGFLOBEAOEF_OFFSET UNITYSDK_OFFSET(0xEC294A0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_AENANLFEHJM_OFFSET UNITYSDK_OFFSET(0xEC2A130)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BMONBEPOPKC_OFFSET UNITYSDK_OFFSET(0xEC29C40)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BMONBEPOPKC_OFFSET_2 UNITYSDK_OFFSET(0xEC29E40)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_LFOMKNLAJHB_OFFSET UNITYSDK_OFFSET(0xEC2A290)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_DLJADDJPIIO_OFFSET UNITYSDK_OFFSET(0xEC29CB0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_DLJADDJPIIO_OFFSET_2 UNITYSDK_OFFSET(0xEC29EF0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CLLOKOJDEIE_OFFSET UNITYSDK_OFFSET(0xEC2A3F0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_KGECKLAKIHL_OFFSET UNITYSDK_OFFSET(0xEC29D20)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_KGECKLAKIHL_OFFSET_2 UNITYSDK_OFFSET(0xEC29FA0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETDEFAULTCLIP_OFFSET UNITYSDK_OFFSET(0xEC2A550)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETAVATARMASK_OFFSET UNITYSDK_OFFSET(0xEC29BB0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETEYEPERMANENTEYESTATE_OFFSET UNITYSDK_OFFSET(0xEC2A5C0)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ECKKGIIEPNM_OFFSET UNITYSDK_OFFSET(0xEC2A620)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETMOUTHTALK_OFFSET UNITYSDK_OFFSET(0xEC2A730)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_STOPMOUTHTALK_OFFSET UNITYSDK_OFFSET(0xEC2A930)
#define RPG_CLIENT_MONOEMOPLAYABLEGRAPH_FGNDOCBCFGH_OFFSET UNITYSDK_OFFSET(0xEC29690)

namespace RPG::Client {
namespace offsets {
struct MonoEmoPlayableGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74348u;
    static constexpr ::std::size_t kSize = 0x240u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableAutoBlink = 0x18u;
    static constexpr ::std::size_t kField_MinBlinkGap = 0x1Cu;
    static constexpr ::std::size_t kField_MaxBlinkGap = 0x20u;
    static constexpr ::std::size_t kField_BlinkingDuration = 0x24u;
    static constexpr ::std::size_t kField_DoubleBlinkProbability = 0x28u;
    static constexpr ::std::size_t kField_Animator = 0x30u;
    static constexpr ::std::size_t kField_BrowDefaultClip = 0x38u;
    static constexpr ::std::size_t kField_EyeDefaultClip = 0x40u;
    static constexpr ::std::size_t kField_MouthDefaultClip = 0x48u;
    static constexpr ::std::size_t kField_EyeCloseClip = 0x50u;
    static constexpr ::std::size_t kField_BrowPermanentClip = 0x58u;
    static constexpr ::std::size_t kField_EyePermanentClip = 0x60u;
    static constexpr ::std::size_t kField_MouthPermanentClip = 0x68u;
    static constexpr ::std::size_t kField_LeftEyeMask = 0x70u;
    static constexpr ::std::size_t kField_RightEyeMask = 0x78u;
    static constexpr ::std::size_t kField_EyeMask = 0x80u;
    static constexpr ::std::size_t kField_LeftBrowMask = 0x88u;
    static constexpr ::std::size_t kField_RightBrowMask = 0x90u;
    static constexpr ::std::size_t kField_MouthMask = 0x98u;
    static constexpr ::std::size_t kField_EyeClips = 0xA0u;
    static constexpr ::std::size_t kField_BrowClips = 0xA8u;
    static constexpr ::std::size_t kField_MouthClips = 0xB0u;
    static constexpr ::std::size_t kField_HEEPMBBDEAO = 0xB8u;
    static constexpr ::std::size_t kField_HLBAPONNOIH = 0xC0u;
    static constexpr ::std::size_t kField_PAMNALJBHDF = 0xC4u;
    static constexpr ::std::size_t kField_CHAMOHGJPIO = 0xC8u;
    static constexpr ::std::size_t kField_MOLGPBFIGEI = 0xCCu;
    static constexpr ::std::size_t kField_HFOBOHLPBLC = 0xD0u;
    static constexpr ::std::size_t kField_JAMDCJJIBDP = 0xD4u;
    static constexpr ::std::size_t kField_AJBNFOLOJLH = 0xD5u;
    static constexpr ::std::size_t kField_OFCJEBILCPE = 0xD8u;
    static constexpr ::std::size_t kField_BFLKPEGCDBN = 0xE0u;
    static constexpr ::std::size_t kField_NDHAGLPCJFA = 0xE8u;
    static constexpr ::std::size_t kField_APGHNCFKHHF = 0xF0u;
    static constexpr ::std::size_t kField_KECJFLONLII = 0xF8u;
    static constexpr ::std::size_t kField_IOMNFFDEHBI = 0x108u;
    static constexpr ::std::size_t kField_CNPPPMPDOJI = 0x118u;
    static constexpr ::std::size_t kField_NNHLEJJBODH = 0x128u;
    static constexpr ::std::size_t kField_DHIMPBKKIOH = 0x138u;
    static constexpr ::std::size_t kField_MCINHNMKCCI = 0x148u;
    static constexpr ::std::size_t kField_LCLLONPLKGO = 0x158u;
    static constexpr ::std::size_t kField_JIINGBDGMIH = 0x168u;
    static constexpr ::std::size_t kField_LBMKAONIBDK = 0x178u;
    static constexpr ::std::size_t kField_IEDLOHDJOIM = 0x188u;
    static constexpr ::std::size_t kField_FKLEFHKNAJL = 0x198u;
    static constexpr ::std::size_t kField_NBKMCLHCBIJ = 0x1A8u;
    static constexpr ::std::size_t kField_DHHOEMELGHO = 0x1B8u;
    static constexpr ::std::size_t kField_PPEEAPGNFCH = 0x1C8u;
    static constexpr ::std::size_t kField_HPNGLGNCEOK = 0x1D8u;
    static constexpr ::std::size_t kField_KEGDAOEFPCM = 0x1E8u;
    static constexpr ::std::size_t kField_CMPMIANGNFH = 0x1F0u;
    static constexpr ::std::size_t kField_DAHIMGAOALM = 0x1F8u;
    static constexpr ::std::size_t kField_HMOPFDJCLOH = 0x200u;
    static constexpr ::std::size_t kField_NCDOBKOHLOG = 0x208u;
    static constexpr ::std::size_t kField_EILNMKFPEDB = 0x210u;
    static constexpr ::std::size_t kField_m_FadeOutAutoBlink_k_u_BackingField = 0x218u;
    static constexpr ::std::size_t kField_m_AlwaysEvaluate_k_u_BackingField = 0x219u;
    static constexpr ::std::size_t kField_m_FaceRenderer_k_u_BackingField = 0x220u;
    static constexpr ::std::size_t kField_KBHLJJEJKBF = 0x228u;
    static constexpr ::std::size_t kField_IELEPPOEOFC = 0x230u;
    static constexpr ::std::size_t kField_HKBLDPDBEFM = 0x238u;
    static constexpr ::std::uint32_t kStatic_PAEAOEKEKJB = 0x9540u;
    static constexpr ::std::uint32_t kStatic_JNLFFLGBEOM = 0x9548u;
    static constexpr ::std::uint32_t kStatic_USE_NEW_EMO = 0x4250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC2A990u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC2A9D0u;
    static constexpr ::std::uintptr_t kRva_get_emotionPlayableGraph = 0xEC24F40u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntity = 0xEC24F50u;
    static constexpr ::std::uintptr_t kRva_get_PlayableGraph = 0xEC24F60u;
    static constexpr ::std::uintptr_t kRva_get_FadeOutAutoBlink = 0xEC24F70u;
    static constexpr ::std::uintptr_t kRva_set_FadeOutAutoBlink = 0xEC24F80u;
    static constexpr ::std::uintptr_t kRva_get_AlwaysEvaluate = 0xEC24F90u;
    static constexpr ::std::uintptr_t kRva_set_AlwaysEvaluate = 0xEC24FA0u;
    static constexpr ::std::uintptr_t kRva_get_FaceRenderer = 0xEC24FB0u;
    static constexpr ::std::uintptr_t kRva_set_FaceRenderer = 0xEC24FC0u;
    static constexpr ::std::uintptr_t kRva_OnAudioLanguageChanged = 0xEC24FD0u;
    static constexpr ::std::uintptr_t kRva_TryInit = 0xEC25060u;
    static constexpr ::std::uintptr_t kRva_SetUseNewEmo = 0xEC25350u;
    static constexpr ::std::uintptr_t kRva_RebuildEmotionGraphForSystemSwitch = 0xEC25540u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xEC25590u;
    static constexpr ::std::uintptr_t kRva_GetClip = 0xEC256D0u;
    static constexpr ::std::uintptr_t kRva_GetOutput = 0xEC257E0u;
    static constexpr ::std::uintptr_t kRva_SetEnableAutoBlinkState = 0xEC25880u;
    static constexpr ::std::uintptr_t kRva_SetAutoBlinkWithCurrEyeState = 0xEC25B30u;
    static constexpr ::std::uintptr_t kRva_AutoBlinkWithEyeState = 0xEC25B90u;
    static constexpr ::std::uintptr_t kRva_SetEnableAutoBlickWithEyeState = 0xEC25C60u;
    static constexpr ::std::uintptr_t kRva_SetMaskRenderer = 0xEC25D00u;
    static constexpr ::std::uintptr_t kRva_TriggerBlinkingEyeClose = 0xEC25D50u;
    static constexpr ::std::uintptr_t kRva_CanBlink = 0xEC25EC0u;
    static constexpr ::std::uintptr_t kRva_CHCJOCNOOCI = 0xEC25F20u;
    static constexpr ::std::uintptr_t kRva_INKHENJANGA = 0xEC25120u;
    static constexpr ::std::uintptr_t kRva_GFOKMNFMICG = 0xEC25AD0u;
    static constexpr ::std::uintptr_t kRva_BFBGELDBPDI = 0xEC27830u;
    static constexpr ::std::uintptr_t kRva_FKPDKDBNIHE = 0xEC25970u;
    static constexpr ::std::uintptr_t kRva_JKOIMJBKONE = 0xEC278A0u;
    static constexpr ::std::uintptr_t kRva_BIEFAGFIDGN = 0xEC27960u;
    static constexpr ::std::uintptr_t kRva_BKLBJHFMJCH = 0xEC27B60u;
    static constexpr ::std::uintptr_t kRva_CBBMCMCBGDO = 0xEC27BE0u;
    static constexpr ::std::uintptr_t kRva_KAIOKHAMDJF = 0xEC25DA0u;
    static constexpr ::std::uintptr_t kRva_ELAKEDPGHLH = 0xEC26EE0u;
    static constexpr ::std::uintptr_t kRva_DFMHLMGMPNH = 0xEC281A0u;
    static constexpr ::std::uintptr_t kRva_FLHHNACOFAM = 0xEC28640u;
    static constexpr ::std::uintptr_t kRva_GJLHIJOAPON = 0xEC274E0u;
    static constexpr ::std::uintptr_t kRva_EFCLPOLIAFA = 0xEC28740u;
    static constexpr ::std::uintptr_t kRva_NJNIEPHBGLG = 0xEC28980u;
    static constexpr ::std::uintptr_t kRva_EFEEIAFLJGA = 0xEC28A20u;
    static constexpr ::std::uintptr_t kRva_MCBALAGNBJF = 0xEC28C30u;
    static constexpr ::std::uintptr_t kRva_JGKGPGCBOCP = 0xEC28C90u;
    static constexpr ::std::uintptr_t kRva_GLHAAKOIFAC = 0xEC28E20u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC28F50u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC29060u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC29100u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC29290u;
    static constexpr ::std::uintptr_t kRva_TickBeforeEvaluate = 0xEC29400u;
    static constexpr ::std::uintptr_t kRva_GetPlayableGraph = 0xEC29700u;
    static constexpr ::std::uintptr_t kRva_TickAfterEvaluate = 0xEC297A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC29860u;
    static constexpr ::std::uintptr_t kRva_OnOwnerRecycle = 0xEC299F0u;
    static constexpr ::std::uintptr_t kRva_OHGBFAIGMLM = 0xEC26020u;
    static constexpr ::std::uintptr_t kRva_ResetPermanentClip = 0xEC27630u;
    static constexpr ::std::uintptr_t kRva_SetTalkPermanent = 0xEC29D90u;
    static constexpr ::std::uintptr_t kRva_StopTalkPermanent = 0xEC2A050u;
    static constexpr ::std::uintptr_t kRva_HNMENJACELE = 0xEC29A40u;
    static constexpr ::std::uintptr_t kRva_GGFLOBEAOEF = 0xEC294A0u;
    static constexpr ::std::uintptr_t kRva_AENANLFEHJM = 0xEC2A130u;
    static constexpr ::std::uintptr_t kRva_BMONBEPOPKC = 0xEC29C40u;
    static constexpr ::std::uintptr_t kRva_BMONBEPOPKC_2 = 0xEC29E40u;
    static constexpr ::std::uintptr_t kRva_LFOMKNLAJHB = 0xEC2A290u;
    static constexpr ::std::uintptr_t kRva_DLJADDJPIIO = 0xEC29CB0u;
    static constexpr ::std::uintptr_t kRva_DLJADDJPIIO_2 = 0xEC29EF0u;
    static constexpr ::std::uintptr_t kRva_CLLOKOJDEIE = 0xEC2A3F0u;
    static constexpr ::std::uintptr_t kRva_KGECKLAKIHL = 0xEC29D20u;
    static constexpr ::std::uintptr_t kRva_KGECKLAKIHL_2 = 0xEC29FA0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultClip = 0xEC2A550u;
    static constexpr ::std::uintptr_t kRva_GetAvatarMask = 0xEC29BB0u;
    static constexpr ::std::uintptr_t kRva_SetEyePermanentEyeState = 0xEC2A5C0u;
    static constexpr ::std::uintptr_t kRva_ECKKGIIEPNM = 0xEC2A620u;
    static constexpr ::std::uintptr_t kRva_SetMouthTalk = 0xEC2A730u;
    static constexpr ::std::uintptr_t kRva_StopMouthTalk = 0xEC2A930u;
    static constexpr ::std::uintptr_t kRva_FGNDOCBCFGH = 0xEC29690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEmoPlayableGraph_TypeDefinitionIndex = 74348u;
#pragma pack(push, 1)
class MonoEmoPlayableGraph : public ::UnityEngine::MonoBehaviour {
public:
    using BlinkState = ::RPG::Client::MonoEmoPlayableGraph__BlinkState;
    using EyeState = ::RPG::Client::MonoEmoPlayableGraph__EyeState;
    ::System::Boolean EnableAutoBlink; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single MinBlinkGap; // 0x1C
    ::System::Single MaxBlinkGap; // 0x20
    ::System::Single BlinkingDuration; // 0x24
    ::System::Single DoubleBlinkProbability; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Animator* Animator; // 0x30
    ::UnityEngine::AnimationClip* BrowDefaultClip; // 0x38
    ::UnityEngine::AnimationClip* EyeDefaultClip; // 0x40
    ::UnityEngine::AnimationClip* MouthDefaultClip; // 0x48
    ::UnityEngine::AnimationClip* EyeCloseClip; // 0x50
    ::UnityEngine::AnimationClip* BrowPermanentClip; // 0x58
    ::UnityEngine::AnimationClip* EyePermanentClip; // 0x60
    ::UnityEngine::AnimationClip* MouthPermanentClip; // 0x68
    ::UnityEngine::AvatarMask* LeftEyeMask; // 0x70
    ::UnityEngine::AvatarMask* RightEyeMask; // 0x78
    ::UnityEngine::AvatarMask* EyeMask; // 0x80
    ::UnityEngine::AvatarMask* LeftBrowMask; // 0x88
    ::UnityEngine::AvatarMask* RightBrowMask; // 0x90
    ::UnityEngine::AvatarMask* MouthMask; // 0x98
    ::Il2CppArray<::UnityEngine::AnimationClip*>* EyeClips; // 0xA0
    ::Il2CppArray<::UnityEngine::AnimationClip*>* BrowClips; // 0xA8
    ::Il2CppArray<::UnityEngine::AnimationClip*>* MouthClips; // 0xB0
    ::RPG::GameCore::GameEntity* HEEPMBBDEAO; // 0xB8
    ::RPG::Client::MonoEmoPlayableGraph__EyeState HLBAPONNOIH; // 0xC0
    ::RPG::Client::MonoEmoPlayableGraph__BlinkState PAMNALJBHDF; // 0xC4
    ::System::Boolean CHAMOHGJPIO; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::System::Single MOLGPBFIGEI; // 0xCC
    ::System::Single HFOBOHLPBLC; // 0xD0
    ::System::Boolean JAMDCJJIBDP; // 0xD4
    ::System::Boolean AJBNFOLOJLH; // 0xD5
    ::std::uint8_t _pad_0xD6[0x2];
    ::System::Action* OFCJEBILCPE; // 0xD8
    ::Il2CppDictionary<::System::String*, ::UnityEngine::AnimationClip*>* BFLKPEGCDBN; // 0xE0
    ::Il2CppDictionary<::System::String*, ::UnityEngine::AnimationClip*>* NDHAGLPCJFA; // 0xE8
    ::Il2CppDictionary<::System::String*, ::UnityEngine::AnimationClip*>* APGHNCFKHHF; // 0xF0
    ::UnityEngine::Playables::PlayableGraph KECJFLONLII; // 0xF8
    ::UnityEngine::Animations::AnimationPlayableOutput IOMNFFDEHBI; // 0x108
    ::UnityEngine::Animations::AnimationPlayableOutput CNPPPMPDOJI; // 0x118
    ::UnityEngine::Animations::AnimationPlayableOutput NNHLEJJBODH; // 0x128
    ::UnityEngine::Animations::AnimationPlayableOutput DHIMPBKKIOH; // 0x138
    ::UnityEngine::Animations::AnimationLayerMixerPlayable MCINHNMKCCI; // 0x148
    ::UnityEngine::Animations::AnimationLayerMixerPlayable LCLLONPLKGO; // 0x158
    ::UnityEngine::Animations::AnimationLayerMixerPlayable JIINGBDGMIH; // 0x168
    ::UnityEngine::Animations::AnimationClipPlayable LBMKAONIBDK; // 0x178
    ::UnityEngine::Animations::AnimationClipPlayable IEDLOHDJOIM; // 0x188
    ::UnityEngine::Animations::AnimationClipPlayable FKLEFHKNAJL; // 0x198
    ::UnityEngine::Animations::AnimationMixerPlayable NBKMCLHCBIJ; // 0x1A8
    ::UnityEngine::Animations::AnimationMixerPlayable DHHOEMELGHO; // 0x1B8
    ::UnityEngine::Animations::AnimationMixerPlayable PPEEAPGNFCH; // 0x1C8
    ::UnityEngine::Animations::AnimationMixerPlayable HPNGLGNCEOK; // 0x1D8
    ::OBBBNMEIFDO* KEGDAOEFPCM; // 0x1E8
    ::OBBBNMEIFDO* CMPMIANGNFH; // 0x1F0
    ::OBBBNMEIFDO* DAHIMGAOALM; // 0x1F8
    ::DOJMJBBPFMP* HMOPFDJCLOH; // 0x200
    ::UnityEngine::SkinnedMeshRenderer* NCDOBKOHLOG; // 0x208
    ::RPG::Client::EmoEyeCtrl* EILNMKFPEDB; // 0x210
    ::System::Boolean m_FadeOutAutoBlink_k_u_BackingField; // 0x218
    ::System::Boolean m_AlwaysEvaluate_k_u_BackingField; // 0x219
    ::std::uint8_t _pad_0x21A[0x6];
    ::UnityEngine::SkinnedMeshRenderer* m_FaceRenderer_k_u_BackingField; // 0x220
    ::BKLJMPGNFNB* KBHLJJEJKBF; // 0x228
    ::System::String* IELEPPOEOFC; // 0x230
    ::System::Boolean HKBLDPDBEFM; // 0x238
    ::std::uint8_t _tail_pad_0x239[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_PAEAOEKEKJB() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEmoPlayableGraph_TypeDefinitionIndex, 0x9540u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JNLFFLGBEOM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEmoPlayableGraph_TypeDefinitionIndex, 0x9548u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_USE_NEW_EMO() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEmoPlayableGraph_TypeDefinitionIndex, 0x4250u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC2A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC2A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_emotionPlayableGraph = ::BKLJMPGNFNB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_emotionPlayableGraph { static constexpr ::std::uintptr_t rva = 0xEC24F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_emotionPlayableGraph"; using Fn = Fn_get_emotionPlayableGraph; };
    ::BKLJMPGNFNB* get_emotionPlayableGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_EMOTIONPLAYABLEGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKLJMPGNFNB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_EMOTIONPLAYABLEGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntity { static constexpr ::std::uintptr_t rva = 0xEC24F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerEntity"; using Fn = Fn_get_OwnerEntity; };
    ::RPG::GameCore::GameEntity* get_OwnerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_OWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_OWNERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayableGraph = ::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayableGraph { static constexpr ::std::uintptr_t rva = 0xEC24F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayableGraph"; using Fn = Fn_get_PlayableGraph; };
    ::UnityEngine::Playables::PlayableGraph get_PlayableGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_PLAYABLEGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_PLAYABLEGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeOutAutoBlink = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeOutAutoBlink { static constexpr ::std::uintptr_t rva = 0xEC24F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeOutAutoBlink"; using Fn = Fn_get_FadeOutAutoBlink; };
    ::System::Boolean get_FadeOutAutoBlink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_FADEOUTAUTOBLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_FADEOUTAUTOBLINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FadeOutAutoBlink = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FadeOutAutoBlink { static constexpr ::std::uintptr_t rva = 0xEC24F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FadeOutAutoBlink"; using Fn = Fn_set_FadeOutAutoBlink; };
    ::System::Void set_FadeOutAutoBlink(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SET_FADEOUTAUTOBLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SET_FADEOUTAUTOBLINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlwaysEvaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlwaysEvaluate { static constexpr ::std::uintptr_t rva = 0xEC24F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlwaysEvaluate"; using Fn = Fn_get_AlwaysEvaluate; };
    ::System::Boolean get_AlwaysEvaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_ALWAYSEVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_ALWAYSEVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlwaysEvaluate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AlwaysEvaluate { static constexpr ::std::uintptr_t rva = 0xEC24FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlwaysEvaluate"; using Fn = Fn_set_AlwaysEvaluate; };
    ::System::Void set_AlwaysEvaluate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SET_ALWAYSEVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SET_ALWAYSEVALUATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FaceRenderer = ::UnityEngine::SkinnedMeshRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FaceRenderer { static constexpr ::std::uintptr_t rva = 0xEC24FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FaceRenderer"; using Fn = Fn_get_FaceRenderer; };
    ::UnityEngine::SkinnedMeshRenderer* get_FaceRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_FACERENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SkinnedMeshRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GET_FACERENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FaceRenderer = ::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*);
    struct Hook_set_FaceRenderer { static constexpr ::std::uintptr_t rva = 0xEC24FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FaceRenderer"; using Fn = Fn_set_FaceRenderer; };
    ::System::Void set_FaceRenderer(::UnityEngine::SkinnedMeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SET_FACERENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SET_FACERENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAudioLanguageChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAudioLanguageChanged { static constexpr ::std::uintptr_t rva = 0xEC24FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAudioLanguageChanged"; using Fn = Fn_OnAudioLanguageChanged; };
    ::System::Void OnAudioLanguageChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONAUDIOLANGUAGECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONAUDIOLANGUAGECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryInit { static constexpr ::std::uintptr_t rva = 0xEC25060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInit"; using Fn = Fn_TryInit; };
    ::System::Void TryInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_TRYINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_TRYINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUseNewEmo = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUseNewEmo { static constexpr ::std::uintptr_t rva = 0xEC25350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUseNewEmo"; using Fn = Fn_SetUseNewEmo; };
    static ::System::Void SetUseNewEmo(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETUSENEWEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETUSENEWEMO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RebuildEmotionGraphForSystemSwitch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RebuildEmotionGraphForSystemSwitch { static constexpr ::std::uintptr_t rva = 0xEC25540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildEmotionGraphForSystemSwitch"; using Fn = Fn_RebuildEmotionGraphForSystemSwitch; };
    ::System::Void RebuildEmotionGraphForSystemSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_REBUILDEMOTIONGRAPHFORSYSTEMSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_REBUILDEMOTIONGRAPHFORSYSTEMSWITCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xEC25590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClip = ::UnityEngine::AnimationClip* (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, ::System::String*, const ::MethodInfo*);
    struct Hook_GetClip { static constexpr ::std::uintptr_t rva = 0xEC256D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClip"; using Fn = Fn_GetClip; };
    ::UnityEngine::AnimationClip* GetClip(::RPGTools::Timeline::Emotion::EmoTrackType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETCLIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOutput = ::UnityEngine::Animations::AnimationPlayableOutput (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, const ::MethodInfo*);
    struct Hook_GetOutput { static constexpr ::std::uintptr_t rva = 0xEC257E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutput"; using Fn = Fn_GetOutput; };
    ::UnityEngine::Animations::AnimationPlayableOutput GetOutput(::RPGTools::Timeline::Emotion::EmoTrackType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animations::AnimationPlayableOutput (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETOUTPUT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEnableAutoBlinkState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableAutoBlinkState { static constexpr ::std::uintptr_t rva = 0xEC25880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableAutoBlinkState"; using Fn = Fn_SetEnableAutoBlinkState; };
    ::System::Void SetEnableAutoBlinkState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETENABLEAUTOBLINKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETENABLEAUTOBLINKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAutoBlinkWithCurrEyeState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAutoBlinkWithCurrEyeState { static constexpr ::std::uintptr_t rva = 0xEC25B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoBlinkWithCurrEyeState"; using Fn = Fn_SetAutoBlinkWithCurrEyeState; };
    ::System::Void SetAutoBlinkWithCurrEyeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETAUTOBLINKWITHCURREYESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETAUTOBLINKWITHCURREYESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AutoBlinkWithEyeState = ::System::Void (*)(void*, ::RPG::Client::MonoEmoPlayableGraph__EyeState, const ::MethodInfo*);
    struct Hook_AutoBlinkWithEyeState { static constexpr ::std::uintptr_t rva = 0xEC25B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoBlinkWithEyeState"; using Fn = Fn_AutoBlinkWithEyeState; };
    ::System::Void AutoBlinkWithEyeState(::RPG::Client::MonoEmoPlayableGraph__EyeState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_AUTOBLINKWITHEYESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEmoPlayableGraph__EyeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_AUTOBLINKWITHEYESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEnableAutoBlickWithEyeState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableAutoBlickWithEyeState { static constexpr ::std::uintptr_t rva = 0xEC25C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableAutoBlickWithEyeState"; using Fn = Fn_SetEnableAutoBlickWithEyeState; };
    ::System::Void SetEnableAutoBlickWithEyeState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETENABLEAUTOBLICKWITHEYESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETENABLEAUTOBLICKWITHEYESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaskRenderer = ::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*);
    struct Hook_SetMaskRenderer { static constexpr ::std::uintptr_t rva = 0xEC25D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaskRenderer"; using Fn = Fn_SetMaskRenderer; };
    ::System::Void SetMaskRenderer(::UnityEngine::SkinnedMeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETMASKRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETMASKRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerBlinkingEyeClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_TriggerBlinkingEyeClose { static constexpr ::std::uintptr_t rva = 0xEC25D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBlinkingEyeClose"; using Fn = Fn_TriggerBlinkingEyeClose; };
    ::System::Void TriggerBlinkingEyeClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_TRIGGERBLINKINGEYECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_TRIGGERBLINKINGEYECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanBlink = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanBlink { static constexpr ::std::uintptr_t rva = 0xEC25EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanBlink"; using Fn = Fn_CanBlink; };
    ::System::Boolean CanBlink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CANBLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CANBLINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHCJOCNOOCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHCJOCNOOCI { static constexpr ::std::uintptr_t rva = 0xEC25F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCJOCNOOCI"; using Fn = Fn_CHCJOCNOOCI; };
    ::System::Void CHCJOCNOOCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CHCJOCNOOCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CHCJOCNOOCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INKHENJANGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INKHENJANGA { static constexpr ::std::uintptr_t rva = 0xEC25120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INKHENJANGA"; using Fn = Fn_INKHENJANGA; };
    ::System::Void INKHENJANGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_INKHENJANGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_INKHENJANGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFOKMNFMICG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFOKMNFMICG { static constexpr ::std::uintptr_t rva = 0xEC25AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFOKMNFMICG"; using Fn = Fn_GFOKMNFMICG; };
    ::System::Void GFOKMNFMICG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GFOKMNFMICG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GFOKMNFMICG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFBGELDBPDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFBGELDBPDI { static constexpr ::std::uintptr_t rva = 0xEC27830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFBGELDBPDI"; using Fn = Fn_BFBGELDBPDI; };
    ::System::Void BFBGELDBPDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BFBGELDBPDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BFBGELDBPDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKPDKDBNIHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKPDKDBNIHE { static constexpr ::std::uintptr_t rva = 0xEC25970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKPDKDBNIHE"; using Fn = Fn_FKPDKDBNIHE; };
    ::System::Void FKPDKDBNIHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_FKPDKDBNIHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_FKPDKDBNIHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKOIMJBKONE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKOIMJBKONE { static constexpr ::std::uintptr_t rva = 0xEC278A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOIMJBKONE"; using Fn = Fn_JKOIMJBKONE; };
    ::System::Void JKOIMJBKONE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_JKOIMJBKONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_JKOIMJBKONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIEFAGFIDGN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BIEFAGFIDGN { static constexpr ::std::uintptr_t rva = 0xEC27960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIEFAGFIDGN"; using Fn = Fn_BIEFAGFIDGN; };
    ::System::Void BIEFAGFIDGN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BIEFAGFIDGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BIEFAGFIDGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKLBJHFMJCH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BKLBJHFMJCH { static constexpr ::std::uintptr_t rva = 0xEC27B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKLBJHFMJCH"; using Fn = Fn_BKLBJHFMJCH; };
    ::System::Void BKLBJHFMJCH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BKLBJHFMJCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BKLBJHFMJCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBBMCMCBGDO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CBBMCMCBGDO { static constexpr ::std::uintptr_t rva = 0xEC27BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBBMCMCBGDO"; using Fn = Fn_CBBMCMCBGDO; };
    ::System::Void CBBMCMCBGDO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CBBMCMCBGDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CBBMCMCBGDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAIOKHAMDJF = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_KAIOKHAMDJF { static constexpr ::std::uintptr_t rva = 0xEC25DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAIOKHAMDJF"; using Fn = Fn_KAIOKHAMDJF; };
    ::System::Void KAIOKHAMDJF(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_KAIOKHAMDJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_KAIOKHAMDJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELAKEDPGHLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELAKEDPGHLH { static constexpr ::std::uintptr_t rva = 0xEC26EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELAKEDPGHLH"; using Fn = Fn_ELAKEDPGHLH; };
    ::System::Void ELAKEDPGHLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ELAKEDPGHLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ELAKEDPGHLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFMHLMGMPNH = ::System::Void (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, ::System::Int32, const ::MethodInfo*);
    struct Hook_DFMHLMGMPNH { static constexpr ::std::uintptr_t rva = 0xEC281A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFMHLMGMPNH"; using Fn = Fn_DFMHLMGMPNH; };
    ::System::Void DFMHLMGMPNH(::RPGTools::Timeline::Emotion::EmoTrackType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_DFMHLMGMPNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_DFMHLMGMPNH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FLHHNACOFAM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FLHHNACOFAM { static constexpr ::std::uintptr_t rva = 0xEC28640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHHNACOFAM"; using Fn = Fn_FLHHNACOFAM; };
    ::System::String* FLHHNACOFAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_FLHHNACOFAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_FLHHNACOFAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJLHIJOAPON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJLHIJOAPON { static constexpr ::std::uintptr_t rva = 0xEC274E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJLHIJOAPON"; using Fn = Fn_GJLHIJOAPON; };
    ::System::Void GJLHIJOAPON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GJLHIJOAPON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GJLHIJOAPON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFCLPOLIAFA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EFCLPOLIAFA { static constexpr ::std::uintptr_t rva = 0xEC28740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFCLPOLIAFA"; using Fn = Fn_EFCLPOLIAFA; };
    ::System::Void EFCLPOLIAFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_EFCLPOLIAFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_EFCLPOLIAFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJNIEPHBGLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJNIEPHBGLG { static constexpr ::std::uintptr_t rva = 0xEC28980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJNIEPHBGLG"; using Fn = Fn_NJNIEPHBGLG; };
    ::System::Void NJNIEPHBGLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_NJNIEPHBGLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_NJNIEPHBGLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFEEIAFLJGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFEEIAFLJGA { static constexpr ::std::uintptr_t rva = 0xEC28A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFEEIAFLJGA"; using Fn = Fn_EFEEIAFLJGA; };
    ::System::Void EFEEIAFLJGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_EFEEIAFLJGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_EFEEIAFLJGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCBALAGNBJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCBALAGNBJF { static constexpr ::std::uintptr_t rva = 0xEC28C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBALAGNBJF"; using Fn = Fn_MCBALAGNBJF; };
    ::System::Void MCBALAGNBJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_MCBALAGNBJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_MCBALAGNBJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGKGPGCBOCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGKGPGCBOCP { static constexpr ::std::uintptr_t rva = 0xEC28C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGKGPGCBOCP"; using Fn = Fn_JGKGPGCBOCP; };
    ::System::Void JGKGPGCBOCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_JGKGPGCBOCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_JGKGPGCBOCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLHAAKOIFAC = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GLHAAKOIFAC { static constexpr ::std::uintptr_t rva = 0xEC28E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHAAKOIFAC"; using Fn = Fn_GLHAAKOIFAC; };
    ::System::Void GLHAAKOIFAC(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GLHAAKOIFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GLHAAKOIFAC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC28F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC29060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC29100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC29290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickBeforeEvaluate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickBeforeEvaluate { static constexpr ::std::uintptr_t rva = 0xEC29400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickBeforeEvaluate"; using Fn = Fn_TickBeforeEvaluate; };
    ::System::Void TickBeforeEvaluate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_TICKBEFOREEVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_TICKBEFOREEVALUATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayableGraph = ::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayableGraph { static constexpr ::std::uintptr_t rva = 0xEC29700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayableGraph"; using Fn = Fn_GetPlayableGraph; };
    ::UnityEngine::Playables::PlayableGraph GetPlayableGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETPLAYABLEGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETPLAYABLEGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TickAfterEvaluate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickAfterEvaluate { static constexpr ::std::uintptr_t rva = 0xEC297A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickAfterEvaluate"; using Fn = Fn_TickAfterEvaluate; };
    ::System::Void TickAfterEvaluate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_TICKAFTEREVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_TICKAFTEREVALUATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC29860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnOwnerRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnOwnerRecycle { static constexpr ::std::uintptr_t rva = 0xEC299F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOwnerRecycle"; using Fn = Fn_OnOwnerRecycle; };
    ::System::Void OnOwnerRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONOWNERRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ONOWNERRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHGBFAIGMLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHGBFAIGMLM { static constexpr ::std::uintptr_t rva = 0xEC26020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHGBFAIGMLM"; using Fn = Fn_OHGBFAIGMLM; };
    ::System::Void OHGBFAIGMLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_OHGBFAIGMLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_OHGBFAIGMLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPermanentClip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPermanentClip { static constexpr ::std::uintptr_t rva = 0xEC27630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPermanentClip"; using Fn = Fn_ResetPermanentClip; };
    ::System::Void ResetPermanentClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_RESETPERMANENTCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_RESETPERMANENTCLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTalkPermanent = ::System::Void (*)(void*, ::RPG::Client::TalkEmotionData*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTalkPermanent { static constexpr ::std::uintptr_t rva = 0xEC29D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTalkPermanent"; using Fn = Fn_SetTalkPermanent; };
    ::System::Void SetTalkPermanent(::RPG::Client::TalkEmotionData* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETTALKPERMANENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TalkEmotionData*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETTALKPERMANENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StopTalkPermanent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StopTalkPermanent { static constexpr ::std::uintptr_t rva = 0xEC2A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopTalkPermanent"; using Fn = Fn_StopTalkPermanent; };
    ::System::Void StopTalkPermanent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_STOPTALKPERMANENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_STOPTALKPERMANENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNMENJACELE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNMENJACELE { static constexpr ::std::uintptr_t rva = 0xEC29A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNMENJACELE"; using Fn = Fn_HNMENJACELE; };
    ::System::Void HNMENJACELE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_HNMENJACELE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_HNMENJACELE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGFLOBEAOEF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GGFLOBEAOEF { static constexpr ::std::uintptr_t rva = 0xEC294A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGFLOBEAOEF"; using Fn = Fn_GGFLOBEAOEF; };
    ::System::Void GGFLOBEAOEF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GGFLOBEAOEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GGFLOBEAOEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AENANLFEHJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AENANLFEHJM { static constexpr ::std::uintptr_t rva = 0xEC2A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENANLFEHJM"; using Fn = Fn_AENANLFEHJM; };
    ::System::Void AENANLFEHJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_AENANLFEHJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_AENANLFEHJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMONBEPOPKC = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BMONBEPOPKC { static constexpr ::std::uintptr_t rva = 0xEC29C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMONBEPOPKC"; using Fn = Fn_BMONBEPOPKC; };
    ::System::Void BMONBEPOPKC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BMONBEPOPKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BMONBEPOPKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMONBEPOPKC_2 = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BMONBEPOPKC_2 { static constexpr ::std::uintptr_t rva = 0xEC29E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMONBEPOPKC"; using Fn = Fn_BMONBEPOPKC_2; };
    ::System::Void BMONBEPOPKC_2(::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BMONBEPOPKC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_BMONBEPOPKC_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LFOMKNLAJHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFOMKNLAJHB { static constexpr ::std::uintptr_t rva = 0xEC2A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFOMKNLAJHB"; using Fn = Fn_LFOMKNLAJHB; };
    ::System::Void LFOMKNLAJHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_LFOMKNLAJHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_LFOMKNLAJHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLJADDJPIIO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DLJADDJPIIO { static constexpr ::std::uintptr_t rva = 0xEC29CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLJADDJPIIO"; using Fn = Fn_DLJADDJPIIO; };
    ::System::Void DLJADDJPIIO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_DLJADDJPIIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_DLJADDJPIIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLJADDJPIIO_2 = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DLJADDJPIIO_2 { static constexpr ::std::uintptr_t rva = 0xEC29EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLJADDJPIIO"; using Fn = Fn_DLJADDJPIIO_2; };
    ::System::Void DLJADDJPIIO_2(::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_DLJADDJPIIO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_DLJADDJPIIO_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CLLOKOJDEIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLLOKOJDEIE { static constexpr ::std::uintptr_t rva = 0xEC2A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLOKOJDEIE"; using Fn = Fn_CLLOKOJDEIE; };
    ::System::Void CLLOKOJDEIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CLLOKOJDEIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_CLLOKOJDEIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGECKLAKIHL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KGECKLAKIHL { static constexpr ::std::uintptr_t rva = 0xEC29D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGECKLAKIHL"; using Fn = Fn_KGECKLAKIHL; };
    ::System::Void KGECKLAKIHL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_KGECKLAKIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_KGECKLAKIHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGECKLAKIHL_2 = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGECKLAKIHL_2 { static constexpr ::std::uintptr_t rva = 0xEC29FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGECKLAKIHL"; using Fn = Fn_KGECKLAKIHL_2; };
    ::System::Void KGECKLAKIHL_2(::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_KGECKLAKIHL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_KGECKLAKIHL_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDefaultClip = ::UnityEngine::AnimationClip* (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, const ::MethodInfo*);
    struct Hook_GetDefaultClip { static constexpr ::std::uintptr_t rva = 0xEC2A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultClip"; using Fn = Fn_GetDefaultClip; };
    ::UnityEngine::AnimationClip* GetDefaultClip(::RPGTools::Timeline::Emotion::EmoTrackType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETDEFAULTCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETDEFAULTCLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarMask = ::UnityEngine::AvatarMask* (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAvatarMask { static constexpr ::std::uintptr_t rva = 0xEC29BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarMask"; using Fn = Fn_GetAvatarMask; };
    ::UnityEngine::AvatarMask* GetAvatarMask(::RPGTools::Timeline::Emotion::EmoTrackType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETAVATARMASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AvatarMask* (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_GETAVATARMASK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEyePermanentEyeState = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>*, const ::MethodInfo*);
    struct Hook_SetEyePermanentEyeState { static constexpr ::std::uintptr_t rva = 0xEC2A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEyePermanentEyeState"; using Fn = Fn_SetEyePermanentEyeState; };
    ::System::Void SetEyePermanentEyeState(::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETEYEPERMANENTEYESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETEYEPERMANENTEYESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECKKGIIEPNM = ::RPG::Client::MonoEmoPlayableGraph__EyeState (*)(void*, ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>*, const ::MethodInfo*);
    struct Hook_ECKKGIIEPNM { static constexpr ::std::uintptr_t rva = 0xEC2A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECKKGIIEPNM"; using Fn = Fn_ECKKGIIEPNM; };
    ::RPG::Client::MonoEmoPlayableGraph__EyeState ECKKGIIEPNM(::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ECKKGIIEPNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoPlayableGraph__EyeState (*)(void*, ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_ECKKGIIEPNM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMouthTalk = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMouthTalk { static constexpr ::std::uintptr_t rva = 0xEC2A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMouthTalk"; using Fn = Fn_SetMouthTalk; };
    ::System::Void SetMouthTalk(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETMOUTHTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_SETMOUTHTALK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopMouthTalk = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopMouthTalk { static constexpr ::std::uintptr_t rva = 0xEC2A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopMouthTalk"; using Fn = Fn_StopMouthTalk; };
    ::System::Void StopMouthTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_STOPMOUTHTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_STOPMOUTHTALK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGNDOCBCFGH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FGNDOCBCFGH { static constexpr ::std::uintptr_t rva = 0xEC29690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGNDOCBCFGH"; using Fn = Fn_FGNDOCBCFGH; };
    ::System::Void FGNDOCBCFGH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOPLAYABLEGRAPH_FGNDOCBCFGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOPLAYABLEGRAPH_FGNDOCBCFGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEmoPlayableGraph) == 0x240, "MonoEmoPlayableGraph size mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, EnableAutoBlink) == 0x18, "MonoEmoPlayableGraph.EnableAutoBlink offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, MinBlinkGap) == 0x1C, "MonoEmoPlayableGraph.MinBlinkGap offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, MaxBlinkGap) == 0x20, "MonoEmoPlayableGraph.MaxBlinkGap offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, BlinkingDuration) == 0x24, "MonoEmoPlayableGraph.BlinkingDuration offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, DoubleBlinkProbability) == 0x28, "MonoEmoPlayableGraph.DoubleBlinkProbability offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, Animator) == 0x30, "MonoEmoPlayableGraph.Animator offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, BrowDefaultClip) == 0x38, "MonoEmoPlayableGraph.BrowDefaultClip offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, EyeDefaultClip) == 0x40, "MonoEmoPlayableGraph.EyeDefaultClip offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, MouthDefaultClip) == 0x48, "MonoEmoPlayableGraph.MouthDefaultClip offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, EyeCloseClip) == 0x50, "MonoEmoPlayableGraph.EyeCloseClip offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, BrowPermanentClip) == 0x58, "MonoEmoPlayableGraph.BrowPermanentClip offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, EyePermanentClip) == 0x60, "MonoEmoPlayableGraph.EyePermanentClip offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, MouthPermanentClip) == 0x68, "MonoEmoPlayableGraph.MouthPermanentClip offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, LeftEyeMask) == 0x70, "MonoEmoPlayableGraph.LeftEyeMask offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, RightEyeMask) == 0x78, "MonoEmoPlayableGraph.RightEyeMask offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, EyeMask) == 0x80, "MonoEmoPlayableGraph.EyeMask offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, LeftBrowMask) == 0x88, "MonoEmoPlayableGraph.LeftBrowMask offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, RightBrowMask) == 0x90, "MonoEmoPlayableGraph.RightBrowMask offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, MouthMask) == 0x98, "MonoEmoPlayableGraph.MouthMask offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, EyeClips) == 0xA0, "MonoEmoPlayableGraph.EyeClips offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, BrowClips) == 0xA8, "MonoEmoPlayableGraph.BrowClips offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, MouthClips) == 0xB0, "MonoEmoPlayableGraph.MouthClips offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, HEEPMBBDEAO) == 0xB8, "MonoEmoPlayableGraph.HEEPMBBDEAO offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, HLBAPONNOIH) == 0xC0, "MonoEmoPlayableGraph.HLBAPONNOIH offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, PAMNALJBHDF) == 0xC4, "MonoEmoPlayableGraph.PAMNALJBHDF offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, CHAMOHGJPIO) == 0xC8, "MonoEmoPlayableGraph.CHAMOHGJPIO offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, MOLGPBFIGEI) == 0xCC, "MonoEmoPlayableGraph.MOLGPBFIGEI offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, HFOBOHLPBLC) == 0xD0, "MonoEmoPlayableGraph.HFOBOHLPBLC offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, JAMDCJJIBDP) == 0xD4, "MonoEmoPlayableGraph.JAMDCJJIBDP offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, AJBNFOLOJLH) == 0xD5, "MonoEmoPlayableGraph.AJBNFOLOJLH offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, OFCJEBILCPE) == 0xD8, "MonoEmoPlayableGraph.OFCJEBILCPE offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, BFLKPEGCDBN) == 0xE0, "MonoEmoPlayableGraph.BFLKPEGCDBN offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, NDHAGLPCJFA) == 0xE8, "MonoEmoPlayableGraph.NDHAGLPCJFA offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, APGHNCFKHHF) == 0xF0, "MonoEmoPlayableGraph.APGHNCFKHHF offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, KECJFLONLII) == 0xF8, "MonoEmoPlayableGraph.KECJFLONLII offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, IOMNFFDEHBI) == 0x108, "MonoEmoPlayableGraph.IOMNFFDEHBI offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, CNPPPMPDOJI) == 0x118, "MonoEmoPlayableGraph.CNPPPMPDOJI offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, NNHLEJJBODH) == 0x128, "MonoEmoPlayableGraph.NNHLEJJBODH offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, DHIMPBKKIOH) == 0x138, "MonoEmoPlayableGraph.DHIMPBKKIOH offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, MCINHNMKCCI) == 0x148, "MonoEmoPlayableGraph.MCINHNMKCCI offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, LCLLONPLKGO) == 0x158, "MonoEmoPlayableGraph.LCLLONPLKGO offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, JIINGBDGMIH) == 0x168, "MonoEmoPlayableGraph.JIINGBDGMIH offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, LBMKAONIBDK) == 0x178, "MonoEmoPlayableGraph.LBMKAONIBDK offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, IEDLOHDJOIM) == 0x188, "MonoEmoPlayableGraph.IEDLOHDJOIM offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, FKLEFHKNAJL) == 0x198, "MonoEmoPlayableGraph.FKLEFHKNAJL offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, NBKMCLHCBIJ) == 0x1A8, "MonoEmoPlayableGraph.NBKMCLHCBIJ offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, DHHOEMELGHO) == 0x1B8, "MonoEmoPlayableGraph.DHHOEMELGHO offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, PPEEAPGNFCH) == 0x1C8, "MonoEmoPlayableGraph.PPEEAPGNFCH offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, HPNGLGNCEOK) == 0x1D8, "MonoEmoPlayableGraph.HPNGLGNCEOK offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, KEGDAOEFPCM) == 0x1E8, "MonoEmoPlayableGraph.KEGDAOEFPCM offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, CMPMIANGNFH) == 0x1F0, "MonoEmoPlayableGraph.CMPMIANGNFH offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, DAHIMGAOALM) == 0x1F8, "MonoEmoPlayableGraph.DAHIMGAOALM offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, HMOPFDJCLOH) == 0x200, "MonoEmoPlayableGraph.HMOPFDJCLOH offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, NCDOBKOHLOG) == 0x208, "MonoEmoPlayableGraph.NCDOBKOHLOG offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, EILNMKFPEDB) == 0x210, "MonoEmoPlayableGraph.EILNMKFPEDB offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, m_FadeOutAutoBlink_k_u_BackingField) == 0x218, "MonoEmoPlayableGraph.m_FadeOutAutoBlink_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, m_AlwaysEvaluate_k_u_BackingField) == 0x219, "MonoEmoPlayableGraph.m_AlwaysEvaluate_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, m_FaceRenderer_k_u_BackingField) == 0x220, "MonoEmoPlayableGraph.m_FaceRenderer_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, KBHLJJEJKBF) == 0x228, "MonoEmoPlayableGraph.KBHLJJEJKBF offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, IELEPPOEOFC) == 0x230, "MonoEmoPlayableGraph.IELEPPOEOFC offset mismatch");
static_assert(offsetof(MonoEmoPlayableGraph, HKBLDPDBEFM) == 0x238, "MonoEmoPlayableGraph.HKBLDPDBEFM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
