#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DeployBoardState.h"

#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF0E6000)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0E6380)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0DF8B0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0E0240)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0E1330)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0E1710)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF0E1CD0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CHANGESTATE_OFFSET UNITYSDK_OFFSET(0xF0E1D20)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_HAMGAJPPIBP_OFFSET UNITYSDK_OFFSET(0xF0E05B0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_LGMJDNOPKJL_OFFSET UNITYSDK_OFFSET(0xF0E0920)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GKDKNGKJKAA_OFFSET UNITYSDK_OFFSET(0xF0E1EF0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PONJCLOCHEF_OFFSET UNITYSDK_OFFSET(0xF0E0C40)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GETBASEPOINT_OFFSET UNITYSDK_OFFSET(0xF0E3270)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GETSTONE_OFFSET UNITYSDK_OFFSET(0xF0E3320)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PLACESTONE_OFFSET UNITYSDK_OFFSET(0xF0DED30)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PICKUPSTONE_OFFSET UNITYSDK_OFFSET(0xF0DEF00)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SWAPSTONE_OFFSET UNITYSDK_OFFSET(0xF0DF0C0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_OIKMHHKLBNE_OFFSET UNITYSDK_OFFSET(0xF0E36E0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_ONPUZZLEFINISHED_OFFSET UNITYSDK_OFFSET(0xF0E3DC0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GIVEBACKHOLDINGSTONE_OFFSET UNITYSDK_OFFSET(0xF0E41E0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_ABNDEPLGKLA_OFFSET UNITYSDK_OFFSET(0xF0E17D0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0E4580)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_LPBHBINFIIA_OFFSET UNITYSDK_OFFSET(0xF0E2BB0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_LMJKFHFJJMC_OFFSET UNITYSDK_OFFSET(0xF0E2CF0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_DLNKJMPFKAG_OFFSET UNITYSDK_OFFSET(0xF0E1E20)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_IHGAKEOLJKG_OFFSET UNITYSDK_OFFSET(0xF0E2880)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CHANGELINERENDEREMISSION_OFFSET UNITYSDK_OFFSET(0xF0E5060)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GETANSWERBASEPOINTPROPIDLIST_OFFSET UNITYSDK_OFFSET(0xF0DF5A0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_BDAGPGGLPDP_OFFSET UNITYSDK_OFFSET(0xF0E4620)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_JADNFFDOAIA_OFFSET UNITYSDK_OFFSET(0xF0E4A10)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CKEIAFBFGPM_OFFSET UNITYSDK_OFFSET(0xF0E4C00)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_HPHIBACBEJB_OFFSET UNITYSDK_OFFSET(0xF0E4440)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PLAYSTONEMOVEANIMATION_OFFSET UNITYSDK_OFFSET(0xF0E3440)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_TRIGGERSTONEFADEOUT_OFFSET UNITYSDK_OFFSET(0xF0E52E0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_TRIGGERSTONELINERENDERSFADEOUT_OFFSET UNITYSDK_OFFSET(0xF0E5460)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_TRIGGERHINTLINERENDERSFADEOUT_OFFSET UNITYSDK_OFFSET(0xF0E5630)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_HIJGOFFNCNN_OFFSET UNITYSDK_OFFSET(0xF0E5890)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_OPPLEIGGGLM_OFFSET UNITYSDK_OFFSET(0xF0E5170)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_JLADFCIAEOI_OFFSET UNITYSDK_OFFSET(0xF0E43B0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_CURRENTHOLDSTONEPROPID_OFFSET UNITYSDK_OFFSET(0xF0E5AD0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SET_CURRENTHOLDSTONEPROPID_OFFSET UNITYSDK_OFFSET(0xF0E5AE0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_CURRENTPICKUPBASEPOINTPROPID_OFFSET UNITYSDK_OFFSET(0xF0E5AF0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SET_CURRENTPICKUPBASEPOINTPROPID_OFFSET UNITYSDK_OFFSET(0xF0E5B00)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_ISPLAYERHOLDINGSTONE_OFFSET UNITYSDK_OFFSET(0xF0DF300)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_PUZZLESOLVED_OFFSET UNITYSDK_OFFSET(0xF0E5B10)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SET_PUZZLESOLVED_OFFSET UNITYSDK_OFFSET(0xF0E5B20)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_ISPLAYINGSTONEMOVEANIM_OFFSET UNITYSDK_OFFSET(0xF0E33E0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PLAYEREFFECTATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xF0E5B30)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_IGLDMPECJPH_OFFSET UNITYSDK_OFFSET(0xF0E5AA0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_NBEAJHNMMII_OFFSET UNITYSDK_OFFSET(0xF0E5BD0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_MBBCCKPJCAJ_OFFSET UNITYSDK_OFFSET(0xF0E02A0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_MOIDCEJIOJD_OFFSET UNITYSDK_OFFSET(0xF0E1400)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_MPODBJIKCPF_OFFSET UNITYSDK_OFFSET(0xF0E5F40)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SWITCHPLAYEREFFECT_B_39_0_OFFSET UNITYSDK_OFFSET(0xF0E63D0)

