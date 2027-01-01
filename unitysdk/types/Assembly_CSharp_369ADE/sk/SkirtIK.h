#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sk/SkirtIK__CCIGOEDBOJA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sk/SkirtIK__LookDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define SKIRTIK_CTOR_OFFSET UNITYSDK_OFFSET(0xFE64DB0)
#define SKIRTIK_GETPERFORMANCERUNTIMECACHE_OFFSET UNITYSDK_OFFSET(0xFE5CBB0)
#define SKIRTIK_GETREFERENCETRANSFORMS_OFFSET UNITYSDK_OFFSET(0xFE5CCD0)
#define SKIRTIK_COLLECTTHREADDATA_OFFSET UNITYSDK_OFFSET(0xFE5D120)
#define SKIRTIK_FLUSHTHREADDATA_OFFSET UNITYSDK_OFFSET(0xFE5F1B0)
#define SKIRTIK_GET_ISPROCESSABLE_OFFSET UNITYSDK_OFFSET(0xFE5F280)
#define SKIRTIK_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xFE5F320)
#define SKIRTIK_PREPROCESS_OFFSET UNITYSDK_OFFSET(0xFE5F440)
#define SKIRTIK_PROCESS_OFFSET UNITYSDK_OFFSET(0xFE5F6A0)
#define SKIRTIK_RECORDBEFOREIK_OFFSET UNITYSDK_OFFSET(0xFE5F7E0)
#define SKIRTIK_SETHAIRCUSTOMCURVEOFFSET_OFFSET UNITYSDK_OFFSET(0xFE5FA30)
#define SKIRTIK_DISABLEHAIRCUSTOMCURVEOFFSET_OFFSET UNITYSDK_OFFSET(0xFE5FAE0)
#define SKIRTIK_UPDATESKIRTIKSERIALIZEDATA_OFFSET UNITYSDK_OFFSET(0xFE5FB30)
#define SKIRTIK_UPDATESKIRTIKSERIALIZEDATAFROMASSET_OFFSET UNITYSDK_OFFSET(0xFE5F600)
#define SKIRTIK_AWAKE_OFFSET UNITYSDK_OFFSET(0xFE5FB80)
#define SKIRTIK_START_OFFSET UNITYSDK_OFFSET(0xFE5FBF0)
#define SKIRTIK_MNFGNDFAKBA_OFFSET UNITYSDK_OFFSET(0xFE5F760)
#define SKIRTIK_AOOGEEJFJHB_OFFSET UNITYSDK_OFFSET(0xFE5FDA0)
#define SKIRTIK_BMFMMLCFAOB_OFFSET UNITYSDK_OFFSET(0xFE61F70)
#define SKIRTIK_BCNMGDLIAHH_OFFSET UNITYSDK_OFFSET(0xFE62050)
#define SKIRTIK_FEPDNHGNJPP_OFFSET UNITYSDK_OFFSET(0xFE62130)
#define SKIRTIK_GETWEIGHT_OFFSET UNITYSDK_OFFSET(0xFE62200)
#define SKIRTIK_GETCURVEEVALUATEVALUE_OFFSET UNITYSDK_OFFSET(0xFE62300)
#define SKIRTIK_PJKOOCKDNPG_OFFSET UNITYSDK_OFFSET(0xFE623E0)
#define SKIRTIK_PJKOOCKDNPG_OFFSET_2 UNITYSDK_OFFSET(0xFE62480)
#define SKIRTIK_GMOFPMPPMGA_OFFSET UNITYSDK_OFFSET(0xFE5FF90)
#define SKIRTIK_ACCLAHOLINB_OFFSET UNITYSDK_OFFSET(0xFE61330)
#define SKIRTIK_FMDIMGLHCEA_OFFSET UNITYSDK_OFFSET(0xFE626F0)
#define SKIRTIK_IHKHIANLAKP_OFFSET UNITYSDK_OFFSET(0xFE63E60)
#define SKIRTIK_BGFOLIMADME_OFFSET UNITYSDK_OFFSET(0xFE63F60)
#define SKIRTIK_AMHCAGPECFN_OFFSET UNITYSDK_OFFSET(0xFE64040)
#define SKIRTIK_CGIJGIMHHFF_OFFSET UNITYSDK_OFFSET(0xFE63540)
#define SKIRTIK_AMGKEBJEMLJ_OFFSET UNITYSDK_OFFSET(0xFE640F0)
#define SKIRTIK_DMMFDFODDAM_OFFSET UNITYSDK_OFFSET(0xFE62510)
#define SKIRTIK_KKPCHJEHCHD_OFFSET UNITYSDK_OFFSET(0xFE64190)
#define SKIRTIK_CKHMCNHKDOE_OFFSET UNITYSDK_OFFSET(0xFE646A0)
#define SKIRTIK_JMAEKLAJMOB_OFFSET UNITYSDK_OFFSET(0xFE64D60)

