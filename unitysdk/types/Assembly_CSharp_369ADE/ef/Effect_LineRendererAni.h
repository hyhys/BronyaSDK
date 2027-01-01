#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_LineRendererAni__CullingMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_LineRendererAni__DynamicCenterUpdateM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_LineRendererAni__NoiseQualityMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_LineRendererAni__Vector3Curve.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystemSimulationSpace.h"

#define RPG_CLIENT_EFFECT_LINERENDERERANI_CTOR_OFFSET UNITYSDK_OFFSET(0xE0A6230)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0A6600)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_PODELHAGLLG_OFFSET UNITYSDK_OFFSET(0xE09F1F0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_RESET_OFFSET UNITYSDK_OFFSET(0xE09F280)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE09F3D0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE09F410)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE09F8C0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_UPDATE_OFFSET UNITYSDK_OFFSET(0xE09F9E0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xE09FF80)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_HKBIIBEKLNA_OFFSET UNITYSDK_OFFSET(0xE09FB30)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_NMDDMMILMJL_OFFSET UNITYSDK_OFFSET(0xE09F560)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_PCGCCKNCEFL_OFFSET UNITYSDK_OFFSET(0xE09FCA0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_OIKEECCKEFF_OFFSET UNITYSDK_OFFSET(0xE0A20D0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_DLGOBELGIJL_OFFSET UNITYSDK_OFFSET(0xE0A2370)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_AAMLDAGCMFP_OFFSET UNITYSDK_OFFSET(0xE0A2C10)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_IGPCIHDDHNF_OFFSET UNITYSDK_OFFSET(0xE0A2B80)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_PCGCCKNCEFL_OFFSET_2 UNITYSDK_OFFSET(0xE0A0690)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_GCNFOAGCCPM_OFFSET UNITYSDK_OFFSET(0xE0A2DA0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_OOAOPFIIIMH_OFFSET UNITYSDK_OFFSET(0xE0A3230)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_MEOFNFEALAI_OFFSET UNITYSDK_OFFSET(0xE0A00E0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_NDKNAHHHFKG_OFFSET UNITYSDK_OFFSET(0xE0A0140)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_LENBJJJBBPE_OFFSET UNITYSDK_OFFSET(0xE0A3180)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_FLASHING_OFFSET UNITYSDK_OFFSET(0xE0A1F10)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_FAINKAFENAL_OFFSET UNITYSDK_OFFSET(0xE09FBD0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_NHKJFGCFMDN_OFFSET UNITYSDK_OFFSET(0xE0A37A0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_JOHJGPOEEAG_OFFSET UNITYSDK_OFFSET(0xE0A39B0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_DMHOOMPPFMK_OFFSET UNITYSDK_OFFSET(0xE0A34B0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_BIPKLDKKFNP_OFFSET UNITYSDK_OFFSET(0xE0A3320)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_FIOEFKBHKJF_OFFSET UNITYSDK_OFFSET(0xE0A04A0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_HNLKKLDOMNG_OFFSET UNITYSDK_OFFSET(0xE09F330)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_MPNKJADCCGK_OFFSET UNITYSDK_OFFSET(0xE0A3B20)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_CGJFNGCEPJD_OFFSET UNITYSDK_OFFSET(0xE0A3BC0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_CGJFNGCEPJD_OFFSET_2 UNITYSDK_OFFSET(0xE0A3C40)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_MLKPOHLOJKI_OFFSET UNITYSDK_OFFSET(0xE0A3DB0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_MLKPOHLOJKI_OFFSET_2 UNITYSDK_OFFSET(0xE0A3E90)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_IEOBJLGPFBP_OFFSET UNITYSDK_OFFSET(0xE0A4000)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_NOGNBLJBDEI_OFFSET UNITYSDK_OFFSET(0xE0A40D0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_EMFGNBPGOPF_OFFSET UNITYSDK_OFFSET(0xE0A41F0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_EJEBMNCLIOO_OFFSET UNITYSDK_OFFSET(0xE0A42B0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_CBJCNJEBMAN_OFFSET UNITYSDK_OFFSET(0xE0A4370)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_IBOGPLBCKAF_OFFSET UNITYSDK_OFFSET(0xE0A4460)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_MELBFJJHBFE_OFFSET UNITYSDK_OFFSET(0xE0A4660)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_EIMHJEOOJMG_OFFSET UNITYSDK_OFFSET(0xE0A4B20)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_KEENHNJNEDC_OFFSET UNITYSDK_OFFSET(0xE0A5750)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_HAOPGMJEFBP_OFFSET UNITYSDK_OFFSET(0xE0A5EA0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_OMGBCODAFNK_OFFSET UNITYSDK_OFFSET(0xE0A5DF0)
#define RPG_CLIENT_EFFECT_LINERENDERERANI_IEJGGEBMHJH_OFFSET UNITYSDK_OFFSET(0xE0A27F0)