namespace RPG::Client::Prop {
namespace offsets {
struct DeployPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83169u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PuzzleGroupID = 0x48u;
    static constexpr ::std::size_t kField_BasePointProps = 0x50u;
    static constexpr ::std::size_t kField_StoneProps = 0x58u;
    static constexpr ::std::size_t kField_StoneConnections = 0x60u;
    static constexpr ::std::size_t kField_PuzzleHintConnections = 0x68u;
    static constexpr ::std::size_t kField_DrawLinePrefab = 0x70u;
    static constexpr ::std::size_t kField_LineWidth = 0x78u;
    static constexpr ::std::size_t kField_HintLinePrefab = 0x80u;
    static constexpr ::std::size_t kField_HintLineWidth = 0x88u;
    static constexpr ::std::size_t kField_HintConfig = 0x90u;
    static constexpr ::std::size_t kField_ValidArea = 0x98u;
    static constexpr ::std::size_t kField_PlayerLinkPoint = 0xA0u;
    static constexpr ::std::size_t kField_PlayerHoldEffectPath = 0xA8u;
    static constexpr ::std::size_t kField_PlayerHoldEffectFadeoutSpeed = 0xB0u;
    static constexpr ::std::size_t kField_PlayerHoldEffectPlaceFadeoutSpeed = 0xB4u;
    static constexpr ::std::size_t kField_StoneAnimConfig = 0xB8u;
    static constexpr ::std::size_t kField_m_CurrentHoldStonePropID_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_CurrentPickupBasePointPropID_k_u_BackingField = 0xC4u;
    static constexpr ::std::size_t kField_m_PuzzleSolved_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_FFJJFHKHAGO = 0xD0u;
    static constexpr ::std::size_t kField_HGPPLINHPMA = 0xD8u;
    static constexpr ::std::size_t kField_BasePointDatas = 0xE0u;
    static constexpr ::std::size_t kField_EKIMGDAIDFC = 0xE8u;
    static constexpr ::std::size_t kField_GANMIDIBHJD = 0xF0u;
    static constexpr ::std::size_t kField_NEBOHGCDMJM = 0xF8u;
    static constexpr ::std::size_t kField_JJBOPOPCOCH = 0x100u;
    static constexpr ::std::size_t kField_JJBBCLAFCJP = 0x108u;
    static constexpr ::std::size_t kField_JIBHPJNMNNI = 0x110u;
    static constexpr ::std::size_t kField_KOIBFKMANPG = 0x118u;
    static constexpr ::std::size_t kField_DPKPBPDIOKO = 0x120u;
    static constexpr ::std::size_t kField_FMLPNLBGCDJ = 0x128u;
    static constexpr ::std::size_t kField_BPFKMMLBFCN = 0x130u;
    static constexpr ::std::size_t kField_OPAJCMDPKNI = 0x138u;
    static constexpr ::std::size_t kField_IFEPJHGNCOI = 0x140u;
    static constexpr ::std::size_t kField_JCLIFKACIJD = 0x144u;
    static constexpr ::std::size_t kField_EDMKJDNECNE = 0x148u;
    static constexpr ::std::size_t kField_KDCJFIMPKLP = 0x150u;
    static constexpr ::std::uint32_t kStatic_DAIANGHGOLL = 0x4CE40u;
    static constexpr ::std::uint32_t kStatic_FGPHAJJDGOG = 0x114C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0E6000u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0E6380u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF0DF8B0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF0E0240u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF0E1330u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0E1710u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF0E1CD0u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_ChangeState = 0xF0E1D20u;
    static constexpr ::std::uintptr_t kRva_HAMGAJPPIBP = 0xF0E05B0u;
    static constexpr ::std::uintptr_t kRva_LGMJDNOPKJL = 0xF0E0920u;
    static constexpr ::std::uintptr_t kRva_GKDKNGKJKAA = 0xF0E1EF0u;
    static constexpr ::std::uintptr_t kRva_PONJCLOCHEF = 0xF0E0C40u;
    static constexpr ::std::uintptr_t kRva_GetBasePoint = 0xF0E3270u;
    static constexpr ::std::uintptr_t kRva_GetStone = 0xF0E3320u;
    static constexpr ::std::uintptr_t kRva_PlaceStone = 0xF0DED30u;
    static constexpr ::std::uintptr_t kRva_PickupStone = 0xF0DEF00u;
    static constexpr ::std::uintptr_t kRva_SwapStone = 0xF0DF0C0u;
    static constexpr ::std::uintptr_t kRva_OIKMHHKLBNE = 0xF0E36E0u;
    static constexpr ::std::uintptr_t kRva_OnPuzzleFinished = 0xF0E3DC0u;
    static constexpr ::std::uintptr_t kRva_GiveBackHoldingStone = 0xF0E41E0u;
    static constexpr ::std::uintptr_t kRva_ABNDEPLGKLA = 0xF0E17D0u;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF0E4580u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_LPBHBINFIIA = 0xF0E2BB0u;
    static constexpr ::std::uintptr_t kRva_LMJKFHFJJMC = 0xF0E2CF0u;
    static constexpr ::std::uintptr_t kRva_DLNKJMPFKAG = 0xF0E1E20u;
    static constexpr ::std::uintptr_t kRva_IHGAKEOLJKG = 0xF0E2880u;
    static constexpr ::std::uintptr_t kRva_ChangeLineRenderEmission = 0xF0E5060u;
    static constexpr ::std::uintptr_t kRva_GetAnswerBasePointPropIDList = 0xF0DF5A0u;
    static constexpr ::std::uintptr_t kRva_BDAGPGGLPDP = 0xF0E4620u;
    static constexpr ::std::uintptr_t kRva_JADNFFDOAIA = 0xF0E4A10u;
    static constexpr ::std::uintptr_t kRva_CKEIAFBFGPM = 0xF0E4C00u;
    static constexpr ::std::uintptr_t kRva_HPHIBACBEJB = 0xF0E4440u;
    static constexpr ::std::uintptr_t kRva_PlayStoneMoveAnimation = 0xF0E3440u;
    static constexpr ::std::uintptr_t kRva_TriggerStoneFadeout = 0xF0E52E0u;
    static constexpr ::std::uintptr_t kRva_TriggerStoneLineRendersFadeout = 0xF0E5460u;
    static constexpr ::std::uintptr_t kRva_TriggerHintLineRendersFadeout = 0xF0E5630u;
    static constexpr ::std::uintptr_t kRva_HIJGOFFNCNN = 0xF0E5890u;
    static constexpr ::std::uintptr_t kRva_OPPLEIGGGLM = 0xF0E5170u;
    static constexpr ::std::uintptr_t kRva_JLADFCIAEOI = 0xF0E43B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHoldStonePropID = 0xF0E5AD0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentHoldStonePropID = 0xF0E5AE0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPickupBasePointPropID = 0xF0E5AF0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPickupBasePointPropID = 0xF0E5B00u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerHoldingStone = 0xF0DF300u;
    static constexpr ::std::uintptr_t kRva_get_PuzzleSolved = 0xF0E5B10u;
    static constexpr ::std::uintptr_t kRva_set_PuzzleSolved = 0xF0E5B20u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayingStoneMoveAnim = 0xF0E33E0u;
    static constexpr ::std::uintptr_t kRva_PlayerEffectAttachPoint = 0xF0E5B30u;
    static constexpr ::std::uintptr_t kRva_IGLDMPECJPH = 0xF0E5AA0u;
    static constexpr ::std::uintptr_t kRva_NBEAJHNMMII = 0xF0E5BD0u;
    static constexpr ::std::uintptr_t kRva_MBBCCKPJCAJ = 0xF0E02A0u;
    static constexpr ::std::uintptr_t kRva_MOIDCEJIOJD = 0xF0E1400u;
    static constexpr ::std::uintptr_t kRva_MPODBJIKCPF = 0xF0E5F40u;
    static constexpr ::std::uintptr_t kRva_u_u_SwitchPlayerEffect_b_u_39_0 = 0xF0E63D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeployPuzzleBoard_TypeDefinitionIndex = 83169u;
#pragma pack(push, 1)
class DeployPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using u_u_c = ::RPG::Client::Prop::DeployPuzzleBoard__u_u_c;
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::Prop::DeployPuzzleBoard__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass29_0 = ::RPG::Client::Prop::DeployPuzzleBoard__u_u_c_u_DisplayClass29_0;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::Prop::DeployPuzzleBoard__u_u_c_u_DisplayClass30_0;
    ::System::UInt32 PuzzleGroupID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppList<::System::UInt32>* BasePointProps; // 0x50
    ::Il2CppList<::RPG::Client::Prop::StoneInfo*>* StoneProps; // 0x58
    ::Il2CppList<::RPG::Client::Prop::ConnectionInfo*>* StoneConnections; // 0x60
    ::Il2CppList<::RPG::Client::Prop::ConnectionInfo*>* PuzzleHintConnections; // 0x68
    ::UnityEngine::Transform* DrawLinePrefab; // 0x70
    ::System::Single LineWidth; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::Transform* HintLinePrefab; // 0x80
    ::System::Single HintLineWidth; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::RPG::Client::Prop::HintConfigInfo* HintConfig; // 0x90
    ::UnityEngine::Collider* ValidArea; // 0x98
    ::System::String* PlayerLinkPoint; // 0xA0
    ::System::String* PlayerHoldEffectPath; // 0xA8
    ::System::Single PlayerHoldEffectFadeoutSpeed; // 0xB0
    ::System::Single PlayerHoldEffectPlaceFadeoutSpeed; // 0xB4
    ::RPG::Client::Prop::StoneMoveAnimConfig* StoneAnimConfig; // 0xB8
    ::System::UInt32 m_CurrentHoldStonePropID_k_u_BackingField; // 0xC0
    ::System::UInt32 m_CurrentPickupBasePointPropID_k_u_BackingField; // 0xC4
    ::System::Boolean m_PuzzleSolved_k_u_BackingField; // 0xC8
    ::std::uint8_t _pad_0xC9[0x7];
    ::UnityEngine::Transform* FFJJFHKHAGO; // 0xD0
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Prop::DeployPuzzleStone*>* HGPPLINHPMA; // 0xD8
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Prop::DeployPuzzleBasePoint*>* BasePointDatas; // 0xE0
    ::Il2CppList<::HCAOKGHPNLA*>* EKIMGDAIDFC; // 0xE8
    ::RPG::Client::Prop::DeployPuzzleHint* GANMIDIBHJD; // 0xF0
    ::Il2CppList<::UnityEngine::LineRenderer*>* NEBOHGCDMJM; // 0xF8
    ::RPG::GameCore::DeployBoardState JJBOPOPCOCH; // 0x100
    ::std::uint8_t _pad_0x104[0x4];
    ::Il2CppObject* JJBBCLAFCJP; // 0x108
    ::Il2CppList<::System::Single>* JIBHPJNMNNI; // 0x110
    ::System::Boolean KOIBFKMANPG; // 0x118
    ::std::uint8_t _pad_0x119[0x7];
    ::RPG::Client::MonoEffect* DPKPBPDIOKO; // 0x120
    ::System::Boolean FMLPNLBGCDJ; // 0x128
    ::std::uint8_t _pad_0x129[0x7];
    ::Il2CppList<::LKCEOOKEIGB*>* BPFKMMLBFCN; // 0x130
    ::Il2CppList<::PPJEOLNBABF*>* OPAJCMDPKNI; // 0x138
    ::System::Int32 IFEPJHGNCOI; // 0x140
    ::System::Int32 JCLIFKACIJD; // 0x144
    ::System::Int32 EDMKJDNECNE; // 0x148
    ::std::uint8_t _pad_0x14C[0x4];
    ::RPG::Client::RuntimeGroupManager* KDCJFIMPKLP; // 0x150
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_DAIANGHGOLL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DeployPuzzleBoard_TypeDefinitionIndex, 0x4CE40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FGPHAJJDGOG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DeployPuzzleBoard_TypeDefinitionIndex, 0x114C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0E6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0E6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF0DF8B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF0E0240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF0E1330u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0E1710u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF0E1CD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ChangeState = ::System::Void (*)(void*, ::RPG::GameCore::DeployBoardState, const ::MethodInfo*);
    struct Hook_ChangeState { static constexpr ::std::uintptr_t rva = 0xF0E1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeState"; using Fn = Fn_ChangeState; };
    ::System::Void ChangeState(::RPG::GameCore::DeployBoardState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CHANGESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DeployBoardState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CHANGESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAMGAJPPIBP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HAMGAJPPIBP { static constexpr ::std::uintptr_t rva = 0xF0E05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAMGAJPPIBP"; using Fn = Fn_HAMGAJPPIBP; };
    ::System::Boolean HAMGAJPPIBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_HAMGAJPPIBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_HAMGAJPPIBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGMJDNOPKJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGMJDNOPKJL { static constexpr ::std::uintptr_t rva = 0xF0E0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGMJDNOPKJL"; using Fn = Fn_LGMJDNOPKJL; };
    ::System::Void LGMJDNOPKJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_LGMJDNOPKJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_LGMJDNOPKJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKDKNGKJKAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKDKNGKJKAA { static constexpr ::std::uintptr_t rva = 0xF0E1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKDKNGKJKAA"; using Fn = Fn_GKDKNGKJKAA; };
    ::System::Void GKDKNGKJKAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GKDKNGKJKAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GKDKNGKJKAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PONJCLOCHEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PONJCLOCHEF { static constexpr ::std::uintptr_t rva = 0xF0E0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PONJCLOCHEF"; using Fn = Fn_PONJCLOCHEF; };
    ::System::Void PONJCLOCHEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PONJCLOCHEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PONJCLOCHEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBasePoint = ::RPG::Client::Prop::DeployPuzzleBasePoint* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBasePoint { static constexpr ::std::uintptr_t rva = 0xF0E3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBasePoint"; using Fn = Fn_GetBasePoint; };
    ::RPG::Client::Prop::DeployPuzzleBasePoint* GetBasePoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GETBASEPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::DeployPuzzleBasePoint* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GETBASEPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStone = ::RPG::Client::Prop::DeployPuzzleStone* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStone { static constexpr ::std::uintptr_t rva = 0xF0E3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStone"; using Fn = Fn_GetStone; };
    ::RPG::Client::Prop::DeployPuzzleStone* GetStone(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GETSTONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::DeployPuzzleStone* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GETSTONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlaceStone = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlaceStone { static constexpr ::std::uintptr_t rva = 0xF0DED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaceStone"; using Fn = Fn_PlaceStone; };
    ::System::Void PlaceStone(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PLACESTONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PLACESTONE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PickupStone = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PickupStone { static constexpr ::std::uintptr_t rva = 0xF0DEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickupStone"; using Fn = Fn_PickupStone; };
    ::System::Void PickupStone(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PICKUPSTONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PICKUPSTONE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SwapStone = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SwapStone { static constexpr ::std::uintptr_t rva = 0xF0DF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapStone"; using Fn = Fn_SwapStone; };
    ::System::Void SwapStone(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SWAPSTONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SWAPSTONE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OIKMHHKLBNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIKMHHKLBNE { static constexpr ::std::uintptr_t rva = 0xF0E36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIKMHHKLBNE"; using Fn = Fn_OIKMHHKLBNE; };
    ::System::Void OIKMHHKLBNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_OIKMHHKLBNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_OIKMHHKLBNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPuzzleFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPuzzleFinished { static constexpr ::std::uintptr_t rva = 0xF0E3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzleFinished"; using Fn = Fn_OnPuzzleFinished; };
    ::System::Void OnPuzzleFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_ONPUZZLEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_ONPUZZLEFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GiveBackHoldingStone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GiveBackHoldingStone { static constexpr ::std::uintptr_t rva = 0xF0E41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GiveBackHoldingStone"; using Fn = Fn_GiveBackHoldingStone; };
    ::System::Void GiveBackHoldingStone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GIVEBACKHOLDINGSTONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GIVEBACKHOLDINGSTONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABNDEPLGKLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABNDEPLGKLA { static constexpr ::std::uintptr_t rva = 0xF0E17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABNDEPLGKLA"; using Fn = Fn_ABNDEPLGKLA; };
    ::System::Void ABNDEPLGKLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_ABNDEPLGKLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_ABNDEPLGKLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF0E4580u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LPBHBINFIIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPBHBINFIIA { static constexpr ::std::uintptr_t rva = 0xF0E2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPBHBINFIIA"; using Fn = Fn_LPBHBINFIIA; };
    ::System::Void LPBHBINFIIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_LPBHBINFIIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_LPBHBINFIIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMJKFHFJJMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMJKFHFJJMC { static constexpr ::std::uintptr_t rva = 0xF0E2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMJKFHFJJMC"; using Fn = Fn_LMJKFHFJJMC; };
    ::System::Void LMJKFHFJJMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_LMJKFHFJJMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_LMJKFHFJJMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLNKJMPFKAG = ::System::Void (*)(void*, ::RPG::GameCore::DeployBoardState, const ::MethodInfo*);
    struct Hook_DLNKJMPFKAG { static constexpr ::std::uintptr_t rva = 0xF0E1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLNKJMPFKAG"; using Fn = Fn_DLNKJMPFKAG; };
    ::System::Void DLNKJMPFKAG(::RPG::GameCore::DeployBoardState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_DLNKJMPFKAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DeployBoardState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_DLNKJMPFKAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHGAKEOLJKG = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_IHGAKEOLJKG { static constexpr ::std::uintptr_t rva = 0xF0E2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHGAKEOLJKG"; using Fn = Fn_IHGAKEOLJKG; };
    ::System::Void IHGAKEOLJKG(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_IHGAKEOLJKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_IHGAKEOLJKG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ChangeLineRenderEmission = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ChangeLineRenderEmission { static constexpr ::std::uintptr_t rva = 0xF0E5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeLineRenderEmission"; using Fn = Fn_ChangeLineRenderEmission; };
    ::System::Void ChangeLineRenderEmission(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CHANGELINERENDEREMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CHANGELINERENDEREMISSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAnswerBasePointPropIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAnswerBasePointPropIDList { static constexpr ::std::uintptr_t rva = 0xF0DF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnswerBasePointPropIDList"; using Fn = Fn_GetAnswerBasePointPropIDList; };
    ::Il2CppObject* GetAnswerBasePointPropIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GETANSWERBASEPOINTPROPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GETANSWERBASEPOINTPROPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDAGPGGLPDP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BDAGPGGLPDP { static constexpr ::std::uintptr_t rva = 0xF0E4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDAGPGGLPDP"; using Fn = Fn_BDAGPGGLPDP; };
    ::System::Void BDAGPGGLPDP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_BDAGPGGLPDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_BDAGPGGLPDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JADNFFDOAIA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JADNFFDOAIA { static constexpr ::std::uintptr_t rva = 0xF0E4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JADNFFDOAIA"; using Fn = Fn_JADNFFDOAIA; };
    ::System::Void JADNFFDOAIA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_JADNFFDOAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_JADNFFDOAIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKEIAFBFGPM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CKEIAFBFGPM { static constexpr ::std::uintptr_t rva = 0xF0E4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKEIAFBFGPM"; using Fn = Fn_CKEIAFBFGPM; };
    ::System::Void CKEIAFBFGPM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CKEIAFBFGPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_CKEIAFBFGPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPHIBACBEJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPHIBACBEJB { static constexpr ::std::uintptr_t rva = 0xF0E4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPHIBACBEJB"; using Fn = Fn_HPHIBACBEJB; };
    ::System::Void HPHIBACBEJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_HPHIBACBEJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_HPHIBACBEJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayStoneMoveAnimation = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayStoneMoveAnimation { static constexpr ::std::uintptr_t rva = 0xF0E3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayStoneMoveAnimation"; using Fn = Fn_PlayStoneMoveAnimation; };
    ::System::Void PlayStoneMoveAnimation(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PLAYSTONEMOVEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PLAYSTONEMOVEANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TriggerStoneFadeout = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerStoneFadeout { static constexpr ::std::uintptr_t rva = 0xF0E52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerStoneFadeout"; using Fn = Fn_TriggerStoneFadeout; };
    ::System::Void TriggerStoneFadeout(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_TRIGGERSTONEFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_TRIGGERSTONEFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerStoneLineRendersFadeout = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_TriggerStoneLineRendersFadeout { static constexpr ::std::uintptr_t rva = 0xF0E5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerStoneLineRendersFadeout"; using Fn = Fn_TriggerStoneLineRendersFadeout; };
    ::System::Void TriggerStoneLineRendersFadeout(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_TRIGGERSTONELINERENDERSFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_TRIGGERSTONELINERENDERSFADEOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerHintLineRendersFadeout = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_TriggerHintLineRendersFadeout { static constexpr ::std::uintptr_t rva = 0xF0E5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerHintLineRendersFadeout"; using Fn = Fn_TriggerHintLineRendersFadeout; };
    ::System::Void TriggerHintLineRendersFadeout(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_TRIGGERHINTLINERENDERSFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_TRIGGERHINTLINERENDERSFADEOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIJGOFFNCNN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HIJGOFFNCNN { static constexpr ::std::uintptr_t rva = 0xF0E5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIJGOFFNCNN"; using Fn = Fn_HIJGOFFNCNN; };
    ::System::Void HIJGOFFNCNN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_HIJGOFFNCNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_HIJGOFFNCNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPPLEIGGGLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPPLEIGGGLM { static constexpr ::std::uintptr_t rva = 0xF0E5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPPLEIGGGLM"; using Fn = Fn_OPPLEIGGGLM; };
    ::System::Void OPPLEIGGGLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_OPPLEIGGGLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_OPPLEIGGGLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLADFCIAEOI = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_JLADFCIAEOI { static constexpr ::std::uintptr_t rva = 0xF0E43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLADFCIAEOI"; using Fn = Fn_JLADFCIAEOI; };
    ::RPG::GameCore::GameEntity* JLADFCIAEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_JLADFCIAEOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_JLADFCIAEOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHoldStonePropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHoldStonePropID { static constexpr ::std::uintptr_t rva = 0xF0E5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHoldStonePropID"; using Fn = Fn_get_CurrentHoldStonePropID; };
    ::System::UInt32 get_CurrentHoldStonePropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_CURRENTHOLDSTONEPROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_CURRENTHOLDSTONEPROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentHoldStonePropID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentHoldStonePropID { static constexpr ::std::uintptr_t rva = 0xF0E5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentHoldStonePropID"; using Fn = Fn_set_CurrentHoldStonePropID; };
    ::System::Void set_CurrentHoldStonePropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SET_CURRENTHOLDSTONEPROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SET_CURRENTHOLDSTONEPROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPickupBasePointPropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPickupBasePointPropID { static constexpr ::std::uintptr_t rva = 0xF0E5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPickupBasePointPropID"; using Fn = Fn_get_CurrentPickupBasePointPropID; };
    ::System::UInt32 get_CurrentPickupBasePointPropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_CURRENTPICKUPBASEPOINTPROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_CURRENTPICKUPBASEPOINTPROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPickupBasePointPropID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentPickupBasePointPropID { static constexpr ::std::uintptr_t rva = 0xF0E5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPickupBasePointPropID"; using Fn = Fn_set_CurrentPickupBasePointPropID; };
    ::System::Void set_CurrentPickupBasePointPropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SET_CURRENTPICKUPBASEPOINTPROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SET_CURRENTPICKUPBASEPOINTPROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayerHoldingStone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerHoldingStone { static constexpr ::std::uintptr_t rva = 0xF0DF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerHoldingStone"; using Fn = Fn_get_IsPlayerHoldingStone; };
    ::System::Boolean get_IsPlayerHoldingStone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_ISPLAYERHOLDINGSTONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_ISPLAYERHOLDINGSTONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PuzzleSolved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PuzzleSolved { static constexpr ::std::uintptr_t rva = 0xF0E5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PuzzleSolved"; using Fn = Fn_get_PuzzleSolved; };
    ::System::Boolean get_PuzzleSolved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_PUZZLESOLVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_PUZZLESOLVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PuzzleSolved = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PuzzleSolved { static constexpr ::std::uintptr_t rva = 0xF0E5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PuzzleSolved"; using Fn = Fn_set_PuzzleSolved; };
    ::System::Void set_PuzzleSolved(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SET_PUZZLESOLVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SET_PUZZLESOLVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayingStoneMoveAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayingStoneMoveAnim { static constexpr ::std::uintptr_t rva = 0xF0E33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayingStoneMoveAnim"; using Fn = Fn_get_IsPlayingStoneMoveAnim; };
    ::System::Boolean get_IsPlayingStoneMoveAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_ISPLAYINGSTONEMOVEANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_GET_ISPLAYINGSTONEMOVEANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayerEffectAttachPoint = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_PlayerEffectAttachPoint { static constexpr ::std::uintptr_t rva = 0xF0E5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayerEffectAttachPoint"; using Fn = Fn_PlayerEffectAttachPoint; };
    ::UnityEngine::Transform* PlayerEffectAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PLAYEREFFECTATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_PLAYEREFFECTATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGLDMPECJPH = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_IGLDMPECJPH { static constexpr ::std::uintptr_t rva = 0xF0E5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGLDMPECJPH"; using Fn = Fn_IGLDMPECJPH; };
    ::RPG::GameCore::GameEntity* IGLDMPECJPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_IGLDMPECJPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_IGLDMPECJPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBEAJHNMMII = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NBEAJHNMMII { static constexpr ::std::uintptr_t rva = 0xF0E5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBEAJHNMMII"; using Fn = Fn_NBEAJHNMMII; };
    ::System::Void NBEAJHNMMII(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_NBEAJHNMMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_NBEAJHNMMII_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MBBCCKPJCAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBBCCKPJCAJ { static constexpr ::std::uintptr_t rva = 0xF0E02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBBCCKPJCAJ"; using Fn = Fn_MBBCCKPJCAJ; };
    ::System::Void MBBCCKPJCAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_MBBCCKPJCAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_MBBCCKPJCAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOIDCEJIOJD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MOIDCEJIOJD { static constexpr ::std::uintptr_t rva = 0xF0E1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIDCEJIOJD"; using Fn = Fn_MOIDCEJIOJD; };
    ::System::Void MOIDCEJIOJD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_MOIDCEJIOJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_MOIDCEJIOJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPODBJIKCPF = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_MPODBJIKCPF { static constexpr ::std::uintptr_t rva = 0xF0E5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPODBJIKCPF"; using Fn = Fn_MPODBJIKCPF; };
    static ::System::Int32 MPODBJIKCPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_MPODBJIKCPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_MPODBJIKCPF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_u_u_SwitchPlayerEffect_b_u_39_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_SwitchPlayerEffect_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0xF0E63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SwitchPlayerEffect>b__39_0"; using Fn = Fn_u_u_SwitchPlayerEffect_b_u_39_0; };
    ::System::Void u_u_SwitchPlayerEffect_b_u_39_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SWITCHPLAYEREFFECT_B_39_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_SWITCHPLAYEREFFECT_B_39_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeployPuzzleBoard) == 0x158, "DeployPuzzleBoard size mismatch");
static_assert(offsetof(DeployPuzzleBoard, PuzzleGroupID) == 0x48, "DeployPuzzleBoard.PuzzleGroupID offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, BasePointProps) == 0x50, "DeployPuzzleBoard.BasePointProps offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, StoneProps) == 0x58, "DeployPuzzleBoard.StoneProps offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, StoneConnections) == 0x60, "DeployPuzzleBoard.StoneConnections offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, PuzzleHintConnections) == 0x68, "DeployPuzzleBoard.PuzzleHintConnections offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, DrawLinePrefab) == 0x70, "DeployPuzzleBoard.DrawLinePrefab offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, LineWidth) == 0x78, "DeployPuzzleBoard.LineWidth offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, HintLinePrefab) == 0x80, "DeployPuzzleBoard.HintLinePrefab offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, HintLineWidth) == 0x88, "DeployPuzzleBoard.HintLineWidth offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, HintConfig) == 0x90, "DeployPuzzleBoard.HintConfig offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, ValidArea) == 0x98, "DeployPuzzleBoard.ValidArea offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, PlayerLinkPoint) == 0xA0, "DeployPuzzleBoard.PlayerLinkPoint offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, PlayerHoldEffectPath) == 0xA8, "DeployPuzzleBoard.PlayerHoldEffectPath offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, PlayerHoldEffectFadeoutSpeed) == 0xB0, "DeployPuzzleBoard.PlayerHoldEffectFadeoutSpeed offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, PlayerHoldEffectPlaceFadeoutSpeed) == 0xB4, "DeployPuzzleBoard.PlayerHoldEffectPlaceFadeoutSpeed offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, StoneAnimConfig) == 0xB8, "DeployPuzzleBoard.StoneAnimConfig offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, m_CurrentHoldStonePropID_k_u_BackingField) == 0xC0, "DeployPuzzleBoard.m_CurrentHoldStonePropID_k_u_BackingField offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, m_CurrentPickupBasePointPropID_k_u_BackingField) == 0xC4, "DeployPuzzleBoard.m_CurrentPickupBasePointPropID_k_u_BackingField offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, m_PuzzleSolved_k_u_BackingField) == 0xC8, "DeployPuzzleBoard.m_PuzzleSolved_k_u_BackingField offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, FFJJFHKHAGO) == 0xD0, "DeployPuzzleBoard.FFJJFHKHAGO offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, HGPPLINHPMA) == 0xD8, "DeployPuzzleBoard.HGPPLINHPMA offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, BasePointDatas) == 0xE0, "DeployPuzzleBoard.BasePointDatas offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, EKIMGDAIDFC) == 0xE8, "DeployPuzzleBoard.EKIMGDAIDFC offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, GANMIDIBHJD) == 0xF0, "DeployPuzzleBoard.GANMIDIBHJD offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, NEBOHGCDMJM) == 0xF8, "DeployPuzzleBoard.NEBOHGCDMJM offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, JJBOPOPCOCH) == 0x100, "DeployPuzzleBoard.JJBOPOPCOCH offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, JJBBCLAFCJP) == 0x108, "DeployPuzzleBoard.JJBBCLAFCJP offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, JIBHPJNMNNI) == 0x110, "DeployPuzzleBoard.JIBHPJNMNNI offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, KOIBFKMANPG) == 0x118, "DeployPuzzleBoard.KOIBFKMANPG offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, DPKPBPDIOKO) == 0x120, "DeployPuzzleBoard.DPKPBPDIOKO offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, FMLPNLBGCDJ) == 0x128, "DeployPuzzleBoard.FMLPNLBGCDJ offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, BPFKMMLBFCN) == 0x130, "DeployPuzzleBoard.BPFKMMLBFCN offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, OPAJCMDPKNI) == 0x138, "DeployPuzzleBoard.OPAJCMDPKNI offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, IFEPJHGNCOI) == 0x140, "DeployPuzzleBoard.IFEPJHGNCOI offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, JCLIFKACIJD) == 0x144, "DeployPuzzleBoard.JCLIFKACIJD offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, EDMKJDNECNE) == 0x148, "DeployPuzzleBoard.EDMKJDNECNE offset mismatch");
static_assert(offsetof(DeployPuzzleBoard, KDCJFIMPKLP) == 0x150, "DeployPuzzleBoard.KDCJFIMPKLP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
