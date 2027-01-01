#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cj/CJFGKHDCINL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RubikCubePuzzleAxis.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RubikCubePuzzleControlModeType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RubikCubePuzzleDragModeState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1C4100)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1C4150)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITBOARD_OFFSET UNITYSDK_OFFSET(0xF1B68D0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITBOARD_OFFSET_2 UNITYSDK_OFFSET(0xF1BCF00)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITBOARD_OFFSET_3 UNITYSDK_OFFSET(0xF1BCB20)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_DESTROYBOARD_OFFSET UNITYSDK_OFFSET(0xF1BDEE0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONINPUTDEVICECLASSSWITCHED_OFFSET UNITYSDK_OFFSET(0xF1BE170)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONSTARTCONTROL_OFFSET UNITYSDK_OFFSET(0xF1BE3B0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF1BE4C0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_RESETCONTROLBOARD_OFFSET UNITYSDK_OFFSET(0xF1B7430)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITDUMMYBLOCK_OFFSET UNITYSDK_OFFSET(0xF1BCF60)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITCAMERA_OFFSET UNITYSDK_OFFSET(0xF1BDD10)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_BINDDUMMYTOUI_OFFSET UNITYSDK_OFFSET(0xF1BEE00)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_UNBINDDUMMYFROMUI_OFFSET UNITYSDK_OFFSET(0xF1BEE70)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_REFRESHDUMMYBLOCKATTACH_OFFSET UNITYSDK_OFFSET(0xF1BEEE0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_REFRESHATTACHDUMMYBLOCKROTATION_OFFSET UNITYSDK_OFFSET(0xF1BFE60)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_CALCBILLBOARDSCREENROTATE_OFFSET UNITYSDK_OFFSET(0xF1BFFA0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_REFRESHYDUMMYBLOCKATTACH_OFFSET UNITYSDK_OFFSET(0xF1BF420)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_REFRESHXZDUMMYBLOCKATTACH_OFFSET UNITYSDK_OFFSET(0xF1BEF80)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONSTARTROTATE_OFFSET UNITYSDK_OFFSET(0xF1C02F0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONRELOAD_OFFSET UNITYSDK_OFFSET(0xF1C08F0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONSELECTORDER_OFFSET UNITYSDK_OFFSET(0xF1C0A10)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_GETGROUP_OFFSET UNITYSDK_OFFSET(0xF1BED00)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xF1C0EE0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_STARTCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xF1C1640)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1C1B90)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONCLICKEXIT_OFFSET UNITYSDK_OFFSET(0xF1C1C00)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONCLICKACTION0_OFFSET UNITYSDK_OFFSET(0xF1C1C90)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONCLICKACTION1_OFFSET UNITYSDK_OFFSET(0xF1C1ED0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ENDCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xF1BE5A0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_KKMBIJAIDLE_OFFSET UNITYSDK_OFFSET(0xF1C1F50)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_MPEDDHOFFHG_OFFSET UNITYSDK_OFFSET(0xF1C2160)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EEPKELOFCMO_OFFSET UNITYSDK_OFFSET(0xF1C2200)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EALMEPPBIND_OFFSET UNITYSDK_OFFSET(0xF1C22D0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_KJOCNEPNIFA_OFFSET UNITYSDK_OFFSET(0xF1C25B0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_APCNOFDNAEJ_OFFSET UNITYSDK_OFFSET(0xF1BE460)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_CLDDLOFICHA_OFFSET UNITYSDK_OFFSET(0xF1C0490)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_LMPOHGOODPI_OFFSET UNITYSDK_OFFSET(0xF1C26E0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_AEDDMDKFABN_OFFSET UNITYSDK_OFFSET(0xF1C2770)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EPBBCPGINIA_OFFSET UNITYSDK_OFFSET(0xF1C1880)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_KHANEKIDNIJ_OFFSET UNITYSDK_OFFSET(0xF1BE9F0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_MAIHCHMDOKN_OFFSET UNITYSDK_OFFSET(0xF1C3440)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EBPOJCJNDLN_OFFSET UNITYSDK_OFFSET(0xF1BE270)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_OPIOFJODHOP_OFFSET UNITYSDK_OFFSET(0xF1BE7B0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_HPNHBGEOGPO_OFFSET UNITYSDK_OFFSET(0xF1C3B60)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_HMPEIDFDJDD_OFFSET UNITYSDK_OFFSET(0xF1C3330)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_IOLNPILPPHF_OFFSET UNITYSDK_OFFSET(0xF1C3FE0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_FOAHKMBAOOH_OFFSET UNITYSDK_OFFSET(0xF1C1D10)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EBJKPJHNMNG_OFFSET UNITYSDK_OFFSET(0xF1C15B0)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleControlBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83503u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFKLNBPPNPN = 0x18u;
    static constexpr ::std::size_t kField_CubeObject = 0x20u;
    static constexpr ::std::size_t kField_RotateOption = 0x28u;
    static constexpr ::std::size_t kField_CameraOffsetXY = 0x30u;
    static constexpr ::std::size_t kField_CameraFOV = 0x38u;
    static constexpr ::std::size_t kField_BrickWidth = 0x3Cu;
    static constexpr ::std::size_t kField_UIExtraOffset = 0x40u;
    static constexpr ::std::size_t kField_UIExtraOffsetY = 0x44u;
    static constexpr ::std::size_t kField_RotateCurve = 0x48u;
    static constexpr ::std::size_t kField_CameraRotateCurve = 0x50u;
    static constexpr ::std::size_t kField_RotateUpperLimit = 0x58u;
    static constexpr ::std::size_t kField_ModeType = 0x5Cu;
    static constexpr ::std::size_t kField_LCGPKNKDMHJ = 0x60u;
    static constexpr ::std::size_t kField_IDBEBIDMHME = 0x68u;
    static constexpr ::std::size_t kField_IAPKDGODOOO = 0x70u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x78u;
    static constexpr ::std::size_t kField_HPDLAPJCNOO = 0x80u;
    static constexpr ::std::size_t kField_AMNCFPIKELK = 0x88u;
    static constexpr ::std::size_t kField_BKNPJHNHIOG = 0x90u;
    static constexpr ::std::size_t kField_OEIAODPCGMM = 0x98u;
    static constexpr ::std::size_t kField_AOLOFLPADDH = 0x9Cu;
    static constexpr ::std::size_t kField_DPEKNFFPPAM = 0xA0u;
    static constexpr ::std::size_t kField_DPMBLNFHLHE = 0xA8u;
    static constexpr ::std::size_t kField_KPMLAHLEAAL = 0xB0u;
    static constexpr ::std::size_t kField_NFGEPGMJDEL = 0xB8u;
    static constexpr ::std::size_t kField_CCIFMCDALII = 0xC0u;
    static constexpr ::std::size_t kField_LCEGGBOGCGC = 0xC4u;
    static constexpr ::std::size_t kField_HIFGLEIMPOP = 0xC8u;
    static constexpr ::std::size_t kField_OBMMBGAOFHM = 0xCCu;
    static constexpr ::std::size_t kField_ILPDLGIJMNN = 0xD0u;
    static constexpr ::std::size_t kField_FEOOACOCPCN = 0xD8u;
    static constexpr ::std::size_t kField_DILDIDIGEBM = 0xE0u;
    static constexpr ::std::size_t kField_HJNEIOPIJHM = 0xE4u;
    static constexpr ::std::size_t kField_PECIJKPECBF = 0xE8u;
    static constexpr ::std::size_t kField_KJFFAPOIHKE = 0xECu;
    static constexpr ::std::size_t kField_LKKHFFMIECG = 0xF0u;
    static constexpr ::std::size_t kField_BCGHNNBGMCM = 0xF4u;
    static constexpr ::std::size_t kField_HPCKMKBNHAE = 0xF8u;
    static constexpr ::std::size_t kField_FJCOIDADPKI = 0xF9u;
    static constexpr ::std::size_t kField_OBBODDBKMCE = 0xFCu;
    static constexpr ::std::size_t kField_KAHEDCBGMKN = 0x100u;
    static constexpr ::std::size_t kField_NHDDELMNNFC = 0x10Cu;
    static constexpr ::std::size_t kField_LHIAFECCAIB = 0x118u;
    static constexpr ::std::size_t kField_JJKPFPOFNKL = 0x120u;
    static constexpr ::std::size_t kField_BFPPKFKAHAB = 0x128u;
    static constexpr ::std::size_t kField_KJNCEIMINHD = 0x130u;
    static constexpr ::std::size_t kField_JEEAPEKNGFL = 0x131u;
    static constexpr ::std::size_t kField_JPCMHJPCJLP = 0x138u;
    static constexpr ::std::size_t kField_CKBHACPEKHD = 0x140u;
    static constexpr ::std::size_t kField_MHBAFHLGLFN = 0x141u;
    static constexpr ::std::size_t kField_ONCMHMMEDKK = 0x144u;
    static constexpr ::std::uint32_t kStatic_ONHNMJCNHDA = 0x5A870u;
    static constexpr ::std::uint32_t kStatic_OGIJMFFHAHE = 0x5A878u;
    static constexpr ::std::uint32_t kStatic_MNDILHOLOFK = 0x5A880u;
    static constexpr ::std::uint32_t kStatic_DJHPDIHFMJC = 0x13830u;
    static constexpr ::std::uint32_t kStatic_JDLGIGLBDOB = 0x13834u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1C4100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1C4150u;
    static constexpr ::std::uintptr_t kRva_InitBoard = 0xF1B68D0u;
    static constexpr ::std::uintptr_t kRva_InitBoard_2 = 0xF1BCF00u;
    static constexpr ::std::uintptr_t kRva_InitBoard_3 = 0xF1BCB20u;
    static constexpr ::std::uintptr_t kRva_DestroyBoard = 0xF1BDEE0u;
    static constexpr ::std::uintptr_t kRva_OnInputDeviceClassSwitched = 0xF1BE170u;
    static constexpr ::std::uintptr_t kRva_OnStartControl = 0xF1BE3B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF1BE4C0u;
    static constexpr ::std::uintptr_t kRva_ResetControlBoard = 0xF1B7430u;
    static constexpr ::std::uintptr_t kRva_InitDummyBlock = 0xF1BCF60u;
    static constexpr ::std::uintptr_t kRva_InitCamera = 0xF1BDD10u;
    static constexpr ::std::uintptr_t kRva_BindDummyToUI = 0xF1BEE00u;
    static constexpr ::std::uintptr_t kRva_UnbindDummyFromUI = 0xF1BEE70u;
    static constexpr ::std::uintptr_t kRva_RefreshDummyBlockAttach = 0xF1BEEE0u;
    static constexpr ::std::uintptr_t kRva_RefreshAttachDummyBlockRotation = 0xF1BFE60u;
    static constexpr ::std::uintptr_t kRva_CalcBillboardScreenRotate = 0xF1BFFA0u;
    static constexpr ::std::uintptr_t kRva_RefreshYDummyBlockAttach = 0xF1BF420u;
    static constexpr ::std::uintptr_t kRva_RefreshXZDummyBlockAttach = 0xF1BEF80u;
    static constexpr ::std::uintptr_t kRva_OnStartRotate = 0xF1C02F0u;
    static constexpr ::std::uintptr_t kRva_OnReload = 0xF1C08F0u;
    static constexpr ::std::uintptr_t kRva_OnSelectOrder = 0xF1C0A10u;
    static constexpr ::std::uintptr_t kRva_GetGroup = 0xF1BED00u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF1C0EE0u;
    static constexpr ::std::uintptr_t kRva_StartControlMode = 0xF1C1640u;
    static constexpr ::std::uintptr_t kRva_OnPuzzleFinish = 0xF1C1B90u;
    static constexpr ::std::uintptr_t kRva_OnClickExit = 0xF1C1C00u;
    static constexpr ::std::uintptr_t kRva_OnClickAction0 = 0xF1C1C90u;
    static constexpr ::std::uintptr_t kRva_OnClickAction1 = 0xF1C1ED0u;
    static constexpr ::std::uintptr_t kRva_EndControlMode = 0xF1BE5A0u;
    static constexpr ::std::uintptr_t kRva_KKMBIJAIDLE = 0xF1C1F50u;
    static constexpr ::std::uintptr_t kRva_MPEDDHOFFHG = 0xF1C2160u;
    static constexpr ::std::uintptr_t kRva_EEPKELOFCMO = 0xF1C2200u;
    static constexpr ::std::uintptr_t kRva_EALMEPPBIND = 0xF1C22D0u;
    static constexpr ::std::uintptr_t kRva_KJOCNEPNIFA = 0xF1C25B0u;
    static constexpr ::std::uintptr_t kRva_APCNOFDNAEJ = 0xF1BE460u;
    static constexpr ::std::uintptr_t kRva_CLDDLOFICHA = 0xF1C0490u;
    static constexpr ::std::uintptr_t kRva_LMPOHGOODPI = 0xF1C26E0u;
    static constexpr ::std::uintptr_t kRva_AEDDMDKFABN = 0xF1C2770u;
    static constexpr ::std::uintptr_t kRva_EPBBCPGINIA = 0xF1C1880u;
    static constexpr ::std::uintptr_t kRva_KHANEKIDNIJ = 0xF1BE9F0u;
    static constexpr ::std::uintptr_t kRva_MAIHCHMDOKN = 0xF1C3440u;
    static constexpr ::std::uintptr_t kRva_EBPOJCJNDLN = 0xF1BE270u;
    static constexpr ::std::uintptr_t kRva_OPIOFJODHOP = 0xF1BE7B0u;
    static constexpr ::std::uintptr_t kRva_HPNHBGEOGPO = 0xF1C3B60u;
    static constexpr ::std::uintptr_t kRva_HMPEIDFDJDD = 0xF1C3330u;
    static constexpr ::std::uintptr_t kRva_IOLNPILPPHF = 0xF1C3FE0u;
    static constexpr ::std::uintptr_t kRva_FOAHKMBAOOH = 0xF1C1D10u;
    static constexpr ::std::uintptr_t kRva_EBJKPJHNMNG = 0xF1C15B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleControlBoard_TypeDefinitionIndex = 83503u;