namespace offsets {
struct SkirtIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49124u;
    static constexpr ::std::size_t kSize = 0x350u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseConfigData = 0x18u;
    static constexpr ::std::size_t kField_ConfigData = 0x20u;
    static constexpr ::std::size_t kField_TransformLUT = 0x28u;
    static constexpr ::std::size_t kField_DisableSkirtIk = 0x30u;
    static constexpr ::std::size_t kField_DisableHairIk = 0x31u;
    static constexpr ::std::size_t kField_SkirtEndDecayRate = 0x34u;
    static constexpr ::std::size_t kField_SkirtStartDecayRate = 0x38u;
    static constexpr ::std::size_t kField_left_HipL = 0x40u;
    static constexpr ::std::size_t kField_left_KneeL = 0x48u;
    static constexpr ::std::size_t kField_fLOriWeight = 0x50u;
    static constexpr ::std::size_t kField_minL = 0x54u;
    static constexpr ::std::size_t kField_maxL = 0x64u;
    static constexpr ::std::size_t kField_LMaxWeightAdjust = 0x74u;
    static constexpr ::std::size_t kField_LWeightCurve = 0x78u;
    static constexpr ::std::size_t kField_lLerp = 0x80u;
    static constexpr ::std::size_t kField_LSkirtIK = 0x88u;
    static constexpr ::std::size_t kField_right_HipR = 0x90u;
    static constexpr ::std::size_t kField_right_KneeR = 0x98u;
    static constexpr ::std::size_t kField_fROriWeight = 0xA0u;
    static constexpr ::std::size_t kField_minR = 0xA4u;
    static constexpr ::std::size_t kField_maxR = 0xB4u;
    static constexpr ::std::size_t kField_RMaxWeightAdjust = 0xC4u;
    static constexpr ::std::size_t kField_RWeightCurve = 0xC8u;
    static constexpr ::std::size_t kField_rLerp = 0xD0u;
    static constexpr ::std::size_t kField_RSkirtIK = 0xD8u;
    static constexpr ::std::size_t kField_NLOGDFIGNLE = 0xE0u;
    static constexpr ::std::size_t kField_MoveX = 0xE4u;
    static constexpr ::std::size_t kField_MoveY = 0xE8u;
    static constexpr ::std::size_t kField_UDRatioCurve = 0xF0u;
    static constexpr ::std::size_t kField_LRRatioCurve = 0xF8u;
    static constexpr ::std::size_t kField_UDWeight = 0x100u;
    static constexpr ::std::size_t kField_LRWeight = 0x104u;
    static constexpr ::std::size_t kField_vCorrect = 0x108u;
    static constexpr ::std::size_t kField_HairErrTolerRate = 0x110u;
    static constexpr ::std::size_t kField_HairDecayRate = 0x114u;
    static constexpr ::std::size_t kField_HairStartDecayRate = 0x118u;
    static constexpr ::std::size_t kField_UseNewRotationEvaluateMode = 0x11Cu;
    static constexpr ::std::size_t kField_UseDirectionPosition = 0x11Du;
    static constexpr ::std::size_t kField_AccurateAngleEnable = 0x11Eu;
    static constexpr ::std::size_t kField_SpecialUpAngle = 0x120u;
    static constexpr ::std::size_t kField_SpecialDownAngle = 0x12Cu;
    static constexpr ::std::size_t kField_SpecialLeftAngle = 0x138u;
    static constexpr ::std::size_t kField_SpecialRightAngle = 0x148u;
    static constexpr ::std::size_t kField_DebugValue = 0x158u;
    static constexpr ::std::size_t kField_HairIKUDAngle = 0x168u;
    static constexpr ::std::size_t kField_HairIKCentre = 0x170u;
    static constexpr ::std::size_t kField_HairIKLRAngle = 0x178u;
    static constexpr ::std::size_t kField_From = 0x180u;
    static constexpr ::std::size_t kField_To = 0x184u;
    static constexpr ::std::size_t kField_BoneNum = 0x188u;
    static constexpr ::std::size_t kField_HairBoneData = 0x190u;
    static constexpr ::std::size_t kField_HairIKUp = 0x198u;
    static constexpr ::std::size_t kField_HairIKLeft = 0x1A0u;
    static constexpr ::std::size_t kField_HairIKRight = 0x1A8u;
    static constexpr ::std::size_t kField_HairIKDown = 0x1B0u;
    static constexpr ::std::size_t kField_HairIKCustom = 0x1B8u;
    static constexpr ::std::size_t kField_HairIKFreeAxisData = 0x1C0u;
    static constexpr ::std::size_t kField_DisableHairRestrict = 0x1C8u;
    static constexpr ::std::size_t kField_HairMaxRestrict = 0x1CCu;
    static constexpr ::std::size_t kField_accuracy = 0x1D0u;
    static constexpr ::std::size_t kField_minL_Knee = 0x1D4u;
    static constexpr ::std::size_t kField_maxL_Knee = 0x1E4u;
    static constexpr ::std::size_t kField_minR_Knee = 0x1F4u;
    static constexpr ::std::size_t kField_maxR_Knee = 0x204u;
    static constexpr ::std::size_t kField_CFBICALDKAK = 0x214u;
    static constexpr ::std::size_t kField_APPCEJICOBN = 0x224u;
    static constexpr ::std::size_t kField_LFNMBHDAOLP = 0x234u;
    static constexpr ::std::size_t kField_HHCOOIBFCHM = 0x238u;
    static constexpr ::std::size_t kField_EHPHNMIJLEC = 0x23Cu;
    static constexpr ::std::size_t kField_BPNPJMDHKBJ = 0x240u;
    static constexpr ::std::size_t kField_DLLJAOHOJPE = 0x248u;
    static constexpr ::std::size_t kField_MEMDBKCPPFB = 0x250u;
    static constexpr ::std::size_t kField_JDLKFNLHNAF = 0x258u;
    static constexpr ::std::size_t kField_FFOBPOJECCP = 0x260u;
    static constexpr ::std::size_t kField_ABEAPFBFMJB = 0x268u;
    static constexpr ::std::size_t kField_GAKNPJENDNE = 0x270u;
    static constexpr ::std::size_t kField_BFKHDDHKNPM = 0x278u;
    static constexpr ::std::size_t kField_KMEHBKEPCCB = 0x280u;
    static constexpr ::std::size_t kField_MGIDGGGJEFL = 0x284u;
    static constexpr ::std::size_t kField_GLBAECDBOJB = 0x290u;
    static constexpr ::std::size_t kField_OONIEDHHBIK = 0x298u;
    static constexpr ::std::size_t kField_GBMHOKIFHDJ = 0x2A0u;
    static constexpr ::std::size_t kField_JCANLMFHMDF = 0x2A1u;
    static constexpr ::std::size_t kField_JJBOABOLNCP = 0x2A2u;
    static constexpr ::std::size_t kField_AOJJOPECNLJ = 0x2A3u;
    static constexpr ::std::size_t kField_MOIJEJOCOGN = 0x2A4u;
    static constexpr ::std::size_t kField_ACECJFJDIHL = 0x2A5u;
    static constexpr ::std::size_t kField_IEKLKGAKPJE = 0x2A6u;
    static constexpr ::std::size_t kField_MJDCCOCFCHG = 0x2A7u;
    static constexpr ::std::size_t kField_JFCBOFIAEHE = 0x2A8u;
    static constexpr ::std::size_t kField_BLNEOIGBCNG = 0x2A9u;
    static constexpr ::std::size_t kField_AIAGFPFNKED = 0x2AAu;
    static constexpr ::std::size_t kField_MLMHMBCNPLE = 0x2ABu;
    static constexpr ::std::size_t kField_HAOBHLGMHML = 0x2ACu;
    static constexpr ::std::size_t kField_ACGFCKJCAEL = 0x2B0u;
    static constexpr ::std::size_t kField_GKGKNKIPFBK = 0x2B4u;
    static constexpr ::std::size_t kField_DPFNJHBAPHO = 0x2B8u;
    static constexpr ::std::size_t kField_GMPOEHGLJEL = 0x2BCu;
    static constexpr ::std::size_t kField_CODAAIJJCCD = 0x2C0u;
    static constexpr ::std::size_t kField_BFDMPAEODHK = 0x2C4u;
    static constexpr ::std::size_t kField_EFNIAMJOJIL = 0x2C8u;
    static constexpr ::std::size_t kField_EEOGHCFKOGK = 0x2CCu;
    static constexpr ::std::size_t kField_BHOLEKGMOKC = 0x2D0u;
    static constexpr ::std::size_t kField_EOENKKFOEBJ = 0x2D8u;
    static constexpr ::std::size_t kField_DACMPHFBAMH = 0x2E0u;
    static constexpr ::std::size_t kField_IAAICLKMEHL = 0x2E8u;
    static constexpr ::std::size_t kField_POLGBPPGGKE = 0x2F0u;
    static constexpr ::std::size_t kField_PNFMOMICCJN = 0x2F4u;
    static constexpr ::std::size_t kField_GFICLNHEDNG = 0x300u;
    static constexpr ::std::size_t kField_BEOMHGAKAPA = 0x304u;
    static constexpr ::std::size_t kField_NCFGEFEFDFA = 0x308u;
    static constexpr ::std::size_t kField_BMHIIAEFFGO = 0x30Cu;
    static constexpr ::std::size_t kField_AMIHIIPPDKB = 0x310u;
    static constexpr ::std::size_t kField_LANNFMNNGLA = 0x314u;
    static constexpr ::std::size_t kField_APJKHKJCAAC = 0x318u;
    static constexpr ::std::size_t kField_NJCPBBJDLPL = 0x320u;
    static constexpr ::std::size_t kField_BPFGJIOJNCM = 0x324u;
    static constexpr ::std::size_t kField_EBDHLMIGOAD = 0x328u;
    static constexpr ::std::size_t kField_BKFHNJGFKGN = 0x32Cu;
    static constexpr ::std::size_t kField_GMANFGHFIEO = 0x330u;
    static constexpr ::std::size_t kField_m_HairBone = 0x338u;
    static constexpr ::std::size_t kField_m_LeftSkirtBone = 0x340u;
    static constexpr ::std::size_t kField_m_RightSkirtBone = 0x348u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE64DB0u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceRuntimeCache = 0xFE5CBB0u;
    static constexpr int kSlot_GetPerformanceRuntimeCache = 7;
    static constexpr ::std::uintptr_t kRva_GetReferenceTransforms = 0xFE5CCD0u;
    static constexpr ::std::uintptr_t kRva_CollectThreadData = 0xFE5D120u;
    static constexpr ::std::uintptr_t kRva_FlushThreadData = 0xFE5F1B0u;
    static constexpr ::std::uintptr_t kRva_get_IsProcessable = 0xFE5F280u;
    static constexpr int kSlot_get_IsProcessable = 5;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xFE5F320u;
    static constexpr int kSlot_SafeInit = 4;
    static constexpr ::std::uintptr_t kRva_PreProcess = 0xFE5F440u;
    static constexpr ::std::uintptr_t kRva_Process = 0xFE5F6A0u;
    static constexpr int kSlot_Process = 6;
    static constexpr ::std::uintptr_t kRva_RecordBeforeIK = 0xFE5F7E0u;
    static constexpr ::std::uintptr_t kRva_SetHairCustomCurveOffset = 0xFE5FA30u;
    static constexpr ::std::uintptr_t kRva_DisableHairCustomCurveOffset = 0xFE5FAE0u;
    static constexpr ::std::uintptr_t kRva_UpdateSkirtIKSerializeData = 0xFE5FB30u;
    static constexpr ::std::uintptr_t kRva_UpdateSkirtIKSerializeDataFromAsset = 0xFE5F600u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFE5FB80u;
    static constexpr ::std::uintptr_t kRva_Start = 0xFE5FBF0u;
    static constexpr ::std::uintptr_t kRva_MNFGNDFAKBA = 0xFE5F760u;
    static constexpr ::std::uintptr_t kRva_AOOGEEJFJHB = 0xFE5FDA0u;
    static constexpr ::std::uintptr_t kRva_BMFMMLCFAOB = 0xFE61F70u;
    static constexpr ::std::uintptr_t kRva_BCNMGDLIAHH = 0xFE62050u;
    static constexpr ::std::uintptr_t kRva_FEPDNHGNJPP = 0xFE62130u;
    static constexpr ::std::uintptr_t kRva_GetWeight = 0xFE62200u;
    static constexpr ::std::uintptr_t kRva_GetCurveEvaluateValue = 0xFE62300u;
    static constexpr ::std::uintptr_t kRva_PJKOOCKDNPG = 0xFE623E0u;
    static constexpr ::std::uintptr_t kRva_PJKOOCKDNPG_2 = 0xFE62480u;
    static constexpr ::std::uintptr_t kRva_GMOFPMPPMGA = 0xFE5FF90u;
    static constexpr ::std::uintptr_t kRva_ACCLAHOLINB = 0xFE61330u;
    static constexpr ::std::uintptr_t kRva_FMDIMGLHCEA = 0xFE626F0u;
    static constexpr ::std::uintptr_t kRva_IHKHIANLAKP = 0xFE63E60u;
    static constexpr ::std::uintptr_t kRva_BGFOLIMADME = 0xFE63F60u;
    static constexpr ::std::uintptr_t kRva_AMHCAGPECFN = 0xFE64040u;
    static constexpr ::std::uintptr_t kRva_CGIJGIMHHFF = 0xFE63540u;
    static constexpr ::std::uintptr_t kRva_AMGKEBJEMLJ = 0xFE640F0u;
    static constexpr ::std::uintptr_t kRva_DMMFDFODDAM = 0xFE62510u;
    static constexpr ::std::uintptr_t kRva_KKPCHJEHCHD = 0xFE64190u;
    static constexpr ::std::uintptr_t kRva_CKHMCNHKDOE = 0xFE646A0u;
    static constexpr ::std::uintptr_t kRva_JMAEKLAJMOB = 0xFE64D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkirtIK_TypeDefinitionIndex = 49124u;
#pragma pack(push, 1)
class SkirtIK : public ::UnityEngine::MonoBehaviour {
public:
    using LMGCOOGDNPM = ::SkirtIK__LMGCOOGDNPM;
    using LookDirection = ::SkirtIK__LookDirection;
    using HeadDirEnum = ::SkirtIK__HeadDirEnum;
    using CCIGOEDBOJA = ::SkirtIK__CCIGOEDBOJA;
    using SkirtIKClass = ::SkirtIK__SkirtIKClass;
    using HairBoneDataClass = ::SkirtIK__HairBoneDataClass;
    using HairIKClass = ::SkirtIK__HairIKClass;
    using HairIKFreeAxisClass = ::SkirtIK__HairIKFreeAxisClass;
    ::System::Boolean UseConfigData; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::Client::SkirtIKConfig_Runtime* ConfigData; // 0x20
    ::RPG::Client::SkirtIKConfig_TransformLUT* TransformLUT; // 0x28
    ::System::Boolean DisableSkirtIk; // 0x30
    ::System::Boolean DisableHairIk; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single SkirtEndDecayRate; // 0x34
    ::System::Single SkirtStartDecayRate; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Transform* left_HipL; // 0x40
    ::UnityEngine::Transform* left_KneeL; // 0x48
    ::System::Single fLOriWeight; // 0x50
    ::UnityEngine::Quaternion minL; // 0x54
    ::UnityEngine::Quaternion maxL; // 0x64
    ::System::Boolean LMaxWeightAdjust; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::UnityEngine::AnimationCurve* LWeightCurve; // 0x78
    ::System::Single lLerp; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::Il2CppArray<::SkirtIK__SkirtIKClass*>* LSkirtIK; // 0x88
    ::UnityEngine::Transform* right_HipR; // 0x90
    ::UnityEngine::Transform* right_KneeR; // 0x98
    ::System::Single fROriWeight; // 0xA0
    ::UnityEngine::Quaternion minR; // 0xA4
    ::UnityEngine::Quaternion maxR; // 0xB4
    ::System::Boolean RMaxWeightAdjust; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::UnityEngine::AnimationCurve* RWeightCurve; // 0xC8
    ::System::Single rLerp; // 0xD0
    ::std::uint8_t _pad_0xD4[0x4];
    ::Il2CppArray<::SkirtIK__SkirtIKClass*>* RSkirtIK; // 0xD8
    ::System::Boolean NLOGDFIGNLE; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Single MoveX; // 0xE4
    ::System::Single MoveY; // 0xE8
    ::std::uint8_t _pad_0xEC[0x4];
    ::UnityEngine::AnimationCurve* UDRatioCurve; // 0xF0
    ::UnityEngine::AnimationCurve* LRRatioCurve; // 0xF8
    ::System::Single UDWeight; // 0x100
    ::System::Single LRWeight; // 0x104
    ::UnityEngine::Vector2 vCorrect; // 0x108
    ::System::Single HairErrTolerRate; // 0x110
    ::System::Single HairDecayRate; // 0x114
    ::System::Single HairStartDecayRate; // 0x118
    ::System::Boolean UseNewRotationEvaluateMode; // 0x11C
    ::System::Boolean UseDirectionPosition; // 0x11D
    ::System::Boolean AccurateAngleEnable; // 0x11E
    ::std::uint8_t _pad_0x11F[0x1];
    ::UnityEngine::Vector3 SpecialUpAngle; // 0x120
    ::UnityEngine::Vector3 SpecialDownAngle; // 0x12C
    ::UnityEngine::Vector4 SpecialLeftAngle; // 0x138
    ::UnityEngine::Vector4 SpecialRightAngle; // 0x148
    ::UnityEngine::Vector4 DebugValue; // 0x158
    ::UnityEngine::Vector2 HairIKUDAngle; // 0x168
    ::UnityEngine::Vector2 HairIKCentre; // 0x170
    ::UnityEngine::Vector2 HairIKLRAngle; // 0x178
    ::System::Int32 From; // 0x180
    ::System::Int32 To; // 0x184
    ::System::Int32 BoneNum; // 0x188
    ::std::uint8_t _pad_0x18C[0x4];
    ::Il2CppArray<::SkirtIK__HairBoneDataClass*>* HairBoneData; // 0x190
    ::Il2CppArray<::SkirtIK__HairIKClass*>* HairIKUp; // 0x198
    ::Il2CppArray<::SkirtIK__HairIKClass*>* HairIKLeft; // 0x1A0
    ::Il2CppArray<::SkirtIK__HairIKClass*>* HairIKRight; // 0x1A8
    ::Il2CppArray<::SkirtIK__HairIKClass*>* HairIKDown; // 0x1B0
    ::Il2CppArray<::SkirtIK__HairIKClass*>* HairIKCustom; // 0x1B8
    ::Il2CppList<::SkirtIK__HairIKFreeAxisClass*>* HairIKFreeAxisData; // 0x1C0
    ::System::Boolean DisableHairRestrict; // 0x1C8
    ::std::uint8_t _pad_0x1C9[0x3];
    ::System::Single HairMaxRestrict; // 0x1CC
    ::System::Single accuracy; // 0x1D0
    ::UnityEngine::Quaternion minL_Knee; // 0x1D4
    ::UnityEngine::Quaternion maxL_Knee; // 0x1E4
    ::UnityEngine::Quaternion minR_Knee; // 0x1F4
    ::UnityEngine::Quaternion maxR_Knee; // 0x204
    ::UnityEngine::Quaternion CFBICALDKAK; // 0x214
    ::UnityEngine::Quaternion APPCEJICOBN; // 0x224
    ::System::Single LFNMBHDAOLP; // 0x234
    ::System::Single HHCOOIBFCHM; // 0x238
    ::System::Single EHPHNMIJLEC; // 0x23C
    ::System::Single BPNPJMDHKBJ; // 0x240
    ::std::uint8_t _pad_0x244[0x4];
    ::UnityEngine::GameObject* DLLJAOHOJPE; // 0x248
    ::UnityEngine::GameObject* MEMDBKCPPFB; // 0x250
    ::RootMotion::FinalIK::GrounderIK* JDLKFNLHNAF; // 0x258
    ::RPG::Client::LookAtIK* FFOBPOJECCP; // 0x260
    ::UnityEngine::Transform* ABEAPFBFMJB; // 0x268
    ::RPG::Client::AttachPointMapping* GAKNPJENDNE; // 0x270
    ::RPG::Client::CharacterMonoAvatar* BFKHDDHKNPM; // 0x278
    ::System::Boolean KMEHBKEPCCB; // 0x280
    ::std::uint8_t _pad_0x281[0x3];
    ::UnityEngine::Vector3 MGIDGGGJEFL; // 0x284
    ::System::Boolean GLBAECDBOJB; // 0x290
    ::std::uint8_t _pad_0x291[0x7];
    ::UnityEngine::Animator* OONIEDHHBIK; // 0x298
    ::System::Boolean GBMHOKIFHDJ; // 0x2A0
    ::System::Boolean JCANLMFHMDF; // 0x2A1
    ::System::Boolean JJBOABOLNCP; // 0x2A2
    ::System::Boolean AOJJOPECNLJ; // 0x2A3
    ::System::Boolean MOIJEJOCOGN; // 0x2A4
    ::System::Boolean ACECJFJDIHL; // 0x2A5
    ::System::Boolean IEKLKGAKPJE; // 0x2A6
    ::System::Boolean MJDCCOCFCHG; // 0x2A7
    ::System::Boolean JFCBOFIAEHE; // 0x2A8
    ::System::Boolean BLNEOIGBCNG; // 0x2A9
    ::System::Boolean AIAGFPFNKED; // 0x2AA
    ::System::Boolean MLMHMBCNPLE; // 0x2AB
    ::System::Boolean HAOBHLGMHML; // 0x2AC
    ::std::uint8_t _pad_0x2AD[0x3];
    ::System::Single ACGFCKJCAEL; // 0x2B0
    ::System::Single GKGKNKIPFBK; // 0x2B4
    ::System::Single DPFNJHBAPHO; // 0x2B8
    ::System::Single GMPOEHGLJEL; // 0x2BC
    ::System::Single CODAAIJJCCD; // 0x2C0
    ::System::Single BFDMPAEODHK; // 0x2C4
    ::System::Single EFNIAMJOJIL; // 0x2C8
    ::System::Boolean EEOGHCFKOGK; // 0x2CC
    ::std::uint8_t _pad_0x2CD[0x3];
    ::Il2CppArray<::SkirtIK__HairIKClass*>* BHOLEKGMOKC; // 0x2D0
    ::Il2CppArray<::UnityEngine::Vector2>* EOENKKFOEBJ; // 0x2D8
    ::Il2CppArray<::SkirtIK__CCIGOEDBOJA>* DACMPHFBAMH; // 0x2E0
    ::SkirtIK__HairIKFreeAxisClass* IAAICLKMEHL; // 0x2E8
    ::System::Boolean POLGBPPGGKE; // 0x2F0
    ::std::uint8_t _pad_0x2F1[0x3];
    ::UnityEngine::Vector3 PNFMOMICCJN; // 0x2F4
    ::SkirtIK__LookDirection GFICLNHEDNG; // 0x300
    ::System::Boolean BEOMHGAKAPA; // 0x304
    ::std::uint8_t _pad_0x305[0x3];
    ::System::Single NCFGEFEFDFA; // 0x308
    ::System::Single BMHIIAEFFGO; // 0x30C
    ::System::Single AMIHIIPPDKB; // 0x310
    ::System::Single LANNFMNNGLA; // 0x314
    ::UnityEngine::AnimationCurve* APJKHKJCAAC; // 0x318
    ::System::Boolean NJCPBBJDLPL; // 0x320
    ::std::uint8_t _pad_0x321[0x3];
    ::System::Single BPFGJIOJNCM; // 0x324
    ::System::Single EBDHLMIGOAD; // 0x328
    ::System::Single BKFHNJGFKGN; // 0x32C
    ::System::Single GMANFGHFIEO; // 0x330
    ::std::uint8_t _pad_0x334[0x4];
    ::Il2CppArray<::UnityEngine::Transform*>* m_HairBone; // 0x338
    ::Il2CppArray<::UnityEngine::Transform*>* m_LeftSkirtBone; // 0x340
    ::Il2CppArray<::UnityEngine::Transform*>* m_RightSkirtBone; // 0x348
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE64DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceRuntimeCache = ::System::Boolean (*)(void*, ::System::String**, ::KHPADOCDNBD**, const ::MethodInfo*);
    struct Hook_GetPerformanceRuntimeCache { static constexpr ::std::uintptr_t rva = 0xFE5CBB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetPerformanceRuntimeCache"; using Fn = Fn_GetPerformanceRuntimeCache; };
    ::System::Boolean GetPerformanceRuntimeCache(::System::String** a1, ::KHPADOCDNBD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_GETPERFORMANCERUNTIMECACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, ::KHPADOCDNBD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_GETPERFORMANCERUNTIMECACHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetPerformanceRuntimeCache(::System::String** a1, ::KHPADOCDNBD** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GetReferenceTransforms = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_GetReferenceTransforms { static constexpr ::std::uintptr_t rva = 0xFE5CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReferenceTransforms"; using Fn = Fn_GetReferenceTransforms; };
    ::System::Void GetReferenceTransforms(::Il2CppList<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_GETREFERENCETRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_GETREFERENCETRANSFORMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectThreadData = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::GBONKNNPFLF*, const ::MethodInfo*);
    struct Hook_CollectThreadData { static constexpr ::std::uintptr_t rva = 0xFE5D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectThreadData"; using Fn = Fn_CollectThreadData; };
    ::System::Void CollectThreadData(::RootMotion::IKJob::IKThreadProxyContext* a1, ::GBONKNNPFLF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_COLLECTTHREADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::GBONKNNPFLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_COLLECTTHREADDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FlushThreadData = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::GBONKNNPFLF*, const ::MethodInfo*);
    struct Hook_FlushThreadData { static constexpr ::std::uintptr_t rva = 0xFE5F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushThreadData"; using Fn = Fn_FlushThreadData; };
    ::System::Void FlushThreadData(::RootMotion::IKJob::IKThreadProxyContext* a1, ::GBONKNNPFLF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_FLUSHTHREADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::GBONKNNPFLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_FLUSHTHREADDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsProcessable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProcessable { static constexpr ::std::uintptr_t rva = 0xFE5F280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsProcessable"; using Fn = Fn_get_IsProcessable; };
    ::System::Boolean get_IsProcessable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_GET_ISPROCESSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_GET_ISPROCESSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProcessable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xFE5F320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_SAFEINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeInit(::RPG::Client::AttachPointMapping* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PreProcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreProcess { static constexpr ::std::uintptr_t rva = 0xFE5F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreProcess"; using Fn = Fn_PreProcess; };
    ::System::Void PreProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_PREPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_PREPROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Process = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xFE5F6A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Boolean Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_PROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_PROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_RecordBeforeIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordBeforeIK { static constexpr ::std::uintptr_t rva = 0xFE5F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordBeforeIK"; using Fn = Fn_RecordBeforeIK; };
    ::System::Void RecordBeforeIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_RECORDBEFOREIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_RECORDBEFOREIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHairCustomCurveOffset = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetHairCustomCurveOffset { static constexpr ::std::uintptr_t rva = 0xFE5FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHairCustomCurveOffset"; using Fn = Fn_SetHairCustomCurveOffset; };
    ::System::Void SetHairCustomCurveOffset(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::AnimationCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_SETHAIRCUSTOMCURVEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_SETHAIRCUSTOMCURVEOFFSET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DisableHairCustomCurveOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableHairCustomCurveOffset { static constexpr ::std::uintptr_t rva = 0xFE5FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableHairCustomCurveOffset"; using Fn = Fn_DisableHairCustomCurveOffset; };
    ::System::Void DisableHairCustomCurveOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_DISABLEHAIRCUSTOMCURVEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_DISABLEHAIRCUSTOMCURVEOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSkirtIKSerializeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSkirtIKSerializeData { static constexpr ::std::uintptr_t rva = 0xFE5FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSkirtIKSerializeData"; using Fn = Fn_UpdateSkirtIKSerializeData; };
    ::System::Void UpdateSkirtIKSerializeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_UPDATESKIRTIKSERIALIZEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_UPDATESKIRTIKSERIALIZEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSkirtIKSerializeDataFromAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSkirtIKSerializeDataFromAsset { static constexpr ::std::uintptr_t rva = 0xFE5F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSkirtIKSerializeDataFromAsset"; using Fn = Fn_UpdateSkirtIKSerializeDataFromAsset; };
    ::System::Void UpdateSkirtIKSerializeDataFromAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_UPDATESKIRTIKSERIALIZEDATAFROMASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_UPDATESKIRTIKSERIALIZEDATAFROMASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFE5FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xFE5FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNFGNDFAKBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNFGNDFAKBA { static constexpr ::std::uintptr_t rva = 0xFE5F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNFGNDFAKBA"; using Fn = Fn_MNFGNDFAKBA; };
    ::System::Void MNFGNDFAKBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_MNFGNDFAKBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_MNFGNDFAKBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOOGEEJFJHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOOGEEJFJHB { static constexpr ::std::uintptr_t rva = 0xFE5FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOOGEEJFJHB"; using Fn = Fn_AOOGEEJFJHB; };
    ::System::Void AOOGEEJFJHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_AOOGEEJFJHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_AOOGEEJFJHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMFMMLCFAOB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BMFMMLCFAOB { static constexpr ::std::uintptr_t rva = 0xFE61F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMFMMLCFAOB"; using Fn = Fn_BMFMMLCFAOB; };
    ::System::Single BMFMMLCFAOB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_BMFMMLCFAOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_BMFMMLCFAOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCNMGDLIAHH = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BCNMGDLIAHH { static constexpr ::std::uintptr_t rva = 0xFE62050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCNMGDLIAHH"; using Fn = Fn_BCNMGDLIAHH; };
    ::System::Single BCNMGDLIAHH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_BCNMGDLIAHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_BCNMGDLIAHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEPDNHGNJPP = ::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_FEPDNHGNJPP { static constexpr ::std::uintptr_t rva = 0xFE62130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEPDNHGNJPP"; using Fn = Fn_FEPDNHGNJPP; };
    ::System::Single FEPDNHGNJPP(::UnityEngine::AnimationCurve* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_FEPDNHGNJPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_FEPDNHGNJPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetWeight = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetWeight { static constexpr ::std::uintptr_t rva = 0xFE62200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeight"; using Fn = Fn_GetWeight; };
    static ::System::Single GetWeight(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_GETWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_GETWEIGHT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetCurveEvaluateValue = ::System::Single (*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurveEvaluateValue { static constexpr ::std::uintptr_t rva = 0xFE62300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurveEvaluateValue"; using Fn = Fn_GetCurveEvaluateValue; };
    static ::System::Single GetCurveEvaluateValue(::UnityEngine::AnimationCurve* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_GETCURVEEVALUATEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_GETCURVEEVALUATEVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PJKOOCKDNPG = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PJKOOCKDNPG { static constexpr ::std::uintptr_t rva = 0xFE623E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKOOCKDNPG"; using Fn = Fn_PJKOOCKDNPG; };
    ::System::Single PJKOOCKDNPG(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_PJKOOCKDNPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_PJKOOCKDNPG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PJKOOCKDNPG_2 = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PJKOOCKDNPG_2 { static constexpr ::std::uintptr_t rva = 0xFE62480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKOOCKDNPG"; using Fn = Fn_PJKOOCKDNPG_2; };
    ::System::Single PJKOOCKDNPG_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_PJKOOCKDNPG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_PJKOOCKDNPG_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMOFPMPPMGA = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GMOFPMPPMGA { static constexpr ::std::uintptr_t rva = 0xFE5FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMOFPMPPMGA"; using Fn = Fn_GMOFPMPPMGA; };
    ::System::Void GMOFPMPPMGA(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_GMOFPMPPMGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_GMOFPMPPMGA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACCLAHOLINB = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ACCLAHOLINB { static constexpr ::std::uintptr_t rva = 0xFE61330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCLAHOLINB"; using Fn = Fn_ACCLAHOLINB; };
    ::System::Void ACCLAHOLINB(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_ACCLAHOLINB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_ACCLAHOLINB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FMDIMGLHCEA = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FMDIMGLHCEA { static constexpr ::std::uintptr_t rva = 0xFE626F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMDIMGLHCEA"; using Fn = Fn_FMDIMGLHCEA; };
    ::System::Void FMDIMGLHCEA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_FMDIMGLHCEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_FMDIMGLHCEA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IHKHIANLAKP = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHKHIANLAKP { static constexpr ::std::uintptr_t rva = 0xFE63E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHKHIANLAKP"; using Fn = Fn_IHKHIANLAKP; };
    ::System::Int32 IHKHIANLAKP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_IHKHIANLAKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_IHKHIANLAKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGFOLIMADME = ::SkirtIK__CCIGOEDBOJA (*)(::SkirtIK__HairIKFreeAxisClass*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BGFOLIMADME { static constexpr ::std::uintptr_t rva = 0xFE63F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGFOLIMADME"; using Fn = Fn_BGFOLIMADME; };
    static ::SkirtIK__CCIGOEDBOJA BGFOLIMADME(::SkirtIK__HairIKFreeAxisClass* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_BGFOLIMADME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SkirtIK__CCIGOEDBOJA (*)(::SkirtIK__HairIKFreeAxisClass*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_BGFOLIMADME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AMHCAGPECFN = ::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AMHCAGPECFN { static constexpr ::std::uintptr_t rva = 0xFE64040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMHCAGPECFN"; using Fn = Fn_AMHCAGPECFN; };
    static ::UnityEngine::Vector2 AMHCAGPECFN(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_AMHCAGPECFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_AMHCAGPECFN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CGIJGIMHHFF = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CGIJGIMHHFF { static constexpr ::std::uintptr_t rva = 0xFE63540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGIJGIMHHFF"; using Fn = Fn_CGIJGIMHHFF; };
    ::System::Void CGIJGIMHHFF(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_CGIJGIMHHFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_CGIJGIMHHFF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMGKEBJEMLJ = ::SkirtIK__HeadDirEnum (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AMGKEBJEMLJ { static constexpr ::std::uintptr_t rva = 0xFE640F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMGKEBJEMLJ"; using Fn = Fn_AMGKEBJEMLJ; };
    ::SkirtIK__HeadDirEnum AMGKEBJEMLJ(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_AMGKEBJEMLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SkirtIK__HeadDirEnum (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_AMGKEBJEMLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMMFDFODDAM = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_DMMFDFODDAM { static constexpr ::std::uintptr_t rva = 0xFE62510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMMFDFODDAM"; using Fn = Fn_DMMFDFODDAM; };
    ::UnityEngine::Vector2 DMMFDFODDAM(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_DMMFDFODDAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_DMMFDFODDAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKPCHJEHCHD = ::System::Void (*)(void*, ::SkirtIK__LookDirection, const ::MethodInfo*);
    struct Hook_KKPCHJEHCHD { static constexpr ::std::uintptr_t rva = 0xFE64190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKPCHJEHCHD"; using Fn = Fn_KKPCHJEHCHD; };
    ::System::Void KKPCHJEHCHD(::SkirtIK__LookDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_KKPCHJEHCHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SkirtIK__LookDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_KKPCHJEHCHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKHMCNHKDOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKHMCNHKDOE { static constexpr ::std::uintptr_t rva = 0xFE646A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKHMCNHKDOE"; using Fn = Fn_CKHMCNHKDOE; };
    ::System::Void CKHMCNHKDOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_CKHMCNHKDOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_CKHMCNHKDOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMAEKLAJMOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMAEKLAJMOB { static constexpr ::std::uintptr_t rva = 0xFE64D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAEKLAJMOB"; using Fn = Fn_JMAEKLAJMOB; };
    ::System::Void JMAEKLAJMOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_JMAEKLAJMOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_JMAEKLAJMOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkirtIK) == 0x350, "SkirtIK size mismatch");
static_assert(offsetof(SkirtIK, UseConfigData) == 0x18, "SkirtIK.UseConfigData offset mismatch");
static_assert(offsetof(SkirtIK, ConfigData) == 0x20, "SkirtIK.ConfigData offset mismatch");
static_assert(offsetof(SkirtIK, TransformLUT) == 0x28, "SkirtIK.TransformLUT offset mismatch");
static_assert(offsetof(SkirtIK, DisableSkirtIk) == 0x30, "SkirtIK.DisableSkirtIk offset mismatch");
static_assert(offsetof(SkirtIK, DisableHairIk) == 0x31, "SkirtIK.DisableHairIk offset mismatch");
static_assert(offsetof(SkirtIK, SkirtEndDecayRate) == 0x34, "SkirtIK.SkirtEndDecayRate offset mismatch");
static_assert(offsetof(SkirtIK, SkirtStartDecayRate) == 0x38, "SkirtIK.SkirtStartDecayRate offset mismatch");
static_assert(offsetof(SkirtIK, left_HipL) == 0x40, "SkirtIK.left_HipL offset mismatch");
static_assert(offsetof(SkirtIK, left_KneeL) == 0x48, "SkirtIK.left_KneeL offset mismatch");
static_assert(offsetof(SkirtIK, fLOriWeight) == 0x50, "SkirtIK.fLOriWeight offset mismatch");
static_assert(offsetof(SkirtIK, minL) == 0x54, "SkirtIK.minL offset mismatch");
static_assert(offsetof(SkirtIK, maxL) == 0x64, "SkirtIK.maxL offset mismatch");
static_assert(offsetof(SkirtIK, LMaxWeightAdjust) == 0x74, "SkirtIK.LMaxWeightAdjust offset mismatch");
static_assert(offsetof(SkirtIK, LWeightCurve) == 0x78, "SkirtIK.LWeightCurve offset mismatch");
static_assert(offsetof(SkirtIK, lLerp) == 0x80, "SkirtIK.lLerp offset mismatch");
static_assert(offsetof(SkirtIK, LSkirtIK) == 0x88, "SkirtIK.LSkirtIK offset mismatch");
static_assert(offsetof(SkirtIK, right_HipR) == 0x90, "SkirtIK.right_HipR offset mismatch");
static_assert(offsetof(SkirtIK, right_KneeR) == 0x98, "SkirtIK.right_KneeR offset mismatch");
static_assert(offsetof(SkirtIK, fROriWeight) == 0xA0, "SkirtIK.fROriWeight offset mismatch");
static_assert(offsetof(SkirtIK, minR) == 0xA4, "SkirtIK.minR offset mismatch");
static_assert(offsetof(SkirtIK, maxR) == 0xB4, "SkirtIK.maxR offset mismatch");
static_assert(offsetof(SkirtIK, RMaxWeightAdjust) == 0xC4, "SkirtIK.RMaxWeightAdjust offset mismatch");
static_assert(offsetof(SkirtIK, RWeightCurve) == 0xC8, "SkirtIK.RWeightCurve offset mismatch");
static_assert(offsetof(SkirtIK, rLerp) == 0xD0, "SkirtIK.rLerp offset mismatch");
static_assert(offsetof(SkirtIK, RSkirtIK) == 0xD8, "SkirtIK.RSkirtIK offset mismatch");
static_assert(offsetof(SkirtIK, NLOGDFIGNLE) == 0xE0, "SkirtIK.NLOGDFIGNLE offset mismatch");
static_assert(offsetof(SkirtIK, MoveX) == 0xE4, "SkirtIK.MoveX offset mismatch");
static_assert(offsetof(SkirtIK, MoveY) == 0xE8, "SkirtIK.MoveY offset mismatch");
static_assert(offsetof(SkirtIK, UDRatioCurve) == 0xF0, "SkirtIK.UDRatioCurve offset mismatch");
static_assert(offsetof(SkirtIK, LRRatioCurve) == 0xF8, "SkirtIK.LRRatioCurve offset mismatch");
static_assert(offsetof(SkirtIK, UDWeight) == 0x100, "SkirtIK.UDWeight offset mismatch");
static_assert(offsetof(SkirtIK, LRWeight) == 0x104, "SkirtIK.LRWeight offset mismatch");
static_assert(offsetof(SkirtIK, vCorrect) == 0x108, "SkirtIK.vCorrect offset mismatch");
static_assert(offsetof(SkirtIK, HairErrTolerRate) == 0x110, "SkirtIK.HairErrTolerRate offset mismatch");
static_assert(offsetof(SkirtIK, HairDecayRate) == 0x114, "SkirtIK.HairDecayRate offset mismatch");
static_assert(offsetof(SkirtIK, HairStartDecayRate) == 0x118, "SkirtIK.HairStartDecayRate offset mismatch");
static_assert(offsetof(SkirtIK, UseNewRotationEvaluateMode) == 0x11C, "SkirtIK.UseNewRotationEvaluateMode offset mismatch");
static_assert(offsetof(SkirtIK, UseDirectionPosition) == 0x11D, "SkirtIK.UseDirectionPosition offset mismatch");
static_assert(offsetof(SkirtIK, AccurateAngleEnable) == 0x11E, "SkirtIK.AccurateAngleEnable offset mismatch");
static_assert(offsetof(SkirtIK, SpecialUpAngle) == 0x120, "SkirtIK.SpecialUpAngle offset mismatch");
static_assert(offsetof(SkirtIK, SpecialDownAngle) == 0x12C, "SkirtIK.SpecialDownAngle offset mismatch");
static_assert(offsetof(SkirtIK, SpecialLeftAngle) == 0x138, "SkirtIK.SpecialLeftAngle offset mismatch");
static_assert(offsetof(SkirtIK, SpecialRightAngle) == 0x148, "SkirtIK.SpecialRightAngle offset mismatch");
static_assert(offsetof(SkirtIK, DebugValue) == 0x158, "SkirtIK.DebugValue offset mismatch");
static_assert(offsetof(SkirtIK, HairIKUDAngle) == 0x168, "SkirtIK.HairIKUDAngle offset mismatch");
static_assert(offsetof(SkirtIK, HairIKCentre) == 0x170, "SkirtIK.HairIKCentre offset mismatch");
static_assert(offsetof(SkirtIK, HairIKLRAngle) == 0x178, "SkirtIK.HairIKLRAngle offset mismatch");
static_assert(offsetof(SkirtIK, From) == 0x180, "SkirtIK.From offset mismatch");
static_assert(offsetof(SkirtIK, To) == 0x184, "SkirtIK.To offset mismatch");
static_assert(offsetof(SkirtIK, BoneNum) == 0x188, "SkirtIK.BoneNum offset mismatch");
static_assert(offsetof(SkirtIK, HairBoneData) == 0x190, "SkirtIK.HairBoneData offset mismatch");
static_assert(offsetof(SkirtIK, HairIKUp) == 0x198, "SkirtIK.HairIKUp offset mismatch");
static_assert(offsetof(SkirtIK, HairIKLeft) == 0x1A0, "SkirtIK.HairIKLeft offset mismatch");
static_assert(offsetof(SkirtIK, HairIKRight) == 0x1A8, "SkirtIK.HairIKRight offset mismatch");
static_assert(offsetof(SkirtIK, HairIKDown) == 0x1B0, "SkirtIK.HairIKDown offset mismatch");
static_assert(offsetof(SkirtIK, HairIKCustom) == 0x1B8, "SkirtIK.HairIKCustom offset mismatch");
static_assert(offsetof(SkirtIK, HairIKFreeAxisData) == 0x1C0, "SkirtIK.HairIKFreeAxisData offset mismatch");
static_assert(offsetof(SkirtIK, DisableHairRestrict) == 0x1C8, "SkirtIK.DisableHairRestrict offset mismatch");
static_assert(offsetof(SkirtIK, HairMaxRestrict) == 0x1CC, "SkirtIK.HairMaxRestrict offset mismatch");
static_assert(offsetof(SkirtIK, accuracy) == 0x1D0, "SkirtIK.accuracy offset mismatch");
static_assert(offsetof(SkirtIK, minL_Knee) == 0x1D4, "SkirtIK.minL_Knee offset mismatch");
static_assert(offsetof(SkirtIK, maxL_Knee) == 0x1E4, "SkirtIK.maxL_Knee offset mismatch");
static_assert(offsetof(SkirtIK, minR_Knee) == 0x1F4, "SkirtIK.minR_Knee offset mismatch");
static_assert(offsetof(SkirtIK, maxR_Knee) == 0x204, "SkirtIK.maxR_Knee offset mismatch");
static_assert(offsetof(SkirtIK, CFBICALDKAK) == 0x214, "SkirtIK.CFBICALDKAK offset mismatch");
static_assert(offsetof(SkirtIK, APPCEJICOBN) == 0x224, "SkirtIK.APPCEJICOBN offset mismatch");
static_assert(offsetof(SkirtIK, LFNMBHDAOLP) == 0x234, "SkirtIK.LFNMBHDAOLP offset mismatch");
static_assert(offsetof(SkirtIK, HHCOOIBFCHM) == 0x238, "SkirtIK.HHCOOIBFCHM offset mismatch");
static_assert(offsetof(SkirtIK, EHPHNMIJLEC) == 0x23C, "SkirtIK.EHPHNMIJLEC offset mismatch");
static_assert(offsetof(SkirtIK, BPNPJMDHKBJ) == 0x240, "SkirtIK.BPNPJMDHKBJ offset mismatch");
static_assert(offsetof(SkirtIK, DLLJAOHOJPE) == 0x248, "SkirtIK.DLLJAOHOJPE offset mismatch");
static_assert(offsetof(SkirtIK, MEMDBKCPPFB) == 0x250, "SkirtIK.MEMDBKCPPFB offset mismatch");
static_assert(offsetof(SkirtIK, JDLKFNLHNAF) == 0x258, "SkirtIK.JDLKFNLHNAF offset mismatch");
static_assert(offsetof(SkirtIK, FFOBPOJECCP) == 0x260, "SkirtIK.FFOBPOJECCP offset mismatch");
static_assert(offsetof(SkirtIK, ABEAPFBFMJB) == 0x268, "SkirtIK.ABEAPFBFMJB offset mismatch");
static_assert(offsetof(SkirtIK, GAKNPJENDNE) == 0x270, "SkirtIK.GAKNPJENDNE offset mismatch");
static_assert(offsetof(SkirtIK, BFKHDDHKNPM) == 0x278, "SkirtIK.BFKHDDHKNPM offset mismatch");
static_assert(offsetof(SkirtIK, KMEHBKEPCCB) == 0x280, "SkirtIK.KMEHBKEPCCB offset mismatch");
static_assert(offsetof(SkirtIK, MGIDGGGJEFL) == 0x284, "SkirtIK.MGIDGGGJEFL offset mismatch");
static_assert(offsetof(SkirtIK, GLBAECDBOJB) == 0x290, "SkirtIK.GLBAECDBOJB offset mismatch");
static_assert(offsetof(SkirtIK, OONIEDHHBIK) == 0x298, "SkirtIK.OONIEDHHBIK offset mismatch");
static_assert(offsetof(SkirtIK, GBMHOKIFHDJ) == 0x2A0, "SkirtIK.GBMHOKIFHDJ offset mismatch");
static_assert(offsetof(SkirtIK, JCANLMFHMDF) == 0x2A1, "SkirtIK.JCANLMFHMDF offset mismatch");
static_assert(offsetof(SkirtIK, JJBOABOLNCP) == 0x2A2, "SkirtIK.JJBOABOLNCP offset mismatch");
static_assert(offsetof(SkirtIK, AOJJOPECNLJ) == 0x2A3, "SkirtIK.AOJJOPECNLJ offset mismatch");
static_assert(offsetof(SkirtIK, MOIJEJOCOGN) == 0x2A4, "SkirtIK.MOIJEJOCOGN offset mismatch");
static_assert(offsetof(SkirtIK, ACECJFJDIHL) == 0x2A5, "SkirtIK.ACECJFJDIHL offset mismatch");
static_assert(offsetof(SkirtIK, IEKLKGAKPJE) == 0x2A6, "SkirtIK.IEKLKGAKPJE offset mismatch");
static_assert(offsetof(SkirtIK, MJDCCOCFCHG) == 0x2A7, "SkirtIK.MJDCCOCFCHG offset mismatch");
static_assert(offsetof(SkirtIK, JFCBOFIAEHE) == 0x2A8, "SkirtIK.JFCBOFIAEHE offset mismatch");
static_assert(offsetof(SkirtIK, BLNEOIGBCNG) == 0x2A9, "SkirtIK.BLNEOIGBCNG offset mismatch");
static_assert(offsetof(SkirtIK, AIAGFPFNKED) == 0x2AA, "SkirtIK.AIAGFPFNKED offset mismatch");
static_assert(offsetof(SkirtIK, MLMHMBCNPLE) == 0x2AB, "SkirtIK.MLMHMBCNPLE offset mismatch");
static_assert(offsetof(SkirtIK, HAOBHLGMHML) == 0x2AC, "SkirtIK.HAOBHLGMHML offset mismatch");
static_assert(offsetof(SkirtIK, ACGFCKJCAEL) == 0x2B0, "SkirtIK.ACGFCKJCAEL offset mismatch");
static_assert(offsetof(SkirtIK, GKGKNKIPFBK) == 0x2B4, "SkirtIK.GKGKNKIPFBK offset mismatch");
static_assert(offsetof(SkirtIK, DPFNJHBAPHO) == 0x2B8, "SkirtIK.DPFNJHBAPHO offset mismatch");
static_assert(offsetof(SkirtIK, GMPOEHGLJEL) == 0x2BC, "SkirtIK.GMPOEHGLJEL offset mismatch");
static_assert(offsetof(SkirtIK, CODAAIJJCCD) == 0x2C0, "SkirtIK.CODAAIJJCCD offset mismatch");
static_assert(offsetof(SkirtIK, BFDMPAEODHK) == 0x2C4, "SkirtIK.BFDMPAEODHK offset mismatch");
static_assert(offsetof(SkirtIK, EFNIAMJOJIL) == 0x2C8, "SkirtIK.EFNIAMJOJIL offset mismatch");
static_assert(offsetof(SkirtIK, EEOGHCFKOGK) == 0x2CC, "SkirtIK.EEOGHCFKOGK offset mismatch");
static_assert(offsetof(SkirtIK, BHOLEKGMOKC) == 0x2D0, "SkirtIK.BHOLEKGMOKC offset mismatch");
static_assert(offsetof(SkirtIK, EOENKKFOEBJ) == 0x2D8, "SkirtIK.EOENKKFOEBJ offset mismatch");
static_assert(offsetof(SkirtIK, DACMPHFBAMH) == 0x2E0, "SkirtIK.DACMPHFBAMH offset mismatch");
static_assert(offsetof(SkirtIK, IAAICLKMEHL) == 0x2E8, "SkirtIK.IAAICLKMEHL offset mismatch");
static_assert(offsetof(SkirtIK, POLGBPPGGKE) == 0x2F0, "SkirtIK.POLGBPPGGKE offset mismatch");
static_assert(offsetof(SkirtIK, PNFMOMICCJN) == 0x2F4, "SkirtIK.PNFMOMICCJN offset mismatch");
static_assert(offsetof(SkirtIK, GFICLNHEDNG) == 0x300, "SkirtIK.GFICLNHEDNG offset mismatch");
static_assert(offsetof(SkirtIK, BEOMHGAKAPA) == 0x304, "SkirtIK.BEOMHGAKAPA offset mismatch");
static_assert(offsetof(SkirtIK, NCFGEFEFDFA) == 0x308, "SkirtIK.NCFGEFEFDFA offset mismatch");
static_assert(offsetof(SkirtIK, BMHIIAEFFGO) == 0x30C, "SkirtIK.BMHIIAEFFGO offset mismatch");
static_assert(offsetof(SkirtIK, AMIHIIPPDKB) == 0x310, "SkirtIK.AMIHIIPPDKB offset mismatch");
static_assert(offsetof(SkirtIK, LANNFMNNGLA) == 0x314, "SkirtIK.LANNFMNNGLA offset mismatch");
static_assert(offsetof(SkirtIK, APJKHKJCAAC) == 0x318, "SkirtIK.APJKHKJCAAC offset mismatch");
static_assert(offsetof(SkirtIK, NJCPBBJDLPL) == 0x320, "SkirtIK.NJCPBBJDLPL offset mismatch");
static_assert(offsetof(SkirtIK, BPFGJIOJNCM) == 0x324, "SkirtIK.BPFGJIOJNCM offset mismatch");
static_assert(offsetof(SkirtIK, EBDHLMIGOAD) == 0x328, "SkirtIK.EBDHLMIGOAD offset mismatch");
static_assert(offsetof(SkirtIK, BKFHNJGFKGN) == 0x32C, "SkirtIK.BKFHNJGFKGN offset mismatch");
static_assert(offsetof(SkirtIK, GMANFGHFIEO) == 0x330, "SkirtIK.GMANFGHFIEO offset mismatch");
static_assert(offsetof(SkirtIK, m_HairBone) == 0x338, "SkirtIK.m_HairBone offset mismatch");
static_assert(offsetof(SkirtIK, m_LeftSkirtBone) == 0x340, "SkirtIK.m_LeftSkirtBone offset mismatch");
static_assert(offsetof(SkirtIK, m_RightSkirtBone) == 0x348, "SkirtIK.m_RightSkirtBone offset mismatch");
UNITYSDK_DIAG_POP