namespace RPG::Client {
namespace offsets {
struct Effect_LineRendererAni_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73689u;
    static constexpr ::std::size_t kSize = 0x2F8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LineLength = 0x18u;
    static constexpr ::std::size_t kField_FollowSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_FollowCurve = 0x20u;
    static constexpr ::std::size_t kField_simulationSpace = 0x28u;
    static constexpr ::std::size_t kField_customSimulationSpace = 0x30u;
    static constexpr ::std::size_t kField_UseTimeDelay = 0x38u;
    static constexpr ::std::size_t kField_TimeDelay = 0x3Cu;
    static constexpr ::std::size_t kField_TimeBlinkCurve = 0x40u;
    static constexpr ::std::size_t kField_DOPLKAEJBBN = 0x48u;
    static constexpr ::std::size_t kField_PHMCBNDJNIL = 0x4Cu;
    static constexpr ::std::size_t kField_JOLHIGLIPLF = 0x50u;
    static constexpr ::std::size_t kField_LineTailOffset = 0x54u;
    static constexpr ::std::size_t kField_LineTailOffsetLength = 0x60u;
    static constexpr ::std::size_t kField_LineTailCurveOffsetEnable = 0x64u;
    static constexpr ::std::size_t kField_LineTailOffsetCurve = 0x68u;
    static constexpr ::std::size_t kField_LineTailCenterOffsetEnable = 0x78u;
    static constexpr ::std::size_t kField_LineTailCenterOffsetRatio = 0x7Cu;
    static constexpr ::std::size_t kField_UseRatioSym = 0x80u;
    static constexpr ::std::size_t kField_PointOffsetRandom = 0x84u;
    static constexpr ::std::size_t kField_WaveOffset = 0x90u;
    static constexpr ::std::size_t kField_WaveLength = 0x9Cu;
    static constexpr ::std::size_t kField_WaveSpeed = 0xA0u;
    static constexpr ::std::size_t kField_UseLifeTimeScaling = 0xA4u;
    static constexpr ::std::size_t kField_LifeTime = 0xA8u;
    static constexpr ::std::size_t kField_ScalingPosCurve = 0xB0u;
    static constexpr ::std::size_t kField_ScalingWidthCurve = 0xB8u;
    static constexpr ::std::size_t kField_UseTransScale = 0xC0u;
    static constexpr ::std::size_t kField_OriWidthMultiplier = 0xC4u;
    static constexpr ::std::size_t kField_UseDynamicMode = 0xC8u;
    static constexpr ::std::size_t kField_CustomDynamicCenter = 0xD0u;
    static constexpr ::std::size_t kField_CenterUpdateMode = 0xD8u;
    static constexpr ::std::size_t kField_CenterForceScale = 0xDCu;
    static constexpr ::std::size_t kField_DragForce = 0xE0u;
    static constexpr ::std::size_t kField_DynamicForceBlend = 0xE4u;
    static constexpr ::std::size_t kField_NoiseEnable = 0xE8u;
    static constexpr ::std::size_t kField_NoiseStrength = 0xECu;
    static constexpr ::std::size_t kField_NoiseFrequency = 0xF0u;
    static constexpr ::std::size_t kField_NoiseQuality = 0xF4u;
    static constexpr ::std::size_t kField_ScrollSpeed = 0xF8u;
    static constexpr ::std::size_t kField_NoiseRatioCurve = 0x100u;
    static constexpr ::std::size_t kField_m_UseNoiseSetupRatioTime = 0x108u;
    static constexpr ::std::size_t kField_m_NoiseSetupRatioStartTime = 0x10Cu;
    static constexpr ::std::size_t kField_m_NoiseSetupRatioEndTime = 0x110u;
    static constexpr ::std::size_t kField_m_NoiseWeight = 0x114u;
    static constexpr ::std::size_t kField__fixedTickRate = 0x118u;
    static constexpr ::std::size_t kField__updatePointInLateTick = 0x11Cu;
    static constexpr ::std::size_t kField_BlinkSmooth = 0x11Du;
    static constexpr ::std::size_t kField_BlinkSmoothMaxRange = 0x120u;
    static constexpr ::std::size_t kField_BlinkSmoottFollowSpeedPow = 0x124u;
    static constexpr ::std::size_t kField_FlashCommitMinDistance = 0x128u;
    static constexpr ::std::size_t kField_FlashCommitManual = 0x12Cu;
    static constexpr ::std::size_t kField_EditorPreview = 0x12Du;
    static constexpr ::std::size_t kField_UpdateDistanceEnable = 0x12Eu;
    static constexpr ::std::size_t kField_UpdateDistanceScale = 0x130u;
    static constexpr ::std::size_t kField_UpdateBoundsSizeScale = 0x134u;
    static constexpr ::std::size_t kField_ContinuousUpdateBounds = 0x138u;
    static constexpr ::std::size_t kField_LineRenderCullingMode = 0x13Cu;
    static constexpr ::std::size_t kField_VisableState = 0x140u;
    static constexpr ::std::size_t kField_UpdateState = 0x141u;
    static constexpr ::std::size_t kField_TargetWaitCount = 0x144u;
    static constexpr ::std::size_t kField_UpdateCount = 0x148u;
    static constexpr ::std::size_t kField_MFAHAGLIOMK = 0x150u;
    static constexpr ::std::size_t kField_NDLHIIGJMEL = 0x158u;
    static constexpr ::std::size_t kField_PCFDMAPICLM = 0x160u;
    static constexpr ::std::size_t kField_LNHFKPFGJFG = 0x168u;
    static constexpr ::std::size_t kField_GKGPNHIDBMB = 0x1ACu;
    static constexpr ::std::size_t kField_GGMBMBPBIPG = 0x1F0u;
    static constexpr ::std::size_t kField_DODGGBONNPK = 0x1F1u;
    static constexpr ::std::size_t kField_GCCOEINGCPH = 0x1F2u;
    static constexpr ::std::size_t kField_OFOBKCMBBDP = 0x1F4u;
    static constexpr ::std::size_t kField_KPKAEPANNGD = 0x200u;
    static constexpr ::std::size_t kField_APKGABOANPB = 0x240u;
    static constexpr ::std::size_t kField_IMCNIMNDENN = 0x244u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x248u;
    static constexpr ::std::size_t kField_BBMPPHGMLCH = 0x254u;
    static constexpr ::std::size_t kField_LEMEEBPKBJB = 0x260u;
    static constexpr ::std::size_t kField_DNALBLMLCHM = 0x278u;
    static constexpr ::std::size_t kField_ILGGJJHMJIC = 0x27Cu;
    static constexpr ::std::size_t kField_CIEOKMJDNEO = 0x288u;
    static constexpr ::std::size_t kField_HKHFGIOJEPK = 0x28Cu;
    static constexpr ::std::size_t kField_LGDJALFABCL = 0x290u;
    static constexpr ::std::size_t kField_HGAJKMDAOOL = 0x294u;
    static constexpr ::std::size_t kField_BJMJLOKEEIB = 0x298u;
    static constexpr ::std::size_t kField_PNLCJNLHHDN = 0x29Cu;
    static constexpr ::std::size_t kField_NHCDJGAFIOI = 0x2A4u;
    static constexpr ::std::size_t kField_PADCEMKOHGM = 0x2ACu;
    static constexpr ::std::size_t kField_KNGJMGMEFLG = 0x2B8u;
    static constexpr ::std::size_t kField_PFFINHHHDHB = 0x2C0u;
    static constexpr ::std::size_t kField_EKDKKIIEGGK = 0x2C8u;
    static constexpr ::std::size_t kField_EJCEHDBOFAM = 0x2D0u;
    static constexpr ::std::size_t kField_NCOFCKHEAFF = 0x2D8u;
    static constexpr ::std::size_t kField_IDFLDDNOOMK = 0x2E0u;
    static constexpr ::std::size_t kField_AAPLOECJNJN = 0x2E8u;
    static constexpr ::std::size_t kField_JGDIJAKHOFB = 0x2F0u;
    static constexpr ::std::uint32_t kStatic_GACDMFGMLLG = 0x43CD0u;
    static constexpr ::std::uint32_t kStatic_AFCBNPOGMPI = 0x43CD8u;
    static constexpr ::std::uint32_t kStatic_IEOEMHDOLMD = 0x43CE0u;
    static constexpr ::std::uint32_t kStatic_LNEBFEMHHAB = 0x43CE8u;
    static constexpr ::std::uint32_t kStatic_GBOFOONMIFB = 0x43CF0u;
    static constexpr ::std::uint32_t kStatic_RandomSeedShaderProperty = 0xFAC0u;
    static constexpr ::std::uint32_t kStatic_QualitySetting = 0xFAC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0A6230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0A6600u;
    static constexpr ::std::uintptr_t kRva_PODELHAGLLG = 0xE09F1F0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE09F280u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE09F3D0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE09F410u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE09F8C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE09F9E0u;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xE09FF80u;
    static constexpr int kSlot_EndOfLateTick = 4;
    static constexpr ::std::uintptr_t kRva_HKBIIBEKLNA = 0xE09FB30u;
    static constexpr ::std::uintptr_t kRva_NMDDMMILMJL = 0xE09F560u;
    static constexpr ::std::uintptr_t kRva_PCGCCKNCEFL = 0xE09FCA0u;
    static constexpr ::std::uintptr_t kRva_OIKEECCKEFF = 0xE0A20D0u;
    static constexpr ::std::uintptr_t kRva_DLGOBELGIJL = 0xE0A2370u;
    static constexpr ::std::uintptr_t kRva_AAMLDAGCMFP = 0xE0A2C10u;
    static constexpr ::std::uintptr_t kRva_IGPCIHDDHNF = 0xE0A2B80u;
    static constexpr ::std::uintptr_t kRva_PCGCCKNCEFL_2 = 0xE0A0690u;
    static constexpr ::std::uintptr_t kRva_GCNFOAGCCPM = 0xE0A2DA0u;
    static constexpr ::std::uintptr_t kRva_OOAOPFIIIMH = 0xE0A3230u;
    static constexpr ::std::uintptr_t kRva_MEOFNFEALAI = 0xE0A00E0u;
    static constexpr ::std::uintptr_t kRva_NDKNAHHHFKG = 0xE0A0140u;
    static constexpr ::std::uintptr_t kRva_LENBJJJBBPE = 0xE0A3180u;
    static constexpr ::std::uintptr_t kRva_Flashing = 0xE0A1F10u;
    static constexpr ::std::uintptr_t kRva_FAINKAFENAL = 0xE09FBD0u;
    static constexpr ::std::uintptr_t kRva_NHKJFGCFMDN = 0xE0A37A0u;
    static constexpr ::std::uintptr_t kRva_JOHJGPOEEAG = 0xE0A39B0u;
    static constexpr ::std::uintptr_t kRva_DMHOOMPPFMK = 0xE0A34B0u;
    static constexpr ::std::uintptr_t kRva_BIPKLDKKFNP = 0xE0A3320u;
    static constexpr ::std::uintptr_t kRva_FIOEFKBHKJF = 0xE0A04A0u;
    static constexpr ::std::uintptr_t kRva_HNLKKLDOMNG = 0xE09F330u;
    static constexpr ::std::uintptr_t kRva_MPNKJADCCGK = 0xE0A3B20u;
    static constexpr ::std::uintptr_t kRva_CGJFNGCEPJD = 0xE0A3BC0u;
    static constexpr ::std::uintptr_t kRva_CGJFNGCEPJD_2 = 0xE0A3C40u;
    static constexpr ::std::uintptr_t kRva_MLKPOHLOJKI = 0xE0A3DB0u;
    static constexpr ::std::uintptr_t kRva_MLKPOHLOJKI_2 = 0xE0A3E90u;
    static constexpr ::std::uintptr_t kRva_IEOBJLGPFBP = 0xE0A4000u;
    static constexpr ::std::uintptr_t kRva_NOGNBLJBDEI = 0xE0A40D0u;
    static constexpr ::std::uintptr_t kRva_EMFGNBPGOPF = 0xE0A41F0u;
    static constexpr ::std::uintptr_t kRva_EJEBMNCLIOO = 0xE0A42B0u;
    static constexpr ::std::uintptr_t kRva_CBJCNJEBMAN = 0xE0A4370u;
    static constexpr ::std::uintptr_t kRva_IBOGPLBCKAF = 0xE0A4460u;
    static constexpr ::std::uintptr_t kRva_MELBFJJHBFE = 0xE0A4660u;
    static constexpr ::std::uintptr_t kRva_EIMHJEOOJMG = 0xE0A4B20u;
    static constexpr ::std::uintptr_t kRva_KEENHNJNEDC = 0xE0A5750u;
    static constexpr ::std::uintptr_t kRva_HAOPGMJEFBP = 0xE0A5EA0u;
    static constexpr ::std::uintptr_t kRva_OMGBCODAFNK = 0xE0A5DF0u;
    static constexpr ::std::uintptr_t kRva_IEJGGEBMHJH = 0xE0A27F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_LineRendererAni_TypeDefinitionIndex = 73689u;
#pragma pack(push, 1)
class Effect_LineRendererAni : public ::UnityEngine::MonoBehaviour {
public:
    using Vector3Curve = ::RPG::Client::Effect_LineRendererAni__Vector3Curve;
    using CullingMode = ::RPG::Client::Effect_LineRendererAni__CullingMode;
    using DynamicCenterUpdateMode = ::RPG::Client::Effect_LineRendererAni__DynamicCenterUpdateMode;
    using NoiseQualityMode = ::RPG::Client::Effect_LineRendererAni__NoiseQualityMode;
    ::System::Int32 LineLength; // 0x18
    ::System::Single FollowSpeed; // 0x1C
    ::UnityEngine::AnimationCurve* FollowCurve; // 0x20
    ::UnityEngine::ParticleSystemSimulationSpace simulationSpace; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Transform* customSimulationSpace; // 0x30
    ::System::Boolean UseTimeDelay; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single TimeDelay; // 0x3C
    ::UnityEngine::AnimationCurve* TimeBlinkCurve; // 0x40
    ::System::Boolean DOPLKAEJBBN; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single PHMCBNDJNIL; // 0x4C
    ::System::Single JOLHIGLIPLF; // 0x50
    ::UnityEngine::Vector3 LineTailOffset; // 0x54
    ::System::Single LineTailOffsetLength; // 0x60
    ::System::Boolean LineTailCurveOffsetEnable; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::RPG::Client::Effect_LineRendererAni__Vector3Curve LineTailOffsetCurve; // 0x68
    ::System::Boolean LineTailCenterOffsetEnable; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single LineTailCenterOffsetRatio; // 0x7C
    ::System::Boolean UseRatioSym; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::UnityEngine::Vector3 PointOffsetRandom; // 0x84
    ::UnityEngine::Vector3 WaveOffset; // 0x90
    ::System::Single WaveLength; // 0x9C
    ::System::Single WaveSpeed; // 0xA0
    ::System::Boolean UseLifeTimeScaling; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::System::Single LifeTime; // 0xA8
    ::std::uint8_t _pad_0xAC[0x4];
    ::UnityEngine::AnimationCurve* ScalingPosCurve; // 0xB0
    ::UnityEngine::AnimationCurve* ScalingWidthCurve; // 0xB8
    ::System::Boolean UseTransScale; // 0xC0
    ::std::uint8_t _pad_0xC1[0x3];
    ::System::Single OriWidthMultiplier; // 0xC4
    ::System::Boolean UseDynamicMode; // 0xC8
    ::std::uint8_t _pad_0xC9[0x7];
    ::UnityEngine::Transform* CustomDynamicCenter; // 0xD0
    ::RPG::Client::Effect_LineRendererAni__DynamicCenterUpdateMode CenterUpdateMode; // 0xD8
    ::System::Single CenterForceScale; // 0xDC
    ::System::Single DragForce; // 0xE0
    ::System::Single DynamicForceBlend; // 0xE4
    ::System::Boolean NoiseEnable; // 0xE8
    ::std::uint8_t _pad_0xE9[0x3];
    ::System::Single NoiseStrength; // 0xEC
    ::System::Single NoiseFrequency; // 0xF0
    ::RPG::Client::Effect_LineRendererAni__NoiseQualityMode NoiseQuality; // 0xF4
    ::System::Single ScrollSpeed; // 0xF8
    ::std::uint8_t _pad_0xFC[0x4];
    ::UnityEngine::AnimationCurve* NoiseRatioCurve; // 0x100
    ::System::Boolean m_UseNoiseSetupRatioTime; // 0x108
    ::std::uint8_t _pad_0x109[0x3];
    ::System::Single m_NoiseSetupRatioStartTime; // 0x10C
    ::System::Single m_NoiseSetupRatioEndTime; // 0x110
    ::System::Single m_NoiseWeight; // 0x114
    ::System::UInt32 _fixedTickRate; // 0x118
    ::System::Boolean _updatePointInLateTick; // 0x11C
    ::System::Boolean BlinkSmooth; // 0x11D
    ::std::uint8_t _pad_0x11E[0x2];
    ::System::Single BlinkSmoothMaxRange; // 0x120
    ::System::Single BlinkSmoottFollowSpeedPow; // 0x124
    ::System::Single FlashCommitMinDistance; // 0x128
    ::System::Boolean FlashCommitManual; // 0x12C
    ::System::Boolean EditorPreview; // 0x12D
    ::System::Boolean UpdateDistanceEnable; // 0x12E
    ::std::uint8_t _pad_0x12F[0x1];
    ::System::Single UpdateDistanceScale; // 0x130
    ::System::Single UpdateBoundsSizeScale; // 0x134
    ::System::Boolean ContinuousUpdateBounds; // 0x138
    ::std::uint8_t _pad_0x139[0x3];
    ::RPG::Client::Effect_LineRendererAni__CullingMode LineRenderCullingMode; // 0x13C
    ::System::Boolean VisableState; // 0x140
    ::System::Boolean UpdateState; // 0x141
    ::std::uint8_t _pad_0x142[0x2];
    ::System::Int32 TargetWaitCount; // 0x144
    ::System::Int32 UpdateCount; // 0x148
    ::std::uint8_t _pad_0x14C[0x4];
    ::UnityEngine::LineRenderer* MFAHAGLIOMK; // 0x150
    ::Il2CppArray<::UnityEngine::Vector3>* NDLHIIGJMEL; // 0x158
    ::Il2CppArray<::UnityEngine::Vector3>* PCFDMAPICLM; // 0x160
    ::std::uint8_t LNHFKPFGJFG[0x44]; // 0x168 (opaque: System.Nullable<UnityEngine.Matrix4x4>)
    ::std::uint8_t GKGPNHIDBMB[0x44]; // 0x1AC (opaque: System.Nullable<UnityEngine.Matrix4x4>)
    ::System::Boolean GGMBMBPBIPG; // 0x1F0
    ::System::Boolean DODGGBONNPK; // 0x1F1
    ::System::Boolean GCCOEINGCPH; // 0x1F2
    ::std::uint8_t _pad_0x1F3[0x1];
    ::UnityEngine::Vector3 OFOBKCMBBDP; // 0x1F4
    ::UnityEngine::Matrix4x4 KPKAEPANNGD; // 0x200
    ::System::Single APKGABOANPB; // 0x240
    ::System::Boolean IMCNIMNDENN; // 0x244
    ::std::uint8_t _pad_0x245[0x3];
    ::UnityEngine::Vector3 BJOCBPFKJDP; // 0x248
    ::UnityEngine::Vector3 BBMPPHGMLCH; // 0x254
    ::UnityEngine::Bounds LEMEEBPKBJB; // 0x260
    ::System::Boolean DNALBLMLCHM; // 0x278
    ::std::uint8_t _pad_0x279[0x3];
    ::UnityEngine::Vector3 ILGGJJHMJIC; // 0x27C
    ::System::Single CIEOKMJDNEO; // 0x288
    ::System::Single HKHFGIOJEPK; // 0x28C
    ::System::Single LGDJALFABCL; // 0x290
    ::System::Single HGAJKMDAOOL; // 0x294
    ::System::Boolean BJMJLOKEEIB; // 0x298
    ::std::uint8_t _pad_0x299[0x3];
    ::UnityEngine::Vector2 PNLCJNLHHDN; // 0x29C
    ::UnityEngine::Vector2 NHCDJGAFIOI; // 0x2A4
    ::UnityEngine::Vector3 PADCEMKOHGM; // 0x2AC
    ::UnityEngine::Vector2 KNGJMGMEFLG; // 0x2B8
    ::UnityEngine::Vector2 PFFINHHHDHB; // 0x2C0
    ::UnityEngine::Vector2 EKDKKIIEGGK; // 0x2C8
    ::UnityEngine::Vector2 EJCEHDBOFAM; // 0x2D0
    ::UnityEngine::Vector2 NCOFCKHEAFF; // 0x2D8
    ::UnityEngine::Vector2 IDFLDDNOOMK; // 0x2E0
    ::UnityEngine::Vector2 AAPLOECJNJN; // 0x2E8
    ::UnityEngine::Vector2 JGDIJAKHOFB; // 0x2F0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Plane>** StaticGet_GACDMFGMLLG() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Plane>**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_LineRendererAni_TypeDefinitionIndex, 0x43CD0u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector2>** StaticGet_AFCBNPOGMPI() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_LineRendererAni_TypeDefinitionIndex, 0x43CD8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_IEOEMHDOLMD() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_LineRendererAni_TypeDefinitionIndex, 0x43CE0u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_LNEBFEMHHAB() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_LineRendererAni_TypeDefinitionIndex, 0x43CE8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Single>** StaticGet_GBOFOONMIFB() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_LineRendererAni_TypeDefinitionIndex, 0x43CF0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_RandomSeedShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_LineRendererAni_TypeDefinitionIndex, 0xFAC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_QualitySetting() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_LineRendererAni_TypeDefinitionIndex, 0xFAC4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0A6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0A6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PODELHAGLLG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PODELHAGLLG { static constexpr ::std::uintptr_t rva = 0xE09F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PODELHAGLLG"; using Fn = Fn_PODELHAGLLG; };
    ::System::Single PODELHAGLLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_PODELHAGLLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_PODELHAGLLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE09F280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE09F3D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE09F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE09F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE09F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xE09FF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HKBIIBEKLNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKBIIBEKLNA { static constexpr ::std::uintptr_t rva = 0xE09FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKBIIBEKLNA"; using Fn = Fn_HKBIIBEKLNA; };
    ::System::Void HKBIIBEKLNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_HKBIIBEKLNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_HKBIIBEKLNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMDDMMILMJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMDDMMILMJL { static constexpr ::std::uintptr_t rva = 0xE09F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMDDMMILMJL"; using Fn = Fn_NMDDMMILMJL; };
    ::System::Void NMDDMMILMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_NMDDMMILMJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_NMDDMMILMJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCGCCKNCEFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCGCCKNCEFL { static constexpr ::std::uintptr_t rva = 0xE09FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCGCCKNCEFL"; using Fn = Fn_PCGCCKNCEFL; };
    ::System::Void PCGCCKNCEFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_PCGCCKNCEFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_PCGCCKNCEFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIKEECCKEFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIKEECCKEFF { static constexpr ::std::uintptr_t rva = 0xE0A20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIKEECCKEFF"; using Fn = Fn_OIKEECCKEFF; };
    ::System::Void OIKEECCKEFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_OIKEECCKEFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_OIKEECCKEFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLGOBELGIJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLGOBELGIJL { static constexpr ::std::uintptr_t rva = 0xE0A2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGOBELGIJL"; using Fn = Fn_DLGOBELGIJL; };
    ::System::Void DLGOBELGIJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_DLGOBELGIJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_DLGOBELGIJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAMLDAGCMFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAMLDAGCMFP { static constexpr ::std::uintptr_t rva = 0xE0A2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAMLDAGCMFP"; using Fn = Fn_AAMLDAGCMFP; };
    ::System::Void AAMLDAGCMFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_AAMLDAGCMFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_AAMLDAGCMFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGPCIHDDHNF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IGPCIHDDHNF { static constexpr ::std::uintptr_t rva = 0xE0A2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGPCIHDDHNF"; using Fn = Fn_IGPCIHDDHNF; };
    ::System::Void IGPCIHDDHNF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_IGPCIHDDHNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_IGPCIHDDHNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCGCCKNCEFL_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PCGCCKNCEFL_2 { static constexpr ::std::uintptr_t rva = 0xE0A0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCGCCKNCEFL"; using Fn = Fn_PCGCCKNCEFL_2; };
    ::System::Void PCGCCKNCEFL_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_PCGCCKNCEFL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_PCGCCKNCEFL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GCNFOAGCCPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCNFOAGCCPM { static constexpr ::std::uintptr_t rva = 0xE0A2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCNFOAGCCPM"; using Fn = Fn_GCNFOAGCCPM; };
    ::System::Void GCNFOAGCCPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_GCNFOAGCCPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_GCNFOAGCCPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOAOPFIIIMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOAOPFIIIMH { static constexpr ::std::uintptr_t rva = 0xE0A3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOAOPFIIIMH"; using Fn = Fn_OOAOPFIIIMH; };
    ::System::Void OOAOPFIIIMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_OOAOPFIIIMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_OOAOPFIIIMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEOFNFEALAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEOFNFEALAI { static constexpr ::std::uintptr_t rva = 0xE0A00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEOFNFEALAI"; using Fn = Fn_MEOFNFEALAI; };
    ::System::Void MEOFNFEALAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_MEOFNFEALAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_MEOFNFEALAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDKNAHHHFKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDKNAHHHFKG { static constexpr ::std::uintptr_t rva = 0xE0A0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKNAHHHFKG"; using Fn = Fn_NDKNAHHHFKG; };
    ::System::Void NDKNAHHHFKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_NDKNAHHHFKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_NDKNAHHHFKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LENBJJJBBPE = ::System::Single (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LENBJJJBBPE { static constexpr ::std::uintptr_t rva = 0xE0A3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LENBJJJBBPE"; using Fn = Fn_LENBJJJBBPE; };
    ::System::Single LENBJJJBBPE(::System::Boolean a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_LENBJJJBBPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_LENBJJJBBPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Flashing = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Flashing { static constexpr ::std::uintptr_t rva = 0xE0A1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flashing"; using Fn = Fn_Flashing; };
    ::System::Void Flashing(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_FLASHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_FLASHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAINKAFENAL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FAINKAFENAL { static constexpr ::std::uintptr_t rva = 0xE09FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAINKAFENAL"; using Fn = Fn_FAINKAFENAL; };
    ::System::Boolean FAINKAFENAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_FAINKAFENAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_FAINKAFENAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHKJFGCFMDN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHKJFGCFMDN { static constexpr ::std::uintptr_t rva = 0xE0A37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHKJFGCFMDN"; using Fn = Fn_NHKJFGCFMDN; };
    ::System::Boolean NHKJFGCFMDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_NHKJFGCFMDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_NHKJFGCFMDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOHJGPOEEAG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JOHJGPOEEAG { static constexpr ::std::uintptr_t rva = 0xE0A39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOHJGPOEEAG"; using Fn = Fn_JOHJGPOEEAG; };
    ::System::Single JOHJGPOEEAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_JOHJGPOEEAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_JOHJGPOEEAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMHOOMPPFMK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DMHOOMPPFMK { static constexpr ::std::uintptr_t rva = 0xE0A34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMHOOMPPFMK"; using Fn = Fn_DMHOOMPPFMK; };
    ::System::Boolean DMHOOMPPFMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_DMHOOMPPFMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_DMHOOMPPFMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIPKLDKKFNP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BIPKLDKKFNP { static constexpr ::std::uintptr_t rva = 0xE0A3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIPKLDKKFNP"; using Fn = Fn_BIPKLDKKFNP; };
    ::System::Boolean BIPKLDKKFNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_BIPKLDKKFNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_BIPKLDKKFNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIOEFKBHKJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIOEFKBHKJF { static constexpr ::std::uintptr_t rva = 0xE0A04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOEFKBHKJF"; using Fn = Fn_FIOEFKBHKJF; };
    ::System::Void FIOEFKBHKJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_FIOEFKBHKJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_FIOEFKBHKJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNLKKLDOMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNLKKLDOMNG { static constexpr ::std::uintptr_t rva = 0xE09F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNLKKLDOMNG"; using Fn = Fn_HNLKKLDOMNG; };
    ::System::Void HNLKKLDOMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_HNLKKLDOMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_HNLKKLDOMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPNKJADCCGK = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MPNKJADCCGK { static constexpr ::std::uintptr_t rva = 0xE0A3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPNKJADCCGK"; using Fn = Fn_MPNKJADCCGK; };
    ::System::Int32 MPNKJADCCGK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_MPNKJADCCGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_MPNKJADCCGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGJFNGCEPJD = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CGJFNGCEPJD { static constexpr ::std::uintptr_t rva = 0xE0A3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGJFNGCEPJD"; using Fn = Fn_CGJFNGCEPJD; };
    ::System::Single CGJFNGCEPJD(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_CGJFNGCEPJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_CGJFNGCEPJD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CGJFNGCEPJD_2 = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CGJFNGCEPJD_2 { static constexpr ::std::uintptr_t rva = 0xE0A3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGJFNGCEPJD"; using Fn = Fn_CGJFNGCEPJD_2; };
    ::UnityEngine::Vector2 CGJFNGCEPJD_2(::UnityEngine::Vector2 a1, ::System::Single a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_CGJFNGCEPJD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_CGJFNGCEPJD_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MLKPOHLOJKI = ::System::Single (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MLKPOHLOJKI { static constexpr ::std::uintptr_t rva = 0xE0A3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKPOHLOJKI"; using Fn = Fn_MLKPOHLOJKI; };
    ::System::Single MLKPOHLOJKI(::UnityEngine::Vector2 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_MLKPOHLOJKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_MLKPOHLOJKI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MLKPOHLOJKI_2 = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MLKPOHLOJKI_2 { static constexpr ::std::uintptr_t rva = 0xE0A3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKPOHLOJKI"; using Fn = Fn_MLKPOHLOJKI_2; };
    ::System::Single MLKPOHLOJKI_2(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_MLKPOHLOJKI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_MLKPOHLOJKI_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IEOBJLGPFBP = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IEOBJLGPFBP { static constexpr ::std::uintptr_t rva = 0xE0A4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOBJLGPFBP"; using Fn = Fn_IEOBJLGPFBP; };
    ::System::Single IEOBJLGPFBP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_IEOBJLGPFBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_IEOBJLGPFBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOGNBLJBDEI = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NOGNBLJBDEI { static constexpr ::std::uintptr_t rva = 0xE0A40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOGNBLJBDEI"; using Fn = Fn_NOGNBLJBDEI; };
    ::System::Single NOGNBLJBDEI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_NOGNBLJBDEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_NOGNBLJBDEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMFGNBPGOPF = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EMFGNBPGOPF { static constexpr ::std::uintptr_t rva = 0xE0A41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMFGNBPGOPF"; using Fn = Fn_EMFGNBPGOPF; };
    ::System::Single EMFGNBPGOPF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_EMFGNBPGOPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_EMFGNBPGOPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJEBMNCLIOO = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EJEBMNCLIOO { static constexpr ::std::uintptr_t rva = 0xE0A42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJEBMNCLIOO"; using Fn = Fn_EJEBMNCLIOO; };
    ::UnityEngine::Vector2 EJEBMNCLIOO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_EJEBMNCLIOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_EJEBMNCLIOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBJCNJEBMAN = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CBJCNJEBMAN { static constexpr ::std::uintptr_t rva = 0xE0A4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJCNJEBMAN"; using Fn = Fn_CBJCNJEBMAN; };
    ::UnityEngine::Vector3 CBJCNJEBMAN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_CBJCNJEBMAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_CBJCNJEBMAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBOGPLBCKAF = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_IBOGPLBCKAF { static constexpr ::std::uintptr_t rva = 0xE0A4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBOGPLBCKAF"; using Fn = Fn_IBOGPLBCKAF; };
    ::UnityEngine::Vector2 IBOGPLBCKAF(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_IBOGPLBCKAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_IBOGPLBCKAF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MELBFJJHBFE = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_MELBFJJHBFE { static constexpr ::std::uintptr_t rva = 0xE0A4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MELBFJJHBFE"; using Fn = Fn_MELBFJJHBFE; };
    ::UnityEngine::Vector2 MELBFJJHBFE(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_MELBFJJHBFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_MELBFJJHBFE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIMHJEOOJMG = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_EIMHJEOOJMG { static constexpr ::std::uintptr_t rva = 0xE0A4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMHJEOOJMG"; using Fn = Fn_EIMHJEOOJMG; };
    ::UnityEngine::Vector2 EIMHJEOOJMG(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_EIMHJEOOJMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_EIMHJEOOJMG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KEENHNJNEDC = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_KEENHNJNEDC { static constexpr ::std::uintptr_t rva = 0xE0A5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEENHNJNEDC"; using Fn = Fn_KEENHNJNEDC; };
    ::Il2CppArray<::UnityEngine::Vector3>* KEENHNJNEDC(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_KEENHNJNEDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_KEENHNJNEDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAOPGMJEFBP = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_HAOPGMJEFBP { static constexpr ::std::uintptr_t rva = 0xE0A5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOPGMJEFBP"; using Fn = Fn_HAOPGMJEFBP; };
    ::UnityEngine::Vector2 HAOPGMJEFBP(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_HAOPGMJEFBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_HAOPGMJEFBP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OMGBCODAFNK = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_OMGBCODAFNK { static constexpr ::std::uintptr_t rva = 0xE0A5DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMGBCODAFNK"; using Fn = Fn_OMGBCODAFNK; };
    ::UnityEngine::Vector3 OMGBCODAFNK(::UnityEngine::Vector3 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_OMGBCODAFNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_OMGBCODAFNK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IEJGGEBMHJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEJGGEBMHJH { static constexpr ::std::uintptr_t rva = 0xE0A27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEJGGEBMHJH"; using Fn = Fn_IEJGGEBMHJH; };
    ::System::Void IEJGGEBMHJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERANI_IEJGGEBMHJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERANI_IEJGGEBMHJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_LineRendererAni) == 0x2F8, "Effect_LineRendererAni size mismatch");
static_assert(offsetof(Effect_LineRendererAni, LineLength) == 0x18, "Effect_LineRendererAni.LineLength offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, FollowSpeed) == 0x1C, "Effect_LineRendererAni.FollowSpeed offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, FollowCurve) == 0x20, "Effect_LineRendererAni.FollowCurve offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, simulationSpace) == 0x28, "Effect_LineRendererAni.simulationSpace offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, customSimulationSpace) == 0x30, "Effect_LineRendererAni.customSimulationSpace offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, UseTimeDelay) == 0x38, "Effect_LineRendererAni.UseTimeDelay offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, TimeDelay) == 0x3C, "Effect_LineRendererAni.TimeDelay offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, TimeBlinkCurve) == 0x40, "Effect_LineRendererAni.TimeBlinkCurve offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, DOPLKAEJBBN) == 0x48, "Effect_LineRendererAni.DOPLKAEJBBN offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, PHMCBNDJNIL) == 0x4C, "Effect_LineRendererAni.PHMCBNDJNIL offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, JOLHIGLIPLF) == 0x50, "Effect_LineRendererAni.JOLHIGLIPLF offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, LineTailOffset) == 0x54, "Effect_LineRendererAni.LineTailOffset offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, LineTailOffsetLength) == 0x60, "Effect_LineRendererAni.LineTailOffsetLength offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, LineTailCurveOffsetEnable) == 0x64, "Effect_LineRendererAni.LineTailCurveOffsetEnable offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, LineTailOffsetCurve) == 0x68, "Effect_LineRendererAni.LineTailOffsetCurve offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, LineTailCenterOffsetEnable) == 0x78, "Effect_LineRendererAni.LineTailCenterOffsetEnable offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, LineTailCenterOffsetRatio) == 0x7C, "Effect_LineRendererAni.LineTailCenterOffsetRatio offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, UseRatioSym) == 0x80, "Effect_LineRendererAni.UseRatioSym offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, PointOffsetRandom) == 0x84, "Effect_LineRendererAni.PointOffsetRandom offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, WaveOffset) == 0x90, "Effect_LineRendererAni.WaveOffset offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, WaveLength) == 0x9C, "Effect_LineRendererAni.WaveLength offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, WaveSpeed) == 0xA0, "Effect_LineRendererAni.WaveSpeed offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, UseLifeTimeScaling) == 0xA4, "Effect_LineRendererAni.UseLifeTimeScaling offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, LifeTime) == 0xA8, "Effect_LineRendererAni.LifeTime offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, ScalingPosCurve) == 0xB0, "Effect_LineRendererAni.ScalingPosCurve offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, ScalingWidthCurve) == 0xB8, "Effect_LineRendererAni.ScalingWidthCurve offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, UseTransScale) == 0xC0, "Effect_LineRendererAni.UseTransScale offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, OriWidthMultiplier) == 0xC4, "Effect_LineRendererAni.OriWidthMultiplier offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, UseDynamicMode) == 0xC8, "Effect_LineRendererAni.UseDynamicMode offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, CustomDynamicCenter) == 0xD0, "Effect_LineRendererAni.CustomDynamicCenter offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, CenterUpdateMode) == 0xD8, "Effect_LineRendererAni.CenterUpdateMode offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, CenterForceScale) == 0xDC, "Effect_LineRendererAni.CenterForceScale offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, DragForce) == 0xE0, "Effect_LineRendererAni.DragForce offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, DynamicForceBlend) == 0xE4, "Effect_LineRendererAni.DynamicForceBlend offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, NoiseEnable) == 0xE8, "Effect_LineRendererAni.NoiseEnable offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, NoiseStrength) == 0xEC, "Effect_LineRendererAni.NoiseStrength offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, NoiseFrequency) == 0xF0, "Effect_LineRendererAni.NoiseFrequency offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, NoiseQuality) == 0xF4, "Effect_LineRendererAni.NoiseQuality offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, ScrollSpeed) == 0xF8, "Effect_LineRendererAni.ScrollSpeed offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, NoiseRatioCurve) == 0x100, "Effect_LineRendererAni.NoiseRatioCurve offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, m_UseNoiseSetupRatioTime) == 0x108, "Effect_LineRendererAni.m_UseNoiseSetupRatioTime offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, m_NoiseSetupRatioStartTime) == 0x10C, "Effect_LineRendererAni.m_NoiseSetupRatioStartTime offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, m_NoiseSetupRatioEndTime) == 0x110, "Effect_LineRendererAni.m_NoiseSetupRatioEndTime offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, m_NoiseWeight) == 0x114, "Effect_LineRendererAni.m_NoiseWeight offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, _fixedTickRate) == 0x118, "Effect_LineRendererAni._fixedTickRate offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, _updatePointInLateTick) == 0x11C, "Effect_LineRendererAni._updatePointInLateTick offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, BlinkSmooth) == 0x11D, "Effect_LineRendererAni.BlinkSmooth offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, BlinkSmoothMaxRange) == 0x120, "Effect_LineRendererAni.BlinkSmoothMaxRange offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, BlinkSmoottFollowSpeedPow) == 0x124, "Effect_LineRendererAni.BlinkSmoottFollowSpeedPow offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, FlashCommitMinDistance) == 0x128, "Effect_LineRendererAni.FlashCommitMinDistance offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, FlashCommitManual) == 0x12C, "Effect_LineRendererAni.FlashCommitManual offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, EditorPreview) == 0x12D, "Effect_LineRendererAni.EditorPreview offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, UpdateDistanceEnable) == 0x12E, "Effect_LineRendererAni.UpdateDistanceEnable offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, UpdateDistanceScale) == 0x130, "Effect_LineRendererAni.UpdateDistanceScale offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, UpdateBoundsSizeScale) == 0x134, "Effect_LineRendererAni.UpdateBoundsSizeScale offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, ContinuousUpdateBounds) == 0x138, "Effect_LineRendererAni.ContinuousUpdateBounds offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, LineRenderCullingMode) == 0x13C, "Effect_LineRendererAni.LineRenderCullingMode offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, VisableState) == 0x140, "Effect_LineRendererAni.VisableState offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, UpdateState) == 0x141, "Effect_LineRendererAni.UpdateState offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, TargetWaitCount) == 0x144, "Effect_LineRendererAni.TargetWaitCount offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, UpdateCount) == 0x148, "Effect_LineRendererAni.UpdateCount offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, MFAHAGLIOMK) == 0x150, "Effect_LineRendererAni.MFAHAGLIOMK offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, NDLHIIGJMEL) == 0x158, "Effect_LineRendererAni.NDLHIIGJMEL offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, PCFDMAPICLM) == 0x160, "Effect_LineRendererAni.PCFDMAPICLM offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, LNHFKPFGJFG) == 0x168, "Effect_LineRendererAni.LNHFKPFGJFG offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, GKGPNHIDBMB) == 0x1AC, "Effect_LineRendererAni.GKGPNHIDBMB offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, GGMBMBPBIPG) == 0x1F0, "Effect_LineRendererAni.GGMBMBPBIPG offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, DODGGBONNPK) == 0x1F1, "Effect_LineRendererAni.DODGGBONNPK offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, GCCOEINGCPH) == 0x1F2, "Effect_LineRendererAni.GCCOEINGCPH offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, OFOBKCMBBDP) == 0x1F4, "Effect_LineRendererAni.OFOBKCMBBDP offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, KPKAEPANNGD) == 0x200, "Effect_LineRendererAni.KPKAEPANNGD offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, APKGABOANPB) == 0x240, "Effect_LineRendererAni.APKGABOANPB offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, IMCNIMNDENN) == 0x244, "Effect_LineRendererAni.IMCNIMNDENN offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, BJOCBPFKJDP) == 0x248, "Effect_LineRendererAni.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, BBMPPHGMLCH) == 0x254, "Effect_LineRendererAni.BBMPPHGMLCH offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, LEMEEBPKBJB) == 0x260, "Effect_LineRendererAni.LEMEEBPKBJB offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, DNALBLMLCHM) == 0x278, "Effect_LineRendererAni.DNALBLMLCHM offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, ILGGJJHMJIC) == 0x27C, "Effect_LineRendererAni.ILGGJJHMJIC offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, CIEOKMJDNEO) == 0x288, "Effect_LineRendererAni.CIEOKMJDNEO offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, HKHFGIOJEPK) == 0x28C, "Effect_LineRendererAni.HKHFGIOJEPK offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, LGDJALFABCL) == 0x290, "Effect_LineRendererAni.LGDJALFABCL offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, HGAJKMDAOOL) == 0x294, "Effect_LineRendererAni.HGAJKMDAOOL offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, BJMJLOKEEIB) == 0x298, "Effect_LineRendererAni.BJMJLOKEEIB offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, PNLCJNLHHDN) == 0x29C, "Effect_LineRendererAni.PNLCJNLHHDN offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, NHCDJGAFIOI) == 0x2A4, "Effect_LineRendererAni.NHCDJGAFIOI offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, PADCEMKOHGM) == 0x2AC, "Effect_LineRendererAni.PADCEMKOHGM offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, KNGJMGMEFLG) == 0x2B8, "Effect_LineRendererAni.KNGJMGMEFLG offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, PFFINHHHDHB) == 0x2C0, "Effect_LineRendererAni.PFFINHHHDHB offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, EKDKKIIEGGK) == 0x2C8, "Effect_LineRendererAni.EKDKKIIEGGK offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, EJCEHDBOFAM) == 0x2D0, "Effect_LineRendererAni.EJCEHDBOFAM offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, NCOFCKHEAFF) == 0x2D8, "Effect_LineRendererAni.NCOFCKHEAFF offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, IDFLDDNOOMK) == 0x2E0, "Effect_LineRendererAni.IDFLDDNOOMK offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, AAPLOECJNJN) == 0x2E8, "Effect_LineRendererAni.AAPLOECJNJN offset mismatch");
static_assert(offsetof(Effect_LineRendererAni, JGDIJAKHOFB) == 0x2F0, "Effect_LineRendererAni.JGDIJAKHOFB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