#pragma pack(push, 1)
class RubikCubePuzzleControlBoard : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_DoAutoFixRotate_d_u_36 = ::RPG::Client::Prop::RubikCubePuzzleControlBoard__u_u_DoAutoFixRotate_d_u_36;
    ::System::Boolean MFKLNBPPNPN; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::GameObject* CubeObject; // 0x20
    ::RPG::GameCore::OptionTriggerInfo* RotateOption; // 0x28
    ::UnityEngine::Vector2 CameraOffsetXY; // 0x30
    ::System::Single CameraFOV; // 0x38
    ::System::Single BrickWidth; // 0x3C
    ::System::Single UIExtraOffset; // 0x40
    ::System::Single UIExtraOffsetY; // 0x44
    ::UnityEngine::AnimationCurve* RotateCurve; // 0x48
    ::UnityEngine::AnimationCurve* CameraRotateCurve; // 0x50
    ::System::Single RotateUpperLimit; // 0x58
    ::RPG::Client::Prop::RubikCubePuzzleControlModeType ModeType; // 0x5C
    ::RPG::Client::Prop::RubikCubePuzzleCameraController* LCGPKNKDMHJ; // 0x60
    ::System::Boolean IDBEBIDMHME; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::UnityEngine::Transform* IAPKDGODOOO; // 0x70
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x78
    ::RPG::Client::Prop::RubikCubePuzzleBoard* HPDLAPJCNOO; // 0x80
    ::RPG::Client::Prop::RubikCubePuzzleCube* AMNCFPIKELK; // 0x88
    ::RPG::Client::MonoTriggerRegion* BKNPJHNHIOG; // 0x90
    ::System::Int32 OEIAODPCGMM; // 0x98
    ::System::Int32 AOLOFLPADDH; // 0x9C
    ::System::Int32 DPEKNFFPPAM; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::Il2CppArray<::CJFGKHDCINL>* DPMBLNFHLHE; // 0xA8
    ::Il2CppArray<::CJFGKHDCINL>* KPMLAHLEAAL; // 0xB0
    ::Il2CppArray<::CJFGKHDCINL>* NFGEPGMJDEL; // 0xB8
    ::System::Boolean CCIFMCDALII; // 0xC0
    ::std::uint8_t _pad_0xC1[0x3];
    ::System::Int32 LCEGGBOGCGC; // 0xC4
    ::RPG::Client::Prop::RubikCubePuzzleAxis HIFGLEIMPOP; // 0xC8
    ::System::Boolean OBMMBGAOFHM; // 0xCC
    ::std::uint8_t _pad_0xCD[0x3];
    ::UnityEngine::Transform* ILPDLGIJMNN; // 0xD0
    ::RPG::GameCore::PropComponent* FEOOACOCPCN; // 0xD8
    ::System::Boolean DILDIDIGEBM; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Single HJNEIOPIJHM; // 0xE4
    ::System::Single PECIJKPECBF; // 0xE8
    ::System::Single KJFFAPOIHKE; // 0xEC
    ::System::Single LKKHFFMIECG; // 0xF0
    ::System::Single BCGHNNBGMCM; // 0xF4
    ::System::Boolean HPCKMKBNHAE; // 0xF8
    ::System::Boolean FJCOIDADPKI; // 0xF9
    ::std::uint8_t _pad_0xFA[0x2];
    ::RPG::Client::Prop::RubikCubePuzzleDragModeState OBBODDBKMCE; // 0xFC
    ::UnityEngine::Vector3 KAHEDCBGMKN; // 0x100
    ::UnityEngine::Vector3 NHDDELMNNFC; // 0x10C
    ::UnityEngine::Transform* LHIAFECCAIB; // 0x118
    ::System::Single JJKPFPOFNKL; // 0x120
    ::std::uint8_t _pad_0x124[0x4];
    ::UnityEngine::Transform* BFPPKFKAHAB; // 0x128
    ::System::Boolean KJNCEIMINHD; // 0x130
    ::System::Boolean JEEAPEKNGFL; // 0x131
    ::std::uint8_t _pad_0x132[0x6];
    ::RPG::GameCore::GameEntity* JPCMHJPCJLP; // 0x138
    ::System::Boolean CKBHACPEKHD; // 0x140
    ::System::Boolean MHBAFHLGLFN; // 0x141
    ::std::uint8_t _pad_0x142[0x2];
    ::UnityEngine::Vector3 ONCMHMMEDKK; // 0x144
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::Prop::RubikCubeGroup>** StaticGet_ONHNMJCNHDA() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::Prop::RubikCubeGroup>**>(::Il2CppClass::GetStaticFieldFromIndex(RubikCubePuzzleControlBoard_TypeDefinitionIndex, 0x5A870u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::Prop::RubikCubePuzzleAxis>** StaticGet_OGIJMFFHAHE() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::Prop::RubikCubePuzzleAxis>**>(::Il2CppClass::GetStaticFieldFromIndex(RubikCubePuzzleControlBoard_TypeDefinitionIndex, 0x5A878u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::Prop::RubikCubePuzzleAxis>** StaticGet_MNDILHOLOFK() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::Prop::RubikCubePuzzleAxis>**>(::Il2CppClass::GetStaticFieldFromIndex(RubikCubePuzzleControlBoard_TypeDefinitionIndex, 0x5A880u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DJHPDIHFMJC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RubikCubePuzzleControlBoard_TypeDefinitionIndex, 0x13830u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_JDLGIGLBDOB() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(RubikCubePuzzleControlBoard_TypeDefinitionIndex, 0x13834u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1C4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1C4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitBoard = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleBoard*, const ::MethodInfo*);
    struct Hook_InitBoard { static constexpr ::std::uintptr_t rva = 0xF1B68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBoard"; using Fn = Fn_InitBoard; };
    ::System::Void InitBoard(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::RubikCubePuzzleBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITBOARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitBoard_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::LightRubikCubePuzzleBoard*, const ::MethodInfo*);
    struct Hook_InitBoard_2 { static constexpr ::std::uintptr_t rva = 0xF1BCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBoard"; using Fn = Fn_InitBoard_2; };
    ::System::Void InitBoard_2(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::LightRubikCubePuzzleBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITBOARD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::LightRubikCubePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITBOARD_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitBoard_3 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_InitBoard_3 { static constexpr ::std::uintptr_t rva = 0xF1BCB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBoard"; using Fn = Fn_InitBoard_3; };
    ::System::Void InitBoard_3(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITBOARD_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITBOARD_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyBoard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyBoard { static constexpr ::std::uintptr_t rva = 0xF1BDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyBoard"; using Fn = Fn_DestroyBoard; };
    ::System::Void DestroyBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_DESTROYBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_DESTROYBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInputDeviceClassSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnInputDeviceClassSwitched { static constexpr ::std::uintptr_t rva = 0xF1BE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInputDeviceClassSwitched"; using Fn = Fn_OnInputDeviceClassSwitched; };
    ::System::Void OnInputDeviceClassSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONINPUTDEVICECLASSSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONINPUTDEVICECLASSSWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnStartControl = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnStartControl { static constexpr ::std::uintptr_t rva = 0xF1BE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStartControl"; using Fn = Fn_OnStartControl; };
    ::System::Void OnStartControl(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONSTARTCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONSTARTCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF1BE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetControlBoard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetControlBoard { static constexpr ::std::uintptr_t rva = 0xF1B7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetControlBoard"; using Fn = Fn_ResetControlBoard; };
    ::System::Void ResetControlBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_RESETCONTROLBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_RESETCONTROLBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitDummyBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitDummyBlock { static constexpr ::std::uintptr_t rva = 0xF1BCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDummyBlock"; using Fn = Fn_InitDummyBlock; };
    ::System::Void InitDummyBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITDUMMYBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITDUMMYBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitCamera { static constexpr ::std::uintptr_t rva = 0xF1BDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitCamera"; using Fn = Fn_InitCamera; };
    ::System::Void InitCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_INITCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindDummyToUI = ::System::Void (*)(void*, ::CJFGKHDCINL, const ::MethodInfo*);
    struct Hook_BindDummyToUI { static constexpr ::std::uintptr_t rva = 0xF1BEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDummyToUI"; using Fn = Fn_BindDummyToUI; };
    ::System::Void BindDummyToUI(::CJFGKHDCINL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_BINDDUMMYTOUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJFGKHDCINL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_BINDDUMMYTOUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnbindDummyFromUI = ::System::Void (*)(void*, ::CJFGKHDCINL, const ::MethodInfo*);
    struct Hook_UnbindDummyFromUI { static constexpr ::std::uintptr_t rva = 0xF1BEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnbindDummyFromUI"; using Fn = Fn_UnbindDummyFromUI; };
    ::System::Void UnbindDummyFromUI(::CJFGKHDCINL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_UNBINDDUMMYFROMUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJFGKHDCINL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_UNBINDDUMMYFROMUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshDummyBlockAttach = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshDummyBlockAttach { static constexpr ::std::uintptr_t rva = 0xF1BEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDummyBlockAttach"; using Fn = Fn_RefreshDummyBlockAttach; };
    ::System::Void RefreshDummyBlockAttach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_REFRESHDUMMYBLOCKATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_REFRESHDUMMYBLOCKATTACH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAttachDummyBlockRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAttachDummyBlockRotation { static constexpr ::std::uintptr_t rva = 0xF1BFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAttachDummyBlockRotation"; using Fn = Fn_RefreshAttachDummyBlockRotation; };
    ::System::Void RefreshAttachDummyBlockRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_REFRESHATTACHDUMMYBLOCKROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_REFRESHATTACHDUMMYBLOCKROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalcBillboardScreenRotate = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CalcBillboardScreenRotate { static constexpr ::std::uintptr_t rva = 0xF1BFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcBillboardScreenRotate"; using Fn = Fn_CalcBillboardScreenRotate; };
    ::System::Void CalcBillboardScreenRotate(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_CALCBILLBOARDSCREENROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_CALCBILLBOARDSCREENROTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshYDummyBlockAttach = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshYDummyBlockAttach { static constexpr ::std::uintptr_t rva = 0xF1BF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshYDummyBlockAttach"; using Fn = Fn_RefreshYDummyBlockAttach; };
    ::System::Void RefreshYDummyBlockAttach(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_REFRESHYDUMMYBLOCKATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_REFRESHYDUMMYBLOCKATTACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshXZDummyBlockAttach = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppArray<::CJFGKHDCINL>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_RefreshXZDummyBlockAttach { static constexpr ::std::uintptr_t rva = 0xF1BEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshXZDummyBlockAttach"; using Fn = Fn_RefreshXZDummyBlockAttach; };
    ::System::Void RefreshXZDummyBlockAttach(::System::Boolean a1, ::Il2CppArray<::CJFGKHDCINL>* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_REFRESHXZDUMMYBLOCKATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppArray<::CJFGKHDCINL>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_REFRESHXZDUMMYBLOCKATTACH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnStartRotate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnStartRotate { static constexpr ::std::uintptr_t rva = 0xF1C02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStartRotate"; using Fn = Fn_OnStartRotate; };
    ::System::Void OnStartRotate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONSTARTROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONSTARTROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnReload { static constexpr ::std::uintptr_t rva = 0xF1C08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReload"; using Fn = Fn_OnReload; };
    ::System::Void OnReload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONRELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSelectOrder = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSelectOrder { static constexpr ::std::uintptr_t rva = 0xF1C0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelectOrder"; using Fn = Fn_OnSelectOrder; };
    ::System::Void OnSelectOrder(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONSELECTORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONSELECTORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGroup = ::RPG::Client::Prop::RubikCubeGroup (*)(void*, const ::MethodInfo*);
    struct Hook_GetGroup { static constexpr ::std::uintptr_t rva = 0xF1BED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroup"; using Fn = Fn_GetGroup; };
    ::RPG::Client::Prop::RubikCubeGroup GetGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_GETGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::RubikCubeGroup (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_GETGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF1C0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartControlMode = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartControlMode { static constexpr ::std::uintptr_t rva = 0xF1C1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartControlMode"; using Fn = Fn_StartControlMode; };
    ::System::Void StartControlMode(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_STARTCONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_STARTCONTROLMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPuzzleFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1C1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzleFinish"; using Fn = Fn_OnPuzzleFinish; };
    ::System::Void OnPuzzleFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONPUZZLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONPUZZLEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnClickExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnClickExit { static constexpr ::std::uintptr_t rva = 0xF1C1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClickExit"; using Fn = Fn_OnClickExit; };
    ::System::Void OnClickExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONCLICKEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONCLICKEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnClickAction0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnClickAction0 { static constexpr ::std::uintptr_t rva = 0xF1C1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClickAction0"; using Fn = Fn_OnClickAction0; };
    ::System::Void OnClickAction0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONCLICKACTION0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONCLICKACTION0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnClickAction1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnClickAction1 { static constexpr ::std::uintptr_t rva = 0xF1C1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClickAction1"; using Fn = Fn_OnClickAction1; };
    ::System::Void OnClickAction1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONCLICKACTION1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ONCLICKACTION1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndControlMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndControlMode { static constexpr ::std::uintptr_t rva = 0xF1BE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndControlMode"; using Fn = Fn_EndControlMode; };
    ::System::Void EndControlMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ENDCONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_ENDCONTROLMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKMBIJAIDLE = ::UnityEngine::Transform* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KKMBIJAIDLE { static constexpr ::std::uintptr_t rva = 0xF1C1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKMBIJAIDLE"; using Fn = Fn_KKMBIJAIDLE; };
    ::UnityEngine::Transform* KKMBIJAIDLE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_KKMBIJAIDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_KKMBIJAIDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPEDDHOFFHG = ::System::Int32 (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleAxis, ::System::Int32, const ::MethodInfo*);
    struct Hook_MPEDDHOFFHG { static constexpr ::std::uintptr_t rva = 0xF1C2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPEDDHOFFHG"; using Fn = Fn_MPEDDHOFFHG; };
    ::System::Int32 MPEDDHOFFHG(::RPG::Client::Prop::RubikCubePuzzleAxis a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_MPEDDHOFFHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleAxis, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_MPEDDHOFFHG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEPKELOFCMO = ::RPG::Client::Prop::RubikCubePuzzleAxis (*)(void*, ::Il2CppArray<::RPG::Client::Prop::RubikCubePuzzleAxis>*, ::System::Int32, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*);
    struct Hook_EEPKELOFCMO { static constexpr ::std::uintptr_t rva = 0xF1C2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEPKELOFCMO"; using Fn = Fn_EEPKELOFCMO; };
    ::RPG::Client::Prop::RubikCubePuzzleAxis EEPKELOFCMO(::Il2CppArray<::RPG::Client::Prop::RubikCubePuzzleAxis>* a1, ::System::Int32 a2, ::RPG::Client::Prop::RubikCubePuzzleAxis a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EEPKELOFCMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::RubikCubePuzzleAxis (*)(void*, ::Il2CppArray<::RPG::Client::Prop::RubikCubePuzzleAxis>*, ::System::Int32, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EEPKELOFCMO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EALMEPPBIND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EALMEPPBIND { static constexpr ::std::uintptr_t rva = 0xF1C22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALMEPPBIND"; using Fn = Fn_EALMEPPBIND; };
    ::System::Void EALMEPPBIND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EALMEPPBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EALMEPPBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJOCNEPNIFA = ::RPG::Client::MonoTriggerRegion* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_KJOCNEPNIFA { static constexpr ::std::uintptr_t rva = 0xF1C25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJOCNEPNIFA"; using Fn = Fn_KJOCNEPNIFA; };
    ::RPG::Client::MonoTriggerRegion* KJOCNEPNIFA(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_KJOCNEPNIFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoTriggerRegion* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_KJOCNEPNIFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APCNOFDNAEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APCNOFDNAEJ { static constexpr ::std::uintptr_t rva = 0xF1BE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APCNOFDNAEJ"; using Fn = Fn_APCNOFDNAEJ; };
    ::System::Void APCNOFDNAEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_APCNOFDNAEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_APCNOFDNAEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLDDLOFICHA = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CLDDLOFICHA { static constexpr ::std::uintptr_t rva = 0xF1C0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLDDLOFICHA"; using Fn = Fn_CLDDLOFICHA; };
    ::System::Boolean CLDDLOFICHA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_CLDDLOFICHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_CLDDLOFICHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMPOHGOODPI = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_LMPOHGOODPI { static constexpr ::std::uintptr_t rva = 0xF1C26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMPOHGOODPI"; using Fn = Fn_LMPOHGOODPI; };
    ::System::Collections::IEnumerator* LMPOHGOODPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_LMPOHGOODPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_LMPOHGOODPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEDDMDKFABN = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AEDDMDKFABN { static constexpr ::std::uintptr_t rva = 0xF1C2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEDDMDKFABN"; using Fn = Fn_AEDDMDKFABN; };
    ::System::Void AEDDMDKFABN(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_AEDDMDKFABN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_AEDDMDKFABN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPBBCPGINIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPBBCPGINIA { static constexpr ::std::uintptr_t rva = 0xF1C1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBBCPGINIA"; using Fn = Fn_EPBBCPGINIA; };
    ::System::Void EPBBCPGINIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EPBBCPGINIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EPBBCPGINIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHANEKIDNIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHANEKIDNIJ { static constexpr ::std::uintptr_t rva = 0xF1BE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHANEKIDNIJ"; using Fn = Fn_KHANEKIDNIJ; };
    ::System::Void KHANEKIDNIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_KHANEKIDNIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_KHANEKIDNIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAIHCHMDOKN = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_MAIHCHMDOKN { static constexpr ::std::uintptr_t rva = 0xF1C3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAIHCHMDOKN"; using Fn = Fn_MAIHCHMDOKN; };
    ::System::Void MAIHCHMDOKN(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_MAIHCHMDOKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_MAIHCHMDOKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBPOJCJNDLN = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_EBPOJCJNDLN { static constexpr ::std::uintptr_t rva = 0xF1BE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBPOJCJNDLN"; using Fn = Fn_EBPOJCJNDLN; };
    ::System::Void EBPOJCJNDLN(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EBPOJCJNDLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EBPOJCJNDLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPIOFJODHOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPIOFJODHOP { static constexpr ::std::uintptr_t rva = 0xF1BE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPIOFJODHOP"; using Fn = Fn_OPIOFJODHOP; };
    ::System::Void OPIOFJODHOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_OPIOFJODHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_OPIOFJODHOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNHBGEOGPO = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_HPNHBGEOGPO { static constexpr ::std::uintptr_t rva = 0xF1C3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNHBGEOGPO"; using Fn = Fn_HPNHBGEOGPO; };
    ::System::Void HPNHBGEOGPO(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_HPNHBGEOGPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_HPNHBGEOGPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMPEIDFDJDD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HMPEIDFDJDD { static constexpr ::std::uintptr_t rva = 0xF1C3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPEIDFDJDD"; using Fn = Fn_HMPEIDFDJDD; };
    ::System::Boolean HMPEIDFDJDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_HMPEIDFDJDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_HMPEIDFDJDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOLNPILPPHF = ::System::Boolean (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleAxis, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IOLNPILPPHF { static constexpr ::std::uintptr_t rva = 0xF1C3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOLNPILPPHF"; using Fn = Fn_IOLNPILPPHF; };
    ::System::Boolean IOLNPILPPHF(::RPG::Client::Prop::RubikCubePuzzleAxis a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_IOLNPILPPHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleAxis, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_IOLNPILPPHF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FOAHKMBAOOH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FOAHKMBAOOH { static constexpr ::std::uintptr_t rva = 0xF1C1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOAHKMBAOOH"; using Fn = Fn_FOAHKMBAOOH; };
    ::System::Void FOAHKMBAOOH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_FOAHKMBAOOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_FOAHKMBAOOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBJKPJHNMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBJKPJHNMNG { static constexpr ::std::uintptr_t rva = 0xF1C15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBJKPJHNMNG"; using Fn = Fn_EBJKPJHNMNG; };
    ::System::Void EBJKPJHNMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EBJKPJHNMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONTROLBOARD_EBJKPJHNMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleControlBoard) == 0x150, "RubikCubePuzzleControlBoard size mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, MFKLNBPPNPN) == 0x18, "RubikCubePuzzleControlBoard.MFKLNBPPNPN offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, CubeObject) == 0x20, "RubikCubePuzzleControlBoard.CubeObject offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, RotateOption) == 0x28, "RubikCubePuzzleControlBoard.RotateOption offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, CameraOffsetXY) == 0x30, "RubikCubePuzzleControlBoard.CameraOffsetXY offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, CameraFOV) == 0x38, "RubikCubePuzzleControlBoard.CameraFOV offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, BrickWidth) == 0x3C, "RubikCubePuzzleControlBoard.BrickWidth offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, UIExtraOffset) == 0x40, "RubikCubePuzzleControlBoard.UIExtraOffset offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, UIExtraOffsetY) == 0x44, "RubikCubePuzzleControlBoard.UIExtraOffsetY offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, RotateCurve) == 0x48, "RubikCubePuzzleControlBoard.RotateCurve offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, CameraRotateCurve) == 0x50, "RubikCubePuzzleControlBoard.CameraRotateCurve offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, RotateUpperLimit) == 0x58, "RubikCubePuzzleControlBoard.RotateUpperLimit offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, ModeType) == 0x5C, "RubikCubePuzzleControlBoard.ModeType offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, LCGPKNKDMHJ) == 0x60, "RubikCubePuzzleControlBoard.LCGPKNKDMHJ offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, IDBEBIDMHME) == 0x68, "RubikCubePuzzleControlBoard.IDBEBIDMHME offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, IAPKDGODOOO) == 0x70, "RubikCubePuzzleControlBoard.IAPKDGODOOO offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, CFKHNPGEAJA) == 0x78, "RubikCubePuzzleControlBoard.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, HPDLAPJCNOO) == 0x80, "RubikCubePuzzleControlBoard.HPDLAPJCNOO offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, AMNCFPIKELK) == 0x88, "RubikCubePuzzleControlBoard.AMNCFPIKELK offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, BKNPJHNHIOG) == 0x90, "RubikCubePuzzleControlBoard.BKNPJHNHIOG offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, OEIAODPCGMM) == 0x98, "RubikCubePuzzleControlBoard.OEIAODPCGMM offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, AOLOFLPADDH) == 0x9C, "RubikCubePuzzleControlBoard.AOLOFLPADDH offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, DPEKNFFPPAM) == 0xA0, "RubikCubePuzzleControlBoard.DPEKNFFPPAM offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, DPMBLNFHLHE) == 0xA8, "RubikCubePuzzleControlBoard.DPMBLNFHLHE offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, KPMLAHLEAAL) == 0xB0, "RubikCubePuzzleControlBoard.KPMLAHLEAAL offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, NFGEPGMJDEL) == 0xB8, "RubikCubePuzzleControlBoard.NFGEPGMJDEL offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, CCIFMCDALII) == 0xC0, "RubikCubePuzzleControlBoard.CCIFMCDALII offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, LCEGGBOGCGC) == 0xC4, "RubikCubePuzzleControlBoard.LCEGGBOGCGC offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, HIFGLEIMPOP) == 0xC8, "RubikCubePuzzleControlBoard.HIFGLEIMPOP offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, OBMMBGAOFHM) == 0xCC, "RubikCubePuzzleControlBoard.OBMMBGAOFHM offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, ILPDLGIJMNN) == 0xD0, "RubikCubePuzzleControlBoard.ILPDLGIJMNN offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, FEOOACOCPCN) == 0xD8, "RubikCubePuzzleControlBoard.FEOOACOCPCN offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, DILDIDIGEBM) == 0xE0, "RubikCubePuzzleControlBoard.DILDIDIGEBM offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, HJNEIOPIJHM) == 0xE4, "RubikCubePuzzleControlBoard.HJNEIOPIJHM offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, PECIJKPECBF) == 0xE8, "RubikCubePuzzleControlBoard.PECIJKPECBF offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, KJFFAPOIHKE) == 0xEC, "RubikCubePuzzleControlBoard.KJFFAPOIHKE offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, LKKHFFMIECG) == 0xF0, "RubikCubePuzzleControlBoard.LKKHFFMIECG offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, BCGHNNBGMCM) == 0xF4, "RubikCubePuzzleControlBoard.BCGHNNBGMCM offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, HPCKMKBNHAE) == 0xF8, "RubikCubePuzzleControlBoard.HPCKMKBNHAE offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, FJCOIDADPKI) == 0xF9, "RubikCubePuzzleControlBoard.FJCOIDADPKI offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, OBBODDBKMCE) == 0xFC, "RubikCubePuzzleControlBoard.OBBODDBKMCE offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, KAHEDCBGMKN) == 0x100, "RubikCubePuzzleControlBoard.KAHEDCBGMKN offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, NHDDELMNNFC) == 0x10C, "RubikCubePuzzleControlBoard.NHDDELMNNFC offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, LHIAFECCAIB) == 0x118, "RubikCubePuzzleControlBoard.LHIAFECCAIB offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, JJKPFPOFNKL) == 0x120, "RubikCubePuzzleControlBoard.JJKPFPOFNKL offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, BFPPKFKAHAB) == 0x128, "RubikCubePuzzleControlBoard.BFPPKFKAHAB offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, KJNCEIMINHD) == 0x130, "RubikCubePuzzleControlBoard.KJNCEIMINHD offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, JEEAPEKNGFL) == 0x131, "RubikCubePuzzleControlBoard.JEEAPEKNGFL offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, JPCMHJPCJLP) == 0x138, "RubikCubePuzzleControlBoard.JPCMHJPCJLP offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, CKBHACPEKHD) == 0x140, "RubikCubePuzzleControlBoard.CKBHACPEKHD offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, MHBAFHLGLFN) == 0x141, "RubikCubePuzzleControlBoard.MHBAFHLGLFN offset mismatch");
static_assert(offsetof(RubikCubePuzzleControlBoard, ONCMHMMEDKK) == 0x144, "RubikCubePuzzleControlBoard.ONCMHMMEDKK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
